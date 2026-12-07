#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b96cc0(uint64_t a1, struct s_142b96cc0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6;
    uint32_t v5, v7, v8;

    a2->f0x34_32 = 0;
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v2 = a2->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v4 = (void *)a2->f0x8_64;
    v5 = a2->f0x4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v4;
        v7 = v5;
        for (;;) {
            if (*(uint64_u *)v6 != 0) {
                *(uint64_u *)v6 = 0;
                v8 = v7 - 1;
                a2->f0x4_32 = v8;
                v7 = v8;
            }
            v6 = v6 + 16;
            if (v7 == 0) break;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
