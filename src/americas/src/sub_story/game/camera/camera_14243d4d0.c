#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14243d4d0(void *a1, int64_t a2, uint64_t a3, struct s_14243d4d0_3 *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v5, v6, v40;
    uint64_t v4, v22, v23, v54, v55;
    void *v7, *v9, *v14, *v17, *v35, *v36, *v37, *v38, *v41, *v45, *v49, *v67, *v68;
    float v8, v10, v42, v43, v63, v64, v65, v66;
    int32_t v11, v13, v15, v16, v18, v19, v20, v21, v44, v46, v47, v48, v50, v51, v52, v53;
    struct s_14243d4d0_32 *v12;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v56, v57, v58, v59, v60, v61, v62;
    struct s_14243d4d0_34 *v39;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a3 - 1;
    *(uint64_u *)&local_138[40] = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        local_160 = *(uint64_u *)&g_14abb6918;
        v3 = a2;
        for (;;) {
            v4 = a2 << 1;
            v5 = v4 + 2;
            v6 = v4 + 1;
            v7 = a1 + v5 * 20;
            v8 = *(float_u *)(v7 + 4);
            v9 = a1 + v6 * 20;
            v10 = *(float_u *)(v9 + 4);
            if (__builtin_expect(!!(v8 != v10), 1)) {
                if (!(v8 > v10)) goto continue_b14;
            } else {
                v11 = *(uint32_u *)v7;
                if (v11 == 0x1ffff) goto continue_b14;
                v12 = (struct s_14243d4d0_32 *)local_160;
                v13 = v11 & 0x1ffff;
                v14 = (void *)v12->f0x28_64;
                v15 = v12->f0x30_32;
                v16 = *(uint32_u *)(v14 + ((uint64_t)v13 << 2));
                if ((~v16 & v15) != 0) goto continue_b14;
                if ((v16 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b14;
                v17 = *(ptr_u *)local_160;
                if (v17 == NULL) goto continue_b14;
                v18 = *(uint32_u *)v9;
                if (v18 != 0x1ffff) {
                    v19 = v18 & 0x1ffff;
                    v20 = *(uint32_u *)(v14 + ((uint64_t)v19 << 2));
                    if ((~v20 & v15) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v21 = *(uint32_u *)(local_160 + 8);
                        v22 = v13 * v21;
                        v23 = v19 * v21;
                        local_b8 = *(uint128_t *)(a5 + 112);
                        local_168 = (uint64_t)a1;
                        local_170 = v3;
                        *(ptr_u *)&local_138[32] = a4;
                        *(uint64_u *)&local_138[24] = a3;
                        sub_144dc3790(&local_b8, local_138);
                        local_c8 = *(uint128_t *)(v17 + v22 + 112);
                        sub_144dc3790(&local_c8, &local_148);
                        v24 = *(uint128_t *)local_138;
                        v25 = v_fsub32x4(v24, local_148);
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = rsqrtps(v28);
                        local_d8 = *(uint128_t *)(v17 + v23 + 112);
                        sub_144dc3790(&local_d8, &local_158);
                        v30 = v_fsub32x4(v24, local_158);
                        a3 = *(uint64_u *)&local_138[24];
                        v3 = local_170;
                        a1 = (void *)local_168;
                        a4 = *(ptr_u *)&local_138[32];
                        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = rsqrtps(v33);
                        if (!(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33)) > as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28)))) goto continue_b14;
                    }
                }
            }
            v5 = v6;
        continue_b14:
            v35 = a1 + v5 * 20;
            v36 = a1 + a2 * 20;
            *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
            *(uint128_u *)v36 = *(uint128_u *)v35;
            if (__builtin_expect(!!(v5 < v2), 0)) {
                a2 = v5;
            } else {
                a2 = v5;
                break;
            }
        }
    }
    if (((uint8_t)a3 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_138[40];
        v37 = a1 + a2 * 20;
        v38 = a1 + v2 * 20;
        *(uint32_u *)(v38 + 16) = *(uint32_u *)(v37 + 16);
        *(uint128_u *)v38 = *(uint128_u *)v37;
    }
    if (a2 > v3) {
        v39 = *(ptr_u *)&g_14abb6918;
        do {
            v40 = (a2 - 1) >> 1;
            v41 = a1 + v40 * 20;
            v42 = *(float_u *)(v41 + 4);
            v43 = a4->f0x4_f32;
            if (v42 != v43) {
                if (v42 > v43) goto continue_b32;
            } else {
                v44 = *(uint32_u *)v41;
                if (v44 != 0x1ffff) {
                    v45 = (void *)v39->f0x28_64;
                    v46 = v39->f0x30_32;
                    v47 = v44 & 0x1ffff;
                    v48 = *(uint32_u *)(v45 + ((uint64_t)v47 << 2));
                    if ((~v48 & v46) == 0) {
                        if ((v48 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                            v49 = (void *)v39->f0x0_64;
                            if (v49 != NULL) {
                                v50 = a4->f0x0_32;
                                if (v50 == 0x1ffff) goto continue_b32;
                                v51 = v50 & 0x1ffff;
                                v52 = *(uint32_u *)(v45 + ((uint64_t)v51 << 2));
                                if ((~v52 & v46) != 0 || (v52 & 0x7fe0000) != (v50 & 0xfffe0000)) goto continue_b32;
                                v53 = v39->f0x8_32;
                                v54 = v47 * v53;
                                v55 = v51 * v53;
                                local_108 = *(uint128_t *)(a5 + 112);
                                local_168 = (uint64_t)a1;
                                local_170 = v3;
                                sub_144dc3790(&local_108, local_138);
                                local_e8 = *(uint128_t *)(v49 + v54 + 112);
                                sub_144dc3790(&local_e8, &local_148);
                                v56 = *(uint128_t *)local_138;
                                v57 = v_fsub32x4(v56, local_148);
                                local_f8 = *(uint128_t *)(v49 + v55 + 112);
                                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                sub_144dc3790(&local_f8, &local_158);
                                v60 = v_fsub32x4(v56, local_158);
                                a1 = (void *)local_168;
                                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                                v64 = as_f32(rsqrtss(as_u32(v63)));
                                v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                                v66 = as_f32(rsqrtss(as_u32(v65)));
                                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(-0.5f, v66 * v66 * v65, 0.5f), v66, v66) * v65)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(v63 * f32_fma(f32_fma(-0.5f, v63 * (v64 * v64), 0.5f), v64, v64)))) {
                                    v3 = local_170;
                                    goto continue_b32;
                                }
                            }
                        }
                    }
                }
            }
            goto L_b35;
        continue_b32:
            v67 = a1 + a2 * 20;
            *(uint32_u *)(v67 + 16) = *(uint32_u *)(v41 + 16);
            *(uint128_u *)v67 = *(uint128_u *)v41;
            a2 = v40;
        } while (a2 > v3);
        a2 = v40;
    }
L_b35:
    v68 = a1 + a2 * 20;
    *(uint32_u *)(v68 + 16) = a4->f0x10_32;
    *(uint128_u *)v68 = *(uint128_u *)a4;
    return;
}
