#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_1404e2960.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcfc0.h"
#include "americas/src/sub_story/game/peds/peds_140e81f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451a5ad0(void)
{
    uint16_t v1, v7, v12, v17, v22;
    struct s_1451a5ad0_34 *v2;
    struct s_1451a5ad0_36 *v3, *v8, *v13, *v18, *v23;
    uint64_t v4, v5, v6, v9, v10, v11, v14, v15, v16, v19, v20, v21, v24, v25, v26;

    sub_1451a5d90(*(uint64_u *)&g_148f02a30);
    sub_1451a5da0(*(uint64_u *)&g_148f02a38);
    sub_1451a5db0(*(uint64_u *)&g_148f02a40);
    sub_1451a5dc0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148f02a08;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != 0) {
        v3 = (struct s_1451a5ad0_36 *)v2->f0x12a8_64;
        v4 = (uint32_t)v1 >> 2;
        v5 = *(uint64_u *)(*(uint64_u *)&g_148f02a18 + 40);
        v6 = (uint64_t)v3 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v4 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_148f02a0a;
    if (v7 != 0) {
        v8 = (struct s_1451a5ad0_36 *)v2->f0x12a8_64;
        v9 = (uint32_t)v7 >> 2;
        v10 = *(uint64_u *)(*(uint64_u *)&g_148f02a20 + 40);
        v11 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v8, v7, 0);
            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_148f02a0c;
    if (v12 != 0) {
        v13 = (struct s_1451a5ad0_36 *)v2->f0x12a8_64;
        v14 = (uint32_t)v12 >> 2;
        v15 = *(uint64_u *)(*(uint64_u *)&g_148f02a28 + 40);
        v16 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v13, v12, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v17 = *(uint16_u *)&g_148f02a0e;
    if (v17 != 0) {
        v18 = (struct s_1451a5ad0_36 *)v2->f0x12a8_64;
        v19 = (uint32_t)v17 >> 2;
        v20 = *(uint64_u *)(*(uint64_u *)&g_148f02a48 + 40);
        v21 = (uint64_t)v18 + (v19 << 3) + 64;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v18, v17, 0);
            *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_148f02a10;
    if (v22 != 0) {
        v23 = (struct s_1451a5ad0_36 *)v2->f0x12a8_64;
        v24 = (uint32_t)v22 >> 2;
        v25 = *(uint64_u *)(*(uint64_u *)&g_148f02a50 + 40);
        v26 = (uint64_t)v23 + (v24 << 3) + 64;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v23, v22, 0);
            *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1451a5d90(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf968, a1); return;
}

void sub_1451a5da0(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf96a, a1); return;
}

void sub_1451a5db0(struct s_144e2f6f0_1 *a1)
{
    sub_144e2f6f0(*(uint16_u *)&g_148fcf96c, a1); return;
}

void sub_1451a5dc0(void)
{
    void *v1;
    struct s_1451a5dc0_34 *v2;
    uint16_t v3, v10, v16;
    uint64_t v4, v7, v8, v11, v13, v14, v17, v19, v20;
    struct s_1451a5dc0_35 *v5;
    struct s_1451a5dc0_36 *v6, *v12, *v18;
    struct s_1451a5dc0_38 *v9;
    struct s_1451a5dc0_40 *v15;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_148d44b70;
    v3 = *(uint16_u *)&g_148d44b68;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v2->f0x28_64;
    }
    v5 = *(ptr_u *)v1;
    if (v3 != 0) {
        v6 = (struct s_1451a5dc0_36 *)v5->f0x12a8_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v6 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v4) {
            *(uint64_u *)v8 = v4;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v6, v3, 0);
            *(uint16_u *)((void *)v6 + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_148d44df0;
    v10 = *(uint16_u *)&g_148d44de8;
    if (v9 == NULL) {
        v11 = 0;
    } else {
        v11 = v9->f0x28_64;
    }
    if (v10 != 0) {
        v12 = (struct s_1451a5dc0_36 *)v5->f0x12a8_64;
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v11) {
            *(uint64_u *)v14 = v11;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)((void *)v12 + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)&g_148d45070;
    v16 = *(uint16_u *)&g_148d45068;
    if (v15 == NULL) {
        v17 = 0;
    } else {
        v17 = v15->f0x28_64;
    }
    if (v16 != 0) {
        v18 = (struct s_1451a5dc0_36 *)v5->f0x12a8_64;
        v19 = (uint32_t)v16 >> 2;
        v20 = (uint64_t)v18 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v17) {
            *(uint64_u *)v20 = v17;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v18, v16, 0);
            *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
        }
    }
    return;
}
