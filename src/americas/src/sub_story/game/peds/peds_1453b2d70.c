#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2d70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

struct s_1453b2d70_0 *sub_1453b2d70(struct s_1453b2d70_0 *a1)
{
    struct s_1453b2d70_32 *v1;
    int32_t v2, v3, v6, v10, v22;
    uint32_t v4, v5, v7, v8, v9, v11, v12, v23, v26;
    int64_t v13, v14;
    float v15, v19, v20, v21;
    uint64_t v16, v17, v24, v25;
    bool v18;

    v1 = (struct s_1453b2d70_32 *)a1->f0x0_64;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    v2 = a1->f0x8_32;
    if (v2 >= v3) {
        return a1;
    }
    v4 = a1->f0x18_32;
    v5 = a1->f0x1c_32;
    v6 = v2 + 1;
    if (v6 >= v3) {
        v7 = v6;
        v8 = v5;
    } else {
        v9 = a1->f0xc_32;
        v10 = v2;
        v11 = v6;
        do {
            v7 = v11;
            v12 = v10 > 30 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f);
            if ((v12 & v4) == 0) {
                v4 = v4 | v12;
                v13 = (int32_t)(v11 + v9);
                v14 = v13 / (uint32_t)v3;
                if ((int32_t)v14 != v14) __trap("de");
                v15 = a1->f0x24_f32;
                v16 = v1->f0x20_64;
                v17 = (uint64_t)(uint32_t)(v13 % (uint32_t)v3) * 80 + (v16 != 1 ? v16 + (uint64_t)&v1->f0x20_64 : 0);
                if (v15 >= 0.0f) {
                    v18 = f32_unordered(v15, 1.0f);
                    v19 = a1->f0x20_f32;
                    v20 = *(float_u *)(v17 + 72);
                    v21 = *(float_u *)(v17 + 76);
                    if (f32_lessgreater(v15, 1.0f) || v18 || v19 != 0.0f) {
                        if (__builtin_expect(!!(!(v21 >= v20)), 0)) {
                            if (!(v15 >= v19)) {
                                if (!(v20 > v15) || ((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v19)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v20))) & 1) != 0 || !(v19 > v21)) goto L_1453b2e0e;
                                v19 = 0.0f;
                            } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v19)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v20))) & 1) != 0) goto L_1453b2e0e;
                            if (v19 > v21) goto continue_b9;
                        } else {
                            if (!(v15 >= v19)) {
                                if (!(v19 > v21) && !(v20 > 1.0f)) goto L_1453b2e0e;
                                v19 = 0.0f;
                            }
                            if (v19 > v21) goto continue_b9;
                            if (v20 > v15) goto continue_b9;
                        }
                    }
                }
            L_1453b2e0e:
                v22 = a1->f0x48_32;
                if (v22 >= 1) {
                    v23 = *(uint32_u *)(v17 + 64);
                    v24 = (int64_t)v22 << 2;
                    v25 = 0;
                    while (*(uint32_u *)((void *)a1 + v25 + 40) != v23) {
                        v25 = v25 + 4;
                        if (v24 == v25) goto continue_b9;
                    }
                }
                v8 = v5 | v12;
                goto L_b11;
            }
            if (__builtin_expect(!!((v12 & v5) != 0), 1)) {
                v8 = v5;
                goto L_b11;
            }
        continue_b9:
            v26 = v11 + 1;
            v10 = v7;
            v11 = v26;
        } while (v11 != (uint32_t)v3);
        v7 = v3;
        v8 = v5;
    }
L_b11:
    a1->f0x8_32 = v7;
    a1->f0x18_32 = v4;
    a1->f0x1c_32 = v8;
    return a1;
}
