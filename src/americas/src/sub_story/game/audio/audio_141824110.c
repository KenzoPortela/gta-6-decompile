#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141824110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/task/ai_141824ad0.h"
#include "americas/src/sub_story/game/animation/animation_142ba78a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"

void sub_141824110(struct class_14633bc60 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1418241c0_0 *v3;
    struct s_144f280d0_0 *v4;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    local_40 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = sub_144db7870(a1->f0x8_64);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            sub_1418241c0(v3, a2);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1788) == 1) {
        local_38 = (uint64_t)&local_40;
        v4 = (struct s_144f280d0_0 *)sub_144db7840(a1->f0x8_64);
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_142ba78a0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_144f280d0(v4, local_30);
    }
    return;
}

void sub_1418241c0(struct s_1418241c0_0 *a1, uint64_t a2)
{
    struct s_1401ef860_0 *v1;
    void *v2;
    uint32_t v3, v4, v5, v12;
    uint64_t v6, v7, v8, v9, v13;
    struct s_1418241c0_32 *v10;
    struct s_1418241c0_33 *v11;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[24];
    uint8_t local_e8[96];

    v1 = (struct s_1401ef860_0 *)a1->f0x20_64;
    local_118 = a2;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)&local_108[16] = local_e8;
    *(uint64_u *)local_108 = 2;
    *(uint64_u *)local_e8 = 0x8080808080808080;
    *(uint64_u *)&local_e8[8] = 0x8080808080808080;
    *(uint64_u *)&local_e8[80] = 0x8080808080808080;
    *(uint64_u *)&local_e8[88] = 0x8080808080808080;
    sub_141824380(v1, local_108, a1->f0x8_64);
    v2 = *(ptr_u *)&local_108[16];
    v3 = *(uint32_u *)local_108 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = (struct s_1418241c0_32 *)sub_1401ef860(a1->f0x20_64, v2 + v9);
            if (v10 != NULL) {
                v11 = (struct s_1418241c0_33 *)v10->f0x8_64;
                if ((uint8_t)sub_144e7b530(v11->f0x20_32) != 0) {
                    sub_144e3ba40(v11, local_110);
                    sub_141824540(local_110, local_118);
                }
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b16:
            v9 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
            v4 = v12;
        } while (v9 != v8);
    }
    sub_140de2fc0(local_108);
    v13 = *(uint64_u *)&local_108[16];
    if (((v13 == 0) | ((uint64_t)local_e8 == v13)) == 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_141824380(struct s_141824380_0 *a1, struct s_141824380_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v23, *v26, *v27;
    uint32_t v2, v22, v28;
    uint64_t v4, v5, v24, v25;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    a2->f0x4_32 = 0;
    v22 = a1->f0x24_32;
    if (v22 == 0) {
        sub_144d9dab0(v1); return;
    }
    v23 = (void *)a1->f0x28_64;
    v24 = (uint64_t)v22 << 3;
    v25 = 0;
    do {
        v26 = v23 + v25;
        v27 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v26 + 8) + 24);
        if (VCALL(v27, 4)(v27)   != a3) goto continue_b40;
        sub_140019da0(*(uint32_u *)*(uint64_u *)v26, &local_5c);
        sub_1404b14f0(a2, local_58, &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v28 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v28 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v28 & 0xf) << 2) + 16) = local_5c;
        }
    continue_b40:
        v25 = v25 + 8;
    } while (v24 != v25);
    sub_144d9dab0(v1); return;
}

void sub_141824540(void *a1, void *a2)
{
    struct s_141824540_32 *v1;
    void *v2, *v3, *v8, *v9;
    struct s_14065a5d0_0 *v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) != 0) {
        v2 = (void *)v1->f0x18_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 26))(v2)   != 3) {
            v3 = (void *)sub_144e7b580(*(uint64_u *)a1);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 1) {
                v4 = (struct s_14065a5d0_0 *)sub_144e7b570(*(uint64_u *)a1);
                sub_141824ad0(a1, local_c8);
                v5 = *(uint32_u *)local_c8;
                v6 = *(uint32_u *)&local_c8[4];
                v7 = *(uint32_u *)&local_c8[8];
                v8 = a2 + 16;
                v9 = a2 + 32;
                local_d8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
                sub_14065a5d0(v4, &local_d8);
                v10 = v_shuffle32x4(0, *(uint128_u *)(sub_1400e0260(*(uint64_u *)a1) + 32), 4, 5, 6, 3);
                v11 = v_fmul32x4(v10, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
                v14 = v_sitof32x4(v13);
                v15 = v13 & u128(0x100000001, 0x100000001);
                v16 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
                v17 = v_fmul32x4(v16, v16);
                v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v19 = v_fmuladd32x4(v_fmul32x4(v16, v17), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
                v20 = v_select32x4(v_eq32x4(v15, 0), v19, v18);
                v21 = v_select32x4(v_sub32x4(0, v15), v19, v18);
                v22 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
                v23 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
                v24 = (uint32_t)v22;
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = (uint32_t)v23;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_fmul32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_shuffle32x4(v22, v23, 1, 1, 5, 4));
                v29 = v_shuffle32x4(v_shuffle32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v23, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v30 = v_fmuladd32x4(v29, v27, v_fmul32x4(v28, v25));
                v31 = *(uint128_t *)v9;
                v32 = v_fmuladd32x4(v_fneg32x4(v25), v29, v_fmul32x4(v28, v27));
                v33 = *(uint128_t *)a2;
                v34 = *(uint128_t *)v8;
                v35 = (uint32_t)v30;
                v36 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)));
                v37 = (uint32_t)v32;
                v38 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33)));
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
                v44 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                v46 = (uint32_t)v43;
                v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v44, v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
                v53 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
                v54 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v52, v52, 2, 0, 5, 7)));
                v55 = rcpps(v53);
                v56 = (uint32_t)v54;
                v57 = v_fmuladd32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
                v58 = v_fmuladd32x4(v_fneg32x4(v52), v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v59 = rsqrtps(v58);
                v60 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v61 = v_fcmp_ugt32x4(v_fadd32x4(v60, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v60));
                v62 = v_select32x4(v61, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58), v43, 1, 3), v_shuffle64x2(v43, v52, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v57));
                v63 = v_select32x4(v61, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v54, v52, 1, 3), v52, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v57));
                v64 = rcpps(v62);
                v65 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v63);
                v67 = rcpps(v66);
                v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
                v70 = v_fmul32x4(v69, v69);
                v71 = v_fmul32x4(v70, v70);
                v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v69)));
                v73 = v_select32x4(v_fcmp_oeq32x4(v65, v62), v_select32x4(v_fcmp_olt32x4(0, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v62, v65), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
                *(uint128_t *)((void *)v4 + 32) = v_shuffle32x4(v_select32x4(v61, v73, (uint128_t)(uint64_t)v_fmul32x4(v53, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v73, 4, 1, 2, 3);
            }
        }
    }
    return;
}
