#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/control/control_140784ab0.h"

void sub_140784830(struct s_140784830_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v9, v10, v11, v12, v21;
    float v3, v14, v16, v17, v18;
    uint128_t v4, v5, v13, v15, v19, v20;
    uint64_t v6;
    uint8_t v8;
    uint32_t local_3c;

    if (a1->f0x96c_8 == 1) {
        a1->f0x970_32 = a1->f0x970_32 + 1;
    }
    v1 = a1->f0x4b8_32;
    v2 = a2 + 1;
    sub_140784ab0(a1, &local_3c, a1->f0x4cc_32);
    v3 = a1->f0x8f8_f32;
    v4 = *(uint128_t *)((void *)a1 + 2368);
    v5 = *(uint128_t *)((void *)a1 + 2352);
    v6 = a1->f0x960_64;
    v7 = local_3c;
    v8 = a1->f0x900_8;
    v9 = a1->f0x970_32;
    v10 = a1->f0x4f0_32;
    v11 = a1->f0x4ec_32;
    v12 = a1->f0x4e4_32;
    if (__builtin_expect(!!(v11 == v2 && a1->f0x4e0_32 == v1 && v12 == v7 && a1->f0x4f4_8 == v8 && a1->f0x528_32 == v9), 1)) {
        v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1280), v5);
        if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13)) > 0.05f) && (v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) > 0.05f))), 1)) {
            v15 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1296), v4);
            if (!(f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15)) > 0.05f) && (v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) > 0.05f))) {
                v17 = a1->f0x4e8_f32;
                v18 = v17 - v3;
                if (!(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.075f)) {
                    if (!(v3 >= 1.0f) || !(1.0f > v17)) {
                        if ((!(0.0f >= v3) || !(v17 > 0.0f)) && (v19 = v_fsub32x4((uint128_t)a1->f0x520_64, (uint128_t)v6), v20 = v_fmul32x4(v19, v19), !(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) > 0.05f))) {
                            if (a1->f0x8f0_32 == 2) goto L_140784a6a;
                            a1->f0x8f0_32 = 0;
                            goto L_b18;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v12 != v7), 0)) {
        a1->f0x8f4_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0x96c_8 == 1 || v11 == -1), 0)) {
        a1->f0x8f0_32 = 1;
        v17 = v3;
        goto L_b18;
    }
    a1->f0x8f0_32 = 2;
L_140784a6a:
    v21 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x8f4_8 != 1) {
        v17 = v3;
        v10 = v21;
    } else {
        a1->f0x4dc_32 = v21;
        v17 = v3;
        v10 = v21;
    }
L_b18:
    a1->f0x4e0_32 = v1;
    a1->f0x4e4_32 = v7;
    a1->f0x4e8_f32 = v17;
    a1->f0x4ec_32 = v2;
    a1->f0x4f0_32 = v10;
    a1->f0x4f4_8 = v8;
    *(uint128_t *)((void *)a1 + 1280) = v5;
    *(uint128_t *)((void *)a1 + 1296) = v4;
    a1->f0x520_64 = v6;
    a1->f0x528_32 = v9;
    return;
}
