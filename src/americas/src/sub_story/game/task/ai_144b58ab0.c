#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b58ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/network_1456ca580.h"

void sub_144b58ab0(float a1, float a2, float a3)
{
    float v1, v2;

    if (!(a2 > a1)) {
        if (!(a1 > a2)) {
            return;
        }
        v1 = a2;
        v2 = f32_fma(a3, -100.0f, a1);
    } else {
        v1 = f32_fma(a3, 100.0f, a1);
        v2 = a2;
    }
    if (v1 > v2) {
        return;
    }
    return;
}

__regs_t sub_144b58ae0(struct s_144b58ae0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v32;
    struct s_144b58ae0_32 *v4;
    struct s_14002f7d0_0 *v5;
    struct s_1450a1410_0 *v6;
    uint128_t v7, v8, v9, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v33, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v56, v59, v60, v61,
        v62;
    float v10, v11, v13, v14, v15, v17, v26, v27, v34, v52, v53, v55, v57, v58;
    struct s_1450a1410_0 *v30;
    struct s_144b58ae0_33 *v31;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)sub_14501ee50(sub_144da10f0(a1->f0x9c_32));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = VCALL(v1, 147)(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            return __regs(  v2,   a4);
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144b58ae0_32 *)a7;
    v5 = (struct s_14002f7d0_0 *)a6;
    v6 = (struct s_1450a1410_0 *)sub_144d9f7c0(v3);
    v7 = *(uint128_t *)(sub_144f12500(v3) + 1616);
    if ((uint8_t)sub_1450a1410(v6) == 0) {
        v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    } else {
        v9 = v_fmul32x4(v7, v7);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    v2 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14461be40)(v5, insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), 1.0f)), 0, 32),   &v12)));
    v13 = v4->f0x0_f32;
    v14 = v4->f0x8_f32;
    v15 = v4->f0xc_f32;
    v16 = ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v12))), 0, 32);
    v17 = f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)a3));
    v18 = sub_1456ca580(v5, v17);
    v19 = *(uint128_t *)((void *)a1 + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    v22 = *(uint128_t *)a2;
    v23 = v_fsub32x4(v22, v21);
    v24 = v_fmul32x4(v23, v23);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0001f)) {
        ((void (*)(FD_ANYARGS))sub_144b58ab0)(a3, a4, a5,   &v25);
        a4 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v25))), 0, 32);
        return __regs(  v2,   a4);
    }
    v26 = v17 + -1.0f;
    v27 = v17 + -2.0f;
    v28 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v26 <= 0.0f), 0, 32), (uint128_t)as_u32(v13), v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v27 <= 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(v26, v14 - v13, v13)), (uint128_t)as_u32(f32_fma(v27, v15 - v14, v14))));
    v29 = atan2f(as_f32((uint32_t)v21) - as_f32((uint32_t)v22), v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    v30 = (struct s_1450a1410_0 *)sub_144d9f7c0(a1->f0x9c_32);
    v31 = (struct s_144b58ae0_33 *)sub_144ecfea0(v30);
    local_e8 = *(uint128_t *)v31;
    v32 = v31->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v32, 1,   &v33);
    if ((uint8_t)sub_1450a1410(v30) == 0) {
        v34 = as_f32((uint32_t)v33);
    } else {
        v35 = (uint32_t)v33;
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v33) * 0.63661975f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
        v40 = v_sitof32x4(v39);
        local_f8 = v_sub32x4(v39, v_eq32x4(v38, v38));
        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v44 = v39 & u128(0x100000001, 0x100000001);
        v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
        v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
        v48 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v49 = v_fmul32x4(v7, v_select32x4(v_eq32x4(local_f8 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v50 = (uint32_t)v49;
        v51 = v_fsub32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v48);
        v34 = as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v51, v51, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v48) + as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)))));
    }
    v52 = v34 - as_f32((uint32_t)v29);
    v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v54 = fmodf(v53 + v52, 6.2831855f);
    v55 = as_f32((uint32_t)v54) - v53;
    v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
    v57 = f32_max_x86(as_f32((uint32_t)(v56 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v56));
    v58 = v57 / as_f32((uint32_t)v28);
    if (__builtin_expect(!!(as_f32((uint32_t)v18) * v58 > 5e-7f), 0)) {
        v59 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4) + -1.5020001f);
        v60 = v_select32x4(v59, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57 + -1.5707964f), 0x3dd0e561, u128(0x3fc0418a3fc0418a, 0x3fc0418a3fc0418a)), 0x3dd0e561);
        v2 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14461be40)(v5, insert128(0x3f000000, as_u32(0.5f / v58), 0, 32), v59,   &v61)));
        v62 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.102000006f), 0, 32), 0x3dd0e561, insert128(a4, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)a4), 3.0f), as_f32((uint32_t)v61))), 0, 32));
        a4 = insert128(v62, as_u32(f32_max_x86(as_f32((uint32_t)v62), as_f32((uint32_t)v60))), 0, 32);
        return __regs(  v2,   a4);
    }
    v2 = __clobbered_rax;
    ((void (*)(FD_ANYARGS))sub_144b58ab0)(a3, a4, a5,   &v25);
    a4 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v25))), 0, 32);
    return __regs(  v2,   a4);
}
