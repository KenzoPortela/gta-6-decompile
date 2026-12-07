#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_1412f16b0(struct s_1412f16b0_0 *a1, struct s_1412f16b0_1 *a2)
{
    int64_t v1;
    uint64_t v2, v4, v5, v7, v8;
    uint32_t v3, v6, v10;
    void *v9;
    uint128_t v11;
    uint8_t local_f38[60];
    uint8_t local_ef8[8];
    uint8_t local_b6e[38];
    uint8_t local_b48[2856];

    if ((a1->f0xa4_8 & 1) == 0) {
        return;
    }
    v1 = sub_1413c16b0();
    *(uint64_u *)&local_f38[40] = 0;
    v2 = *(uint8_t *)&g_1475a41e8;
    *(uint64_u *)&local_f38[48] = 0x3f8000003f800000;
    *(uint128_t *)local_f38 = *(uint128_t *)a1;
    *(uint128_t *)&local_f38[16] = *(uint128_u *)a2;
    *(uint64_u *)&local_f38[32] = a2->f0x10_64;
    *(uint32_u *)&local_f38[56] = f32_to_i64_trunc(*(float_u *)(g_1475a41dc + (v2 << 2)));
    v3 = a1->f0x30_32;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140a77d80)(v3, 120)   == 0) {
        *(uint64_u *)local_ef8 = 4;
        sub_1412f1d80(local_f38, local_ef8, (uint32_t)v1);
        if (*(uint32_u *)&local_ef8[4] == 0) {
            return;
        }
        v4 = (uint64_t)local_b48;
        v5 = 0;
        do {
            sub_140203990(*(uint64_u *)&g_1475a1d18, *(uint64_u *)v4, 0, v4 - 928);
            v6 = *(uint32_u *)&local_ef8[4];
            v5 = v5 + 1;
            v4 = v4 + 944;
        } while (v5 < v6);
        if (v6 != 0) {
            v7 = (uint64_t)local_b6e;
            v8 = (uint64_t)v6 * 944;
            do {
                sub_144de1380(v7);
                *(uint64_u *)(v7 - 826) = 32;
                v7 = v7 + 944;
                v8 = v8 - 944;
            } while (v8 != 0);
        }
    } else {
        v9 = (void *)sub_1408815c0(v3);
        *(uint64_u *)&local_f38[40] = VCALL(v9, 20)(v9, 0);
        v10 = a1->f0x30_32;
        ((void (*)(FD_ANYARGS))sub_1413c16f0)(v10,   &v11);
        *(uint32_u *)&local_f38[48] = v11;
        sub_1412f1820(sub_1408815c0(v10), local_f38, (uint32_t)v1);
    }
    return;
}

void sub_1412f1820(void *a1, struct s_1412f1d80_0 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    uint8_t local_ee8[8];
    uint8_t local_b5e[46];
    uint8_t local_b30[2840];

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_ee8 = 4;
    sub_1412f1d80(a2, local_ee8, a3);
    if (*(uint32_u *)&local_ee8[4] == 0) {
        return;
    }
    v1 = (uint64_t)local_b30;
    v2 = 0;
    do {
        sub_1412f18d0(a1, v1 - 936, *(uint64_u *)(v1 - 8), *(uint32_u *)v1);
        v3 = *(uint32_u *)&local_ee8[4];
        v2 = v2 + 1;
        v1 = v1 + 944;
    } while (v2 < v3);
    if (v3 != 0) {
        v4 = (uint64_t)local_b5e;
        v5 = (uint64_t)v3 * 944;
        do {
            sub_144de1380(v4);
            *(uint64_u *)(v4 - 826) = 32;
            v4 = v4 + 944;
            v5 = v5 - 944;
        } while (v5 != 0);
    }
    return;
}

void sub_1412f18d0(void *a1, struct s_1412f18d0_1 *a2, uint64_t a3, int32_t a4)
{
    struct s_1412f18d0_32 *v1;
    void *v2, *v3, *v4, *v8, *v10, *v11, *v13, *v15, *v16;
    struct s_140835bc0_0 *v5, *v25;
    v256_t v6, v17, v18, v19, v20;
    bool v7;
    uint32_t v9;
    uint64_t v12, v14, v22, v23;
    int32_t v21;
    uint128_t v24;
    struct s_1452cda60_1 *v26;

    v1 = (struct s_1412f18d0_32 *)sub_1412f1b60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + (int64_t)a4 * 944;
    v3 = v2 + 1080;
    v4 = v2 + 144;
    if (*(uint32_u *)v3 != 0) {
        sub_1412f1b90(v4);
        v5 = (struct s_140835bc0_0 *)v1->f0x48_64;
        sub_1452cda10(v1->f0x40_64);
        sub_140835bc0(v5);
    }
    v6 = *(v256_u *)a2;
    *(v256_u *)(v2 + 176) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)v4 = v6;
    v7 = v4 == a2;
    if (!v7) {
        v8 = v2 + 212;
        *(uint32_u *)v8 = 0;
        v9 = a2->f0x44_32;
        if (v9 != 0) {
            v10 = v2 + 208;
            if (*(uint32_u *)v10 < v9) {
                *(uint32_u *)v10 = v9;
            }
            v11 = (void *)a2 + 72;
            v12 = (uint64_t)a2 + ((uint64_t)v9 << 3) + 72;
            v13 = v2 + 216;
            v14 = 0;
            do {
                v15 = v13 + v14;
                *(uint32_u *)v15 = 0;
                v16 = v11 + v14;
                *(uint32_u *)v15 = *(uint32_u *)v16;
                *(uint32_u *)(v15 + 4) = *(uint32_u *)(v16 + 4);
                v14 = v14 + 8;
            } while ((uint64_t)v16 + 8 != v12);
            *(uint32_u *)v8 = v9;
        }
    }
    *(uint32_u *)(v2 + 480) = a2->f0x150_32;
    *(uint64_u *)(v2 + 472) = a2->f0x148_64;
    v17 = *(v256_u *)((void *)a2 + 352);
    *(v256_u *)(v2 + 528) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)(v2 + 496) = v17;
    v18 = *(v256_u *)((void *)a2 + 416);
    *(v256_u *)(v2 + 592) = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)(v2 + 560) = v18;
    v19 = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)(v2 + 656) = *(v256_u *)((void *)a2 + 512);
    *(v256_u *)(v2 + 624) = v19;
    v20 = *(v256_u *)((void *)a2 + 576);
    *(v256_u *)(v2 + 688) = *(v256_u *)((void *)a2 + 544);
    *(v256_u *)(v2 + 720) = v20;
    memcpy(v2 + 752, (void *)a2 + 608, 228);
    if (__builtin_expect(!!(!v7), 0)) {
        v21 = a2->f0x36c_32;
        *(uint32_u *)(v2 + 1020) = v21;
        if (v21 != 0) {
            v22 = (int64_t)v21 << 2;
            v23 = 0;
            for (;;) {
                *(uint32_u *)(v4 + v23 + 836) = *(uint32_u *)((void *)a2 + v23 + 836);
                v23 = v23 + 4;
                if (v22 == v23) break;
            }
        }
    }
    *(uint64_u *)(v2 + 1024) = a2->f0x370_64;
    *(uint8_t *)(v2 + 1032) = a2->f0x378_8;
    *(uint8_t *)(v2 + 1033) = a2->f0x379_8;
    sub_144fb9a80(v2 + 1034, a2->f0x37a_16);
    v24 = *(uint128_u *)((void *)a2 + 905);
    *(uint128_u *)(v2 + 1036) = *(uint128_u *)((void *)a2 + 892);
    *(uint128_u *)(v2 + 1049) = v24;
    *(uint64_u *)(v2 + 1072) = a3;
    *(uint32_u *)v3 = 2;
    v25 = (struct s_140835bc0_0 *)v1->f0x48_64;
    v26 = (struct s_1452cda60_1 *)sub_1452cda10(v1->f0x40_64);
    sub_1452cda60(v25, v26, 0, 1); return;
}

uint64_t sub_1412f1b60(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1452cd000(VCALL(a1, 44)(a1), 0x9218d2f8);
}

void sub_1412f1b90(struct s_1412f1b90_0 *a1)
{
    v256_t v1;
    void *v2, *v10, *v12;
    uint64_t v3, v4, v7, v8, v9, v13, v14;
    uint32_t v5, v6;
    int32_t v11;
    uint128_t v15;
    uint8_t local_3d8[32];
    uint8_t local_3b8[340];
    uint8_t local_258[256];
    uint8_t local_158[228];
    uint8_t local_74[54];
    uint8_t local_3e[31];

    sub_1452b3070(local_3b8);
    v1 = *(v256_u *)&local_3b8[32];
    *(v256_u *)a1 = *(v256_u *)local_3b8;
    *(v256_u *)((void *)a1 + 32) = v1;
    if ((void *)local_3b8 == a1) {
        a1->f0x150_32 = *(uint32_u *)&local_3b8[336];
        a1->f0x148_64 = *(uint64_u *)&local_3b8[328];
        memcpy((void *)a1 + 352, local_258, 256);
        v2 = (void *)a1 + 608;
        v3 = (uint64_t)local_158;
        v4 = 228;
        memcpy(v2, v3, v4);
    } else {
        v5 = *(uint32_u *)&local_3b8[68];
        v6 = *(uint32_u *)&local_3b8[64];
        if (((v6 > 32) | (v5 == 0)) == 0) {
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (uint64_t)local_3d8 + v8;
                v10 = (void *)a1 + v8;
                *(uint32_u *)(v10 + 72) = *(uint32_u *)(v9 + 104);
                *(uint32_u *)(v10 + 76) = *(uint32_u *)(v9 + 108);
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        a1->f0x40_32 = v6;
        a1->f0x44_32 = v5;
        *(uint64_u *)&local_3b8[64] = 32;
        a1->f0x150_32 = *(uint32_u *)&local_3b8[336];
        a1->f0x148_64 = *(uint64_u *)&local_3b8[328];
        memcpy((void *)a1 + 352, local_258, 256);
        memcpy((void *)a1 + 608, local_158, 228);
        v11 = *(uint32_u *)&local_74[40];
        a1->f0x36c_32 = v11;
        if (v11 != 0) {
            v12 = (void *)a1 + 836;
            v13 = (uint64_t)local_74;
            v14 = (int64_t)v11 << 2;
            memcpy(v12, v13, v14);
        }
    }
    a1->f0x370_64 = *(uint64_u *)&local_74[44];
    a1->f0x378_8 = *(uint8_t *)&local_74[52];
    a1->f0x379_8 = *(uint8_t *)&local_74[53];
    sub_144fb9a80((void *)a1 + 890, *(uint16_u *)local_3e);
    v15 = *(uint128_u *)&local_3e[15];
    *(uint128_u *)((void *)a1 + 892) = *(uint128_u *)&local_3e[2];
    *(uint128_u *)((void *)a1 + 905) = v15;
    sub_144de1380(local_3e);
    a1->f0x3a0_32 = 0xffffffff;
    a1->f0x3a8_32 = 0;
    return;
}
