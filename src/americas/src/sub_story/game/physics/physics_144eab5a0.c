#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144eab5a0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"

uint64_t sub_144eab5a0(struct s_144eab5a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 1)) {
        if ((a1->f0x3cb_8 & 0xc) != 0) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((int8_t)a1->f0x82_8 > -1);
        }
    } else {
        if ((v1 & 0x400) == 0) {
            v3 = v1 & 0x10;
            return ((uint64_t)(v3 >> 4) & 0xffffffffffffff00) | (uint8_t)(v3 >> 4);
        }
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x368_8;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
