#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145168770.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"

void sub_145168770(struct s_145168770_0 *a1)
{
    int16_t v1, v2, v16, v18, v25, v29, v33;
    void *v3, *v5, *v9, *v23, *v30;
    int64_t v4, v11, v19;
    uint128_t v6, v8, v10, v12, v14, v15, v21, v22, v24, v31, v34, v36;
    uint16_t v7, v17;
    uint32_t v13, v26, v32;
    bool v20, v35;
    uint8_t v27;
    float v28;

    v1 = a1->f0x34_16;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x32_16;
    v3 = (void *)a1->f0x20_64;
    v4 = 0;
    do {
        v5 = v3 + v4 * 112;
        v6 = *(uint16_u *)(v5 + 40);
        v7 = a1->f0x32_16;
        __unknown("unlifted vcvtph2ps",   v6,   &v8);
        v9 = (void *)a1->f0x20_64;
        __unknown("unlifted vcvtph2ps",   v6,   &v10);
        v11 = 0;
        v12 = v8;
        v13 = v4;
        do {
            if (v4 == v11) goto continue_b5;
            v14 = *(uint16_u *)(v3 + v11 * 112 + 40);
            __unknown("unlifted vcvtph2ps",   v14,   &v15);
            if (0.0f > as_f32((uint32_t)v15)) goto continue_b5;
            v16 = v4;
            if (v4 < v2) {
                v17 = v16;
            } else {
                v17 = v16;
                for (;;) {
                    if ((uint8_t)sub_145168a80(v9, v7, (uint32_t)v11, v17) != 0) break;
                    v18 = *(uint16_u *)(v3 + (int64_t)(int16_t)v17 * 112 + 22);
                    if (__builtin_expect(!!(v18 < v2), 1)) {
                        v17 = v18;
                        break;
                    }
                    v17 = v18;
                }
            }
            if ((uint8_t)sub_145168a80(v9, v7, (uint32_t)v11, v17) == 0) goto continue_b5;
            v19 = (int16_t)v17;
            v20 = !(0.0f > as_f32((uint32_t)v10));
            __unknown("unlifted vcvtph2ps",   v14,   &v21);
            if (__builtin_expect(!!((!(as_f32((uint32_t)v10) > as_f32((uint32_t)v21)) & v20) != 0 || v4 <= v19), 0)) {
                v22 = v8;
            } else {
                v22 = v8;
                for (;;) {
                    v23 = v3 + (int64_t)v16 * 112;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v23 + 42),   &v24);
                    v22 = insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v24)), 0, 32);
                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v15, v22) & (uint32_t)v_fcmp_uge32x4(v22, 0)) & 1) != 0) break;
                    v25 = *(uint16_u *)(v23 + 22);
                    if (v25 <= (int16_t)v17) break;
                    v16 = v25;
                }
            }
            v26 = (uint32_t)v_fcmp_olt32x4(v15, v22) | (uint32_t)v_fcmp_olt32x4(v22, 0);
            if (__builtin_expect(!!(((uint8_t)v26 & 1) == 0 || v11 <= v19), 0)) {
                v27 = v26;
                v28 = as_f32((uint32_t)v22);
            } else {
                v29 = v11;
                for (;;) {
                    v30 = v3 + (int64_t)v29 * 112;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v30 + 44),   &v31);
                    v28 = as_f32((uint32_t)v22) * as_f32((uint32_t)v31);
                    v22 = insert128(v22, as_u32(v28), 0, 32);
                    v32 = (uint32_t)v_fcmp_olt32x4(v15, v22) | (uint32_t)v_fcmp_olt32x4(v22, 0);
                    if (((uint8_t)v32 & 1) == 0) {
                        v27 = v32;
                        break;
                    }
                    v33 = *(uint16_u *)(v30 + 22);
                    if (v33 <= (int16_t)v17) {
                        v27 = v32;
                        break;
                    }
                    v29 = v33;
                }
            }
            if ((v27 & 1) != 0) {
                v34 = insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v8) / v28), 0, 32);
                v35 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v12, 0) | (uint32_t)v_fcmp_olt32x4(v34, v12)) & 1) != 0;
                v13 = v35 ? (uint32_t)v11 : v13;
                if (!v35) {
                    v34 = v12;
                }
                v12 = v34;
            }
        continue_b5:
            v11 = v11 + 1;
        } while (v11 != v1);
        v4 = v4 + 1;
        __unknown("unlifted vcvtps2ph",   v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -65504.0f), 0, 32), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, as_f32((uint32_t)v12))), 0, 32)),   &v36);
        *(uint16_u *)(v5 + 102) = v36;
        *(uint16_u *)(v5 + 104) = v13;
    } while (v4 != v1);
    return;
}

int8_t sub_145168a80(void *a1, int16_t a2, uint64_t a3, uint16_t a4)
{
    bool v1;
    int16_t v2;

    do {
        v1 = (uint16_t)a3 == a4;
        if (v1) break;
        v2 = *(uint16_u *)(a1 + (int64_t)(int16_t)a3 * 112 + 22);
        a3 = (uint16_t)v2;
    } while (v2 > a2);
    return v1;
}
