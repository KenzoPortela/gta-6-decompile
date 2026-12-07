#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d73400.h"
#include "americas/src/sub_story/game/network/network_1436ccb30.h"
#include "americas/src/sub_story/game/network/network_1436ccc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d73400(struct s_145d73400_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v7;
    struct s_145d73400_32 *v4;

    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x40_64 + v3 + 8);
            if (v4 != NULL) {
                sub_1436ccb30(v4->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    if (a1->f0x4a_16 != 0) {
        v5 = a1->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    a1->f0x2c_32 = 0;
    v6 = a1->f0x30_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
