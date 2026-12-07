#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454870e0.h"
#include "americas/src/sub_story/game/audio/audio_140015970.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420353d0.h"
#include "americas/src/sub_story/game/network/network_144d9c460.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd42b0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1454870e0(void)
{
    uint64_t r13;
    struct s_1454870e0_32 *v1;
    float v2, v4, v5, v6, v7, v8, v52;
    uint128_t v3, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    uint64_t v9, v12, v13, v17, v18, v19, v50, v51, v73, v74, v119, v123, v126, v127, v131;
    uint32_t v10, v11, v34, v67, v69, v91, v118, v120, v121, v124, v125, v128, v129;
    uint8_t v14, v35;
    void *v15, *v71;
    uint16_t v16;
    struct s_1454870e0_35 *v68;
    bool v70, v122, v130;
    struct s_1454870e0_36 *v72;
    uint8_t local_11f8[192];
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[32];
    uint8_t local_10e8[4096];

    __chkstk();
    sub_144fab4b0(0x8000);
    *(uint8_t *)&local_11f8[47] = *(uint8_t *)&g_148982120;
    v1 = (struct s_1454870e0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f2b4a0)(0);
    v2 = *(float_u *)&g_146b526e0 + *(float_u *)&g_146b526d4;
    v3 = *(uint128_t *)&g_148982130;
    *(uint128_t *)&local_11f8[144] = v_shuffle32x4(v3, (uint128_t)as_u32(v2), 0, 1, 2, 4);
    v4 = *(float_u *)&g_146b526e4 + *(float_u *)&g_146b526d8;
    *(uint128_t *)&local_11f8[160] = v_shuffle32x4(v3, (uint128_t)as_u32(v4), 0, 1, 2, 4);
    v5 = *(float_u *)&g_146b526e8 + *(float_u *)&g_146b526dc;
    *(uint128_t *)&local_11f8[176] = v_shuffle32x4(v3, (uint128_t)as_u32(v5), 0, 1, 2, 4);
    v6 = v1->f0x100_f32;
    *(uint128_t *)&local_11f8[96] = v_shuffle32x4(v3, (uint128_t)as_u32(v6), 0, 1, 2, 4);
    v7 = v1->f0x104_f32;
    *(uint128_t *)&local_11f8[112] = v_shuffle32x4(v3, (uint128_t)as_u32(v7), 0, 1, 2, 4);
    v8 = v1->f0x108_f32;
    *(uint128_t *)&local_11f8[128] = v_shuffle32x4(v3, (uint128_t)as_u32(v8), 0, 1, 2, 4);
    v9 = sub_140015970();
    if (*(uint8_t *)&g_148d33970 == 1 && (uint16_t)(f32_to_i32_trunc(f32_round_floor((float)(int32_t)(uint32_t)(uint16_t)v9 * 0.016666668f)) - 7) <= 9) {
        *(float_u *)&local_11f8[156] = f32_min_x86(v2, 400.0f);
        *(float_u *)&local_11f8[172] = f32_min_x86(v4, 400.0f);
        *(float_u *)&local_11f8[188] = f32_min_x86(v5, 400.0f);
        *(float_u *)&local_11f8[108] = f32_min_x86(v6, 400.0f);
        *(float_u *)&local_11f8[124] = f32_min_x86(v7, 400.0f);
        *(float_u *)&local_11f8[140] = f32_min_x86(v8, 400.0f);
    }
    *(uint64_u *)&local_1108[24] = 1024;
    v10 = atomic_add32((uint64_t)&g_148982280, 1);
    if (v10 >= *(uint32_u *)&g_148982224) {
        return sub_144da28d0(0x8000);
    }
    v11 = v10;
    v12 = 0;
    do {
        v13 = *(uint64_u *)&g_148982228 + (uint64_t)v11 * 80;
        v14 = *(uint8_t *)(v13 + 68);
        v15 = (void *)(v13 + 40);
        v16 = *(uint16_u *)(*(uint64_u *)v15 + 304);
        v17 = (uint32_t)((uint64_t)v14 * 9) << 4;
        v18 = v17 + (uint64_t)g_148982000;
        v19 = (uint64_t)local_11f8 + ((uint32_t)v16 << 4) + 144;
        if (v14 != 0 || *(uint8_t *)&local_11f8[47] != 0) {
            v20 = *(uint128_t *)v13;
            v21 = *(uint128_t *)(v13 + 16);
            v22 = v_fmul32x4(v_fsub32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), 0, 1, 2, 7);
            v28 = *(uint128_t *)v19;
            v29 = v_fsub32x4(v28, v27);
            v30 = v_fadd32x4(v27, v28);
            v31 = v_fmul32x4(v30, v30);
            v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_shuffle32x4(v31, v31, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v34 = v16;
                v35 = 0;
            } else {
                v36 = *(uint128_t *)v18;
                v37 = *(uint128_t *)(g_148982040 + v17);
                v38 = *(uint128_t *)(g_148982010 + v17);
                v39 = (uint32_t)v20;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = (uint32_t)v21;
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
                v44 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
                v45 = *(uint128_t *)(g_148982020 + v17);
                v46 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
                v47 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
                *(uint128_t *)&local_11f8[80] = v37;
                *(uint128_t *)&local_11f8[48] = v_fcmp_olt32x4(0, v38);
                v48 = *(uint128_t *)(g_148982050 + v17);
                *(uint128_t *)&local_11f8[64] = v_select32x4(v_fcmp_olt32x4(0, v37), v40, v42);
                v49 = *(uint128_t *)(g_148982060 + v17);
                if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v36, v_select32x4(v_fcmp_olt32x4(0, v36), v40, v42), v_fmuladd32x4(v38, v_select32x4(*(uint128_t *)&local_11f8[48], v43, v44), v_fmuladd32x4(v45, v_select32x4(v_fcmp_olt32x4(0, v45), v46, v47), *(uint128_u *)(g_148982030 + v17)))), v_fmuladd32x4(*(uint128_t *)&local_11f8[64], *(uint128_u *)&local_11f8[80], v_fmuladd32x4(v48, v_select32x4(v_fcmp_olt32x4(0, v48), v43, v44), v_fmuladd32x4(v49, v_select32x4(v_fcmp_olt32x4(0, v49), v46, v47), *(uint128_u *)(g_148982070 + v17))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_1118 = v21;
                    *(uint128_t *)local_1108 = v20;
                    v50 = sub_144dd42b0(local_1108, &local_1118, &g_148982130);
                    v34 = *(uint16_u *)(*(uint64_u *)v15 + 304);
                    v35 = (uint8_t)v50 ^ 1;
                } else {
                    v34 = v16;
                    v35 = 0;
                }
            }
        } else {
            v34 = v16;
            v35 = 0;
        }
        v51 = (uint64_t)local_11f8 + (v34 << 4);
        v52 = *(float_u *)(v51 + 108);
        *(uint128_t *)&local_11f8[48] = *(uint128_t *)(v51 + 96);
        if (v52 > 0.0f) {
            v53 = *(uint128_t *)v13;
            v54 = *(uint128_t *)(v13 + 16);
            v55 = v_fmul32x4(v_fsub32x4(v54, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = *(uint128_t *)&local_11f8[48];
            v61 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v54, v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58), 0, 1, 2, 7);
            v62 = v_fsub32x4(v60, v61);
            v63 = v_fadd32x4(v61, v60);
            v64 = v_fmul32x4(v63, v63);
            v65 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_shuffle32x4(v64, v64, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        } else {
            r13 = 0;
        }
        if ((v35 | (uint8_t)r13) != 1) goto continue_b7;
        v67 = *(uint32_u *)(v13 + 64);
        v68 = (struct s_1454870e0_35 *)sub_144ded1e0(&g_14a024230);
        v69 = v67 & 0x3fffff;
        v70 = v69 == 0x3fffff;
        if ((*(uint16_u *)(v68->f0x18_64 + ((uint64_t)(v70 ? 0xffffffff : v69) << 1)) & 0x180) == 128) goto continue_b7;
        if (!v70) {
            ((uint64_t (*)(FD_ANYARGS))sub_144d9ed60)(*(uint32_u *)&g_14a024238, v67, 255);
        }
        v71 = (void *)(v13 + 32);
        v72 = *(ptr_u *)v71;
        if (v72->f0x78_16 == 0) goto continue_b7;
        v73 = 0;
        do {
            v74 = (v73 << 5) + v72->f0x70_64;
            if ((uint8_t)r13 != 0) {
                v75 = *(uint128_t *)v74;
                v76 = *(uint128_t *)(v74 + 16);
                v77 = *(uint128_t *)&local_11f8[48];
                v78 = v_fmul32x4(v_fsub32x4(v76, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = rsqrtps(v81);
                v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
                v84 = v_fmul32x4(v_fadd32x4(v75, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v85 = v_shuffle32x4(v84, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v83, 0, 1, 2, 7);
                v86 = v_fsub32x4(v77, v85);
                v87 = v_fadd32x4(v77, v85);
                v88 = v_fmul32x4(v87, v87);
                v89 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = movemask32x4(v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), v_shuffle32x4(v88, v88, 3, 3, 7, 7)));
                if ((v35 & (v91 != 0)) == 0) {
                    if ((uint8_t)v91 == 0) goto L_b35;
                    goto continue_b24;
                }
            } else {
                if (v35 == 0) goto continue_b24;
                v75 = *(uint128_t *)v74;
                v76 = *(uint128_t *)(v74 + 16);
                v92 = v_fmul32x4(v_fsub32x4(v76, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v95 = rsqrtps(v81);
                v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v81);
                v84 = v_fmul32x4(v_fadd32x4(v75, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v96 = *(uint128_t *)v19;
            v97 = v_shuffle32x4(v84, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v83, 0, 1, 2, 7);
            v98 = v_fsub32x4(v96, v97);
            v99 = v_fadd32x4(v97, v96);
            v100 = v_fmul32x4(v99, v99);
            v101 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), v_shuffle32x4(v100, v100, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
            v103 = *(uint128_t *)v18;
            v104 = *(uint128_t *)(g_148982040 + v17);
            v105 = (uint32_t)v75;
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v107 = (uint32_t)v76;
            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            v109 = *(uint128_t *)(g_148982010 + v17);
            v110 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
            v111 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
            v112 = *(uint128_t *)(g_148982020 + v17);
            v113 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
            v114 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
            *(uint128_t *)&local_11f8[80] = v103;
            v115 = *(uint128_t *)(g_148982050 + v17);
            v116 = v_fmuladd32x4(v112, v_select32x4(v_fcmp_olt32x4(0, v112), v113, v114), *(uint128_u *)(g_148982030 + v17));
            *(uint128_t *)&local_11f8[64] = v_select32x4(v_fcmp_olt32x4(0, v104), v106, v108);
            v117 = *(uint128_t *)(g_148982060 + v17);
            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(0, v103), v106, v108), *(uint128_u *)&local_11f8[80], v_fmuladd32x4(v109, v_select32x4(v_fcmp_olt32x4(0, v109), v110, v111), v116)), v_fmuladd32x4(v104, *(uint128_u *)&local_11f8[64], v_fmuladd32x4(v115, v_select32x4(v_fcmp_olt32x4(0, v115), v110, v111), v_fmuladd32x4(v117, v_select32x4(v_fcmp_olt32x4(0, v117), v113, v114), *(uint128_u *)(g_148982070 + v17))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
            local_1138 = v76;
            local_1128 = v75;
            if ((uint8_t)sub_144dd42b0(&local_1128, &local_1138, &g_148982130) != 0) goto continue_b24;
        L_b35:
            *(uint32_u *)(local_11f8 + ((uint64_t)(uint32_t)v12 << 2) + 272) = ((uint32_t)v73 << 16) | (uint16_t)v11;
            if ((uint32_t)v12 != 1023) {
                v12 = (uint32_t)v12 + 1;
                goto continue_b24;
            }
            v118 = *(uint32_u *)&g_148982240;
            v119 = *(uint32_u *)&g_148982244;
            for (;;) {
                v120 = v119 + 1024;
                if (v120 > v118) {
                    v12 = 0;
                    break;
                }
                v121 = atomic_cas32((uint64_t)&g_148982244, (uint32_t)v119, v120);
                v122 = (uint32_t)v119 == v121;
                v123 = v122 ? v119 : (uint64_t)v121;
                if ((uint32_t)v119 == v121) {
                    memcpy(((uint64_t)(uint32_t)v123 << 2) + *(uint64_u *)&g_148982248, local_10e8, 4096);
                    v12 = 0;
                    break;
                }
                v119 = v123;
            }
        continue_b24:
            v72 = *(ptr_u *)v71;
            v73 = v73 + 1;
        } while (v73 < v72->f0x78_16);
    continue_b7:
        v124 = atomic_add32((uint64_t)&g_148982280, 1);
        v11 = v124;
    } while (v11 < *(uint32_u *)&g_148982224);
    *(uint32_u *)&local_1108[28] = v12;
    if ((uint32_t)v12 == 0) {
        return sub_144da28d0(0x8000);
    }
    v125 = *(uint32_u *)&g_148982240;
    v126 = (uint64_t)(uint32_t)v12 << 2;
    v127 = *(uint32_u *)&g_148982244;
    for (;;) {
        v128 = v127 + v12;
        if (v128 > v125) {
            return sub_144da28d0(0x8000);
        }
        v129 = atomic_cas32((uint64_t)&g_148982244, (uint32_t)v127, v128);
        v130 = (uint32_t)v127 == v129;
        v131 = v130 ? v127 : (uint64_t)v129;
        if ((uint32_t)v127 != v129) {
            v127 = v131;
        } else {
            break;
        }
    }
    memcpy(((uint64_t)(uint32_t)v131 << 2) + *(uint64_u *)&g_148982248, local_10e8, v126);
    return sub_144da28d0(0x8000);
}
