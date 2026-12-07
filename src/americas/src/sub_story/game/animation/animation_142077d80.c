#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142077d80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142077d80(uint32_t a1, void *a2, struct s_142077d80_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8;
    void *v3, *v9;

    if (a1 == 0) {
        return;
    }
    v1 = a1 + a3->f0x4_32;
    v2 = a1;
    if (__builtin_expect(!!(v1 <= a3->f0x0_32), 0)) {
        v3 = (void *)a3->f0x8_64;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a3->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, a3->f0x8_64, (uint64_t)v4 << 3);
        }
        v5 = a3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = v1;
    }
    v6 = a3->f0x4_32;
    if (v3 != NULL) {
        v7 = v2 << 3;
        v8 = 0;
        for (;;) {
            v9 = (void *)a3->f0x8_64;
            if (v9 != NULL) {
                *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)(a2 + v8);
            }
            v8 = v8 + 8;
            v6 = (uint32_t)v6 + 1;
            if (v7 == v8) {
                a3->f0x4_32 = v6;
                return;
            }
        }
    }
    v6 = (uint32_t)(v6 + (((v2 << 3) + 0x7fffffff8) >> 3) + 1);
    a3->f0x4_32 = v6;
    return;
}
