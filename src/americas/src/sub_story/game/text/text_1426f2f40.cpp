#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f2f40.h"
#include "americas/src/sub_story/game/peds/peds_1426f2c50.h"

int32_t class_1463b8840::vf55(uint64_t a2)
{
    if (a2 == 0) {
        return 55;
    }
    if (this->f0xd4_32 == 0) {
        return 105;
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
