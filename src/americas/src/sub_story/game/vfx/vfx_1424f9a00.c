#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9a00.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/animation/animation_14147e170.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bff00.h"

void sub_1424f9a00(struct s_1424f9a00_0 *a1)
{
    struct s_1424f9a00_32 *v1, *v66;
    struct s_1424f9a00_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v27, v28, v31,
        v32, v33, v34, v36, v69, v83;
    void *v4, *v10, *v14, *v20, *v29, *v42, *v47;
    uint128_t v11, v15, v26, v30, v41, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v58, v59, v60, v61, v62, v63, v64, v65, v71, v74, v75, v78, v79, v80, v81, v82;
    struct s_1424f9a00_35 *v21;
    struct s_1424f9a00_37 *v35;
    int32_t v37;
    uint64_t v38, v39;
    struct s_1424f9a00_38 *v40;
    uint8_t v57;
    bool v67;
    float v68, v70, v72, v73, v76, v77;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1424f9a00_32 *)a1->f0x8_64;
    v2 = (struct s_1424f9a00_33 *)v1->f0x8_64;
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v1->f0x2e8_64;
    v5 = v3 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c3a2a0 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v2->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1424f9aef;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = (void *)v2->f0x28_64;
                v21 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v21 == NULL) {
                    return;
                }
                v22 = *(uint32_u *)(*(uint64_u *)&g_146c4ea38 + 104);
                v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & v5;
                    v29 = v10 + (uint64_t)v28 * 144;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v22) goto continue_1424f9bbe;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) {
                                v35 = NULL;
                                goto break_b20;
                            }
                            v35 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3));
                            goto break_b20;
                        continue_1424f9bbe:
                            v36 = (v32 - 1) & v32;
                            v32 = v36;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        v35 = NULL;
                        break;
                    }
                    v27 = v28 + 1;
                }
            break_b20:
                v37 = v1->f0x64_32;
                if (v37 < 2) {
                    return;
                }
                v38 = (int64_t)v37 - 1;
                v39 = 0;
                do {
                    v40 = *(ptr_u *)((void *)v1 + (v39 << 3) + 752);
                    if (v40 == NULL) goto continue_1424f9c2f;
                    if ((v40->f0x1198_8 & 4) == 0) goto continue_1424f9c2f;
                    v41 = *(uint128_t *)(v4 + 4544);
                    v42 = (void *)a1->f0x10_64;
                    v43 = *(uint128_t *)(v42 + 560);
                    v44 = *(uint128_t *)(v42 + 512);
                    v45 = *(uint128_t *)(v42 + 544);
                    v46 = *(uint128_t *)(v42 + 576);
                    v47 = (void *)v1->f0x0_64;
                    v48 = v_fmul32x4(v41, 0x3f800000);
                    v49 = *(uint128_t *)((void *)v40 + 4544);
                    v50 = v21->f0x20_32;
                    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                    v52 = v_fmul32x4(v51, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
                    v53 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), 0x3f800000)), v51);
                    v54 = (uint32_t)v52;
                    v55 = (uint32_t)v53;
                    if (v47 == NULL) {
                        v56 = v43;
                    } else {
                        v57 = 1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v47, 144))(v47, 1, v38, v39)   != 0) {
                            v58 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v61 = rsqrtps(v60);
                            v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
                            goto L_b31;
                        }
                        v56 = *(uint128_t *)(a1->f0x10_64 + 560);
                    }
                    v63 = v_shuffle32x4(v_fmul32x4(v44, v56), 0, 0, 1, 2, 7);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v57 = 0;
                    v62 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                L_b31:
                    v65 = sub_1454bff00(v21, v57, v62);
                    v66 = (struct s_1424f9a00_32 *)a1->f0x8_64;
                    v67 = v35 == NULL;
                    if (v67) {
                        v68 = as_f32((uint32_t)v65);
                    } else {
                        v68 = f32_fma(as_f32((uint32_t)v65) * v66->f0x9c_f32, v35->f0x30_f32, as_f32((uint32_t)v65));
                    }
                    v69 = v66->f0x78_32;
                    v70 = f32_max_x86(0.0f, v68);
                    if (v57 == 0) {
                        v71 = *(uint128_t *)(a1->f0x10_64 + 576);
                    } else {
                        v71 = u128(0x3f8000003f800000, 0x0);
                    }
                    v72 = v70 * as_f32(v69 ^ 0x80000000);
                    v73 = v21->f0x8_f32;
                    v74 = v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v45)));
                    v75 = v_fmuladd32x4(v46, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v45)));
                    if (!v67) {
                        v76 = v35->f0x2c_f32;
                        if (!(v76 > 0.0f)) {
                            v77 = f32_max_x86(-1.0f, v76) * v73;
                        } else {
                            v77 = f32_min_x86(1.0f, v76) * (1.0f - v73);
                        }
                        v73 = f32_fma(v77, v66->f0x9c_f32, v73);
                    }
                    v78 = (uint128_t)as_u32((1.0f - v73) * v72);
                    v79 = (uint128_t)as_u32(v73 * v72);
                    v80 = v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v71);
                    v81 = v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v71);
                    v82 = v66->f0x48_32;
                    local_d8 = v_fadd32x4(v80, v81);
                    local_e8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7)), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_shuffle32x4(v75, v75, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7)), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_shuffle32x4(v74, v74, 2, 0, 5, 7))));
                    sub_145193bd0(a1, &local_d8, &local_e8, v82);
                    return;
                continue_1424f9c2f:
                    v39 = v39 + 1;
                } while (v38 != v39);
                return;
            continue_1424f9aef:
                v83 = (v17 - 1) & v17;
                v17 = v83;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
