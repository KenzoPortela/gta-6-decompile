#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f730.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14214f730(struct s_14214f730_0 *a1, struct s_14214f730_1 *a2)
{
    uint64_t v1;
    struct s_14214f730_32 *v2;

    v1 = a1->f0x320_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
        a1->f0x320_64 = 0;
    }
    if ((a2->f0x274_32 & 0xfffffffe) != 4 && (a2->f0x2c4_32 & 0xfffffffe) != 4 && (a2->f0x29c_32 & 0xfffffffe) != 4 && (a2->f0x1c_32 & 0xfffffffe) != 4 && (a2->f0x44_32 & 0xfffffffe) != 4 && (a2->f0x94_32 & 0xfffffffe) != 4 && (a2->f0x6c_32 & 0xfffffffe) != 4 && (a2->f0x184_32 & 0xfffffffe) != 4) {
        if ((a2->f0x2ec_32 & 0xfffffffe) != 4) {
            return;
        }
    }
    v2 = (struct s_14214f730_32 *)sub_144f97130(224);
    if (v2 != NULL) {
        v2->f0xd0_32 = 0;
        *(v256_u *)((void *)v2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 148) = v256(0, 0, 0, 0);
        v2->f0xd4_8 = 1;
        v2->f0xd8_64 = (uint64_t)a2;
    }
    a1->f0x320_64 = (uint64_t)v2;
    return;
}
