#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/physics/physics_1406550e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9320.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/control/control_1453558e0.h"
#include "americas/src/sub_story/game/control/control_1453559b0.h"
#include "americas/src/sub_story/game/control/control_145355b40.h"
#include "americas/src/sub_story/game/control/control_145355c60.h"

int8_t sub_140654c80(void)
{
    sub_140654c90();
    return 1;
}

void sub_140654c90(void)
{
    sub_140654ef0();
    sub_140654cb0(); return;
}

void sub_140654cb0(void)
{
    sub_140654cc0(); return;
}

void sub_140654cc0(void)
{
    sub_140654cd0(); return;
}

void sub_140654cd0(void)
{
    uint8_t local_28[12];

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        return;
    }
    sub_144f2b0e0(local_28);
    *(uint32_u *)&local_28[8] = 0x3f000000;
    sub_1453559b0(&g_1476d5930, local_28);
    sub_1453558e0(&g_1476d5930); return;
}

void sub_140654d20(struct s_140654d20_0 *a1)
{
    a1->f0x38_32 = 3;
    a1->f0x3c_32 = a1->f0x3c_32 + 1;
    return;
}

int32_t sub_140654d30(void *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_140654d30_32 *v1;
    int32_t v2;
    uint32_t v3, v15;
    void *v4, *v6;
    uint64_t v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    bool v14;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x250_32;
    if (v2 == 16) {
        v3 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v4 = (void *)v1->f0x200_64;
        v5 = (uint64_t)a2 << 6;
        sub_144f2b0e0(local_48);
        *(uint32_u *)&local_48[8] = 0x3f000000;
        v6 = v4 + v5;
        v7 = *(uint128_t *)(v6 + 16);
        v8 = *(uint128_t *)(v6 + 32);
        v9 = v_shuffle32x4(*(uint128_t *)local_48, 0x43800000, 0, 1, 2, 4);
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v7, v8), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v7), v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        v3 = (rax & 0xffffffffffffff00) | (uint8_t)v14;
        if (!v14) {
            v1->f0x250_32 = v2 + 1;
            *(uint32_u *)((void *)v1 + ((int64_t)v2 << 2) + 528) = a2;
            *(uint8_t *)(v6 + 48) = 1;
            sub_144d9edb0(*(uint32_u *)&g_1476b9180, &local_50, *(uint32_u *)v6);
            v15 = local_50 & 0xfffffff;
            sub_144da2320(((uint64_t)(v15 != 0xfffffff ? v15 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_4c);
            *(uint8_t *)(v6 + 49) = (uint8_t)sub_144da2360(local_4c);
            v3 = v3;
        }
    }
    return v3;
}

void sub_140654e70(struct s_145355b40_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;
    void *v4;
    uint8_t local_28[32];

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a5;
    *(uint128_t *)local_28 = v_fsub32x4(v1, v3);
    *(uint128_t *)&local_28[16] = v_fadd32x4(v3, v1);
    sub_145355b40(a1, local_28, a4, v4);
    return;
}

int32_t sub_140654eb0(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return sub_145355c60(a1, &local_28, &local_18, a4, v1);
}

void sub_140654ef0(void)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v4, v6, v8;

    if (*(int32_u *)&g_1476d5880 >= 0) {
        sub_1406550e0(0, 0);
        if (*(uint32_u *)&g_14ab5d014 - *(uint32_u *)&g_1476d5880 > 1) {
            v1 = *(uint32_u *)&g_1476d5870;
            if ((~v1 & 0x3fffff) != 0) {
                sub_140ba9330(v1, *(uint32_u *)&g_14ab42e94);
                v2 = *(uint64_u *)&g_14a958670;
                *(uint64_u *)&g_1476d5870 = 0x3fffff003fffff;
                *(uint64_u *)&g_1476d5878 = v2;
                *(uint32_u *)&g_1476d5880 = 0xffffffff;
            }
        }
    }
    if (*(int32_u *)&g_1476d5898 >= 0) {
        sub_1406550e0(1, 0);
        if (*(uint32_u *)&g_14ab5d014 - *(uint32_u *)&g_1476d5898 > 1) {
            v3 = *(uint32_u *)&g_1476d5888;
            if ((~v3 & 0x3fffff) != 0) {
                sub_140ba9330(v3, *(uint32_u *)&g_14ab42e94);
                v4 = *(uint64_u *)&g_14a958670;
                *(uint64_u *)&g_1476d5888 = 0x3fffff003fffff;
                *(uint64_u *)&g_1476d5890 = v4;
                *(uint32_u *)&g_1476d5898 = 0xffffffff;
            }
        }
    }
    if (*(int32_u *)&g_1476d58b0 >= 0) {
        sub_1406550e0(2, 0);
        if (*(uint32_u *)&g_14ab5d014 - *(uint32_u *)&g_1476d58b0 > 1) {
            v5 = *(uint32_u *)&g_1476d58a0;
            if ((~v5 & 0x3fffff) != 0) {
                sub_140ba9330(v5, *(uint32_u *)&g_14ab42e94);
                v6 = *(uint64_u *)&g_14a958670;
                *(uint64_u *)&g_1476d58a0 = 0x3fffff003fffff;
                *(uint64_u *)&g_1476d58a8 = v6;
                *(uint32_u *)&g_1476d58b0 = 0xffffffff;
            }
        }
    }
    if (*(int32_u *)&g_1476d58c8 >= 0) {
        sub_1406550e0(3, 0);
        if (*(uint32_u *)&g_14ab5d014 - *(uint32_u *)&g_1476d58c8 > 1) {
            v7 = *(uint32_u *)&g_1476d58b8;
            if ((~v7 & 0x3fffff) != 0) {
                sub_140ba9330(v7, *(uint32_u *)&g_14ab42e94);
                v8 = *(uint64_u *)&g_14a958670;
                *(uint64_u *)&g_1476d58b8 = 0x3fffff003fffff;
                *(uint64_u *)&g_1476d58c0 = v8;
                *(uint32_u *)&g_1476d58c8 = 0xffffffff;
            }
        }
    }
    return;
}
