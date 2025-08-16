#pragma once

#include "pOS_Types.h"
#include <cstdlib>

class POS_Buddy_Allocator {

   int minimum_size;
   int total_blocks;
   void *__ptr__;
   u8   *__occupied_map__;

   public:
   POS_Buddy_Allocator(int minimum_size, int total_blocks) {

      // There are rumbling of some things requiring 16 byte alignment so lets just nip that in the bud+
      minimum_size = (minimum_size + 0xF) & ~0xF;

      this->minimum_size = minimum_size;      
      this->total_blocks = total_blocks;

      this->__occupied_map__ = (u8 *)calloc(1, total_blocks);
   }




};
