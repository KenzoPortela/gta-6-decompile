#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

struct s_14549f490_0 *sub_14549f490(struct s_14549f490_0 *a1)
{
    struct s_14549f490_32 *v1;
    int32_t v2, v3, v6;
    int32_t v4, v5, v8, v10, v13, v16, v24;
    uint64_t v7, v9, v14, v15, v17;
    int64_t v11, v12;
    float v18, v20, v22, v23;
    void *v19;
    bool v21;

    v2 = a1->f0x8_32;
    v1 = (struct s_14549f490_32 *)a1->f0x0_64;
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
            if (__builtin_expect(!!((v10 & v4) == 0), 1)) {
                v11 = (int32_t)(v9 + v7);
                v12 = v11 / (uint32_t)v3;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = v11 % (uint32_t)v3;
                v14 = v1->f0x20_64;
                if (v14 == 1) {
                    v15 = 0;
                } else {
                    v15 = v14 + (uint64_t)&v1->f0x20_64;
                }
                v16 = a1->f0x28_32;
                v4 = v4 | v10;
                v17 = (uint64_t)v13 * 80;
                if (v16 != 0 && *(uint32_u *)(v15 + v17 + 64) != v16) goto continue_b17;
                v18 = a1->f0x24_f32;
                if (v18 >= 0.0f) {
                    v19 = (void *)(v15 + v17);
                    v20 = a1->f0x20_f32;
                    v21 = f32_unordered(v18, 1.0f);
                    v22 = *(float_u *)(v19 + 72);
                    v23 = *(float_u *)(v19 + 76);
                    if (f32_lessgreater(v18, 1.0f) || v21 || v20 != 0.0f) {
                        if (!(v23 >= v22)) {
                            if (v18 >= v20) {
                                if (v20 > 1.0f) goto L_b16;
                                if (!(v22 > v18)) goto L_14549f590;
                                goto L_b16;
                            }
                            if (!(v22 > v18) || ((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v20)) | (uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v22))) & 1) == 0 || !(v20 > v23)) goto L_14549f590;
                        } else {
                            if (v18 >= v20) {
                                if (v22 > v18) goto continue_b17;
                                goto L_b16;
                            }
                            if (!(v22 > 1.0f) && !(v20 > v23)) goto L_14549f590;
                            if (v22 > v18) goto continue_b17;
                        }
                        v20 = 0.0f;
                    L_b16:
                        if (v20 > v23) goto continue_b17;
                    }
                }
            L_14549f590:
                v8 = v5 | v10;
                goto L_b22;
            }
            if ((v10 & v5) != 0) {
                v8 = v5;
                goto L_b22;
            }
        continue_b17:
            v24 = (uint32_t)v7 + 1;
            v7 = v24;
        } while ((uint32_t)v3 != v24);
        v7 = (uint32_t)v3;
        v8 = v5;
    }
L_b22:
    a1->f0x8_32 = v7;
    a1->f0x18_32 = v4;
    a1->f0x1c_32 = v8;
    return a1;
}
