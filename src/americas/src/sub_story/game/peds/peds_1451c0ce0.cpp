#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c0ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"

uint64_t class_1463cd210::vf16()
{
    uint128_t xmm5;
    int32_t v1;
    void *v2, *v4, *v5, *v14, *v17, *v19, *v43;
    int64_t v3, v6;
    uint8_t v7, v12, v13;
    uint128_t v8, v9, v10, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41;
    int8_t v11, v18;
    uint32_t v16, v30;
    uint64_t v42;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    this->f0x1619_8 = 0;
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v1 = this->f0x15f0_32;
    if (v1 >= 3) {
        v2 = ((char *)((void *)this)) + 5968;
        v3 = (uint64_t)(uint32_t)(v1 - 1) * 160;
        this->f0x94_64 = 0x7f7fffff7f7fffff;
        this->f0x9c_32 = 0;
        v4 = ((char *)((void *)this)) + v3;
        *(uint64_u *)(((char *)(v4)) + 148) = 0x7f7fffff7f7fffff;
        *(uint32_u *)(((char *)(v4)) + 156) = 0;
        v5 = ((char *)((void *)this)) + 368;
        v6 = 1;
        for (;;) {
            if (this->f0x1616_8 != 0) {
                v7 = 1;
            } else {
                v7 = this->f0x1640_32 != 1;
            }
            v8 = *(uint128_t *)(((char *)(v5)) - 320);
            v9 = *(uint128_t *)(((char *)(v5)) - 160);
            v10 = *(uint128_t *)v5;
            if (v7 != 0) {
                if (10.0f > *(float_u *)(((char *)(v5)) - 208)) {
                    sub_1451c1630(this, local_238, sub_1451c14b0(((struct s_1400016d0_33 *)(this)), insert128(xmm5, as_u32((float)(int32_t)v6), 0, 32), -10.0f));
                    xmm5 = __clobbered_xmm5;
                    v8 = *(uint128_t *)local_238;
                }
                if (10.0f > *(float_u *)(((char *)(v5)) - 48)) {
                    sub_1451c1630(this, local_238, sub_1451c14b0(((struct s_1400016d0_33 *)(this)), insert128(xmm5, as_u32((float)(int32_t)v6), 0, 32), 10.0f));
                    v10 = *(uint128_t *)local_238;
                }
            }
            v11 = *(uint8_t *)(((char *)(v5)) - 36);
            v12 = v11 > -1;
            v13 = *(uint8_t *)(((char *)(v5)) - 34) & 0x20;
            if (((v13 == 0) & v12) == 1) {
                v14 = ((char *)(v2)) + (int64_t)v11 * 80;
                if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v14))) != 0) {
                    local_228 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                    local_218 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                    sub_1451c17f0(((struct s_1402b1050_0 *)(v14)), local_238, &local_218, &local_228, 0);
                    v15 = *(uint128_t *)local_238;
                    local_108 = v10;
                    local_118 = v9;
                    local_128 = v8;
                    sub_1451c1310(&local_f8, &local_128, &local_118, &local_108);
                    v16 = v_fmin_x86_32x4(v15, local_f8);
                    goto L_b19;
                }
            } else if (((v13 >> 5) & v12) == 1) {
                v17 = ((char *)(v2)) + (int64_t)v11 * 80;
                if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v17))) != 0) {
                    local_208 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                    local_1f8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    sub_1451c17f0(((struct s_1402b1050_0 *)(v17)), local_238, &local_1f8, &local_208, 0);
                    v16 = *(uint128_t *)local_238;
                    goto L_b19;
                }
            } else {
                v18 = *(uint8_t *)(((char *)(v5)) - 196);
                if (v18 >= 0 && (*(uint8_t *)(((char *)(v5)) - 194) & 0x20) != 0) {
                    v19 = ((char *)(v2)) + (int64_t)v18 * 80;
                    if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v19))) != 0) {
                        local_1e8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                        local_1d8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                        sub_1451c17f0(((struct s_1402b1050_0 *)(v19)), local_238, &local_1d8, &local_1e8, 0);
                        v20 = *(uint128_t *)local_238;
                        local_148 = v10;
                        local_158 = v9;
                        local_168 = v8;
                        sub_1451c1310(&local_138, &local_168, &local_158, &local_148);
                        v16 = v_fmin_x86_32x4(v20, local_138);
                        goto L_b19;
                    }
                }
            }
            local_178 = v10;
            local_188 = v9;
            local_198 = v8;
            sub_1451c1310(local_238, &local_198, &local_188, &local_178);
            v16 = *(uint128_t *)local_238;
        L_b19:
            *(uint32_u *)(((char *)(v5)) - 60) = v16;
            v21 = v_fsub32x4(v9, v10);
            v22 = v_fmul32x4(v21, v21);
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = rsqrtps(v24);
            v26 = v_fsub32x4(v10, v9);
            v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
            v28 = rcpps(v27);
            v29 = v_fsub32x4(v9, v8);
            *(float_u *)(((char *)(v5)) - 52) = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v28), as_f32((uint32_t)v28)) * as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
            if (((uint8_t)(v_fcmp_uge32x4(v26, v29) >> 64) & 1) != 0) {
                v30 = 0x7f7fffff;
            } else {
                v31 = v_fmul32x4(v29, v29);
                local_1c8 = pshufb(v8, u128(0xb0a090880808080, 0xb0a090880808080));
                v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = rsqrtps(v33);
                v35 = v_fsub32x4(v10, v8);
                v36 = v_shuffle32x4(v9, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33), 4, 5, 2, 3);
                v37 = v_fmul32x4(v35, v35);
                local_1b8 = v_shuffle32x4(v36, v36, 0, 2, 4, 4);
                v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = rsqrtps(v39);
                v41 = v_shuffle32x4(v10, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), 4, 5, 2, 3);
                local_1a8 = v_shuffle32x4(v41, v41, 0, 2, 4, 4);
                sub_1451c1310(local_238, &local_1c8, &local_1b8, &local_1a8);
                v30 = *(uint32_u *)local_238;
            }
            *(uint32_u *)(((char *)(v5)) - 56) = v30;
            v6 = v6 + 1;
            v3 = (int64_t)(int32_t)this->f0x15f0_32 - 1;
            if (v6 >= v3) {
                return v3;
            }
            v5 = ((char *)(v5)) + 160;
            xmm5 = __clobbered_xmm5;
        }
    }
    if (v1 < 1) {
        v3 = v1;
    } else {
        v3 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
        v42 = 0;
        do {
            v43 = ((char *)((void *)this)) + v42;
            *(uint64_u *)(((char *)(v43)) + 148) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(((char *)(v43)) + 156) = 0;
            v42 = v42 + 160;
        } while ((uint64_t)v3 != v42);
    }
    return v3;
}
