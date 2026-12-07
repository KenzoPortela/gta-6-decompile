#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"

int8_t class_1461d96f0::vf27()
{
    uint32_t v1;
    uint8_t v2;

    if (this->f0x3e8_64 == 0) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 1008)));
        if (__builtin_expect(!!((~(uint8_t)v1 & 7) == 0), 0)) {
            v2 = 0;
        } else {
            v2 = (this->f0x38c_32 & 0xfffffffb) != 0;
        }
    } else {
        v2 = 1;
    }
    return v2;
}
