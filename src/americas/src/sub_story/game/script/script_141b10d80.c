#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b10d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_141fc47f0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b10d80(struct s_141b10d80_0 *a1, struct s_141b10dd0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1 != NULL) {
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = (uint64_t)v1 << 2;
            v4 = 0;
            do {
                sub_141b10dd0(*(uint32_u *)(v2 + v4), a2);
                v4 = v4 + 4;
            } while (v3 != v4);
        }
    }
    return;
}

void sub_141b10dd0(uint32_t a1, struct s_141b10dd0_1 *a2)
{
    uint32_t v1, v4, v9;
    void *v2, *v6, *v7, *v8, *v10, *v12, *v14;
    struct s_141b10dd0_33 *v3;
    uint64_t v5, v11;
    v256_t v13;
    uint32_t local_2c;

    sub_142afd1c0(&local_2c, a1, 0);
    v1 = local_2c;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v1);
    if (v2 == NULL || a2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x4_32;
    if (v4 != a2->f0x0_32) {
        v5 = v4;
    } else {
        sub_141fc47f0(a2, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = a2->f0x4_32;
    }
    v6 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v5 + 1;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint64_t)(uint32_t)v5 * 144;
    *(uint32_u *)(v7 + 16) = v3->f0x10_32;
    *(uint128_u *)v7 = *(uint128_u *)v3;
    v8 = v7 + 24;
    *(uint128_u *)v8 = 0;
    v9 = v3->f0x1c_32;
    if (v9 != 0) {
        v10 = (void *)v3->f0x20_64;
        v11 = (uint64_t)v9 << 2;
        v12 = (void *)sub_144d9c140(4, v11);
        *(ptr_u *)(v7 + 32) = v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v8 = v9;
        memcpy(v12, v10, v11);
        *(uint32_u *)(v7 + 28) = v9;
    }
    v13 = *(v256_u *)((void *)v3 + 40);
    v14 = v7 + 96;
    *(v256_u *)(v7 + 58) = *(v256_u *)((void *)v3 + 58);
    *(v256_u *)(v7 + 40) = v13;
    if ((int8_t)v3->f0x6f_8 < 0) {
        *(uint128_u *)v14 = *(uint128_u *)&v3->f0x60_64;
    } else {
        sub_1401bd1f0(v14, v3->f0x60_64, v3->f0x68_16);
    }
    *(uint64_u *)(v7 + 112) = v3->f0x70_64;
    *(uint32_u *)(v7 + 120) = v3->f0x78_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(v7 + 124) = 0;
    }
    *(uint32_u *)(v7 + 124) = v3->f0x7c_32;
    *(uint64_u *)(v7 + 128) = v3->f0x80_64;
    *(uint32_u *)(v7 + 136) = v3->f0x88_32;
    return;
}
