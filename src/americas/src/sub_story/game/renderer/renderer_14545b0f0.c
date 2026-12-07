#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14545b0f0.h"
#include "americas/src/sub_story/game/audio/audio_140015970.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420353d0.h"
#include "americas/src/sub_story/game/network/network_144d9c460.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd42b0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14545b0f0(void)
{
    uint128_t v1, v3, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32,
        v33, v35, v37, v39, v41, v43, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74;
    float v2, v4, v5;
    uint64_t v6, v9, v11, v13, v29, v30, v31, v34, v36, v38, v40, v42, v44, v51, v53, v76, v80, v83, v84,
        v88;
    uint32_t v7, v8, v10, v45, v47, v75, v77, v78, v81, v82, v85, v86;
    uint8_t v12;
    struct s_14545b0f0_33 *v46;
    bool v48, v79, v87;
    void *v49;
    struct s_14545b0f0_34 *v50;
    uint8_t local_11d8[96];
    uint8_t local_1178[64];
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[32];
    uint8_t local_10e8[4096];

    __chkstk();
    sub_144fab4b0(0x8000);
    v1 = *(uint32_u *)&g_148d33998;
    v2 = *(float_u *)&g_146b526c8;
    v3 = *(uint128_t *)&g_148982130;
    v4 = *(float_u *)&g_146b526cc;
    v5 = *(float_u *)&g_146b526d0;
    *(uint128_t *)&local_11d8[64] = v1;
    *(uint128_t *)&local_1178[16] = v_shuffle32x4(v3, (uint128_t)as_u32(v2), 0, 1, 2, 4);
    *(uint128_t *)&local_1178[32] = v_shuffle32x4(v3, (uint128_t)as_u32(v4), 0, 1, 2, 4);
    *(uint128_t *)&local_1178[48] = v_shuffle32x4(v3, (uint128_t)as_u32(v5), 0, 1, 2, 4);
    *(uint128_t *)local_1178 = v_shuffle32x4(v3, v1, 0, 1, 2, 4);
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_140015970)(0);
    if (*(uint8_t *)&g_148d33970 == 1 && (uint16_t)(f32_to_i32_trunc(f32_round_floor((float)(int32_t)(uint32_t)(uint16_t)v6 * 0.016666668f)) - 7) <= 9) {
        *(float_u *)&local_1178[28] = f32_min_x86(v2, 400.0f);
        *(float_u *)&local_1178[44] = f32_min_x86(v4, 400.0f);
        *(float_u *)&local_1178[60] = f32_min_x86(v5, 400.0f);
        *(float_u *)&local_1178[12] = f32_min_x86(as_f32((uint32_t)*(uint128_t *)&local_11d8[64]), 400.0f);
    }
    *(uint64_u *)&local_1108[24] = 1024;
    v7 = atomic_add32((uint64_t)&g_148982284, 1);
    if (v7 >= *(uint32_u *)&g_148982264) {
        return sub_144da28d0(0x8000);
    }
    *(uint64_u *)&local_11d8[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_11d8[88] = 0x7fffffff7fffffff;
    v8 = v7;
    v9 = 0;
    do {
        v10 = *(uint16_u *)(*(uint64_u *)&g_148982268 + ((uint64_t)v8 << 1));
        v11 = *(uint64_u *)&g_148982238 + (v10 << 6);
        v12 = *(uint8_t *)(v11 + 52);
        if (v12 != 0) {
            if (!(as_f32((uint32_t)*(uint128_t *)&local_11d8[64]) > 0.0f)) goto continue_b6;
            v13 = (uint64_t)local_1178;
        } else {
            v13 = (uint64_t)local_11d8 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v11 + 32) + 304) << 4) + 112;
        }
        v14 = *(uint128_t *)v11;
        v15 = *(uint128_t *)(v11 + 16);
        v16 = *(uint128_t *)v13;
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v14, v15), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v15, v14), v16) & *(uint128_u *)&local_11d8[80]));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
        v21 = (uint32_t)v14;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = (uint32_t)v15;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        v26 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v28 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
        v29 = (uint32_t)((uint64_t)v12 * 9) << 4;
        v30 = v29 + (uint64_t)g_148982000;
        v31 = v29 + (uint64_t)g_148982010;
        v32 = *(uint128_t *)v31;
        v33 = *(uint128_t *)v30;
        v34 = v29 + (uint64_t)g_148982040;
        v35 = *(uint128_t *)v34;
        v36 = v29 + (uint64_t)g_148982020;
        v37 = *(uint128_t *)v36;
        *(uint128_t *)&local_11d8[32] = v_fcmp_olt32x4(0, v32);
        v38 = v29 + (uint64_t)g_148982030;
        v39 = v_fmuladd32x4(v37, v_select32x4(v_fcmp_olt32x4(0, v37), v27, v28), *(uint128_u *)v38);
        v40 = v29 + (uint64_t)g_148982050;
        v41 = *(uint128_t *)v40;
        *(uint128_t *)&local_11d8[48] = v_select32x4(v_fcmp_olt32x4(0, v35), v22, v24);
        v42 = v29 + (uint64_t)g_148982060;
        v43 = *(uint128_t *)v42;
        v44 = v29 + (uint64_t)g_148982070;
        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v33, v_select32x4(v_fcmp_olt32x4(0, v33), v22, v24), v_fmuladd32x4(v32, v_select32x4(*(uint128_t *)&local_11d8[32], v25, v26), v39)), v_fmuladd32x4(v35, *(uint128_u *)&local_11d8[48], v_fmuladd32x4(v41, v_select32x4(v_fcmp_olt32x4(0, v41), v25, v26), v_fmuladd32x4(v43, v_select32x4(v_fcmp_olt32x4(0, v43), v27, v28), *(uint128_u *)v44)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
        local_1118 = v15;
        *(uint128_t *)local_1108 = v14;
        if ((uint8_t)sub_144dd42b0(local_1108, &local_1118, &g_148982130) != 0) goto continue_b6;
        v45 = *(uint32_u *)(v11 + 48);
        v46 = (struct s_14545b0f0_33 *)sub_144ded1e0(&g_14a024230);
        v47 = v45 & 0x3fffff;
        v48 = v47 == 0x3fffff;
        if ((*(uint16_u *)(v46->f0x18_64 + ((uint64_t)(v48 ? 0xffffffff : v47) << 1)) & 0x180) == 128) goto continue_b6;
        if (!v48) {
            ((uint64_t (*)(FD_ANYARGS))sub_144d9ed60)(*(uint32_u *)&g_14a024238, v45, 255);
        }
        v49 = (void *)(v11 + 32);
        v50 = *(ptr_u *)v49;
        if (v50->f0xc8_16 == 0) goto continue_b6;
        v51 = 0;
        do {
            v52 = *(uint128_t *)v13;
            v53 = v50->f0xc0_64 + (v51 << 5);
            v54 = *(uint128_t *)v53;
            v55 = *(uint128_t *)(v53 + 16);
            v56 = v_fmul32x4(v52, v52);
            v57 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v54, v55), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v54, v55), v52) & *(uint128_u *)&local_11d8[80]));
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v_shuffle32x4(v56, v56, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
            v60 = *(uint128_t *)v30;
            v61 = *(uint128_t *)v34;
            v62 = (uint32_t)v54;
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = (uint32_t)v55;
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = *(uint128_t *)v31;
            v67 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
            v68 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
            v69 = *(uint128_t *)v36;
            v70 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
            v71 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
            *(uint128_t *)&local_11d8[48] = v60;
            v72 = *(uint128_t *)v40;
            v73 = v_fmuladd32x4(v69, v_select32x4(v_fcmp_olt32x4(0, v69), v70, v71), *(uint128_u *)v38);
            *(uint128_t *)&local_11d8[32] = v_select32x4(v_fcmp_olt32x4(0, v61), v63, v65);
            v74 = *(uint128_t *)v42;
            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v60), v63, v65), *(uint128_u *)&local_11d8[48], v_fmuladd32x4(v66, v_select32x4(v_fcmp_olt32x4(0, v66), v67, v68), v73)), v_fmuladd32x4(v61, *(uint128_u *)&local_11d8[32], v_fmuladd32x4(v72, v_select32x4(v_fcmp_olt32x4(0, v72), v67, v68), v_fmuladd32x4(v74, v_select32x4(v_fcmp_olt32x4(0, v74), v70, v71), *(uint128_u *)v44)))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
            local_1138 = v55;
            local_1128 = v54;
            if ((uint8_t)sub_144dd42b0(&local_1128, &local_1138, &g_148982130) != 0) goto continue_b17;
            *(uint32_u *)(local_11d8 + ((uint64_t)(uint32_t)v9 << 2) + 240) = ((uint32_t)v51 << 16) | v10;
            if ((uint32_t)v9 != 1023) {
                v9 = (uint32_t)v9 + 1;
                goto continue_b17;
            }
            v75 = *(uint32_u *)&g_148982250;
            v76 = *(uint32_u *)&g_148982254;
            for (;;) {
                v77 = v76 + 1024;
                if (v77 > v75) break;
                v78 = atomic_cas32((uint64_t)&g_148982254, (uint32_t)v76, v77);
                v79 = (uint32_t)v76 == v78;
                v80 = v79 ? v76 : (uint64_t)v78;
                if ((uint32_t)v76 == v78) {
                    memcpy(((uint64_t)(uint32_t)v80 << 2) + *(uint64_u *)&g_148982258, local_10e8, 4096);
                    break;
                }
                v76 = v80;
            }
            v9 = 0;
        continue_b17:
            v50 = *(ptr_u *)v49;
            v51 = v51 + 1;
        } while (v51 < v50->f0xc8_16);
    continue_b6:
        v81 = atomic_add32((uint64_t)&g_148982284, 1);
        v8 = v81;
    } while (v8 < *(uint32_u *)&g_148982264);
    *(uint32_u *)&local_1108[28] = v9;
    if ((uint32_t)v9 == 0) {
        return sub_144da28d0(0x8000);
    }
    v82 = *(uint32_u *)&g_148982250;
    v83 = (uint64_t)(uint32_t)v9 << 2;
    v84 = *(uint32_u *)&g_148982254;
    for (;;) {
        v85 = v84 + v9;
        if (v85 > v82) {
            return sub_144da28d0(0x8000);
        }
        v86 = atomic_cas32((uint64_t)&g_148982254, (uint32_t)v84, v85);
        v87 = (uint32_t)v84 == v86;
        v88 = v87 ? v84 : (uint64_t)v86;
        if ((uint32_t)v84 != v86) {
            v84 = v88;
        } else {
            break;
        }
    }
    memcpy(((uint64_t)(uint32_t)v88 << 2) + *(uint64_u *)&g_148982258, local_10e8, v83);
    return sub_144da28d0(0x8000);
}
