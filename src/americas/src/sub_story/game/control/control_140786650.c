#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145362760.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140786650(struct s_140786650_0 *a1, struct s_140786650_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v6, *v13;
    uint32_t v3, v5, v8, v42;
    struct s_1453f8460_0 *v4;
    v256_t v7, v10;
    uint128_t v9, v14, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    uint64_t v11, v12;
    float v16, v20, v25, v29, v30, v41, v43, v44, v45, v46, v47, v48, v49, v64, v81;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1453f8460_0 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_1453f8460(v4);
        v5 = *(uint32_u *)v2;
    }
    local_fc = 0;
    local_e8 = *(uint128_t *)(v1 + 112);
    if (__builtin_expect(!!((uint8_t)sub_140786d20(&local_e8, v5, &local_fc) == 0), 0)) {
        v6 = (void *)a7;
        if (v6 == NULL) {
            v7 = *(v256_u *)a3;
            *(v256_u *)&a2->f0x20_32 = *(v256_u *)(a3 + 32);
            *(v256_u *)a2 = v7;
            return;
        }
        v8 = *(uint32_u *)v6;
        local_fc = v8;
        v9 = v8;
    } else {
        v9 = local_fc;
    }
    v10 = *(v256_u *)a3;
    v11 = a6;
    v12 = a5;
    *(v256_u *)&a2->f0x20_32 = *(v256_u *)(a3 + 32);
    *(v256_u *)a2 = v10;
    local_fc = (uint32_t)sub_140786ea0(v1, a2, &local_f8, v9);
    v13 = v1 + 32;
    ((void (*)(FD_ANYARGS))sub_140786ca0)(*(uint64_u *)v13,   &v14);
    ((void (*)(FD_ANYARGS))sub_140786ce0)(*(uint64_u *)v13,   &v15);
    v16 = as_f32(local_fc);
    v17 = sub_1407871b0(v16 + as_f32((uint32_t)v14), v1, a4, a1->f0x8f0_32, a1->f0x8f4_32, v16, v12, v11);
    if (*(int32_u *)&g_1492e1b08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e1b08);
        if (__builtin_expect(!!(*(uint32_u *)&g_1492e1b08 == -1), 0)) {
            *(uint32_u *)&g_1492e1b04 = 0xc0f673cb;
            sub_1455db934(&g_1492e1b08);
        }
    }
    v18 = expf(as_f32((uint32_t)a4) * *(float_u *)&g_1492e1b04);
    v19 = local_f8;
    v20 = 1.0f - as_f32((uint32_t)v18);
    v21 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)&a2->f0x10_32), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = acosf(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = *(uint128_t *)a2;
    v25 = as_f32((uint32_t)v15) + -1.5707964f + as_f32((uint32_t)v23);
    v26 = v_shuffle32x4(v_fmul32x4(v24, v19), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = acosf(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = v25 * v20;
    v30 = 1.5707964f - as_f32((uint32_t)v28);
    v31 = v_shuffle32x4(v24, 0, 0, 1, 6, 3);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v37 = v_shuffle32x4(v36, v36, 1, 1, 7, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 3, 4, 5);
    v39 = cosf(v29);
    v40 = sinf(v29);
    v41 = 1.0f - as_f32((uint32_t)v39);
    v42 = *(uint8_t *)&g_14abbef44;
    v43 = as_f32((uint32_t)v36) * v41;
    v44 = as_f32((uint32_t)v38) * as_f32((uint32_t)v40);
    v45 = as_f32((uint32_t)v37) * v43;
    v46 = as_f32((uint32_t)v38) * v43;
    v47 = as_f32((uint32_t)v38) * (as_f32((uint32_t)v37) * v41);
    v48 = as_f32((uint32_t)v37) * as_f32((uint32_t)v40);
    v49 = as_f32((uint32_t)v36) * as_f32((uint32_t)v40);
    v50 = a2->f0x4_32;
    v51 = v_shuffle32x4(v_shuffle32x4(insert128(v36, as_u32(f32_fma(v41, as_f32((uint32_t)v36) * as_f32((uint32_t)v36), as_f32((uint32_t)v39))), 0, 32), insert128(v38, as_u32(v44 + v45), 0, 32), 0, 4, 2, 3), insert128(v38, as_u32(v46 - v48), 0, 32), 0, 1, 4, 3);
    v52 = v_shuffle32x4(v_shuffle32x4(insert128(v37, as_u32(v45 - v44), 0, 32), insert128(v37, as_u32(f32_fma(v41, as_f32((uint32_t)v37) * as_f32((uint32_t)v37), as_f32((uint32_t)v39))), 0, 32), 0, 4, 2, 3), insert128(v38, as_u32(v47 + v49), 0, 32), 0, 1, 4, 3);
    v53 = a2->f0x8_32;
    v54 = a2->f0x28_32;
    v55 = v_shuffle32x4(v_shuffle32x4(insert128(v38, as_u32(v46 + v48), 0, 32), insert128(v38, as_u32(v47 - v49), 0, 32), 0, 4, 2, 3), insert128(v38, as_u32(f32_fma(v41, as_f32((uint32_t)v38) * as_f32((uint32_t)v38), as_f32((uint32_t)v39))), 0, 32), 0, 1, 4, 3);
    v56 = a2->f0x0_32;
    v57 = a2->f0x10_32;
    v58 = a2->f0x14_32;
    v59 = v_fmuladd32x4(v55, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    v60 = a2->f0x18_32;
    v61 = a2->f0x20_32;
    v62 = v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    v63 = a2->f0x24_32;
    *(uint128_t *)&a2->f0x10_32 = v62;
    v64 = v30 * v20;
    v65 = v_fmuladd32x4(v55, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v66 = (uint128_t)as_u32(v64 * 0.63661975f);
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v69 = v_ftosi_rtz32x4(v_fadd32x4(v67, v68));
    v70 = v_sitof32x4(v69);
    v71 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)));
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
    v74 = v69 & u128(0x100000001, 0x100000001);
    v75 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v76 = v_select32x4(v_eq32x4(v74, 0), v73, v75);
    v77 = v_select32x4(v_sub32x4(0, v74), v73, v75);
    v78 = v_select32x4(v_eq32x4(v_sub32x4(v69, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
    v79 = v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
    v80 = v_fmuladd32x4(v_fneg32x4(v65), v79, v_fmul32x4(v59, v78));
    *(uint128_t *)a2 = v80;
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v79, v59, v_fmul32x4(v65, v78));
    v81 = a2->f0x38_f32;
    a2->f0x38_f32 = f32_fma(v20, as_f32((uint32_t)v17) - v81, v81);
    if (__builtin_expect(!!(v42 == a1->f0x698_32), 0)) {
        v82 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v83 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v84 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 2, 4, 7), v82));
        v85 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v83));
        v86 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v90 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v85);
        *(uint128_t *)&a2->f0x10_32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v62);
        *(uint128_t *)&a2->f0x20_32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v84);
    }
    return;
}

void sub_140786ca0(struct s_145123910_0 *a1)
{
    uint8_t local_38[40];

    sub_144e72fd0(local_38);
    (void)((uint8_t)sub_145123910(a1, local_38) != 0);
    return;
}

void sub_140786ce0(struct s_145123910_0 *a1)
{
    uint8_t local_38[40];

    sub_144e72fd0(local_38);
    (void)((uint8_t)sub_145123910(a1, local_38) != 0);
    return;
}

int8_t sub_140786d20(void *a1, uint32_t a2, uint64_t a3)
{
    uint128_t v1;
    struct s_140786d20_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t local_f8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_68[48];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_140786d20_32 *)sub_140786e50(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        v3 = (v2->f0x48_8 & 0x10) == 0;
    }
    v4 = sub_144dd1230(a2);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_145362750(local_98);
        local_c8 = v1;
        sub_144dc3790(&local_c8, local_a8);
        local_f8 = 0;
        v5 = sub_144f413e0(local_a8, a3, v3, 0, __unset(stack_28), __unset(stack_30), 1, local_98, 0);
    } else {
        local_b8 = v1;
        sub_144dc3790(&local_b8, local_98);
        *(uint32_u *)&local_98[16] = v3;
        *(uint32_u *)&local_98[20] = 0x3e4ccccd;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)local_68 = a3;
        *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[40] = 0;
        v5 = sub_1453325c0(v4 + 16, local_98, local_68);
    }
    return (uint32_t)v5 != 0;
}

void *sub_140786e50(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_140786e50_32 *v2;

    v1 = sub_144f80af0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_140786e50_32 *)sub_144dd0a10(a1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x1580_8 != 0 ? (uint64_t)v2 + 208 : 0;
        } else {
            v3 = 0;
        }
    } else {
        v3 = v1 + 1952;
    }
    return (void *)v3;
}

float sub_140786ea0(struct class_1462e6510 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    float v7;
    void *v9, *v10, *v11;
    uint128_t local_250;
    uint32_t local_22c;
    uint8_t local_228[32];
    uint8_t local_200[8];
    uint8_t local_1f8[24];
    uint8_t local_1d8[256];

    class_1462e6510__vf70(a1, local_1f8);
    v1 = *(uint32_u *)local_1f8;
    v2 = *(uint32_u *)&local_1f8[4];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint32_u *)&local_1f8[8];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint32_u *)&local_1f8[16];
    v7 = *(float_u *)&local_1f8[16] + *(float_u *)local_1f8;
    v8 = *(uint32_u *)&local_1f8[20];
    *(uint128_t *)&local_228[16] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_144f414d0(local_1d8);
    v9 = a2 + 48;
    v10 = a2 + 16;
    v11 = a2 + 32;
    v12 = v_fmuladd32x4(v5, *(uint128_u *)v11, v_fmuladd32x4(v3, *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v9)));
    sub_145362750(local_200);
    *(uint128_t *)local_228 = v12;
    local_250 = 0;
    if ((uint32_t)sub_145362760(local_1d8, local_228, &local_22c, 1, 0, __unset(stack_30), __unset(stack_38), 0, local_200) == 0) {
        v13 = a4;
    } else {
        v13 = local_22c;
    }
    v14 = (uint128_t)as_u32(v7 * 0.5f);
    v15 = v_fmuladd32x4(v5, *(uint128_u *)v11, v_fmuladd32x4(v3, *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v9)));
    sub_145362750(local_200);
    *(uint128_t *)local_228 = v15;
    local_250 = 0;
    if ((uint32_t)sub_145362760(local_1d8, local_228, &local_22c, 1, 0, __unset(stack_30), __unset(stack_38), 0, local_200) == 0) {
        v16 = a4;
    } else {
        v16 = local_22c;
    }
    v17 = v_fmuladd32x4(v5, *(uint128_u *)v11, v_fmuladd32x4(*(uint128_t *)&local_228[16], *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v9)));
    sub_145362750(local_200);
    *(uint128_t *)local_228 = v17;
    local_250 = 0;
    if ((uint32_t)sub_145362760(local_1d8, local_228, &local_22c, 1, 0, __unset(stack_30), __unset(stack_38), 0, local_200) == 0) {
        v18 = a4;
    } else {
        v18 = local_22c;
    }
    v19 = v_shuffle32x4(v12, v13, 0, 1, 4, 3);
    v20 = v_fsub32x4(v19, v_shuffle32x4(v17, v18, 0, 1, 4, 3));
    v21 = v_fsub32x4(v19, v_shuffle32x4(v15, v16, 0, 1, 4, 3));
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)a3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    return f32_fma(as_f32((uint32_t)v16) + as_f32((uint32_t)v13), 0.5f, as_f32((uint32_t)v18) + as_f32((uint32_t)a4)) * 0.33333334f;
}

float sub_1407871b0(uint128_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v5, v6, v7, v8, v12;
    void *v2, *v3, *v21;
    float v4, v10, v11, v24, v26, v27, v28;
    bool v9;
    uint32_t v13;
    uint64_t v14, v25;
    v256_t v15, v16, v17, v18, v19, v20;
    struct s_144f65500_0 *v22;
    struct s_144f515e0_0 *v23;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[8];
    uint8_t local_dc8[1216];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    v1 = *(uint128_t *)(a2 + 112);
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = as_f32((uint32_t)a4) + as_f32((uint32_t)a1);
    v5 = insert128(a4, as_u32(v4), 0, 32);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
    v8 = v_shuffle64x2(v7, v7, 1, 2);
    v9 = v2 == NULL;
    if (__builtin_expect(!!(!v9), 0)) {
        v10 = *(float_u *)v2;
        if (v10 != 100000000.0f) {
            v11 = f32_max_x86(0.0f, v10 - v4);
            goto L_b4;
        }
    }
    if (v3 == NULL) {
        v12 = a6;
    } else {
        v12 = insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32(a5)), 0, 32);
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    sub_1451ae520(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_908, local_df8, 1264);
    } else {
        v13 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_908 = *(v256_u *)local_df8;
        *(uint64_u *)&local_908[32] = 256;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 2;
            if (v13 >= 257) {
                *(uint32_u *)&local_908[32] = v13;
            }
            memcpy(local_8e0, local_dd0, v14);
            *(uint32_u *)&local_908[36] = v13;
        }
        v15 = *(v256_u *)&local_dc8[1016];
        v16 = *(v256_u *)&local_dc8[1093];
        v17 = *(v256_u *)&local_dc8[1080];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_dc8[1048];
        v18 = *(v256_u *)&local_dc8[1136];
        *(v256_u *)&local_8e0[1101] = v16;
        *(v256_u *)&local_8e0[1088] = v17;
        *(v256_u *)&local_8e0[1024] = v15;
        v19 = *(v256_u *)&local_dc8[1168];
        *(v256_u *)local_468 = v18;
        v20 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_468[32] = v19;
        *(v256_u *)&local_468[48] = v20;
    }
    *(ptr_u *)local_908 = local_468;
    *(uint64_u *)&local_8e0[1104] = 0x20000c0;
    *(uint64_u *)&local_8e0[1096] = 32;
    *(uint32_u *)&local_2d8[568] = 4352;
    *(uint8_t *)&local_468[31] = (*(uint8_t *)&local_468[31] & 0xfc) | 2;
    *(uint8_t *)&local_8e0[1131] = 1;
    *(uint64_u *)&local_468[8] = sub_1452b3730(4352);
    v21 = (void *)sub_144febb80(local_908);
    local_e18 = v_shuffle32x4(v7, v5, 0, 1, 4, 3);
    local_e08 = v_shuffle32x4(v7, v12, 0, 1, 4, 3);
    sub_1451ae4b0(v21, &local_e08, &local_e18);
    *(ptr_u *)&local_468[376] = local_df8;
    v22 = *(ptr_u *)local_908;
    *(ptr_u *)local_df8 = local_dc8;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x1ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    sub_144f65500(v22, local_dc8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_df8;
    sub_1400d0610(local_908, 0);
    if (__builtin_expect(!!(*(uint16_u *)&local_df8[30] != 0), 0)) {
        v23 = (struct s_144f515e0_0 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_df8 + 32));
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            if (sub_144f515e0(v23) == (uint64_t)a2) {
                v24 = -100000000.0f;
                v11 = 0.0f;
            } else {
                v24 = *(float_u *)(*(uint64_u *)local_df8 + 8);
                v11 = f32_max_x86(0.0f, v24 - v4);
            }
        } else {
            v24 = *(float_u *)(*(uint64_u *)local_df8 + 8);
            v11 = f32_max_x86(0.0f, v24 - v4);
        }
    } else {
        v24 = -100000000.0f;
        v11 = 0.0f;
    }
    if (!v9) {
        *(float_u *)v2 = v24;
    }
    sub_144e510e0(local_df8);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v25 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
L_b4:
    if (v3 != NULL) {
        v26 = *(float_u *)v3;
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 == 100000000.0f), insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)a1)), 0, 32), (uint128_t)as_u32(v26)));
        v28 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), v11 - v27, v27);
        *(float_u *)v3 = v28;
        v11 = v28;
    }
    return v11 + as_f32((uint32_t)a1);
}
