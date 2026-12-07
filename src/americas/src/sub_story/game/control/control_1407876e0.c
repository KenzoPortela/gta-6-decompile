#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1407876e0.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a50.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_1407876e0(struct s_140787840_0 *a1)
{
    uint8_t local_50[32];
    uint8_t local_30[32];

    sub_1451acce0(local_30);
    sub_140787740(local_30);
    sub_140787840(a1, local_30);
    sub_1451acce0(local_50);
    sub_1407877e0(local_50);
    sub_140787840((void *)a1 + 320, local_50);
    return;
}

void sub_140787740(struct s_1451acd40_0 *a1)
{
    sub_140787790(a1, *(uint32_u *)&g_14ab5cdc4, *(uint32_u *)&g_14ab5cdc8, *(uint32_u *)&g_14ab5cdcc, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, *(uint32_u *)&g_14ab5cdd8);
    return;
}

void sub_140787790(struct s_1451acd40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    sub_1451acd40(a1, a2, a3, a4);
    sub_144ebb720((void *)a1 + 16, v3, v2, v1, 0);
    return;
}

void sub_1407877e0(struct s_1451acd40_0 *a1)
{
    uint8_t local_20[14];

    GetLocalTime(local_20);
    sub_140787790(a1, *(uint16_u *)&local_20[6], (uint32_t)*(uint16_u *)&local_20[2] - 1, *(uint16_u *)local_20, *(uint16_u *)&local_20[8], *(uint16_u *)&local_20[10], *(uint16_u *)&local_20[12]);
    return;
}

void sub_140787840(struct s_140787840_0 *a1, struct s_140787840_1 *a2)
{
    struct s_140787a70_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140787a70_0 *)sub_140787a40();
    v2 = a1->f0x14_32;
    v3 = a1->f0x10_32;
    v4 = a2->f0x0_32;
    if (a1->f0x0_32 != v4) {
        a1->f0x0_32 = v4;
        local_38 = a1->f0x28_64;
        sub_140787a70(v1, &local_38);
    }
    v5 = a2->f0x4_32;
    if (a1->f0x4_32 != v5) {
        a1->f0x4_32 = v5;
        local_40 = a1->f0x30_64;
        sub_140787a70(v1, &local_40);
    }
    v6 = a2->f0x8_32;
    if (a1->f0x8_32 != v6) {
        a1->f0x8_32 = v6;
        local_48 = a1->f0x38_64;
        sub_140787a70(v1, &local_48);
    }
    v7 = a2->f0xc_32;
    if (a1->f0xc_32 != v7) {
        a1->f0xc_32 = v7;
        local_50 = a1->f0x40_64;
        sub_140787a70(v1, &local_50);
    }
    v8 = a2->f0x10_32;
    if (a1->f0x10_32 != v8) {
        a1->f0x10_32 = v8;
        local_58 = a1->f0x48_64;
        sub_140787a70(v1, &local_58);
    }
    v9 = a2->f0x14_32;
    if (a1->f0x14_32 != v9) {
        a1->f0x14_32 = v9;
        local_60 = a1->f0x50_64;
        sub_140787a70(v1, &local_60);
    }
    v10 = a2->f0x18_32;
    if (a1->f0x18_32 != v10) {
        a1->f0x18_32 = v10;
        local_68 = a1->f0x58_64;
        sub_140787a70(v1, &local_68);
    }
    v11 = (uint32_t)sub_140787a50((void *)a2 + 16);
    if (a1->f0x1c_32 != v11) {
        a1->f0x1c_32 = v11;
        local_70 = a1->f0x60_64;
        sub_140787a70(v1, &local_70);
    }
    v12 = (uint32_t)sub_140787a30(a2->f0x10_32, a2->f0x14_32);
    if (a1->f0x20_32 != v12) {
        a1->f0x20_32 = v12;
        local_78 = a1->f0x68_64;
        sub_140787a70(v1, &local_78);
    }
    v13 = a1->f0x10_32;
    v14 = a1->f0x14_32;
    if (v14 != v2 || v13 != v3) {
        a1->f0x24_f32 = f32_fma(f32_round_floor((float)(int64_t)(uint64_t)v14 * 0.06666667f), 0.25f, (float)(int64_t)(uint64_t)v13);
        local_80 = a1->f0x70_64;
        sub_140787a70(v1, &local_80);
    }
    return;
}
