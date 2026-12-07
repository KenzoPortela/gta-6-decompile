#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145251660.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"

void sub_145251660(struct s_145251660_0 *a1, uint128_t a2, struct s_145251660_2 *a3)
{
    struct s_145251660_32 *v1;
    struct s_145251660_33 *v2;
    float v3, v38, v64;
    uint64_t v4, v12, v13, v16, v17, v34, v44, v45, v52, v57, v58, v61, v62, v65;
    int32_t v5, v6, v41;
    uint128_t v7, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v35, v43, v54, v55, v59,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    uint32_t v8, v11, v39, v40, v50;
    struct s_145251660_34 *v9, *v42;
    struct s_145251660_35 *v10;
    void *v14, *v18, *v19, *v31, *v33, *v36, *v37, *v46, *v47, *v51, *v53, *v56, *v60, *v63, *v66;
    uint8_t v15, v49;
    int16_t v48;

    v1 = (struct s_145251660_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145251660_33 *)a3->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    if (1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        return;
    }
    v4 = a1->f0x28_64;
    if (v4 == 0 || v4 != a3->f0x28_64) {
        v6 = v2->f0x30_32;
        v5 = v1->f0x30_32;
        if (((v6 < 1) | (v5 < 1)) != 0) {
            return;
        }
        v7 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v8 = 0;
        v9 = (struct s_145251660_34 *)v1->f0x0_64;
        v10 = (struct s_145251660_35 *)v2->f0x0_64;
        v11 = 0;
        do {
            if ((int32_t)v8 >= v6) goto L_b39;
            v12 = v9->f0x0_64;
            for (;;) {
                v13 = v10->f0x0_64;
                if (v13 == v12) {
                    v14 = (void *)a3->f0x0_64;
                    if (*(uint32_u *)(v14 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a3->f0x8_64 + (uint64_t)v8 * 12 + 10) << 2)) == -1) {
                        v10 = (void *)v10 + 12;
                        v8 = v8 + 1;
                        break;
                    }
                    v15 = v9->f0x8_8;
                    if (v15 > 4) {
                        v8 = v8 + 1;
                        v10 = (void *)v10 + 12;
                        break;
                    }
                    v16 = v10->f0xa_16;
                    v17 = v9->f0xa_16;
                    switch ((uint64_t)v15) {
                    case 0:
                        v18 = (void *)a1->f0x0_64;
                        v19 = v14 + (v16 << 2);
                        if (*(uint32_u *)(v18 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) == -1) {
                            *(uint128_t *)(v18 + (v17 << 2)) = *(uint128_t *)v19;
                            v8 = v8 + 1;
                            v10 = (void *)v10 + 12;
                            goto L_b39;
                        }
                        v20 = *(uint128_t *)(v18 + (v17 << 2));
                        v21 = *(uint128_t *)v19;
                        v22 = v_fmul32x4(v20, v21);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
                        v25 = v_fmuladd32x4(v7, v_fsub32x4(v21, v24), v24);
                        v26 = v_fmul32x4(v25, v25);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = rsqrtps(v28);
                        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                        break;
                    case 1: case 2:
                        v18 = (void *)a1->f0x0_64;
                        v31 = v14 + (v16 << 2);
                        if (*(uint32_u *)(v18 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) == -1) {
                            *(uint128_t *)(v18 + (v17 << 2)) = *(uint128_t *)v31;
                            v8 = v8 + 1;
                            v10 = (void *)v10 + 12;
                            goto L_b39;
                        }
                        v32 = *(uint128_t *)(v18 + (v17 << 2));
                        v30 = v_fmuladd32x4(v7, v_fsub32x4(*(uint128_t *)v31, v32), v32);
                        break;
                    case 3:
                        v33 = (void *)a1->f0x0_64;
                        v34 = *(uint64_u *)(v14 + (v16 << 2));
                        if (*(uint32_u *)(v33 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) != -1) {
                            v35 = *(uint64_u *)(v33 + (v17 << 2));
                            v34 = v_fmuladd32x4(v7, v_fsub32x4((uint128_t)v34, v35), v35);
                        }
                        *(uint64_u *)(v33 + (v17 << 2)) = v34;
                        v8 = v8 + 1;
                        v10 = (void *)v10 + 12;
                        goto L_b39;
                    case 4:
                        v36 = (void *)a1->f0x0_64;
                        if (*(uint32_u *)(v36 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v11 * 12 + 10) << 2)) == -1) {
                            *(uint32_u *)(v36 + (v17 << 2)) = *(uint32_u *)(v14 + (v16 << 2));
                            v8 = v8 + 1;
                            v10 = (void *)v10 + 12;
                            goto L_b39;
                        }
                        v37 = v36 + (v17 << 2);
                        v38 = *(float_u *)v37;
                        *(float_u *)v37 = f32_fma(v3, *(float_u *)(v14 + (v16 << 2)) - v38, v38);
                        v10 = (void *)v10 + 12;
                        v8 = v8 + 1;
                        goto L_b39;
                    default:
                        __unreachable();
                    }
                    *(uint128_t *)(v18 + (v17 << 2)) = v30;
                    v8 = v8 + 1;
                    v10 = (void *)v10 + 12;
                    break;
                }
                if (v13 > v12) break;
                v39 = v8 + 1;
                v10 = (void *)v10 + 12;
                if ((uint32_t)v6 == v39) {
                    v8 = v6;
                    break;
                }
                v8 = v39;
            }
        L_b39:
            v40 = v11 + 1;
            v9 = (void *)v9 + 12;
            v11 = v40;
        } while (v11 != (uint32_t)v5);
    } else {
        v41 = v1->f0x30_32;
        if (v41 < 1) {
            return;
        }
        v42 = (struct s_145251660_34 *)v1->f0x0_64;
        v43 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v44 = 10;
        v45 = 0;
        do {
            v46 = (void *)a3->f0x0_64;
            if (*(uint32_u *)(v46 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a3->f0x8_64 + v44) << 2)) == -1) goto continue_1452517cb;
            v47 = (void *)v42 + v44;
            v48 = *(uint16_u *)v47;
            v49 = *(uint8_t *)(v47 - 2);
            if (__builtin_expect(!!(v49 != 0), 0)) {
                v50 = (uint32_t)v49 - 1;
                if (v50 > 3) goto continue_1452517cb;
                switch ((uint64_t)v50) {
                case 0: case 1:
                    v51 = (void *)a1->f0x0_64;
                    v52 = (uint64_t)v48 << 2;
                    v53 = v46 + v52;
                    if (*(uint32_u *)(v51 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v45 * 12 + 10) << 2)) == -1) {
                        *(uint128_t *)(v51 + ((uint64_t)v48 << 2)) = *(uint128_t *)v53;
                        goto continue_1452517cb;
                    }
                    v54 = *(uint128_t *)(v51 + v52);
                    v55 = v_fmuladd32x4(v43, v_fsub32x4(*(uint128_t *)v53, v54), v54);
                    break;
                case 2:
                    v56 = (void *)a1->f0x0_64;
                    v57 = (uint64_t)v48 << 2;
                    v58 = *(uint64_u *)(v46 + v57);
                    if (*(uint32_u *)(v56 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v45 * 12 + 10) << 2)) != -1) {
                        v59 = *(uint64_u *)(v56 + v57);
                        v58 = v_fmuladd32x4(v43, v_fsub32x4((uint128_t)v58, v59), v59);
                    }
                    *(uint64_u *)(v56 + v57) = v58;
                    goto continue_1452517cb;
                case 3:
                    v60 = (void *)a1->f0x0_64;
                    if (*(uint32_u *)(v60 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v45 * 12 + 10) << 2)) == -1) {
                        v61 = (uint32_t)v48 << 2;
                        *(uint32_u *)(v60 + v61) = *(uint32_u *)(v46 + v61);
                        goto continue_1452517cb;
                    }
                    v62 = (uint32_t)v48 << 2;
                    v63 = v60 + v62;
                    v64 = *(float_u *)v63;
                    *(float_u *)v63 = f32_fma(v3, *(float_u *)(v46 + v62) - v64, v64);
                    goto continue_1452517cb;
                default:
                    __unreachable();
                }
            } else {
                v51 = (void *)a1->f0x0_64;
                v65 = (uint64_t)v48 << 2;
                v66 = v46 + v65;
                if (__builtin_expect(!!(*(uint32_u *)(v51 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + (uint64_t)(uint16_t)v45 * 12 + 10) << 2)) == -1), 0)) {
                    *(uint128_t *)(v51 + ((uint64_t)v48 << 2)) = *(uint128_t *)v66;
                    goto continue_1452517cb;
                }
                v67 = *(uint128_t *)(v51 + v65);
                v68 = *(uint128_t *)v66;
                v69 = v_fmul32x4(v67, v68);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), 0), v67 ^ u128(0x8000000080000000, 0x8000000080000000), v67);
                v72 = v_fmuladd32x4(v43, v_fsub32x4(v68, v71), v71);
                v73 = v_fmul32x4(v72, v72);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
            }
            *(uint128_t *)(v51 + ((uint64_t)v48 << 2)) = v55;
        continue_1452517cb:
            v45 = v45 + 1;
            v44 = v44 + 12;
        } while ((uint64_t)v41 != v45);
    }
    return;
}
