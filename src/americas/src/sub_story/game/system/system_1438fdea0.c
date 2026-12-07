#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fdea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/system/system_1438fdb70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/system/system_145126350.h"

uint64_t sub_1438fdea0(struct s_1438fdf30_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    struct s_1438fdea0_32 *v1;
    float v2;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_1438fdea0_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        local_3c = 0;
        local_40 = 0;
        v1 = (struct s_1438fdea0_32 *)sub_1438fdb70(*(uint64_u *)(v1->f0x1a8_64 + 24), a2, local_38, &local_3c, &local_40);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = as_f32(local_3c);
            v1 = (struct s_1438fdea0_32 *)sub_1438fdf30(a1, a2, insert128(a3, as_u32(f32_fma(as_f32(local_40) - v2, as_f32((uint32_t)a3), v2)), 0, 32), a4);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1438fdf30(struct s_1438fdf30_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    struct s_1438fdf30_32 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v10, v11;
    struct s_1438fdf30_34 *v4;
    int32_t v5;
    uint64_t v6;
    float v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v16, v17, v18, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_180[117];
    uint8_t local_108[48];

    v1 = (struct s_1438fdf30_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(a1, 20)(a1);
    if (v2 == NULL) {
        return 0;
    }
    local_1ac = 0;
    local_1b0 = 0;
    *(uint128_t *)local_1c8 = 0;
    if ((uint8_t)sub_1438fdb70(*(uint64_u *)(v1->f0x1a8_64 + 24), a2, local_1c8, &local_1ac, &local_1b0) == 0) {
        return 0;
    }
    local_1b4 = 0xffffffff;
    sub_1400746e0(v2, a2, &local_1b4);
    v3 = local_1b4;
    if (v3 == -1) {
        return 0;
    }
    v4 = (struct s_1438fdf30_34 *)sub_140c6dfb0(a1, v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x78_32;
    if (v5 != 0) {
        memcpy(local_180, (void *)v4 + 24, (uint64_t)((int64_t)v5 * 12 - 12) / 12 * 12 + 12);
    }
    v6 = v4->f0x80_64;
    *(uint64_u *)&local_180[109] = v4->f0x85_64;
    *(uint64_u *)&local_180[104] = v6;
    if (*(uint8_t *)&local_180[116] == 0) {
        v7 = *(float_u *)&local_180[104];
        v8 = *(float_u *)&local_180[108];
        v9 = *(float_u *)&local_180[112];
        local_1b8 = 0xffffffff;
        sub_1400746e0(v2, a2, &local_1b8);
        v10 = local_1b8;
        v11 = v10 != -1;
        if (v10 == -1) {
            return v11;
        }
        v12 = v7 + v9;
        v13 = *(float_u *)local_1c8;
        v14 = *(float_u *)&local_1c8[4];
        v15 = *(float_u *)&local_1c8[8];
        v16 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v9 + v8, as_f32((uint32_t)a3))));
        v17 = cosf(v16);
        v18 = sinf(v16);
        v19 = 1.0f - as_f32((uint32_t)v17);
        v20 = v13 * v19;
        v21 = v15 * as_f32((uint32_t)v18);
        v22 = v14 * v20;
        v23 = v15 * v20;
        v24 = v14 * as_f32((uint32_t)v18);
        v25 = v13 * as_f32((uint32_t)v18);
        v26 = v14 * v15 * v19;
        v27 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(v19, v13 * v13, as_f32((uint32_t)v17))), (uint128_t)as_u32(v21 + v22), 0, 4, 2, 3), (uint128_t)as_u32(v23 - v24), 0, 1, 4, 3);
        v28 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v22 - v21), (uint128_t)as_u32(f32_fma(v19, v14 * v14, as_f32((uint32_t)v17))), 0, 4, 2, 3), (uint128_t)as_u32(v26 + v25), 0, 1, 4, 3);
        v29 = v_fmul32x4(v27, 0);
        v30 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v23 + v24), (uint128_t)as_u32(v26 - v25), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v19, v15 * v15, as_f32((uint32_t)v17))), 0, 1, 4, 3);
        v31 = v_fmuladd32x4(v30, 0, v_fmuladd32x4(v28, 0, v27));
        v32 = v_fmuladd32x4(v30, 0, v_fadd32x4(v28, v29));
        v33 = v_fadd32x4(v_fmuladd32x4(0, v28, v29), v30);
        sub_145066270(v2, local_198, v10);
        v34 = *(uint128_t *)local_198;
        v35 = *(uint32_u *)&local_198[12];
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_fadd32x4(v34, v34);
        v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v36));
        v43 = v_fmuladd32x4(v_fneg32x4(v36), v41, v_fmul32x4(v38, v37));
        v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v45 = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
        v46 = v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3);
        v47 = (uint32_t)v31;
        v48 = v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = (uint32_t)v32;
        v50 = v_fmuladd32x4(v45, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v46)));
        v51 = (uint32_t)v33;
        v52 = v_fmuladd32x4(v45, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v46)));
        v53 = v_fmuladd32x4(v45, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v46)));
        sub_145126350(v2, &local_1a8, v10);
        v54 = v_shuffle32x4(v50, v53, 0, 4, 1, 5);
        v55 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v56 = local_1a8;
        v57 = v_shuffle32x4(v_shuffle32x4(v50, v53, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v58 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
        v59 = v_shuffle32x4(v54, v55, 2, 6, 3, 7);
        v60 = v_fmuladd32x4(v57, v57, v_fmuladd32x4(v59, v59, v_fmul32x4(v58, v58)));
        v61 = rsqrtps(v60);
        v62 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v60, v_fmul32x4(v61, v61)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61);
        v63 = (uint32_t)v62;
        v64 = v_fmul32x4(v50, v_shuffle32x4(v63, v63, 0, 0, 0, 0));
        v65 = v_fmul32x4(v52, v_shuffle32x4(v62, v62, 1, 1, 5, 5));
        v66 = v_fmul32x4(v53, v_shuffle32x4(v62, v62, 2, 2, 6, 6));
        v67 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v68 = v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3);
        v69 = v_shuffle32x4(v_shuffle32x4(v64, v65, 4, 5, 2, 3), v66, 0, 5, 2, 3);
        v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v71 = v_shuffle32x4(v69, v69, 1, 2, 4, 4);
        v72 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
        v73 = v_fadd32x4(v72, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
        v74 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v72), v73, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = rsqrtps(v74);
        v76 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), 0);
        v77 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
        v78 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
        v79 = v_shuffle32x4(v_shuffle32x4(v65, v66, 4, 5, 2, 3), v64, 2, 0, 5, 4);
        v80 = (uint32_t)v64;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_fadd32x4(v79, v71);
        v83 = v_fsub32x4(v79, v71);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v85 = v_shuffle32x4(v82, v83, 4, 1, 2, 3);
        v86 = v_shuffle32x4(v82, v83, 0, 5, 2, 3);
        v87 = (uint32_t)v84;
        v88 = (uint32_t)v_fcmp_olt32x4(0, v73);
        v89 = v_select32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v84, v84, 3, 3, 7, 7), v_shuffle32x4(v83, v74, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v81, v78) & v_fcmp_olt32x4(v77, v78), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v82, v83, 1, 0, 6, 6), v74, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v81, v77), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v86, v86, 1, 2), v74, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 4), v74, 4, 1, 2, 3)))));
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = rcpps(v62);
        *(uint128_t *)local_108 = v_select32x4(v76, v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)&local_108[16] = v56;
        *(uint128_t *)&local_108[32] = v76 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94);
        *(uint32_u *)&local_108[28] = (v10 << 16) | 0x200;
        sub_144e2a370(v1, 0, local_108, 1, (uint8_t)a4);
        sub_140b38b30(a1);
        return v11;
    }
    return 0;
}
