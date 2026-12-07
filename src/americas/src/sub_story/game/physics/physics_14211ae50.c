#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211ae50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211ae50(struct s_14211ae50_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;

    if (__builtin_expect(!!((a1->f0x2_8 & 1) == 0), 0)) {
        v1 = a1->f0x48_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x40_64;
            v3 = ((uint32_t)v1 << 4) + (uint64_t)v2;
            do {
                v4 = *(uint64_u *)v2;
                if (v4 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                }
                v5 = *(uint64_u *)(v2 + 8);
                if (v5 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
                }
                v2 = v2 + 16;
            } while ((uint64_t)v2 != v3);
        }
    }
    if (__builtin_expect(!!(a1->f0x4a_16 != 0), 0)) {
        v6 = a1->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v7 = a1->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v8 = a1->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
