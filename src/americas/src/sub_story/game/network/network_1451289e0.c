#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451289e0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/peds/peds_1402664e0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/audio/audio_1437ebe40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1450261f0.h"

int8_t sub_1451289e0(struct s_1451289e0_0 *a1, struct s_1451289e0_1 *a2)
{
    struct s_1451289e0_32 *v1;
    void *v2, *v3;
    struct s_1451289e0_33 *v4;
    struct s_1451289e0_34 *v5;
    uint64_t v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14;
    uint32_t v9;

    if ((a2->f0x1bb_8 & 0x20) == 0) {
        return 0;
    }
    v1 = (struct s_1451289e0_32 *)a2->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1 + 32;
    *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v2 + 8) = 0x7f7fffff7f7fffff;
    v3 = (void *)a1 + 48;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(v3 + 8) = 0xff7fffffff7fffff;
    sub_145128b30(a2, v2, v1);
    v4 = (struct s_1451289e0_33 *)v1->f0x450_64;
    for (; v4 != NULL; v4 = v4->f0x438_64) {
        v5 = (struct s_1451289e0_34 *)v4->f0x100_64;
        if (v5 == NULL) continue;
        v6 = v5->f0x48_64;
        if (((v6 == 0) | ((v5->f0x154_8 & 1) == 0)) != 0 || v6 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
            sub_145128b30(v5, v2, v4);
        }
    }
    v7 = *(uint128_t *)v2;
    v8 = *(uint128_t *)v3;
    v9 = movemask32x4(v_fcmp_ole32x4(v7, v8));
    if ((~(uint8_t)v9 & 7) == 0) {
        v10 = v_fmul32x4(v_fsub32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 1, 2, 7);
        return 1;
    }
    return 0;
}

void sub_145128b30(struct s_145128b30_0 *a1, void *a2, void *a3)
{
    struct s_144e25940_0 *v1;
    struct s_145128b30_32 *v2;
    struct s_145128b30_33 *v3, *v6;
    uint64_t v4, v5, v44;
    void *v7, *v9, *v13, *v33, *v34, *v42, *v85;
    struct s_145128b30_34 *v8;
    uint128_t v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v36, v37, v38, v39, v40, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint16_t v32;
    int32_t v35;
    int16_t v43;
    v256_t v45;
    uint8_t local_104[12];
    uint8_t local_f8[48];

    v1 = (struct s_144e25940_0 *)a1->f0x170_64;
    *(ptr_u *)&local_104[4] = a3;
    v2 = (struct s_145128b30_32 *)sub_144e25940(v1, a1->f0x1a0_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145128b30_33 *)a1->f0x1a8_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x36_16 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_145128b30_33 *)a1->f0x1a8_64;
        v7 = (void *)v3->f0x28_64;
        sub_1402664e0(v6->f0x20_64, v6->f0x28_64, local_104, (uint16_t)v4);
        v8 = (struct s_145128b30_34 *)sub_140266500(v2, *(uint32_u *)local_104);
        if (v8 == NULL) {
            v9 = v7 + v5;
            v10 = *(uint128_t *)v9;
            v11 = *(uint32_u *)(v9 + 12);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = *(ptr_u *)(v9 + 48);
            v14 = *(uint128_t *)(v13 + 32);
            v15 = *(uint128_t *)(v13 + 48);
            v16 = v_fadd32x4(v10, v10);
            v17 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v_fneg32x4(v12), v20, v_fmul32x4(v17, v16));
            v22 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v12));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v24 = v_shuffle32x4(v22, v_shuffle32x4(v21, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v25 = v_shuffle32x4(v21, v_shuffle32x4(v23, v22, 0, 5, 2, 3), 4, 5, 2, 3);
            v26 = v_fmul32x4(v_fadd32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = (uint32_t)v26;
            v28 = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v9 + 16)));
            v29 = v_shuffle32x4(v23, v_shuffle32x4(v22, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            v30 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            v31 = v_fsub32x4(v14, v15);
        } else {
            v32 = v8->f0x48_16;
            if ((uint8_t)sub_1450261f0(*(uint64_u *)&local_104[4], v32, 255) != 0) goto continue_b10;
            v33 = v7 + v5;
            v34 = *(ptr_u *)(v33 + 48);
            v35 = v2->f0x1d8_32;
            v36 = *(uint128_t *)v33;
            v37 = *(uint128_t *)(v33 + 16);
            v38 = *(uint32_u *)(v33 + 12);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = *(uint128_t *)(v34 + 32);
            v41 = *(uint128_t *)(v34 + 48);
            v42 = (void *)v2->f0x0_64;
            v43 = *(uint16_u *)(v42 + (int64_t)v35 * 96 + ((uint64_t)v32 << 1) + 48);
            if (v43 == -1) {
                sub_144da5ae0(v2, local_f8, v32);
            } else {
                v44 = (int64_t)v43 * 48 + ((uint64_t)v42 + (uint64_t)(uint32_t)v35 * 48);
                v45 = *(v256_u *)(v44 + 48);
                *(v256_u *)&local_f8[16] = *(v256_u *)(v44 + 64);
                *(v256_u *)local_f8 = v45;
            }
            v46 = v_fadd32x4(v36, v36);
            v47 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v48 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
            v51 = v_fmuladd32x4(v48, v46, v_fmul32x4(v39, v49));
            v52 = v_fmuladd32x4(v_fneg32x4(v39), v50, v_fmul32x4(v47, v46));
            v53 = v_fmuladd32x4(v_fneg32x4(v50), v48, v_fneg32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v54 = v_shuffle32x4(v52, v_shuffle32x4(v53, v51, 0, 5, 2, 3), 4, 5, 2, 3);
            v55 = v_shuffle32x4(v51, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3);
            v56 = v_shuffle32x4(v53, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3);
            v57 = *(uint128_t *)local_f8;
            v58 = v_fmul32x4(v_fadd32x4(v41, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v59 = (uint32_t)v58;
            v60 = v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v37)));
            v61 = v_fmul32x4(v_fsub32x4(v40, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v62 = (uint32_t)v61;
            v63 = *(uint32_u *)&local_f8[12];
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = v_fmuladd32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v66 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            v67 = v_fsub32x4(v60, v65);
            v68 = v_fadd32x4(v65, v60);
            v69 = v_fadd32x4(v57, v57);
            v70 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
            v71 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v72 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            v73 = v_fmuladd32x4(v_fneg32x4(v64), v72, v_fmul32x4(v66, v69));
            v74 = *(uint32_u *)&local_f8[32];
            v75 = v_fmuladd32x4(v70, v69, v_fmul32x4(v71, v64));
            v76 = v_fmuladd32x4(v_fneg32x4(v72), v70, v_fneg32x4(v_fmuladd32x4(v66, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v77 = *(uint32_u *)&local_f8[40];
            v78 = v_fmul32x4(v_fadd32x4(v68, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v79 = (uint32_t)v78;
            v25 = v_fmul32x4(v_shuffle32x4(v73, v_shuffle32x4(v76, v75, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v74, v74, 0, 0, 0, 0));
            v80 = *(uint32_u *)&local_f8[36];
            v24 = v_fmul32x4(v_shuffle32x4(v75, v_shuffle32x4(v73, v76, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v80, v80, 0, 0, 0, 0));
            v28 = v_fmuladd32x4(v24, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)&local_f8[16]));
            v29 = v_fmul32x4(v_shuffle32x4(v76, v_shuffle32x4(v75, v73, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0));
            v30 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
            v31 = v_fsub32x4(v68, v67);
        }
        v81 = v_fmuladd32x4(v29, v30, v28);
        v82 = v_fmul32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v83 = (uint32_t)v82;
        v84 = v_fmuladd32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        *(uint128_t *)a2 = v_fmin_x86_32x4(v_fsub32x4(v81, v84), *(uint128_u *)a2);
        v85 = a2 + 16;
        *(uint128_t *)v85 = v_fmax_x86_32x4(v_fadd32x4(v84, v81), *(uint128_u *)v85);
    continue_b10:
        v4 = v4 + 1;
        v5 = v5 + 80;
    } while (v4 < v3->f0x36_16);
    return;
}
