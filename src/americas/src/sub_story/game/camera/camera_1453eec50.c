#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

void sub_1453eec50(struct s_1453eec50_0 *a1)
{
    struct s_1453eec50_32 *v1;
    float v2, v15, v18, v19;
    uint32_t v3, v5, v6, v10, v13, v23;
    uint64_t v4, v7, v9, v11, v12, v14;
    void *v8, *v16;
    bool v17, v20, v22;
    uint8_t v21;

    v1 = (struct s_1453eec50_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b22;
        }
        v7 = v1->f0x20_64;
        v8 = (void *)((v7 == 1 ? 0 : v7 + (uint64_t)v1 + 32) + 72);
        v9 = 0;
        while (!(*(float_u *)v8 >= v2)) {
            v9 = v9 + 1;
            if (v3 == v9) {
                v9 = 0;
                break;
            }
            v8 = v8 + 80;
        }
    } else {
        v9 = 0;
    }
    a1->f0xc_32 = v9;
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
            v10 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v10 & v5) != 0) goto continue_b6;
            v5 = v5 | v10;
            v11 = v1->f0x20_64;
            v12 = v11 != 1 ? v11 + (uint64_t)&v1->f0x20_64 : 0;
            v13 = a1->f0x28_32;
            v14 = (uint64_t)((uint32_t)(v9 + v4) % v3) * 80;
            if (v13 != 0 && *(uint32_u *)(v12 + v14 + 64) != v13) goto continue_b6;
            v15 = a1->f0x24_f32;
            if (!(v15 >= 0.0f)) {
                v6 = v10;
                break;
            }
            v16 = (void *)(v12 + v14);
            v17 = f32_unordered(v2, 0.0f);
            v18 = *(float_u *)(v16 + 72);
            v19 = *(float_u *)(v16 + 76);
            if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v17), 1)) {
                if (v15 == 1.0f) {
                    v6 = v10;
                    break;
                }
            }
            if (!(v19 >= v18)) {
                if (v15 >= v2) {
                    v20 = f32_unordered(v2, v15);
                    if (f32_lessgreater(v2, v15) || v20) {
                        if (!(v2 > 1.0f) && !(v18 >= v15)) {
                            v6 = v10;
                            break;
                        }
                        if (0.0f >= v15) goto continue_b6;
                    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v18))) & 1) != 0) {
                        v6 = v10;
                        break;
                    }
                    if (v2 > v19) goto continue_b6;
                    v6 = v10;
                    break;
                }
                if (!(v2 > 1.0f) && !(v18 > 1.0f)) {
                    v6 = v10;
                    break;
                }
                if (((uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v15), 0) | v_fcmp_ole32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v18))) & 1) == 0 || !(v2 > v19)) {
                    v6 = v10;
                    break;
                }
                v21 = v_fcmp_une32x4((uint128_t)as_u32(v15), 0) & v_fcmp_uge32x4((uint128_t)as_u32(v19), 0);
            } else {
                if (v15 >= v2) {
                    v22 = f32_unordered(v2, v15);
                    if (f32_lessgreater(v2, v15) || v22) {
                        if (v2 > v19 || v18 >= v15) goto continue_b6;
                        v6 = v10;
                        break;
                    }
                    if (v2 > v19) goto continue_b6;
                    if (!(v18 > v15)) {
                        v6 = v10;
                        break;
                    }
                    goto continue_b6;
                }
                if (!(v2 > v19) && !(v18 > 1.0f)) {
                    v6 = v10;
                    break;
                }
                if (v15 == 0.0f) goto continue_b6;
                v21 = v_fcmp_uge32x4((uint128_t)as_u32(v19), 0) & v_fcmp_ugt32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v18));
            }
            if ((v21 & 1) != 0) {
                v6 = v10;
                break;
            }
        continue_b6:
            v23 = (uint32_t)v4 + 1;
            if (v3 == v23) {
                v4 = v3;
                v6 = 0;
                break;
            }
            v4 = v23;
        }
    }
L_b22:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return;
}
