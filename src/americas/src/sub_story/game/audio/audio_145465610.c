#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145465610.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_145465b30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145465610(struct s_145465610_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v8, *v9, *v37;
    uint16_t v3;
    uint64_t v4, v6, v10, v16, v26, v36;
    int32_t v5;
    uint128_t v7, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32, v33,
        v34, v35, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53;
    uint32_t v13, v14, v27;
    float v15, v42, v51;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm15;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    a1->f0xa48_16 = 0;
    v1 = (void *)a1 + 2628;
    v2 = (void *)a1 + 2608;
    *(uint128_t *)v2 = 0;
    a1->f0xa40_64 = 0x7f7fffff7f7fffff;
    *(uint32_u *)&local_e8[4] = 0;
    v3 = a1->f0x38_16;
    v4 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
    __chkstk();
    *(ptr_u *)&local_e8[8] = (void *)&local_108 - v4;
    *(uint32_u *)local_e8 = v3;
    sub_145465b30(a1->f0x8_64, (void *)a1 + 48, local_e8);
    v5 = *(uint32_u *)&local_e8[4];
    if (v5 < 2) {
        if (a1->f0xa48_8 == 0) {
            v6 = (uint32_t)v5;
            a1->f0xa49_8 = 1;
            return v6;
        }
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&local_e8[8];
        v9 = (void *)a1->f0x30_64;
        v6 = (uint32_t)(v5 - 1);
        v10 = 0;
        v11 = *(uint128_t *)(v9 + ((uint64_t)*(uint32_u *)v8 << 7) + 80);
        v12 = 0;
        v13 = 0xffffffff;
        v14 = 0;
        v15 = 0.0f;
        v16 = __clobbered_r11;
        for (;;) {
            v17 = *(uint128_t *)(v9 + ((uint64_t)*(uint32_u *)(v8 + (v10 << 2) + 4) << 7) + 80);
            v18 = v_fsub32x4(v17, v11);
            v19 = v_fmul32x4(v18, v18);
            v20 = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
            v25 = v_shuffle64x2(v24, v24, 1, 2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
                if (((uint8_t)v14 & 1) == 0) {
                    v11 = v12;
                    v15 = v15 + as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
                    goto L_b15;
                }
                if (f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2))) > as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + -0.5f) {
                    v26 = 0xffffffff;
                    v27 = 0;
                    v12 = 0;
                    v15 = 0.0f;
                    goto continue_b6;
                }
                v28 = v_fsub32x4(v17, v12);
                v19 = v_fmul32x4(v28, v28);
                v15 = v15 + as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
            } else {
                if (as_f32((uint32_t)v25) > -0.85f) {
                    v26 = v13;
                    v27 = v14;
                    goto continue_b6;
                }
                v29 = v_shuffle64x2(v18, v18, 1, 2);
                v13 = v10;
                v15 = as_f32((uint32_t)v29) + v15;
                if (((uint8_t)v14 & 1) == 0) goto L_b15;
                v12 = v11;
            }
            v16 = v14;
            goto L_b12;
        L_b15:
            if (!(-0.85f >= as_f32((uint32_t)v25))) {
                v16 = (v16 & 0xffffffffffffff00) | (uint8_t)(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
            } else {
                v16 = (v16 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)v16 == 0) {
                v26 = 0xffffffff;
                v27 = 0;
                v12 = 0;
                v15 = 0.0f;
                goto continue_b6;
            }
            v30 = v_fsub32x4(v17, v11);
            v19 = v_fmul32x4(v30, v30);
            v31 = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            if (!(-0.85f >= as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)))) {
                v26 = 0xffffffff;
                v27 = 0;
                v12 = 0;
                v15 = 0.0f;
                goto continue_b6;
            }
            v16 = (v16 & 0xffffffffffffff00) | 1;
            if (v15 > -0.5f) {
                v26 = v13;
                v27 = v14;
                v12 = v11;
                goto continue_b6;
            }
            v12 = v11;
        L_b12:
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.16000001f) {
                a1->f0xa48_8 = 1;
                *(uint128_t *)v2 = v12;
                local_108 = v12;
                v6 = sub_140ab2210(a1, &local_108, v1, (void *)a1 + 2624);
                v26 = v13;
                break;
            }
            v26 = v13;
            v27 = v16;
        continue_b6:
            v10 = v10 + 1;
            if (v6 == v10) break;
            v11 = v17;
            v13 = v26;
            v14 = v27;
        }
        if (a1->f0xa48_8 == 0) {
            a1->f0xa49_8 = 1;
            return v6;
        }
        if ((int32_t)v26 < 1) {
            v7 = v12;
        } else {
            v36 = (uint32_t)v26;
            v37 = (void *)a1->f0x30_64;
            v38 = *(uint128_t *)(v37 + ((uint64_t)*(uint32_u *)(v8 + (v36 << 2)) << 7) + 80);
            v39 = v_fsub32x4(v38, v12);
            if (as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) > 0.55f) {
                v7 = v12;
            } else {
                v40 = *(uint128_t *)(v37 + ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v26 - 1) << 2)) << 7) + 80);
                v41 = v_fsub32x4(v38, v40);
                v42 = 0.0f;
                v7 = v12;
                for (;;) {
                    v43 = v_fsub32x4(v38, v12);
                    v44 = v_fmul32x4(v43, v43);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.3025f) break;
                    v45 = v_fmul32x4(v41, v41);
                    v46 = v_shuffle32x4(v45, 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v48, v_fmul32x4(v49, v49)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
                    v51 = as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2));
                    if (!(-0.35f >= v42 - v51)) {
                        v38 = v7;
                    }
                    if ((int32_t)v36 < (int32_t)v26) {
                        v7 = v38;
                    }
                    if (!(v51 > -0.6f)) {
                        if ((uint32_t)v36 <= 1) break;
                    } else if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > 0.0025000002f || (uint32_t)v36 < 2) break;
                    v52 = v_fsub32x4(v40, v12);
                    v53 = *(uint128_t *)(v37 + ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v36 - 2) << 2)) << 7) + 80);
                    if (as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2)) > 0.55f) break;
                    v38 = v40;
                    v41 = v_fsub32x4(v40, v53);
                    v42 = v51;
                    v36 = (uint32_t)v36 - 1;
                    v40 = v53;
                }
            }
        }
    }
    *(uint128_t *)v2 = v7;
    local_f8 = v7;
    v6 = sub_140ab2210(a1, &local_f8, v1, (void *)a1 + 2624);
    a1->f0xa49_8 = 1;
    return v6;
}
