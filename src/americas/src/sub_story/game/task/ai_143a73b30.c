#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14045f350.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873550.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/task/ai_1417b37b0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/peds/peds_142070810.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_1425787e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145560db0.h"

int8_t sub_143a73b30(uint64_t a1, void *a2)
{
    int32_t v1, v3, v4, v8, v11;
    bool v2, v5;
    float v6, v10;
    uint128_t v7, v9, v12, v13, v14;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)sub_140873550() != 0), 0)) {
        sub_145560db0((uint8_t)*(uint32_u *)((uint64_t)a2 + 0x1da6dc));
        sub_140c5f120();
        sub_1425787e0();
    }
    sub_143a73c80(*(uint64_u *)&g_14924f9a0);
    sub_143a73d50(*(uint64_u *)&g_14924f9a0);
    sub_1407e9f20();
    sub_140c33a60(*(uint64_u *)&g_14924f9a0, a2);
    v1 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
    v2 = v1 == 0;
    if (__builtin_expect(!!((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1), 0)) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)local_28 = 0;
            for (;;) {
                if (*(uint32_u *)local_28 >= v3) break;
                *(uint32_u *)local_28 = *(uint32_u *)local_28 + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_1491c1b50, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    v6 = *(float_u *)&g_1491c1b78;
    v7 = *(uint128_t *)&g_1491c1b60;
    v8 = *(uint32_u *)&g_1491c1b70;
    v9 = *(uint32_u *)&g_1491c1b74;
    v10 = *(float_u *)&g_1491c1b7c;
    v11 = *(uint32_u *)&g_1491c1b80;
    *(uint32_u *)&g_1491c1b50 = 0;
    v12 = v_fsub32x4(v7, *(uint128_u *)&g_1492496f0);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v6 * v6) {
        *(uint128_t *)local_28 = v7;
        sub_1417b37b0(local_28, v11, v8, v9, v10 * v10);
        *(uint128_t *)&g_1492496f0 = v7;
    }
    return 1;
}

void sub_143a73c80(struct class_1465261c0 *a1)
{
    void *v1;
    struct s_143a73c80_32 *v2, *v3, *v4;

    v1 = (void *)a1 + 32;
    *(uint32_u *)&g_149247e38 = 0;
    *(uint32_u *)&g_149247e3c = 0;
    if ((uint8_t)sub_142070810(v1) == 0) {
        return;
    }
    sub_140004b40(&g_1491f9470);
    v2 = (struct s_143a73c80_32 *)sub_14045f350(v1);
    while (v2 != NULL) {
        v3 = (struct s_143a73c80_32 *)sub_14045f350(v1);
        if ((v2->f0x680_64 & 0x800000000) == 0 && v2->f0x696_8 == 2) {
            v2->f0x528_64 = a1->f0x18_64;
            a1->f0x18_64 = (uint64_t)v2;
            v2->f0x680_64 = v2->f0x680_64 | 0x800000000;
        }
        v2 = v3;
    }
    v4 = (struct s_143a73c80_32 *)a1->f0x18_64;
    for (; v4 != NULL; v4 = v4->f0x528_64) {
        if (v4->f0x690_8 == 0) {
            v4->f0x680_8 = v4->f0x680_8 | 1;
        }
    }
    sub_144d9dab0(&g_1491f9470); return;
}

void sub_143a73d50(struct class_1465261c0 *a1)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    uint64_t v5, v9;
    uint128_t v6, v8;
    uint32_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8048_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        a1->f0x8048_32 = 0;
        return;
    }
    v2 = (void *)a1 + 0x8058;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(uint64_u *)(v2 - 8);
        v6 = *(uint32_u *)(v2 - 12);
        v7 = *(uint32_u *)v2;
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
        if (__builtin_expect(!!(v7 == 0), 0)) {
            local_68 = v8;
            v9 = (uint64_t)&local_68;
        } else if (v7 == 2) {
            local_78 = v8;
            sub_143a73f10(&local_78);
            local_88 = v8;
            v9 = (uint64_t)&local_88;
        } else {
            if (v7 != 1) goto L_b10;
            local_58 = v8;
            v9 = (uint64_t)&local_58;
        }
        sub_143a73f10(v9);
        v4 = a1->f0x8048_32;
    L_b10:
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (v3 >= v4) break;
    }
    a1->f0x8048_32 = 0;
    return;
}

void sub_143a73e30(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149249640 == 1) {
        v1 = *(uint64_u *)&g_149249630;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143a73e50(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149249652 != 0) {
        v1 = *(uint64_u *)&g_149249648;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143a73e70(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149249670 == 1) {
        v1 = *(uint64_u *)&g_149249660;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143a73e90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149249682 != 0) {
        v1 = *(uint64_u *)&g_149249678;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143a73eb0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_149249698;
    v2 = *(uint32_u *)&g_149249694;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_149249694 = v5;
            v4 = v5;
        }
        v3 = v3 + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149249690 = 0;
    *(uint64_u *)&g_149249698 = 0;
    return;
}

void sub_143a73f10(void *a1)
{
    uint64_t v1;
    struct s_1425747c0_0 *v2;
    uint128_t local_28;
    uint128_t local_18;

    sub_140004b40(&g_149250400);
    local_28 = *(uint64_u *)a1;
    v1 = sub_145104670(&local_28);
    if ((uint32_t)v1 != -1) {
        v2 = (struct s_1425747c0_0 *)sub_144f0eb80((uint32_t)v1, 0);
        if (v2 != NULL) {
            local_18 = *(uint128_t *)a1;
            sub_1425747c0(v2, &local_18);
        }
    }
    sub_144d9dab0(&g_149250400); return;
}
