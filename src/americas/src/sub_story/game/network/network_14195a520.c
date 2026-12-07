#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14195a520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/network/network_14195a9f0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"

void sub_14195a520(struct s_14195a520_0 *a1, void *a2, struct s_14195a520_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_d8;
    uint64_t local_d0;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v1 = (void *)a5;
            sub_14195a7b0(a1, &local_d0, a3, a4);
            sub_14195a710(a1, &local_d8, a3->f0x9c_32, v1);
            v2 = a1->f0xb0_64;
            v3 = v_fadd32x4((uint128_t)local_d0, (uint128_t)a1->f0x90_64);
            v4 = v_select32x4(v_fcmp_ole32x4(0, v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v5 = v_fadd32x4(v4, v3);
            v6 = fmodf(v5, 6.2831855f);
            v7 = v_fsub32x4(v_shuffle32x4(v6, as_u128(fmodf(v_shuffle32x4(v5, v5, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v4);
            v8 = v_select32x4(v_fcmp_ole32x4(v3, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v3, v_select32x4(v_fcmp_ole32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v7));
            a1->f0x90_64 = v8;
            v9 = sinf(v8);
            v10 = sinf(v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            *(uint64_u *)a2 = v_fmul32x4(v_fmul32x4(v2, (uint128_t)local_d8), v_shuffle32x4(v9, v10, 0, 4, 2, 3));
            return;
        }
    }
    *(uint64_u *)a2 = a1->f0x98_64;
    return;
}

void sub_14195a710(struct s_14195a710_0 *a1, void *a2, uint32_t a3, void *a4)
{
    float v1, v2, v3, v4;
    bool v5;

    if ((uint8_t)sub_145158560(a3, 1, 0) != 0) {
        v1 = 5.0f;
    } else {
        v1 = 1.0f;
    }
    v2 = *(float_u *)a4;
    v3 = a1->f0xc4_f32;
    v4 = *(float_u *)&g_14a943774;
    if (v2 > v3) {
        v3 = f32_fma(v1, v4, v3);
        v5 = !(v3 > v2);
    } else {
        if (!(v3 > v2)) {
            *(uint64_u *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), 0x3a83126f3b03126f);
            return;
        }
        v3 = f32_fma(-v1, v4, v3);
        v5 = !(v2 > v3);
    }
    a1->f0xc4_f32 = v3;
    if (v5) {
        *(uint64_u *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), 0x3a83126f3b03126f);
        return;
    }
    a1->f0xc4_f32 = v2;
    v3 = v2;
    *(uint64_u *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), 0x3a83126f3b03126f);
    return;
}

void sub_14195a7b0(struct s_14195a7b0_0 *a1, struct s_14195a7b0_1 *a2, struct s_14195a7b0_2 *a3, void *a4)
{
    uint128_t xmm3;
    float v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v14, v15, v16, v17, v18, v20;
    uint128_t v9;
    bool v10, v13, v19;

    v1 = *(float_u *)&g_14a943774;
    v2 = v1 * 3.0f;
    v3 = v1 * 4.0f;
    a2->f0x0_f32 = v2;
    a2->f0x4_f32 = v3;
    v4 = a1->f0xa8_f32;
    v5 = a1->f0xa0_f32;
    if (v5 >= v4 + -0.01f) {
        if (v4 + 0.01f >= v5) {
            v6 = a1->f0xac_f32;
            v7 = a1->f0xa4_f32;
            if (v7 >= v6 + -0.01f) {
                if (v6 + 0.01f >= v7) {
                    v8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943768 * 0.001f;
                    v9 = (uint128_t)as_u32(v3 * v8);
                    v4 = v1 * as_f32((uint32_t)sub_14195a9f0(insert128(xmm3, as_u32(v8 * v2), 0, 32)));
                    a1->f0xa8_f32 = v4;
                    a1->f0xac_f32 = v1 * as_f32((uint32_t)sub_14195a9f0(v9));
                }
            }
        }
    }
    if (v4 > v5) {
        v5 = f32_fma(v1, 0.33f, v5);
        v10 = !(v5 > v4);
    } else {
        if (!(v5 > v4)) goto L_b11;
        v5 = f32_fma(v1, -0.33f, v5);
        v10 = !(v4 > v5);
    }
    a1->f0xa0_f32 = v5;
    if (!v10) {
        a1->f0xa0_f32 = v4;
        v5 = v4;
    }
L_b11:
    v11 = a1->f0xa4_f32;
    v12 = a1->f0xac_f32;
    if (v12 > v11) {
        v11 = f32_fma(v1, 0.33f, v11);
        v13 = !(v11 > v12);
    } else {
        if (!(v11 > v12)) goto L_b17;
        v11 = f32_fma(v1, -0.33f, v11);
        v13 = !(v12 > v11);
    }
    a1->f0xa4_f32 = v11;
    if (!v13) {
        a1->f0xa4_f32 = v12;
        v11 = v12;
    }
L_b17:
    if ((uint8_t)sub_145158560(a3->f0x9c_32, 1, 0) != 0) {
        v14 = 5.0f;
    } else {
        v14 = 1.0f;
    }
    v15 = *(float_u *)a4;
    v16 = a1->f0xc8_f32;
    if (v15 > v16) {
        v17 = f32_fma(v14, v1, v16);
        v18 = v17;
        v19 = !(v17 > v15);
    } else {
        if (!(v16 > v15)) {
            v18 = v16;
            goto L_b22;
        }
        v20 = f32_fma(-v14, v1, v16);
        v18 = v20;
        v19 = !(v15 > v20);
    }
    a1->f0xc8_f32 = v18;
    if (!v19) {
        a1->f0xc8_f32 = v15;
        v18 = v15;
    }
L_b22:
    a2->f0x0_f32 = v18 * (v5 + v2);
    a2->f0x4_f32 = v18 * (v3 + v11);
    return;
}
