#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd02e0.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144fd02e0(struct s_144fd02e0_0 *a1, void *a2, float a3)
{
    uint32_t v1, v2, v4, v8, v9, v11;
    void *v3, *v5, *v10;
    uint64_t v6, v7, v12, v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v4 = a1->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a1->f0x8_64;
            if (v4 == 1) {
                *(uint128_t *)v3 = *(uint128_t *)v5;
            } else if (v4 != 2) {
                memcpy(v3, v5, (uint64_t)v4 << 4);
            } else {
                *(v256_u *)v3 = *(v256_u *)v5;
            }
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v7 = a1->f0x4_32;
    } else {
        v7 = v1;
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v7 + 1;
    *(uint128_t *)(v3 + ((uint64_t)(uint32_t)v7 << 4)) = *(uint128_t *)a2;
    v8 = a1->f0x14_32;
    if (v8 == a1->f0x10_32) {
        v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v11 = a1->f0x14_32;
        if (v11 != 0) {
            memcpy(v10, a1->f0x18_64, (uint64_t)v11 << 2);
        }
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x18_64 = (uint64_t)v10;
        a1->f0x10_32 = v9;
        v13 = a1->f0x14_32;
    } else {
        v13 = v8;
        v10 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = v13 + 1;
    *(float_u *)(v10 + ((uint64_t)(uint32_t)v13 << 2)) = a3;
    return;
}
