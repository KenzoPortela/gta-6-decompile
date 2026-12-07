#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445845b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"

void sub_1445845b0(struct s_1445845b0_0 *a1, struct s_1445845b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x0_32;
    v2 = (uint32_t)sub_14455ad80(a2);
    v3 = 0;
    while (v2 != v3) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_1413367a0(a2, v3, local_68);
        sub_1413367a0(a1, v3, local_88);
        sub_144584b00(local_88, local_68, v1, a3, a1->f0x18_64);
        v4 = v3 + 1;
        v3 = v4;
    }
    return;
}

void sub_144584650(struct s_144584650_0 *a1, struct s_144584650_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v13, v14, v18, v20, v21, v23, v26, v27, v28, v29, v31, v33, v37, v40, v42, v45, v52,
        v55, v56, v57, v60, v63, v74, v75, v76, v79;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v19, v22, v24, v39, v41, v43, v46,
        v47, v49, v51, v53, v62, v64, v67, v69, v70, v71, v72, v81, v82, v83, v84;
    bool v8;
    void *v25, *v44, *v48, *v50, *v54, *v65, *v66, *v68, *v73, *v85;
    uint128_t v30, v32, v34, v35, v36, v38, v58, v59, v61, v77, v78, v80;

    v1 = a1->f0x8_64;
    v2 = a2->f0x0_32;
    v3 = a1->f0x0_32;
    v4 = a2->f0x8_64;
    v5 = a2->f0x4_32;
    v6 = (v2 << 10) / v3;
    v7 = (v5 << 10) / a1->f0x4_32;
    v8 = v5 == 1;
    if ((v8 | (v2 == 1)) == 0) {
        v9 = a3 & 0xffefffff;
        v10 = (v6 - 1) >> 2;
        v11 = v9 - 1;
        v12 = (v7 - 1) >> 2;
        v13 = 0;
        v14 = 0;
        v15 = v3;
        v16 = v3;
        for (;;) {
            v17 = v12 & 0x3ff;
            v18 = a1->f0x18_64;
            v19 = v17 ^ 0x3ff;
            v20 = (v12 >> 10) * v4 + a2->f0x18_64;
            if (v11 < 2) {
                if (__builtin_expect(!!(v16 != 0), 1)) {
                    v21 = v18 + v14;
                    v22 = v10;
                    v23 = 0;
                    do {
                        v24 = v22 & 0x3ff;
                        v25 = (void *)(v20 + ((uint64_t)(v22 >> 10) << 2));
                        v26 = v4 + (uint64_t)v25;
                        v27 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0));
                        v28 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v25));
                        v29 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v25 + 4)));
                        v30 = v_shuffle16x8(((uint128_t)v29 << 64) | v29, ((uint128_t)v28 << 64) | v28, 0, 8, 1, 9, 2, 10, 3, 11);
                        v31 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v26 + 4)));
                        v32 = v24 ^ 0x3ff;
                        v33 = v_truncsatsu32to16x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0));
                        v34 = v_shuffle16x8(((uint128_t)v33 << 64) | v33, ((uint128_t)v27 << 64) | v27, 0, 8, 1, 9, 2, 10, 3, 11);
                        v35 = v_ashr32x4(v_shl32x4(v34, 16), 16);
                        v36 = v_ashr32x4(v34, 16);
                        v37 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v26));
                        v38 = v_shuffle16x8(((uint128_t)v31 << 64) | v31, ((uint128_t)v37 << 64) | v37, 0, 8, 1, 9, 2, 10, 3, 11);
                        *(uint32_u *)(v21 + (v23 << 2)) = pshufb(v_lshr32x4(v_add32x4(v_mul32x4(v_add32x4(v_mul32x4(v35, v_ashr32x4(v_shl32x4(v38, 16), 16)), v_mul32x4(v36, v_ashr32x4(v38, 16))), v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0)), v_mul32x4(v_add32x4(v_mul32x4(v35, v_ashr32x4(v_shl32x4(v30, 16), 16)), v_mul32x4(v36, v_ashr32x4(v30, 16))), v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0))), 20), 0xc080400);
                        v23 = v23 + 1;
                        v39 = a1->f0x0_32;
                        v22 = v22 + v6;
                    } while ((uint32_t)v23 < v39);
                    v15 = v39;
                    v16 = v39;
                    goto continue_b23;
                }
                v16 = 0;
            } else {
                if (v9 - 200 >= 2 && v9 != 9) goto continue_b23;
                if (v15 != 0) {
                    v40 = v18 + v14;
                    v41 = v10;
                    v42 = 0;
                    do {
                        v43 = v41 & 0x3ff;
                        v44 = (void *)(v20 + (v41 >> 10));
                        v45 = v4 + (uint64_t)v44;
                        v46 = v43 ^ 0x3ff;
                        *(uint8_t *)(v40 + v42) = (uint8_t)(((*(uint8_t *)(v45 + 1) * v46 + *(uint8_t *)v45 * v43) * v19 + (*(uint8_t *)(v44 + 1) * v46 + *(uint8_t *)v44 * v43) * v17) >> 20);
                        v42 = v42 + 1;
                        v47 = a1->f0x0_32;
                        v41 = v41 + v6;
                    } while ((uint32_t)v42 < v47);
                    v15 = v47;
                    v16 = v47;
                    goto continue_b23;
                }
            }
            v15 = 0;
        continue_b23:
            v13 = v13 + 1;
            if (v13 >= a1->f0x4_32) {
                return;
            }
            v12 = v12 + v7;
            v14 = v14 + v1;
        }
    }
    if (__builtin_expect(!!(v2 != 1), 1)) {
        v48 = (void *)a1->f0x18_64;
        v49 = a3 & 0xffefffff;
        v50 = (void *)a2->f0x18_64;
        if (v49 - 1 < 2) {
            v51 = (v6 - 1) >> 2;
            v52 = 0;
            do {
                v53 = v51 & 0x3ff;
                v54 = v50 + ((uint64_t)(v51 >> 10) << 2);
                v55 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0));
                v56 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v54));
                v57 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v54 + 4)));
                v58 = v_shuffle16x8(((uint128_t)v57 << 64) | v57, ((uint128_t)v56 << 64) | v56, 0, 8, 1, 9, 2, 10, 3, 11);
                v59 = v53 ^ 0x3ff;
                v60 = v_truncsatsu32to16x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0));
                v61 = v_shuffle16x8(((uint128_t)v60 << 64) | v60, ((uint128_t)v55 << 64) | v55, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint32_u *)(v48 + (v52 << 2)) = pshufb(v_lshr32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v61, 16), 16), v_ashr32x4(v_shl32x4(v58, 16), 16)), v_mul32x4(v_ashr32x4(v61, 16), v_ashr32x4(v58, 16))), 10), 0xc080400);
                v52 = v52 + 1;
                v51 = v51 + v6;
            } while ((uint32_t)v52 < a1->f0x0_32);
        } else if (v49 - 200 < 2 || v49 == 9) {
            v62 = (v6 - 1) >> 2;
            v63 = 0;
            do {
                v64 = v62 & 0x3ff;
                v65 = v50 + (v62 >> 10);
                *(uint8_t *)(v48 + v63) = (uint8_t)((*(uint8_t *)(v65 + 1) * (v64 ^ 0x3ff) + *(uint8_t *)v65 * v64) >> 10);
                v63 = v63 + 1;
                v62 = v62 + v6;
            } while ((uint32_t)v63 < a1->f0x0_32);
        }
    } else {
        if (v8) {
            return;
        }
        v66 = (void *)a1->f0x18_64;
        v67 = a3 & 0xffefffff;
        v68 = (void *)a2->f0x18_64;
        if (v67 - 1 < 2) {
            v69 = (v7 - 1) >> 2;
            v70 = 0;
            do {
                v71 = v70 + 1;
                v72 = v69 & 0x3ff;
                v73 = v68 + (v69 >> 10) * v4;
                v74 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0));
                v75 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v73));
                v76 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v73 + v4)));
                v77 = v_shuffle16x8(((uint128_t)v76 << 64) | v76, ((uint128_t)v75 << 64) | v75, 0, 8, 1, 9, 2, 10, 3, 11);
                v78 = v72 ^ 0x3ff;
                v79 = v_truncsatsu32to16x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0));
                v80 = v_shuffle16x8(((uint128_t)v79 << 64) | v79, ((uint128_t)v74 << 64) | v74, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint32_u *)v66 = pshufb(v_lshr32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v80, 16), 16), v_ashr32x4(v_shl32x4(v77, 16), 16)), v_mul32x4(v_ashr32x4(v80, 16), v_ashr32x4(v77, 16))), 10), 0xc080400);
                v69 = v69 + v7;
                v70 = v71;
                v66 = v66 + v1;
            } while (v70 < a1->f0x4_32);
        } else if (v67 - 200 < 2 || v67 == 9) {
            v81 = (v7 - 1) >> 2;
            v82 = 0;
            do {
                v83 = v82 + 1;
                v84 = v81 & 0x3ff;
                v85 = v68 + (v81 >> 10) * v4;
                *(uint8_t *)v66 = (uint8_t)((*(uint8_t *)(v85 + v4) * (v84 ^ 0x3ff) + *(uint8_t *)v85 * v84) >> 10);
                v81 = v81 + v7;
                v82 = v83;
                v66 = v66 + v1;
            } while (v82 < a1->f0x4_32);
        }
    }
    return;
}

void sub_144584b00(struct s_144584b00_0 *a1, struct s_144584b00_1 *a2, uint32_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a5;
    v2 = sub_14455ade0(a3);
    v3 = sub_14455ada0(a3, a2->f0x4_32);
    v4 = a1->f0x18_64;
    v5 = a2->f0x18_64;
    while (v3 != 0) {
        a4(v4, v5, (a2->f0x0_32 * (uint64_t)(uint32_t)v2) >> 3, v1, 0);
        v4 = v4 + a1->f0x8_64;
        v5 = v5 + a2->f0x8_64;
        v3 = v3 - 1;
    }
    return;
}
