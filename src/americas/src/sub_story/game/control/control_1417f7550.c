#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f7550.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"

void sub_1417f7550(uint128_t a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    sub_1417f7560(a1, a2, a3, a4); return;
}

void sub_1417f7560(float a1, float a2, float a3, uint32_t a4)
{
    uint8_t v1, v9, v13, v17, v21, v25;
    float v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28;
    struct s_1417f7560_32 *v29;

    v1 = *(uint8_t *)&g_1491ccdfc;
    v2 = a1 + -4.0f;
    v4 = a1 + 4.0f;
    v3 = a2 + -4.0f;
    v5 = a2 + 4.0f;
    if (v1 == 1) {
        v6 = *(float_u *)&g_1491ccde8;
        if (v6 >= v2 && v4 >= v6) {
            v7 = *(float_u *)&g_1491ccdec;
            if (v7 >= v3 && v5 >= v7 && (v8 = *(float_u *)&g_1491ccdf0 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) && *(uint32_u *)&g_1491ccdf8 == a4) {
                return;
            }
        }
    }
    v9 = *(uint8_t *)&g_1491cce14;
    if (v9 == 1) {
        v10 = *(float_u *)&g_1491cce00;
        if (v10 >= v2 && v4 >= v10) {
            v11 = *(float_u *)&g_1491cce04;
            if (v11 >= v3 && v5 >= v11 && (v12 = *(float_u *)&g_1491cce08 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) && *(uint32_u *)&g_1491cce10 == a4) {
                return;
            }
        }
    }
    v13 = *(uint8_t *)&g_1491cce2c;
    if (v13 == 1) {
        v14 = *(float_u *)&g_1491cce18;
        if (v14 >= v2 && v4 >= v14) {
            v15 = *(float_u *)&g_1491cce1c;
            if (v15 >= v3 && v5 >= v15 && (v16 = *(float_u *)&g_1491cce20 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) && *(uint32_u *)&g_1491cce28 == a4) {
                return;
            }
        }
    }
    v17 = *(uint8_t *)&g_1491cce44;
    if (v17 == 1) {
        v18 = *(float_u *)&g_1491cce30;
        if (v18 >= v2 && v4 >= v18) {
            v19 = *(float_u *)&g_1491cce34;
            if (v19 >= v3 && v5 >= v19 && (v20 = *(float_u *)&g_1491cce38 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) && *(uint32_u *)&g_1491cce40 == a4) {
                return;
            }
        }
    }
    v21 = *(uint8_t *)&g_1491cce5c;
    if (v21 == 1) {
        v22 = *(float_u *)&g_1491cce48;
        if (v22 >= v2 && v4 >= v22) {
            v23 = *(float_u *)&g_1491cce4c;
            if (v23 >= v3 && v5 >= v23 && (v24 = *(float_u *)&g_1491cce50 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) && *(uint32_u *)&g_1491cce58 == a4) {
                return;
            }
        }
    }
    v25 = *(uint8_t *)&g_1491cce74;
    if (v25 == 1) {
        v26 = *(float_u *)&g_1491cce60;
        if (v26 >= v2 && v4 >= v26) {
            v27 = *(float_u *)&g_1491cce64;
            if (v27 >= v3 && v5 >= v27 && (v28 = *(float_u *)&g_1491cce68 - a3, 1e-6f >= f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)) && *(uint32_u *)&g_1491cce70 == a4) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if (__builtin_expect(!!(v13 != 0), 0)) {
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        if (v25 != 0) {
                            return;
                        }
                        v29 = (struct s_1417f7560_32 *)&g_1491cce60;
                    } else {
                        v29 = (struct s_1417f7560_32 *)&g_1491cce48;
                    }
                } else {
                    v29 = (struct s_1417f7560_32 *)&g_1491cce30;
                }
            } else {
                v29 = (struct s_1417f7560_32 *)&g_1491cce18;
            }
        } else {
            v29 = (struct s_1417f7560_32 *)&g_1491cce00;
        }
    } else {
        v29 = (struct s_1417f7560_32 *)&g_1491ccde8;
    }
    v29->f0x0_f32 = a1;
    v29->f0x4_f32 = a2;
    v29->f0x8_f32 = f32_min_x86(a3, 512.0f);
    v29->f0xc_32 = 0;
    v29->f0x10_32 = a4;
    v29->f0x14_8 = 1;
    return;
}
