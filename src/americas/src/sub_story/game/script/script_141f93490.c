#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/peds/peds_142635700.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a8c0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203e40__vf3(void)
{
    struct s_141f93490_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1476d1ecc > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1476d1ecc);
        if (*(uint32_u *)&g_1476d1ecc != -1) {
            v1 = (struct s_141f93490_33 *)__clobbered_rcx;
        } else {
            *(uint16_u *)&g_1476d1eb8 = 17;
            *(uint64_u *)&g_1476d1ea8 = 0x515b475249514b44;
            *(uint64_u *)((void *)&g_1476d1ea8 + 8) = 0x5e5e57614f4c694c;
            atexit(sub_142632c10);
            sub_1455db934(&g_1476d1ecc);
            v1 = (struct s_141f93490_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1eb9 == 0) {
        *(uint8_t *)g_1476d1eb9 = 1;
        v2 = 0xffffffffffffffef;
        v3 = 255;
        do {
            *(uint8_t *)(g_1476d1ecb + v2) = *(uint8_t *)(g_1476d1eb9 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1eba;
}

uint64_t class_146203f20__vf3(void)
{
    struct s_141f93540_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1476d1f18 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1476d1f18);
        if (*(uint32_u *)&g_1476d1f18 != -1) {
            v1 = (struct s_141f93540_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1ef4 = 0x95958e988485908c;
            *(uint64_u *)((void *)&g_1476d1ef4 + 8) = 0x4f9c9c959f8d8aa7;
            *(uint8_t *)g_1476d1f04 = 0;
            atexit(sub_142635700);
            sub_1455db934(&g_1476d1f18);
            v1 = (struct s_141f93540_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1f04 == 0) {
        *(uint8_t *)g_1476d1f04 = 1;
        v2 = 0xfffffffffffffff0;
        v3 = 192;
        do {
            *(uint8_t *)(g_1476d1f15 + v2) = *(uint8_t *)(g_1476d1f04 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1f05;
}

void sub_141f935f0(struct s_141f935f0_0 *a1)
{
    struct s_141f935f0_32 *v1;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v13, v15;
    void *v6, *v7;
    struct s_141f935f0_33 *v8;
    uint64_t v12;
    struct s_141f935f0_34 *v14;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = *(ptr_u *)&g_149099ad0;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x2a8_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v2 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v1->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v1->f0x8_32;
    v8 = (struct s_141f935f0_33 *)a1->f0x1c8_64;
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = v8->f0xa30_32;
        v10 = v8->f0xa3c_32;
    }
    v11 = a1->f0x268_32;
    *(uint32_u *)(v7 + 96) = v9;
    *(uint32_u *)(v7 + 120) = v11;
    *(uint32_u *)(v7 + 124) = v10;
    local_18 = 0;
    sub_14036a3b0(a1, local_14, &local_18);
    v12 = sub_145213ab0(a1->f0x1a8_64);
    if (v12 == 0) {
        *(uint128_t *)(v7 + 48) = *(uint128_t *)((void *)a1 + 16);
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = (uint32_t)((v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    *(uint32_u *)(v7 + 80) = v13;
    *(uint8_t *)(v7 + 128) = 1;
    return;
}

uint64_t class_146397350__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_147ed56b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147ed56b8);
        if (*(uint32_u *)&g_147ed56b8 == -1) {
            *(uint16_u *)&g_1476d1f50 = 125;
            *(uint64_u *)&g_1476d1f40 = 0x263c263f35392024;
            *(uint64_u *)((void *)&g_1476d1f40 + 8) = 0x3234332d3b36292c;
            atexit(sub_14263a8c0);
            sub_1455db934(&g_147ed56b8);
        }
    }
    if (*(uint8_t *)g_1476d1f51 == 0) {
        *(uint8_t *)g_1476d1f51 = 1;
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1476d1f63 + v1) = (uint8_t)(v1 + 126) ^ *(uint8_t *)(g_1476d1f51 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1f52;
}
