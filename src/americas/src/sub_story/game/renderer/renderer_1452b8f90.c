#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f90.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

void sub_1452b8f90(struct s_1452b8f90_0 *a1)
{
    struct s_1452b8f90_32 *v1;
    float v2, v16, v19, v20;
    uint32_t v3, v6, v7, v10, v11, v14, v21;
    uint64_t v4, v5, v8, v12, v13, v15;
    void *v9, *v17;
    bool v18;

    v1 = (struct s_1452b8f90_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (!(v2 > 0.0f)) {
        v4 = 0;
    } else {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            goto L_b29;
        }
        v8 = v1->f0x20_64;
        v9 = (void *)((v8 == 1 ? 0 : v8 + (uint64_t)v1 + 32) + 72);
        v4 = 0;
        while (!(*(float_u *)v9 >= v2)) {
            v4 = v4 + 1;
            if (v3 == v4) {
                v4 = 0;
                break;
            }
            v9 = v9 + 80;
        }
    }
    a1->f0xc_32 = v4;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v10 = (int32_t)(v5 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            if ((v10 & v6) != 0) goto continue_b9;
            v11 = (uint32_t)(v4 + v5) % v3;
            v12 = v1->f0x20_64;
            if (__builtin_expect(!!(v12 == 1), 1)) {
                v13 = 0;
            } else {
                v13 = v12 + (uint64_t)&v1->f0x20_64;
            }
            v14 = a1->f0x28_32;
            v6 = v6 | v10;
            v15 = (uint64_t)v11 * 80;
            if (v14 != 0 && *(uint32_u *)(v13 + v15 + 64) != v14) goto continue_b9;
            v16 = a1->f0x24_f32;
            if (!(v16 >= 0.0f)) {
                v7 = v10;
                break;
            }
            v17 = (void *)(v13 + v15);
            v18 = f32_unordered(v2, 0.0f);
            v19 = *(float_u *)(v17 + 72);
            v20 = *(float_u *)(v17 + 76);
            if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v18), 1)) {
                if (v16 == 1.0f) {
                    v7 = v10;
                    break;
                }
            }
            if (__builtin_expect(!!(!(v20 >= v19)), 0)) {
                if (__builtin_expect(!!(!(v16 >= v2)), 0)) {
                    if (v2 != 1.0f) {
                        if (!(v19 > v16)) {
                            v7 = v10;
                            break;
                        }
                        if (((uint8_t)(v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v2)) & v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v19))) & 1) != 0) {
                            v7 = v10;
                            break;
                        }
                        if (!(v2 >= v20)) {
                            v7 = v10;
                            break;
                        }
                    } else if (!(v19 > v16)) {
                        v7 = v10;
                        break;
                    }
                    if (!(0.0f > v20)) {
                        v7 = v10;
                        break;
                    }
                    goto continue_b9;
                }
                if (v2 != v16) {
                    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v19))) & 1) == 0) goto L_b25;
                    v7 = v10;
                    break;
                }
                if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v19))) & 1) != 0) {
                    v7 = v10;
                    break;
                }
            } else {
                if (!(v16 >= v2)) {
                    if (v2 != 1.0f && !(v19 > 1.0f) && !(v2 >= v20)) {
                        v7 = v10;
                        break;
                    }
                    if (v19 > v16) goto continue_b9;
                    if (!(0.0f > v20)) {
                        v7 = v10;
                        break;
                    }
                    goto continue_b9;
                }
                if (v2 != v16) {
                    if (v19 > v16) goto continue_b9;
                    goto L_b25;
                }
                if (v19 > v16) goto continue_b9;
            }
            if (v2 > v20) goto continue_b9;
            v7 = v10;
            break;
        L_b25:
            if (!(v2 >= v20)) {
                v7 = v10;
                break;
            }
        continue_b9:
            v21 = (uint32_t)v5 + 1;
            if (v3 == v21) {
                v5 = v3;
                v7 = 0;
                break;
            }
            v5 = v21;
        }
    }
L_b29:
    a1->f0x8_32 = v5;
    a1->f0x18_32 = v6;
    a1->f0x1c_32 = v7;
    a1->f0x10_32 = v5;
    return;
}
