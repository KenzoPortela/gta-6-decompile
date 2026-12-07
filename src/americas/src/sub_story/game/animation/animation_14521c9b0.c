#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

void sub_14521c9b0(struct s_14521c9b0_0 *a1)
{
    struct s_14521c9b0_32 *v1, *v12;
    float v2, v13, v16, v17, v18;
    uint32_t v3, v5, v6, v11, v21, v22, v23;
    uint64_t v4, v7, v9, v10, v14;
    void *v8, *v15;
    bool v19, v20;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_14521c9b0_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (v2 > 0.0f) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b13;
        }
        v7 = v1->f0x20_64;
        v8 = (void *)((v7 == 1 ? 0 : v7 + (uint64_t)v1 + 32) + 72);
        v9 = 0;
        while (!(*(float_u *)v8 >= v2)) {
            v9 = v9 + 1;
            if (v3 == v9) {
                v10 = 0;
                goto L_b1;
            }
            v8 = v8 + 80;
        }
        v10 = (uint32_t)v9;
    } else {
        v10 = 0;
    }
L_b1:
    a1->f0xc_32 = v10;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v11 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v11 & v5) != 0) goto continue_b11;
            v12 = (struct s_14521c9b0_32 *)a1->f0x0_64;
            v5 = v5 | v11;
            v13 = a1->f0x24_f32;
            v14 = v12->f0x20_64;
            v15 = (void *)((uint64_t)((uint32_t)(v10 + v4) % v3) * 80 + (v14 != 1 ? v14 + (uint64_t)v12 + 32 : 0));
            if (v13 >= 0.0f) {
                v16 = a1->f0x20_f32;
                v17 = *(float_u *)(v15 + 72);
                v18 = *(float_u *)(v15 + 76);
                v19 = f32_unordered(v13, 1.0f);
                if (!f32_lessgreater(v13, 1.0f) && !v19) {
                    v20 = f32_unordered(v16, 0.0f);
                    if (!f32_lessgreater(v16, 0.0f) && !v20) goto L_b9;
                }
                if (!(v18 >= v17)) {
                    if (!(v13 >= v16)) {
                        if (!(v17 > v13) || ((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v17))) & 1) != 0 || !(v16 > v18)) goto L_b9;
                        v16 = 0.0f;
                    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v17))) & 1) != 0) goto L_b9;
                    if (v16 > v18) goto continue_b11;
                } else {
                    if (!(v13 >= v16)) {
                        if (!(v16 > v18) && !(v17 > 1.0f)) goto L_b9;
                        v16 = 0.0f;
                    }
                    if (v16 > v18) goto continue_b11;
                    if (v17 > v13) goto continue_b11;
                }
            }
        L_b9:
            v21 = a1->f0x28_32;
            if (v21 != 0 && *(uint32_u *)(v15 + 64) != v21) goto continue_b11;
            v22 = a1->f0x2c_32;
            local_78 = (uint64_t)a1;
            if (v22 == 0) {
                a1 = (struct s_14521c9b0_0 *)local_78;
                v6 = v11;
                break;
            }
            sub_144debac0(&local_70, sub_144d9e2f0(v15, v22));
            a1 = (struct s_14521c9b0_0 *)local_78;
            if ((uint8_t)sub_140370600(local_70, a1->f0x30_8) != 0) {
                v6 = v11;
                break;
            }
        continue_b11:
            v23 = (uint32_t)v4 + 1;
            if (v3 == v23) {
                v4 = v3;
                v6 = 0;
                break;
            }
            v4 = v23;
        }
    }
L_b13:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return;
}
