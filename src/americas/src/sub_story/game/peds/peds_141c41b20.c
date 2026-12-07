#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41b20.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

int32_t sub_141c41b20(struct s_141c41b20_0 *a1)
{
    int32_t v1, v3, v4, v5;
    struct s_141c41b20_32 *v2;
    uint64_t v6, v7, v16, v17, v19;
    uint32_t v8, v9, v10, v11, v12, v13, v18, v26, v27, v28;
    uint64_t v14, v15;
    float v20, v22, v24, v25;
    void *v21;
    bool v23;

    v1 = a1->f0x14_32;
    if (v1 > -1) {
        return v1;
    }
    v2 = (struct s_141c41b20_32 *)a1->f0x0_64;
    v3 = a1->f0x10_32;
    v4 = v2->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v3 < v4), 0)) {
        v5 = v3 + 1;
        a1->f0x14_32 = 1;
        if (v5 >= v4) {
            return 1;
        }
        v6 = a1->f0xc_32;
        v7 = (uint32_t)v5;
        v8 = 1;
        v9 = a1->f0x18_32;
        v10 = a1->f0x1c_32;
        do {
            v11 = v8;
            v12 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if (__builtin_expect(!!((v9 & v12) == 0), 0)) {
                v13 = v9 | v12;
                a1->f0x18_32 = v13;
                v14 = (int32_t)(v6 + v7);
                v15 = v14 / (uint32_t)v4;
                if ((int32_t)v15 != v15) __trap("de");
                v16 = v2->f0x20_64;
                v17 = v16 != 1 ? v16 + (uint64_t)&v2->f0x20_64 : 0;
                v18 = a1->f0x28_32;
                v19 = (uint64_t)(uint32_t)(v14 % (uint32_t)v4) * 80;
                if (v18 != 0 && *(uint32_u *)(v17 + v19 + 64) != v18) {
                    v9 = v13;
                    goto continue_b9;
                }
                v20 = a1->f0x24_f32;
                if (__builtin_expect(!!(v20 >= 0.0f), 0)) {
                    v21 = (void *)(v17 + v19);
                    v22 = a1->f0x20_f32;
                    v23 = f32_unordered(v20, 1.0f);
                    v24 = *(float_u *)(v21 + 72);
                    v25 = *(float_u *)(v21 + 76);
                    if (f32_lessgreater(v20, 1.0f) || v23 || v22 != 0.0f) {
                        if (!(v25 >= v24)) {
                            if (__builtin_expect(!!(!(v20 >= v22)), 0)) {
                                if (!(v24 > v20) || ((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v22)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v24))) & 1) != 0 || !(v22 > v25)) goto L_141c41c07;
                                v22 = 0.0f;
                            } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v22)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v24))) & 1) != 0) goto L_141c41c07;
                            if (v22 > v25) {
                                v9 = v13;
                                goto continue_b9;
                            }
                        } else {
                            if (!(v20 >= v22)) {
                                if (!(v22 > v25) && !(v24 > 1.0f)) goto L_141c41c07;
                                v22 = 0.0f;
                            }
                            if (v22 > v25) {
                                v9 = v13;
                                goto continue_b9;
                            }
                            if (v24 > v20) {
                                v9 = v13;
                                goto continue_b9;
                            }
                        }
                    }
                }
            L_141c41c07:
                v26 = v10 | v12;
                a1->f0x1c_32 = v26;
                v9 = v13;
                v10 = v26;
            } else if ((v10 & v12) == 0) goto continue_b9;
            v27 = v8 + 1;
            a1->f0x14_32 = v27;
            v11 = v27;
        continue_b9:
            v28 = (uint32_t)v7 + 1;
            v8 = v11;
            v7 = v28;
        } while ((uint32_t)v4 != v28);
    } else {
        a1->f0x14_32 = 0;
        v8 = 0;
    }
    return v8;
}
