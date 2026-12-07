#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142039fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/network/network_141a57a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void *sub_142039fc0(struct s_142039fc0_0 *a1, void *a2, struct s_142039fc0_2 *a3)
{
    uint32_t v1, v36, v71;
    struct s_142039fc0_32 *v2;
    uint64_t v3, v28, v56, v58, v72;
    float v4, v21, v25, v26, v27, v46, v47, v49, v50, v51, v53, v54, v65, v66, v67, v68, v70, v76, v77,
        v78, v79;
    void *v5, *v8, *v11;
    uint128_t v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v29, v30, v31,
        v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v52, v55, v57, v60, v61,
        v62, v63, v64, v73, v75;
    struct s_142039fc0_2 *v59;
    uint8_t v69, v74;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[20];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[20];
    uint8_t local_108[20];

    if (a1->f0x30_8 == 3) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v1) != 0) {
            v2 = (struct s_142039fc0_32 *)sub_144d9f7c0(v1);
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 2;
            if (v2->f0xf08_f32 >= 2.001f) {
                return (void *)v3;
            }
        }
    }
    v4 = a3->f0x54_f32;
    if (*(float_u *)&g_14a95110c > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        return NULL;
    }
    v5 = a2 + 112;
    local_168 = *(uint128_t *)v5;
    if ((uint8_t)sub_140e7f1a0(a1, &local_168, a3, 1, 1) == 0 && a3->f0xce_8 != 1) {
        return NULL;
    }
    local_178 = *(uint128_t *)((void *)a1 + 112);
    sub_140e7f930(&local_138, &local_178);
    local_188 = *(uint128_t *)v5;
    sub_144dc3790(&local_188, &local_198);
    v6 = local_138;
    v7 = a3->f0x68_32;
    v8 = (void *)a3 + 48;
    local_148 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v8, v6);
    sub_140e7f960(local_108, &local_148, v8);
    v9 = a3->f0x64_32;
    v10 = *(uint128_u *)&a3->f0x64_32;
    v11 = (void *)a3 + 32;
    local_158 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v11, v6);
    sub_140e7f960(local_128, &local_158, v11);
    v12 = local_198;
    v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) + *(float_u *)&local_108[16]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + *(float_u *)&local_128[16]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = a3->f0x58_f32;
    if (*(float_u *)&g_14a951108 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)) {
        v22 = a3->f0x5c_32;
        local_1c8 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a3, v6);
        sub_140e7f960(local_1b8, &local_1c8, a3);
        if (a1->f0x30_8 != 2) {
            v23 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)local_1b8), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v20);
            v26 = as_f32((uint32_t)v16);
            v27 = as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) + *(float_u *)&local_1b8[16]) & 0x7fffffff);
        } else {
            v25 = as_f32((uint32_t)v20);
            v26 = as_f32((uint32_t)v16);
            v27 = as_f32(0x7f800000);
        }
    } else {
        v28 = *(uint64_u *)atan2f;
        local_1f8 = v20;
        local_1e8 = v16;
        v29 = ((fn_t)v28)(local_128, &local_158, v11);
        v30 = ((fn_t)v28)((uint128_t)a3->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x14_32);
        v31 = v_fsub32x4(v12, v6);
        v32 = v_fsub32x4(v6, v12);
        local_1d8 = v12;
        v33 = ((fn_t)v28)(v32, v_shuffle32x4(v31, v31, 1, 1, 3, 3));
        v34 = (uint32_t)v29;
        v35 = v_fsub32x4(v_shuffle32x4(v33, v30, 0, 4, 2, 3), v_shuffle32x4(v34, v34, 0, 0, 0, 0));
        v36 = (uint32_t)(v10 >> 64) & 1;
        v37 = v_select32x4(v_fcmp_ole32x4(0, v35), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v38 = v_fadd32x4(v37, v35);
        v39 = fmodf(v38, 6.2831855f);
        v40 = v_fsub32x4(v_shuffle32x4(v39, as_u128(fmodf(v_shuffle32x4(v38, v38, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v37);
        v41 = v_select32x4(v_fcmp_ole32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v40);
        v42 = v_fcmp_ole32x4(0, v41);
        if (v36 != 0) {
            v43 = v_select32x4(v42, v_fadd32x4(v41, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v41);
        } else {
            v43 = v_select32x4(v42, v41, v_fadd32x4(v41, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        }
        v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v45 = v_shuffle32x4(v44, v44, 1, 1, 7, 7);
        if (!(as_f32((uint32_t)v45) > as_f32((uint32_t)v44))) {
            v46 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)), 0.5f, as_f32((uint32_t)v29));
            v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, 0xc0490fdb));
            v48 = fmodf(v47 + v46, 6.2831855f);
            v49 = as_f32((uint32_t)v48) - v47;
            v50 = as_f32((uint32_t)v33) - as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32)));
            v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, 0xc0490fdb));
            v52 = fmodf(v51 + v50, 6.2831855f);
            v53 = as_f32((uint32_t)v52) - v51;
            v54 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32)));
            if (!(0.0f > v54)) {
                v12 = local_1d8;
                v26 = as_f32((uint32_t)local_1e8);
                if ((!(v54 >= 0.0f) | (uint8_t)v36) == 0) goto L_b20;
            } else {
                v12 = local_1d8;
                v26 = as_f32((uint32_t)local_1e8);
                if ((uint8_t)v36 != 0) goto L_b20;
            }
            v55 = a3->f0x5c_32;
            v56 = (uint64_t)local_1b8;
            v57 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)a3, v6);
            v58 = (uint64_t)&local_1c8;
            v59 = a3;
            goto L_b21;
        L_b20:
            v60 = a3->f0x60_32;
            v56 = (uint64_t)local_1b8;
            v57 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)&a3->f0x10_32, v6);
            v58 = (uint64_t)&local_1c8;
            v59 = (void *)a3 + 16;
        L_b21:
            *(uint128_t *)v58 = v57;
            sub_140e7f960(v56, v58, v59);
            v61 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)v56), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v27 = as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) + *(float_u *)(v56 + 16)) & 0x7fffffff);
        } else {
            v63 = sub_14061b740(v44, 0.0f, v45, a3->f0x60_32, a3->f0x5c_32, a3->f0x90_32, a3->f0x94_32, 1);
            v64 = v_fmul32x4(v32, v32);
            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
            v66 = as_f32(rsqrtss(as_u32(v65)));
            v26 = as_f32((uint32_t)local_1e8);
            v27 = as_f32((uint32_t)v63) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65));
            v12 = local_1d8;
        }
        v25 = as_f32((uint32_t)local_1f8);
    }
    v67 = f32_min_x86(v25, v26);
    v68 = a3->f0x54_f32;
    v69 = a1->f0x30_8;
    if (v69 != 2) {
        v70 = f32_max_x86(v67, v27);
        if (v69 == 3) {
            v71 = a1->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v71) == 0) {
                v68 = *(float_u *)(sub_144d9f7c0(v71) + 3852);
            }
        }
    } else {
        v70 = f32_min_x86(v67, v27);
    }
    ((void (*)(FD_ANYARGS))sub_141a58220)(a1, &local_198, local_1b8, &local_1c8,   &v72);
    v73 = v_fsub32x4(v12, *(uint128_u *)local_1b8);
    v74 = a1->f0x30_8;
    v75 = v_fmul32x4(v73, v73);
    v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
    v77 = as_f32(rsqrtss(as_u32(v76)));
    v78 = v68 * v70 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v76) & as_u32(f32_fma(f32_fma(v77 * v77 * v76, -0.5f, 0.5f), v77, v77) * v76));
    if (v74 != 2) {
        if (v74 != 3) {
            return NULL;
        }
        if (a3->f0xc0_f32 > v68) {
            return NULL;
        }
        v3 = 0;
    } else {
        v79 = *(float_u *)&g_14a9510dc;
        if (v68 > a3->f0xc4_f32) {
            if (!(v79 > v70)) {
                return (void *)((v72 & 0xffffffffffffff00) | 3);
            }
            return (void *)((uint64_t)(a3->f0x58_f32 > *(float_u *)&g_14a9510fc) * 3 + 1);
        }
        v3 = (v72 & 0xffffffffffffff00) | 1;
        if (v79 > v70) {
            return (void *)v3;
        }
    }
    return (void *)((v3 & 0xffffffffffffff00) | (uint8_t)((v78 > a3->f0xbc_f32) + 1));
}
