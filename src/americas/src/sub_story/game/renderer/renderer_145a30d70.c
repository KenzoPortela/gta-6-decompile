#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1419002c0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c500.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6290.h"
#include "americas/src/sub_story/game/scene/scene_141fe47c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_145a30d70(struct s_145a30d70_0 *a1, struct s_145a30d70_1 *a2, struct s_145a30d70_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v3, v10;
    uint32_t v2, v4;
    uint64_t v5, v7, v8, v9, v11;
    struct s_145a31070_3 *v6;
    uint128_t v12, v13;
    v256_t v14;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[80];

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x0_8 & 1) == 0), 0)) {
        local_104 = (uint32_t)sub_145a30fd0(local_a8, a3);
    } else {
        sub_145a30fa0(local_a8, a3, a4, a5);
        local_104 = 3;
    }
    v2 = a6;
    local_100 = (uint64_t)a1 + 24;
    v3 = a1->f0x198_32;
    for (;;) {
        if (v1 >= v3) break;
        sub_1419002c0((int64_t)(v3 - 1) * 48 + local_100);
        v4 = a1->f0x198_32 - 1;
        a1->f0x198_32 = v4;
        v3 = v4;
    }
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)((void *)a2 + (v5 << 3) + 8);
        local_f8 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        sub_145a31070(a1, local_e8, a3, v6, &local_f8);
        if (__builtin_expect(!!((a1->f0x2_8 & 0x40) != 0), 0)) {
            v7 = a1->f0x1a0_64;
            v8 = a1->f0x1a8_64;
            if (v7 != 0) {
                v9 = ((fn_t)v8)(v7, v6, a3);
            } else {
                v9 = ((fn_t)v8)(v6, a3);
            }
            if ((uint8_t)v9 == 0) goto L_145a30eb6;
        }
        v10 = a1->f0x198_32;
        if ((int64_t)v5 >= v10) {
            if (v5 > 7) goto L_145a30eb6;
            a1->f0x198_32 = v10 + 1;
            v11 = v10;
        } else {
            v11 = v5;
        }
        sub_145a31000(a1, v11 * 48 + local_100, v6, local_e8, local_a8, local_104);
    L_145a30eb6:
        v5 = v5 + 1;
        if ((uint32_t)v1 == v5) {
            v12 = *(uint128_t *)((void *)a3 + 112);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = *(v256_u *)((void *)a3 + 64);
            a1->f0x1e0_64 = a3->f0x60_64;
            a1->f0x1e8_64 = a3->f0x68_64;
            *(v256_u *)((void *)a1 + 448) = v14;
            *(uint128_t *)((void *)a1 + 496) = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
            a1->f0x2_16 = a1->f0x2_16 | 0x104;
            break;
        }
    }
    return;
}

void sub_145a30fa0(struct s_145a30fa0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    return;
}

int8_t sub_145a30fb0(struct s_145a30fb0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || (a1->f0x24_8 & 6) == 0), 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_145a30fd0(void *a1, struct s_14522cfc0_0 *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_14522cfb0(a2, a1, 6);
    *(ptr_u *)(a1 + ((int64_t)v1 << 3)) = a2;
    return v1 + 1;
}

void sub_145a31000(struct s_145a31000_0 *a1, struct s_145a31000_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a5;
    v2 = a6;
    if (a2->f0x20_32 != 3) {
        sub_144e710b0(a2);
        sub_141cd6290(a2, a4, v1, v2, ((uint8_t)a1->f0x2_16 & 0x20) == 0, a3);
        a2->f0x28_64 = (uint64_t)a3;
    }
    return;
}

void sub_145a31070(struct s_145a31070_0 *a1, void *a2, struct s_145a31070_2 *a3, struct s_145a31070_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72;
    void *v4, *v6, *v7, *v8, *v11, *v45;
    uint32_t v40;
    struct s_1409b4560_1 *v42;
    float v58;
    uint128_t local_108;
    uint32_t local_f8;
    uint128_t local_b8;

    v1 = *(uint128_t *)((void *)a3 + 96);
    v2 = *(uint128_t *)((void *)a3 + 112);
    v3 = *(uint128_t *)((void *)a3 + 64);
    v4 = (void *)a3 + 80;
    v5 = *(uint128_t *)v4;
    v6 = (void *)a5;
    *(uint128_t *)a2 = v3;
    v7 = a2 + 16;
    *(uint128_t *)v7 = v5;
    v8 = a2 + 32;
    *(uint128_t *)v8 = v1;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v2);
    v11 = a2 + 48;
    *(uint128_t *)v11 = v10;
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        if ((a1->f0x3_8 & 1) != 0) {
            v12 = *(uint128_t *)((void *)a1 + 448);
            v13 = *(uint128_t *)((void *)a1 + 464);
            v14 = v_shuffle32x4(v_fmul32x4(v12, v3), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v13, v5), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v_fmul32x4(v12, v1), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v13, v1), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fsub32x4(v10, *(uint128_u *)((void *)a1 + 496));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v12), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v26, v13), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = *(uint128_t *)((void *)a1 + 480);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v5), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v31, v1), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v31, v3), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v26, v31), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fmuladd32x4(v1, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v3)));
            *(uint128_t *)v7 = v_fmuladd32x4(v1, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v3)));
            v39 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            *(uint128_t *)v8 = v_fmuladd32x4(v1, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v3)));
            *(uint128_t *)v11 = v_fmuladd32x4(v1, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v10)));
        }
    } else {
        if (a3->f0x30_8 != 3) {
            return;
        }
        v40 = a3->f0x9c_32;
        if ((uint8_t)sub_144ed28b0(v40) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144dd12a0(3, v40, &local_f8) == 0), 0)) {
                v41 = 0;
            } else {
                v41 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a951480 + 8) + ((uint64_t)local_f8 << 4));
            }
            v42 = (struct s_1409b4560_1 *)a3->f0x38_64;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v43);
            sub_1409b4560(&local_b8, v42, (uint32_t)(uint16_t)v43 | 0x10000);
            v44 = v_fmul32x4(v_fsub32x4(v41, local_b8), *(uint128_u *)v6);
            if (__builtin_expect(!!((a1->f0x0_8 & 2) != 0), 0)) {
                v45 = (void *)a1 + 512;
            } else {
                v45 = v11;
            }
            *(uint128_t *)v11 = v_fadd32x4(v44, *(uint128_u *)v45);
        }
        if (__builtin_expect(!!(a4 == NULL || (a4->f0x24_8 & 0x20) == 0), 1)) {
            return;
        }
        sub_145071840(&local_f8);
        if (__builtin_expect(!!((uint8_t)sub_141a8c500(&local_f8, a3, a1->f0x10_64, 0) == 0), 0)) {
            if ((uint8_t)sub_144da28f0(a3->f0x9c_32) == 0) {
                return;
            }
            v46 = *(uint128_t *)(sub_1453aaf60(1) + 16);
        } else {
            sub_144fa06a0(&local_f8, &local_108);
            v46 = v_fsub32x4(local_108, *(uint128_u *)v11);
        }
        v47 = *(uint128_t *)v4;
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = (uint64_t)v46;
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47));
        v58 = as_f32((uint32_t)as_u128(atan2f(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v57, v57, 1, 1, 3, 3))));
        v59 = (uint128_t)as_u32(v58 * 0.63661975f);
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v62 = v_ftosi_rtz32x4(v_fadd32x4(v60, v61));
        v63 = v_sitof32x4(v62);
        v64 = v_fmuladd32x4(v63, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)));
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
        v68 = v62 & u128(0x100000001, 0x100000001);
        v69 = v_select32x4(v_eq32x4(v68, 0), v67, v66);
        v70 = v_select32x4(v_sub32x4(0, v68), v67, v66);
        v71 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        v72 = v_select32x4(v_eq32x4(v_sub32x4(v62, v_eq32x4(v61, v61)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v72, 4, 1, 2, 3), v71, 0, 4, 1, 5);
        *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(0, v71 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v72, 0, 4, 1, 5);
        *(uint64_u *)v8 = 0;
        *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
    }
    return;
}
