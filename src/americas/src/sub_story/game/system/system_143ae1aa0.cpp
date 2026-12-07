#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae1aa0.h"
#include "americas/src/sub_story/game/system/system_143ae1980.h"

float class_146529020::vf2(uint8_t a2)
{
    uint32_t v1;

    v1 = this->f0x44_32;
    if (v1 == 0) {
        return 0.0f;
    }
    return *(float_u *)(this->f0x48_64 + ((a2 % (uint64_t)v1) << 2));
}
