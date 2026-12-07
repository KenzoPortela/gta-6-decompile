#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5270.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

struct s_1430c5270_0 *sub_1430c5270(struct s_1430c5270_0 *a1)
{
    struct s_1430c5270_32 *v1;
    int32_t v2, v3, v6;
    uint32_t v4, v5, v8, v10, v20, v21, v22;
    uint64_t v7, v9, v14;
    int64_t v11, v12;
    float v13, v16, v17, v18;
    void *v15;
    bool v19;

    v1 = (struct s_1430c5270_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (v2 >= v3) {
        return a1;
    }
    v4 = a1->f0x18_32;
    v5 = a1->f0x1c_32;
    v6 = v2 + 1;
    if (v6 >= v3) {
        v7 = (uint32_t)v6;
        v8 = v5;
    } else {
        v9 = a1->f0xc_32;
        v7 = (uint32_t)v6;
        do {
            v10 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if ((v10 & v4) == 0) {
                v4 = v4 | v10;
                v11 = (int32_t)(v9 + v7);
                v12 = v11 / (uint32_t)v3;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = a1->f0x24_f32;
                v14 = v1->f0x20_64;
                v15 = (void *)((uint64_t)(uint32_t)(v11 % (uint32_t)v3) * 80 + (v14 != 1 ? v14 + (uint64_t)&v1->f0x20_64 : 0));
                if (v13 >= 0.0f) {
                    v16 = a1->f0x20_f32;
                    v17 = *(float_u *)(v15 + 72);
                    v18 = *(float_u *)(v15 + 76);
                    v19 = f32_unordered(v13, 1.0f);
                    if (f32_lessgreater(v13, 1.0f) || v19 || v16 != 0.0f) {
                        if (!(v18 >= v17)) {
                            if (!(v13 >= v16)) {
                                if (v17 > v13 && ((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17))) & 1) == 0 && v16 > v18) {
                                    if (0.0f > v18) goto continue_b19;
                                }
                            } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v17))) & 1) == 0) {
                                if (v16 > v18) goto continue_b19;
                            }
                        } else {
                            if (!(v13 >= v16)) {
                                if (!(v16 > v18) && !(v17 > 1.0f)) goto L_b15;
                                if (0.0f > v18) goto continue_b19;
                            } else if (v16 > v18) goto continue_b19;
                            if (v17 > v13) goto continue_b19;
                        }
                    }
                }
            L_b15:
                v20 = a1->f0x28_32;
                if (v20 != 0 && *(uint32_u *)(v15 + 64) != v20) goto continue_b19;
                v21 = a1->f0x2c_32;
                if (v21 != 0) {
                    if (sub_144d9e2f0(v15, v21) == 0) goto continue_b19;
                }
                v8 = v5 | v10;
                goto L_b35;
            }
            if ((v10 & v5) != 0) {
                v8 = v5;
                goto L_b35;
            }
        continue_b19:
            v22 = (uint32_t)v7 + 1;
            v7 = v22;
        } while ((uint32_t)v3 != v22);
        v7 = (uint32_t)v3;
        v8 = v5;
    }
L_b35:
    a1->f0x8_32 = v7;
    a1->f0x18_32 = v4;
    a1->f0x1c_32 = v8;
    return a1;
}
