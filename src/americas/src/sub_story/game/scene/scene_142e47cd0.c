#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e47cd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e47cd0(struct s_142e47cd0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v9, v13;
    uint32_t v2, v8, v11, v12;
    uint128_t v6, v7;
    void *v10, *v14;

    if (a1->f0x4_32 < 2) {
        return;
    }
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 == 0) {
        a1->f0x10_32 = 0;
    } else {
        sub_144d9c130(v1);
        v2 = a1->f0x4_32;
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
        if (v2 == 1) {
            return;
        }
    }
    v3 = 16;
    v4 = 0;
    do {
        v5 = a1->f0x8_64 + v3;
        v6 = *(uint128_t *)(v5 - 16);
        v7 = *(uint128_t *)v5;
        v8 = a1->f0x14_32;
        if (v8 != a1->f0x10_32) {
            v9 = v8;
            v10 = (void *)a1->f0x18_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(16, (uint64_t)v11 << 5);
            v12 = a1->f0x14_32;
            if (v12 != 0) {
                memcpy(v10, a1->f0x18_64, (uint64_t)v12 << 5);
            }
            v13 = a1->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x18_64 = (uint64_t)v10;
            a1->f0x10_32 = v11;
            v9 = a1->f0x14_32;
        }
        v4 = v4 + 1;
        a1->f0x14_32 = v9 + 1;
        v14 = v10 + ((uint64_t)(uint32_t)v9 << 5);
        *(uint128_t *)v14 = v6;
        *(uint128_t *)(v14 + 16) = v7;
        v3 = v3 + 16;
    } while (v4 < a1->f0x4_32 - 1);
    return;
}

void sub_142e47df0(struct s_142e47df0_0 *a1, struct s_142e47df0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)a2 == a1) {
        sub_142e47cd0(a1); return;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        sub_142e47cd0(a1); return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    if (a1->f0x0_32 < v1) {
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v5 = sub_144d9c140(16, v3);
        a1->f0x8_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
    }
    memcpy(a1->f0x8_64, v2, v3);
    a1->f0x4_32 = v1;
    sub_142e47cd0(a1); return;
}
