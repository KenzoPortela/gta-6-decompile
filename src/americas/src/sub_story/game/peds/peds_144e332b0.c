#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031e30.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void sub_144e332b0(struct s_144e332b0_0 *a1, struct s_144e332b0_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5, uint8_t a6, uint8_t a7)
{
    uint16_t v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v7;
    uint64_t v6;
    uint32_t local_6c;
    uint8_t local_68[36];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (uint32_t)sub_144e33d00(a4, v1, a1->f0x1d4_32);
    local_6c = 0xffffffff;
    v5 = v4 + v3;
    v6 = sub_144e33370(v5, &local_6c);
    v7 = local_6c;
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v5;
    a2->f0xc_32 = v7;
    *(ptr_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = v6;
    *(uint32_u *)&local_68[16] = a3;
    *(uint64_u *)&local_68[24] = a4;
    *(uint16_u *)&local_68[32] = v1;
    *(uint8_t *)&local_68[34] = v2;
    *(uint8_t *)&local_68[35] = v3;
    sub_144e333f0(local_68);
    return;
}

void *sub_144e33370(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1;
    v2 = (void *)sub_144e333d0((v1 << 4) + (v1 << 5), 9, 1, 3);
    *(uint32_u *)a2 = (uint32_t)(((uint64_t)v2 - sub_144e333c0()) >> 4) * 0xaaaaaaab;
    return v2;
}

uint64_t sub_144e333c0(void)
{
    return *(uint64_u *)&g_1477ae218;
}

void *sub_144e333d0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    return (void *)sub_140031e30(a1, 0, a2, a3, a4);
}

void sub_144e333f0(struct s_144e333f0_0 *a1)
{
    struct s_144e333f0_32 *v1;
    void *v2, *v23, *v29, *v30, *v49, *v52, *v114;
    uint64_t v3, v5, v20, v21, v22, v28, v34, v41, v45, v51, v60, v77, v121;
    uint32_t v4, v12, v17, v24, v25, v26, v27, v50, v113;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v36, v37, v38, v55, v56, v57, v58,
        v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v115, v116, v117, v118, v119, v120, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142;
    v256_t v31, v35, v42, v46, v53, v54, v61, v62;
    int32_t v32, v39, v43, v47, v48, v112;
    int16_t v33, v40, v44, v59;
    struct s_144e333f0_33 *v66;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[72];
    uint32_t local_bc;

    v1 = (struct s_144e333f0_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_144e33d00(a1->f0x18_64, a1->f0x20_16, v1->f0x1d4_32);
    v4 = a1->f0x10_32;
    if (a1->f0x23_8 == 1) {
        *(v256_u *)(v2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2 = v2 + 48;
    }
    if (v4 != 1) {
        if (a1->f0x18_64 != 0) {
            if ((uint32_t)v3 != 0) {
                v5 = 0;
                for (;;) {
                    sub_144ec0a70(v1, *(uint16_u *)(a1->f0x18_64 + (v5 << 1)), local_108);
                    v6 = *(uint128_t *)local_108;
                    v7 = *(uint128_t *)&local_108[32];
                    v8 = *(uint128_t *)&local_108[16];
                    v9 = *(uint128_t *)&local_108[48];
                    v5 = v5 + 1;
                    v10 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
                    v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
                    *(uint128_t *)v2 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
                    *(uint128_t *)(v2 + 16) = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
                    *(uint128_t *)(v2 + 32) = v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, v9, 2, 6, 3, 7), 0, 4, 1, 5);
                    v2 = v2 + 48;
                    if ((uint32_t)v3 == v5) break;
                }
            }
        } else if ((uint32_t)v3 != 0) {
            v12 = 0;
            for (;;) {
                sub_144ec0a70(v1, v12, local_108);
                v13 = *(uint128_t *)local_108;
                v14 = *(uint128_t *)&local_108[32];
                v15 = *(uint128_t *)&local_108[16];
                v16 = *(uint128_t *)&local_108[48];
                v17 = v12 + 1;
                v18 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
                v19 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
                *(uint128_t *)v2 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
                *(uint128_t *)(v2 + 16) = v_shuffle32x4(v18, v19, 2, 6, 3, 7);
                *(uint128_t *)(v2 + 32) = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, v16, 2, 6, 3, 7), 0, 4, 1, 5);
                if ((uint32_t)v3 != v17) {
                    v12 = v17;
                    v3 = (uint32_t)v3;
                    v2 = v2 + 48;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((uint32_t)v3 == 0) {
            return;
        }
        v20 = (int64_t)(int32_t)v1->f0x1d8_32 * 96 + v1->f0x0_64 + ((int64_t)(int32_t)v1->f0x1d4_32 << 2) + 48;
        v21 = (uint32_t)v3;
        local_110 = v21;
        local_118 = v20;
        v22 = 0;
        do {
            v23 = (void *)a1->f0x18_64;
            if (v23 == NULL) {
                v24 = v22;
            } else {
                v24 = *(uint16_u *)(v23 + (v22 << 1));
            }
            if ((*(uint32_u *)(v20 + ((uint64_t)(v24 >> 5) << 2)) >> (v24 & 0x1f)) & 1) {
                if (v24 != 0) {
                    v25 = v24;
                    for (;;) {
                        v26 = (uint32_t)sub_144da5a50(v1, v25);
                        if (!((*(uint32_u *)(local_118 + ((uint64_t)(v26 >> 5) << 2)) >> (v26 & 0x1f)) & 1)) break;
                        v27 = (uint32_t)sub_144da5a50(v1, v25);
                        if (v27 == 0) goto L_b44;
                        v25 = v27;
                    }
                    if (v25 == -1) {
                        v28 = v1->f0x1d8_32;
                        v29 = (void *)v1->f0x0_64;
                        v20 = local_118;
                        v21 = local_110;
                        v30 = v29 + v28 * 48;
                        v31 = *(v256_u *)v30;
                        *(v256_u *)&local_108[16] = *(v256_u *)(v30 + 16);
                        *(v256_u *)local_108 = v31;
                    } else {
                        v32 = v1->f0x1d8_32;
                        v29 = (void *)v1->f0x0_64;
                        v21 = local_110;
                        v33 = *(uint16_u *)(v29 + (int64_t)v32 * 96 + ((int64_t)(int32_t)v25 << 1) + 48);
                        if (v33 == -1) {
                            sub_144da5ae0(v1, local_108, v25);
                            v21 = local_110;
                        } else {
                            v34 = (int64_t)v33 * 48 + ((uint64_t)(uint32_t)v32 * 48 + (uint64_t)v29);
                            v35 = *(v256_u *)(v34 + 48);
                            *(v256_u *)&local_108[16] = *(v256_u *)(v34 + 64);
                            *(v256_u *)local_108 = v35;
                        }
                        v28 = v32;
                        v20 = local_118;
                    }
                    v36 = *(uint128_t *)local_108;
                    v37 = *(uint128_t *)&local_108[16];
                    if (a1->f0x22_8 != 1) {
                        v38 = 0;
                        goto L_b11;
                    }
                    v38 = 0;
                    goto L_b27;
                }
            L_b44:
                v39 = v1->f0x1d8_32;
                v29 = (void *)v1->f0x0_64;
                v40 = *(uint16_u *)(v29 + (int64_t)v39 * 96 + 48);
                if (v40 == -1) {
                    sub_144da5ae0(v1, local_108, 0);
                } else {
                    v41 = (int64_t)v40 * 48 + ((uint64_t)(uint32_t)v39 * 48 + (uint64_t)v29);
                    v42 = *(v256_u *)(v41 + 48);
                    *(v256_u *)&local_108[16] = *(v256_u *)(v41 + 64);
                    *(v256_u *)local_108 = v42;
                }
                v28 = v39;
                v37 = *(uint128_t *)&local_108[16];
                v38 = 0;
                v36 = *(uint128_t *)local_108;
                v21 = local_110;
                v20 = local_118;
            } else {
                v43 = v1->f0x1d8_32;
                v29 = (void *)v1->f0x0_64;
                v44 = *(uint16_u *)(v29 + (int64_t)v43 * 96 + ((int64_t)(int32_t)v24 << 1) + 48);
                if (v44 == -1) {
                    sub_144da5ae0(v1, local_108, v24);
                    v21 = local_110;
                } else {
                    v45 = (int64_t)v44 * 48 + ((uint64_t)(uint32_t)v43 * 48 + (uint64_t)v29);
                    v46 = *(v256_u *)(v45 + 48);
                    *(v256_u *)&local_108[16] = *(v256_u *)(v45 + 64);
                    *(v256_u *)local_108 = v46;
                }
                v28 = v43;
                v37 = *(uint128_t *)&local_108[16];
                v38 = *(uint128_t *)&local_108[32];
                v36 = *(uint128_t *)local_108;
            }
            if (a1->f0x22_8 == 1) {
            L_b27:
                v47 = (uint32_t)sub_144ec90d0(v1, v24, &local_bc);
                if (v47 >= 1) {
                    v48 = local_bc;
                    v49 = (void *)v1->f0x198_64;
                    v50 = v1->f0x1d0_32;
                    *(uint64_u *)&local_108[64] = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v47 << 3) + 24);
                    v51 = sub_144e33d10(v49, v50, v24 - v48);
                    if ((uint32_t)v51 == -1) {
                        v52 = v29 + (uint64_t)(uint32_t)v28 * 48;
                        v53 = *(v256_u *)v52;
                        v54 = *(v256_u *)(v52 + 16);
                        v55 = trunc128_256(v54);
                        v56 = extract128_256(v54, 128);
                        v57 = trunc128_256(v53);
                        v58 = extract128_256(v53, 128);
                    } else {
                        v59 = *(uint16_u *)(v29 + (int64_t)(int32_t)(v28 << 1) * 48 + ((int64_t)(int32_t)v51 << 1) + 48);
                        if (v59 == -1) {
                            sub_144da5ae0(v1, local_108, (uint32_t)v51);
                            goto L_144e33865;
                        }
                        v60 = (int64_t)v59 * 48 + ((uint64_t)v29 + (uint64_t)(uint32_t)v28 * 48);
                        v61 = *(v256_u *)(v60 + 48);
                        v62 = *(v256_u *)(v60 + 64);
                        v55 = trunc128_256(v62);
                        v56 = extract128_256(v62, 128);
                        v57 = trunc128_256(v61);
                        v58 = extract128_256(v61, 128);
                    }
                    *(v256_u *)&local_108[16] = concat256_128(v56, v55);
                    *(v256_u *)local_108 = concat256_128(v58, v57);
                L_144e33865:
                    v63 = *(uint128_t *)&local_108[32];
                    v64 = *(uint128_t *)local_108;
                    v65 = *(uint128_t *)&local_108[16];
                    v66 = *(ptr_u *)&local_108[64];
                    v21 = local_110;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v63, 0)) & 7) == 0) {
                        v63 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    }
                    v67 = rcpps(v63);
                    v68 = v_fsub32x4(v37, v65);
                    v69 = v_shuffle32x4(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64, 0, 1, 2, 7);
                    v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                    v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
                    v72 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67) & v_fcmp_une32x4(v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v73 = v_fmul32x4(v38, v72);
                    v74 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v70));
                    v75 = v_fadd32x4(v74, v74);
                    v76 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
                    v77 = v66->f0x30_64 + ((int64_t)v48 << 6);
                    v78 = *(uint32_u *)(v77 + 56);
                    v79 = (uint32_t)v64;
                    v80 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v81 = v_shuffle32x4(v80, v36, 0, 5, 2, 7);
                    v82 = v_shuffle32x4(v80, v36, 4, 1, 2, 7);
                    v83 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6)), v_shuffle32x4(v82, v82, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle64x2(v36, v80, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v36, v76))))));
                    v84 = v_fadd32x4(v83, v83);
                    v85 = v_shuffle32x4(v83, v83, 3, 3, 7, 7);
                    v86 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
                    v87 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
                    v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                    v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                    v90 = v_fmuladd32x4(v87, v84, v_fmul32x4(v88, v85));
                    v91 = v_fmuladd32x4(v_fneg32x4(v85), v89, v_fmul32x4(v86, v84));
                    v92 = v_fmuladd32x4(v_fneg32x4(v89), v87, v_fneg32x4(v_fmuladd32x4(v86, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v93 = *(uint32_u *)(v77 + 24);
                    v94 = (uint32_t)v73;
                    v95 = *(uint32_u *)(v77 + 40);
                    v96 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v91, v_shuffle32x4(v92, v90, 0, 5, 2, 3), 4, 5, 2, 3));
                    v97 = v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v92, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3));
                    v98 = *(uint32_u *)v77;
                    v99 = v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v90, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3));
                    v100 = *(uint32_u *)(v77 + 4);
                    v101 = *(uint32_u *)(v77 + 8);
                    v102 = *(uint32_u *)(v77 + 16);
                    v103 = *(uint32_u *)(v77 + 20);
                    v104 = *(uint32_u *)(v77 + 32);
                    v105 = *(uint32_u *)(v77 + 36);
                    v106 = *(uint32_u *)(v77 + 48);
                    v107 = *(uint32_u *)(v77 + 52);
                    v108 = v_fmuladd32x4(v97, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v99, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                    v109 = v_fmuladd32x4(v97, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v99, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                    v110 = v_fmuladd32x4(v97, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v99, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
                    v111 = v_fmuladd32x4(v97, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v72, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v76), v75, v_fneg32x4(v68)), v_fmuladd32x4(v71, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v70)))))))));
                    v20 = local_118;
                    goto continue_b14;
                }
                v21 = local_110;
            }
        L_b11:
            v112 = v1->f0x1d0_32;
            v113 = v24 - v112;
            if ((int32_t)v24 >= v112) {
                v114 = (void *)v1 + 416;
                v24 = v113;
            } else {
                v114 = (void *)(v1->f0x18_64 + 48);
            }
            v115 = v_fadd32x4(v36, v36);
            v116 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
            v117 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v118 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v119 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
            v121 = *(uint64_u *)v114 + ((int64_t)(int32_t)v24 << 6);
            v122 = *(uint32_u *)(v121 + 56);
            v123 = v_fmuladd32x4(v118, v115, v_fmul32x4(v119, v116));
            v124 = v_fmuladd32x4(v_fneg32x4(v116), v120, v_fmul32x4(v117, v115));
            v125 = v_fmuladd32x4(v_fneg32x4(v120), v118, v_fneg32x4(v_fmuladd32x4(v117, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v126 = (uint32_t)v38;
            v127 = *(uint32_u *)(v121 + 24);
            v128 = v_fmul32x4(v_shuffle32x4(v124, v_shuffle32x4(v125, v123, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v126, v126, 0, 0, 0, 0));
            v129 = *(uint32_u *)(v121 + 8);
            v130 = v_fmul32x4(v_shuffle32x4(v123, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v38, v38, 1, 1, 5, 5));
            v131 = *(uint32_u *)v121;
            v132 = *(uint32_u *)(v121 + 40);
            v133 = v_fmul32x4(v_shuffle32x4(v125, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v38, v38, 2, 2, 6, 6));
            v134 = *(uint32_u *)(v121 + 4);
            v135 = *(uint32_u *)(v121 + 16);
            v136 = *(uint32_u *)(v121 + 20);
            v137 = *(uint32_u *)(v121 + 32);
            v138 = *(uint32_u *)(v121 + 36);
            v139 = *(uint32_u *)(v121 + 48);
            v140 = *(uint32_u *)(v121 + 52);
            v108 = v_fmuladd32x4(v133, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v128)));
            v109 = v_fmuladd32x4(v133, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v128)));
            v110 = v_fmuladd32x4(v133, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v128)));
            v111 = v_fmuladd32x4(v133, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v128, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v37)));
        continue_b14:
            v141 = v_shuffle32x4(v108, v109, 0, 4, 1, 5);
            v142 = v_shuffle32x4(v110, v111, 0, 4, 1, 5);
            v22 = v22 + 1;
            *(uint128_t *)v2 = v_shuffle32x4(v141, v142, 0, 4, 1, 5);
            *(uint128_t *)(v2 + 16) = v_shuffle32x4(v141, v142, 2, 6, 3, 7);
            *(uint128_t *)(v2 + 32) = v_shuffle32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v110, v111, 2, 6, 3, 7), 0, 4, 1, 5);
            v2 = v2 + 48;
        } while (v22 != v21);
    }
    return;
}

int32_t sub_144e33d00(uint64_t a1, uint16_t a2, uint32_t a3)
{
    return a1 == 0 ? a3 : (uint32_t)a2;
}
