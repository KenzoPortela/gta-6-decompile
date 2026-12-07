#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142787680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_1410c3950.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8dd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/scene/scene_144fb0f30.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/physics/physics_145380a80.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142787680(struct s_1427877c0_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8;
    uint64_t v9;
    struct s_1427877c0_1 *v10;

    v1 = a6;
    v2 = a11;
    v3 = a12;
    v4 = a5;
    v5 = a7;
    v6 = a8;
    v7 = a9;
    v8 = a10;
    if ((uint8_t)sub_141ca4790(a2, 0) == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_1427877c0_1 *)sub_141ca4bc0(a2);
        v9 = sub_1427877c0(a1, v10, a3, a4, v4, v1, v5, v6, v7, v8, v2, v3, a2);
    }
    return v9;
}

int8_t sub_1427877c0(struct s_1427877c0_0 *a1, struct s_1427877c0_1 *a2, uint8_t a3, float a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint32_t a13)
{
    uint128_t xmm7;
    struct s_1427877c0_34 *v1;
    uint64_t v2, v11, v14, v26, v29, v30, v33, v42, v51, v54, v59, v84, v86;
    uint128_t v3, v4, v5, v6, v9, v12, v13, v15, v16, v27, v28, v32, v34, v36, v37, v38, v39, v43, v44,
        v45, v46, v47, v48, v50, v56, v57, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v87, v88, v90, v93, v95, v96, v98, v99, v100;
    float v7, v8, v49, v62, v83, v85, v92, v101, v102, v103, v104;
    uint16_t v10, v17, v106, v108;
    uint32_t v18, v23, v52, v53, v89, v91, v97, v105, v107;
    uint8_t v19, v20, v22, v31, v55, v94;
    struct s_1427877c0_35 *v21;
    struct s_1427877c0_36 *v24;
    int32_t v25;
    struct s_1427877c0_38 *v35;
    bool v40;
    void *v41;
    struct s_1427877c0_39 *v58;
    v256_t v60;
    struct s_1427877c0_33 *v109;
    uint8_t local_1de;
    uint8_t local_1dd;
    uint32_t local_1dc;
    uint8_t local_1d8[8];
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint8_t local_1a8[160];
    uint128_t local_108;
    uint128_t local_f8;

    local_1c0 = as_u32(a4);
    local_1de = a3;
    if (a2 == NULL) {
        return a2 != NULL;
    }
    v1 = (struct s_1427877c0_34 *)sub_145380a80(a1, 0);
    if (v1 != NULL) {
        v2 = v1->f0x4_64;
        v3 = v1->f0x0_32;
        v4 = v_fsub32x4(*(uint128_t *)a2->f0x0_64, v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32))) > 4.0f) {
            ((void (*)(FD_ANYARGS))sub_1406dbf50)(a1, -2000.0f,   &v9);
            sub_1406dbf50(a1, v9);
        }
    }
    v10 = a2->f0x8_16;
    sub_144e523e0(local_1b8, 1);
    v11 = ((void * (*)(FD_ANYARGS))sub_145031140)(0, 1);
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(v11 + 16);
    v14 = ((void * (*)(FD_ANYARGS))sub_145031140)(1, 1);
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)(v14 + 16);
    *(uint64_u *)local_1d8 = v10;
    *(uint128_t *)&local_1a8[128] = v15;
    *(uint128_t *)&local_1a8[112] = v16;
    if (v10 != 0) {
        v17 = a1->f0xcc_16;
        v18 = (uint32_t)a1->f0xce_16 + 1;
        a1->f0xce_16 = (uint16_t)v18 >= v17 ? (uint32_t)v17 : v18;
        a1->f0xd0_16 = ((uint32_t)a1->f0xd0_16 + 1) % v17;
    }
    v19 = local_1de | a12;
    v20 = a11;
    v21 = (struct s_1427877c0_35 *)sub_144dd0bd0(a1->f0xf0_32);
    v22 = (v21 != NULL) & v19;
    local_1dd = v22;
    if (v22 != 1) {
        if (v21 == NULL) goto L_b12;
    } else {
        sub_140d10720(v21, 1);
    }
    if (((v19 ^ 1) | (v21->f0x30_8 != 3)) == 0) {
        if ((uint8_t)sub_144fb0f30(v21->f0x9c_32) == 0) {
            sub_1410c3950(v21);
        }
    }
L_b12:
    *(ptr_u *)&local_1b8[8] = v21;
    if (v20 == 0) {
        v23 = 0;
    } else {
        v24 = (struct s_1427877c0_36 *)sub_145380a80(a1, 0);
        if (*(uint64_u *)local_1d8 == 0) {
            v25 = 0xffffffff;
        } else {
            v26 = v24->f0x4_64;
            v27 = v24->f0x0_32;
            v28 = v_shuffle32x4(v_shuffle32x4(insert128(v27, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v27, 0, 1, 2, 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                v29 = *(uint32_u *)local_1d8;
                v30 = 0;
                v31 = 0;
                v32 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v25 = 0xffffffff;
                v33 = 0;
                do {
                    v34 = *(uint128_t *)(a2->f0x0_64 + v30);
                    if (v31 == 0) {
                        sub_1455db994();
                        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v31 = v35->f0x8_8;
                    }
                    v36 = v_fsub32x4(v34, v28);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = ((v_fcmp_uge32x4(v39, v32) | v_fcmp_uge32x4(v39, u128(0x41c8000041c80000, 0x41c8000041c80000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v25 = v40 ? (uint32_t)v33 : (uint32_t)v25;
                    if (v40) {
                        v32 = v39;
                    }
                    v33 = v33 + 1;
                    v30 = v30 + 80;
                } while (v29 != v33);
                xmm7 = 0;
            } else {
                v41 = (void *)a2->f0x0_64;
                v25 = 0xffffffff;
                v42 = 0;
                v43 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                do {
                    v44 = v_fsub32x4(*(uint128_t *)v41, v28);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = (v_fcmp_uge32x4(v47, v43) | v_fcmp_uge32x4(v47, u128(0x41c8000041c80000, 0x41c8000041c80000))) & u128(0x8000000080000000, 0x8000000080000000);
                    v25 = v48 != 0 ? (uint32_t)v25 : (uint32_t)v42;
                    if (v48 == 0) {
                        v43 = v47;
                    }
                    v42 = v42 + 1;
                    v41 = v41 + 80;
                } while (*(uint64_u *)local_1d8 != v42);
            }
        }
        v23 = ~(v25 >> 31) & v25;
    }
    if (v23 >= *(uint32_u *)local_1d8) {
        return a2 != NULL;
    }
    v49 = as_f32(a10);
    local_1c8 = (uint32_t)*(uint64_u *)local_1d8 - 1;
    *(uint128_t *)&local_1a8[96] = ~(uint128_t)(uint32_t)-(int32_t)(v49 == 0.0f) & insert128(0x447a0000, as_u32(1000.0f / v49), 0, 32);
    if (v19 != 0) {
        v50 = 0x3ea8f5c3;
    } else {
        v50 = 0x3f800000;
    }
    v51 = v23;
    v52 = *(uint32_u *)&g_14abbef40;
    local_1dc = 0;
    local_1bc = v52;
    *(uint64_u *)&local_1a8[80] = 0x100000001;
    *(uint64_u *)&local_1a8[88] = 0x100000001;
    *(uint64_u *)&local_1a8[144] = 0x200000002;
    *(uint64_u *)&local_1a8[152] = 0x200000002;
    local_1cc = 0;
    v53 = 0;
    v54 = (v51 << 4) + (v51 << 6);
    v55 = 0;
    v56 = u128(0x100000001, 0x100000001);
    v57 = v_eq32x4(xmm7, xmm7);
    do {
        v58 = (struct s_1427877c0_39 *)sub_145380a80(a1, 0);
        v59 = a2->f0x0_64 + v54;
        v60 = *(v256_u *)v59;
        *(v256_u *)&local_1a8[12] = *(v256_u *)(v59 + 12);
        *(v256_u *)local_1a8 = v60;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_1a8[44] = *(uint64_u *)(v59 + 44);
        *(uint32_u *)&local_1a8[68] = *(uint32_u *)(v59 + 68);
        *(uint128_u *)&local_1a8[52] = *(uint128_u *)(v59 + 52);
        v61 = *(uint128_t *)local_1a8;
        if ((v55 & 1) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v61) & v_fcmp_ole32x4(v61, v13)) & 3) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_1a8[128], v61) & v_fcmp_ole32x4(v61, *(uint128_u *)&local_1a8[112])) & 3) != 0) {
                    v55 = 0;
                    goto L_b40;
                }
            }
            sub_1435b8dd0(a1->f0xd4_32);
        }
        v55 = 1;
    L_b40:
        v62 = 0.63661975f * *(float_u *)&local_1a8[16];
        v63 = *(uint32_u *)&local_1a8[16];
        v58->f0x0_64 = v61;
        v58->f0x8_32 = (uint32_t)(v61 >> 64);
        v64 = v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0);
        v65 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v66 = v_sitof32x4(v65);
        v67 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v66, v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
        v68 = v_fmul32x4(v67, v67);
        v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v70 = *(uint128_t *)&local_1a8[144];
        v71 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
        v72 = v56 & v65;
        v73 = v_select32x4(v_eq32x4(v72, 0), v71, v69);
        v74 = v_select32x4(v_sub32x4(0, v72), v71, v69);
        v75 = v_shuffle32x4(v_select32x4(v_eq32x4(v65 & v70, 0), v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73), v_select32x4(v_eq32x4(v_sub32x4(v65, v57) & v70, 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
        __unknown("unlifted vcvtps2ph",   v80,   &v81);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v80, v80, 1, 1, 3, 3),   &v82);
        v58->f0x10_16 = v81;
        v58->f0x12_16 = v82;
        v83 = a1->f0x118_f32;
        v84 = *(uint64_u *)local_1b8;
        v85 = (a1->f0x11c_f32 - v83) * 1.1920929e-7f;
        v86 = (uint64_t)(uint32_t)v84 * 0x5cdcfaa7 + (v84 >> 32);
        *(uint64_u *)local_1b8 = v86;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fffff), v85, v83)), 4, 1, 2, 3),   &v87);
        __unknown("unlifted vcvtph2ps",   v87,   &v88);
        v58->f0xc_16 = v87;
        v89 = local_1bc;
        __unknown("unlifted vcvtps2ph",   v88,   &v90);
        v58->f0xe_16 = v90;
        v58->f0x18_32 = v89;
        v58->f0x20_32 = (v58->f0x20_32 & 0xfffe00ff) | 0x10000;
        v91 = *(uint32_u *)&local_1a8[56];
        v58->f0x1c_32 = v91 > 14 ? 0 : (uint32_t)1 << ((uint8_t)v91 & 0x1f);
        v92 = as_f32((uint32_t)sub_1455b0d40(a2->f0x0_64, a2->f0x8_16, (uint32_t)v51));
        a1->f0x108_f32 = v92 - as_f32(local_1dc);
        ((void (*)(FD_ANYARGS))sub_14267dfe0)(local_1a8,   &v93);
        sub_140606980(a1, v58, v93);
        v94 = local_1dd;
        a1->f0x10c_32 = v58->f0x14_32;
        if (v94 != 0) {
            if (*(uint8_t *)(*(uint64_u *)&local_1b8[8] + 48) == 3) {
                v95 = *(uint128_t *)(v54 + (((uint32_t)((uint64_t)(local_1c8 != v51) * 5) << 4) + a2->f0x0_64));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v96 = *(uint128_t *)local_1a8;
                local_f8 = v95;
                v97 = a13;
                v98 = v_fsub32x4(v96, v95);
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                v102 = as_f32(rsqrtss(as_u32(v101)));
                local_108 = *(uint128_t *)local_1a8;
                v103 = as_f32(local_1cc);
                v104 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v101) & as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101)), *(float_u *)&local_1a8[96], v103);
                sub_142788290(a1->f0xf0_32, &local_108, &local_f8, local_1c0, a5, a6, a7, a8, a9, v103, v104, local_1de, a12, v97);
                v56 = *(uint128_t *)&local_1a8[80];
                local_1cc = as_u32(v104);
                v57 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            }
        }
        v105 = v58->f0x1c_32;
        if (local_1c8 != v51 && v105 == v53 && a1->f0xce_16 >= 2) {
            if ((uint8_t)sub_1406dbb10(a1, v50) == 0) goto continue_b52;
        }
        sub_1406dc200(a1, v58);
        v106 = a1->f0xcc_16;
        v107 = (uint32_t)a1->f0xce_16 + 1;
        v108 = ((uint32_t)a1->f0xd0_16 + 1) % v106;
        a1->f0xce_16 = (uint16_t)v107 >= v106 ? (uint32_t)v106 : v107;
        a1->f0xd0_16 = v108;
        if (local_1c8 == v51) {
            sub_1406dc200(a1, v58);
            sub_1406dc200(a1, v58);
            v109 = (struct s_1427877c0_33 *)sub_145380a80(a1, 0);
            *(v256_u *)v109 = *(v256_u *)v58;
            v109->f0x20_32 = v58->f0x20_32;
        }
        local_1dc = as_u32(v92);
    continue_b52:
        v51 = v51 + 1;
        v53 = v105;
        v54 = v54 + 80;
    } while (*(uint64_u *)local_1d8 != v51);
    return a2 != NULL;
}

void sub_142788290(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint32_t a14)
{
    struct s_142788290_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    uint8_t v8, v10, v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142788290_32 *)sub_144dd0bd0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144fb0f30(v1->f0x9c_32) != 0) {
            v2 = a8;
            v3 = a11;
            v4 = a10;
            v5 = a9;
            v6 = a7;
            v7 = a5;
            v8 = a13;
            v9 = a14;
            v10 = a12;
            v11 = a6;
            local_48 = *(uint128_t *)a3;
            local_58 = *(uint128_t *)a2;
            sub_143388080(v1, &local_58, &local_48, a4, v7, v11, v6, v2, v5, v4, v3, v10, v8, v9);
        }
    }
    return;
}
