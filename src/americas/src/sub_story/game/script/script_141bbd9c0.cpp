#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bbd9c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141bbd9c0(struct s_141bbd9c0_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_141bbda50(a1, ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_141bbda50(struct s_141bbda50_0 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1, v4;
    bool v2;
    uint64_t v3, v5, v8, v13, v17, v71, v98, v113, v115, v117, v119, v121, v123;
    struct s_141bbda50_35 *v6;
    uint32_t v7, v10, v15, v124;
    struct class_146696f80 *v9;
    float v11, v80, v92;
    uint128_t v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75,
        v76, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v93, v94, v95, v96, v97, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109;
    struct s_141bbda50_42 *v14;
    struct s_141bbda50_44 *v30;
    void *v40, *v77, *v90;
    struct s_141bbda50_39 *v52;
    struct class_1465e2ef0 *v110;
    struct class_1463ce850 *v111;
    struct class_1463ce850 *v112;
    struct class_1463ce850 *v114;
    struct class_1463ce850 *v116;
    struct class_1463ce850 *v118;
    struct class_1463ce850 *v120;
    struct class_1463ce850 *v122;
    uint8_t local_228[60];
    uint8_t local_1e8[12];
    uint8_t local_1d8[28];
    uint8_t local_1b8[160];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v3 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a2, v4, (uint32_t)v3);
    *(ptr_u *)local_1d8 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
    v6 = ((struct s_141bbda50_35 *)(*(ptr_u *)&local_1d8[8]));
    v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 60);
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8))));
    v9 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
    *(ptr_u *)local_1e8 = v9;
    *(uint32_u *)&local_1e8[8] = v10;
    v11 = a1->f0x48_f32;
    v12 = sub_141570690(a1);
    if (a1->f0x844_32 == 0) {
        v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
        v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
        v15 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
        if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
            v16 = 0;
        } else {
            v17 = VCALL(v14, 30)(v14, v15);
            VCALL(v14, 33)(v14, (uint32_t)v17, local_228);
            v16 = *(uint128_t *)&local_228[16];
        }
        VCALL(v14, 17)(v14, local_228);
        v18 = *(uint128_t *)&local_228[16];
        v19 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v18, v_shuffle32x4(v18, *(uint128_u *)&local_228[32], 3, 0, 7, 4), 3, 3, 6, 4)), v16);
        VCALL(v14, 17)(v14, local_1b8);
        v20 = *(uint128_t *)&local_1b8[48];
        v21 = (uint32_t)v19;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_1b8, v20)));
        v24 = v_shuffle32x4(v23, v20, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v24));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20), 0, 1, 2, 7);
    } else {
        sub_1415744d0(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), local_228, ((struct s_1415744d0_2 *)(local_1d8)));
        v27 = *(uint128_t *)local_228;
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v28 = (uint128_t)as_u32(as_f32((uint32_t)v12) - v11);
        a2->vt->vf22(a2, local_1b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v29 = *(uint128_t *)local_1b8;
        } else {
            v30 = (struct s_141bbda50_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v31 = v30->f0x40_32;
            v32 = v30->f0x44_32;
            v33 = v30->f0x48_32;
            a2->vt->vf17(a2, local_228);
            v34 = *(uint128_t *)local_228;
            v35 = *(uint128_t *)&local_228[32];
            v36 = *(uint128_t *)&local_228[16];
            v37 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v37, v38, 0, 4, 1, 5))))), *(uint128_u *)local_1b8);
        }
        a2->vt->vf19(a2, &local_f8, 1);
        v39 = v_fmuladd32x4(v29, v_fmax_x86_32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), 0), local_f8);
        v40 = (void *)a1->f0xf40_64;
        a2->vt->vf17(a2, local_228);
        v41 = *(uint128_t *)&local_228[16];
        v42 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v41, v_shuffle32x4(v41, *(uint128_u *)&local_228[32], 3, 0, 7, 4), 3, 3, 6, 4)), v39);
        a2->vt->vf17(a2, local_1b8);
        v43 = *(uint128_t *)&local_1b8[48];
        v44 = (uint32_t)v42;
        v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v46 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), *(uint128_u *)&local_1b8[32], v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), *(uint128_u *)&local_1b8[16], v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)local_1b8, v43)));
        v47 = v_shuffle32x4(v46, v43, 0, 1, 2, 7);
        v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v47));
        v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        local_108 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v43), 0, 1, 2, 7);
        sub_1415727e0(v40, local_228, &local_108);
        v50 = *(uint128_t *)local_228;
    } else {
        a2->vt->vf22(a2, local_1b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v51 = *(uint128_t *)local_1b8;
        } else {
            v52 = (struct s_141bbda50_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v53 = v52->f0x40_32;
            v54 = v52->f0x44_32;
            v55 = v52->f0x48_32;
            a2->vt->vf17(a2, local_228);
            v56 = *(uint128_t *)local_228;
            v57 = *(uint128_t *)&local_228[32];
            v58 = *(uint128_t *)&local_228[16];
            v59 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
            v60 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
            v51 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v59, v60, 0, 4, 1, 5), v_shuffle32x4(v53, v53, 0, 0, 0, 0))))), *(uint128_u *)local_1b8);
        }
        a2->vt->vf17(a2, local_228);
        v61 = (uint32_t)v51;
        v62 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)local_228)));
        v63 = sub_141570690(a1);
        v64 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)sub_141570640(a1))) * as_f32((uint32_t)v63));
        sub_141570920(a1, local_228, ((struct class_146696f80 *)(a2)));
        v65 = *(uint128_t *)local_228;
        *(uint128_t *)&local_1b8[144] = v65;
        v66 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_fmul32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0)), 0, 0, 1, 6, 3), v65), *(uint128_u *)&local_1b8[144], 0, 1, 2, 7);
        v67 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67), v66));
        v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
        v50 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v66), 0, 1, 2, 7);
    }
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v70 = 0;
    } else {
        v71 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v71, local_228);
        v70 = *(uint128_t *)&local_228[16];
    }
    a2->vt->vf17(a2, local_228);
    v72 = *(uint128_u *)&local_228[16];
    a2->vt->vf17(a2, local_228);
    v73 = (uint32_t)v70;
    v74 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
    v75 = v_fmuladd32x4(v74, *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)local_228)));
    a2->vt->vf17(a2, local_228, v74);
    v76 = *(uint32_u *)&local_228[56];
    VCALL(local_1d8, 11)(local_1d8, local_1b8);
    v77 = *(ptr_u *)&local_1d8[8];
    VCALL(v77, 17)(v77, local_228);
    v78 = *(uint128_u *)&local_228[16];
    v79 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v78, v78, 3, 3, 3, 3)), *(uint128_u *)local_1b8), v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v72, v72, 3, 3, 3, 3)), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
    sub_1451e9330(v9, v10, ((struct s_14031f560_33 *)(local_1b8)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_1b8)), *(uint64_u *)&local_1b8[8], local_228);
    v80 = *(float_u *)local_228;
    *(uint128_t *)&local_1b8[128] = v_sub16x8(v50, v27);
    v81 = v_shuffle32x4(v_fsub32x4(v50, v27), *(uint128_u *)&local_1b8[128], 0, 1, 2, 7);
    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v83 = v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    v88 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
    sub_144df5710(((struct s_14001cf40_32 *)(local_1e8)), &local_118);
    v89 = v_fmul32x4(v88, local_118);
    *(uint128_t *)&local_1b8[112] = v27;
    v90 = ((char *)((void *)a1)) + 144;
    v91 = v_shuffle32x4(v_fsub32x4(v27, v89), *(uint128_u *)&local_1b8[112], 0, 1, 2, 7);
    v92 = v80 * 0.25f;
    v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v94 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93);
    v95 = v_fround_rtz32x4(v_fmul32x4(v94, v91));
    v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
    v97 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v91), 0, 1, 2, 7);
    v98 = 0;
    for (;;) {
        *(uint128_t *)&local_1b8[96] = v97;
        v99 = (uint128_t)as_u32((float)(int32_t)v98 * 0.33333334f);
        v100 = v_shuffle32x4(v_fmuladd32x4(v_fadd32x4(v89, v83), v_shuffle32x4(v99, v99, 0, 0, 0, 0), v97), *(uint128_u *)&local_1b8[96], 0, 1, 2, 7);
        v101 = v_fround_rtz32x4(v_fmul32x4(v94, v100));
        v102 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
        v103 = v_shuffle32x4(v_shuffle32x4(v100, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v100), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v100), 0, 1, 2, 7);
        *(uint128_t *)&local_1b8[80] = v103;
        v104 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_fsub32x4(v79, v_shuffle32x4(v100, v100, 2, 2, 6, 6)), v103), *(uint128_u *)&local_1b8[80], 0, 1, 2, 7);
        *(uint128_t *)&local_1b8[64] = v103;
        v105 = v_fround_rtz32x4(v_fmul32x4(v94, v104));
        v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        v107 = v_shuffle32x4(v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), v103), *(uint128_u *)&local_1b8[64], 0, 1, 2, 7);
        v108 = v_fround_rtz32x4(v_fmul32x4(v94, v107));
        v109 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
        v110 = (struct class_1465e2ef0 *)sub_140b98160(a1, (uint32_t)(v98 + 14), ((struct s_140004b40_0 *)(v90)));
        *(uint128_t *)local_228 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v107), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v107), 0, 1, 2, 7);
        *(uint128_t *)local_1b8 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v104), 0, 1, 2, 7);
        sub_140b980e0(((struct s_1400ff240_0 *)(v110)), local_1b8, local_228, v92);
        v111 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v110->f0x50_64 = v111->vt->vf39(v111, 13, local_228, v92);
        v112 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v113 = v112->vt->vf39(v112, 0);
        v110->f0x58_64 = v110->f0x58_64 | v113;
        v114 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v115 = v114->vt->vf39(v114, 3);
        v110->f0x58_64 = v110->f0x58_64 | v115;
        v116 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v117 = v116->vt->vf39(v116, 4);
        v110->f0x58_64 = v110->f0x58_64 | v117;
        v118 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v119 = v118->vt->vf39(v118, 11);
        v110->f0x58_64 = v110->f0x58_64 | v119;
        v120 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v121 = v120->vt->vf39(v120, 5);
        v110->f0x58_64 = v110->f0x58_64 | v121;
        v122 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v123 = v122->vt->vf39(v122, 12);
        v110->f0x58_64 = v110->f0x58_64 | v123;
        v124 = v110->f0x90_32 | 8;
        v110->f0x90_16 = v124;
        v110->f0x90_16 = (v124 & 0xfffffffe) | (0.0f != a1->f0x48_f32);
        if ((uint32_t)v98 != 3) {
            v98 = (uint32_t)v98 + 1;
        } else {
            break;
        }
    }
    return;
}
