#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7b90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146698980::vf3()
{
    void *v1, *v3, *v93, *v94, *v97;
    uint64_t v2, v5, v6, v10, v23, v24, v28, v45, v46, v50, v61, v62, v66, v81, v83, v89, v99;
    uint8_t v4;
    struct s_141bf7b90_40 *v7;
    uint32_t v8, v26, v48, v64, v82, v84, v90;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v49, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v87, v88;
    struct s_141bf7b90_43 *v25;
    struct s_141bf7b90_46 *v47;
    struct s_141bf7b90_49 *v63;
    float v85, v86;
    struct s_144ff7ca0_0 *v91;
    struct s_1410eb190_16 *v92;
    struct s_141bf7b90_57 *v95;
    struct s_141bf7b90_58 *v96;
    struct s_141bf7b90_59 *v98;
    v256_t v100;
    uint32_t local_782c;
    uint8_t local_7828[16];
    uint8_t local_7804[12];
    uint8_t local_77f8[64];
    uint8_t local_77b8[12];
    uint8_t local_77a8[12];
    uint8_t local_7798[12];
    uint8_t local_7788[16];
    uint8_t local_7778[64];
    uint64_t local_7738;
    uint8_t local_7728[32];
    uint64_t local_3be8;
    uint8_t local_3bd8[15144];

    __chkstk();
    this->f0x166_8 = this->f0x166_8 & 0xbf;
    this->f0x165_8 = 0;
    this->f0xa8_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f80000000000000;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 136;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_7778)), ((struct s_140075a70_38 *)(*(uint64_u *)v2)), 0, 0, 1);
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3be8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(local_7778)));
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_7828))->ctor_2(&local_3be8, v4, 1);
    local_782c = 0;
    *(ptr_u *)local_7828 = (void *)&g_14669b000;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v6 = VCALL(local_7828, 1)(local_7828);
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_7828[8]));
    v8 = *(uint32_u *)(v5 + ((int64_t)(int32_t)v6 << 2) + 92);
    if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v9 = 0;
    } else {
        v10 = VCALL(v7, 30)(v7, v8);
        VCALL(v7, 33)(v7, (uint32_t)v10, &local_7738);
        v9 = *(uint128_t *)local_7728;
    }
    VCALL(v7, 17)(v7, &local_7738);
    v11 = *(uint128_t *)local_7728;
    v12 = v_fmul32x4(v9, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v11, *(uint128_u *)&local_7728[16], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v7, 17)(v7, local_77f8);
    v13 = *(uint128_t *)&local_77f8[48];
    v14 = (uint32_t)v12;
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_77f8[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_77f8[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_77f8, v13)));
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
    v18 = v_shuffle32x4(v16, v13, 0, 1, 2, 7);
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v18));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v24 = VCALL(local_7828, 1)(local_7828);
    v25 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_7828[8]));
    v26 = *(uint32_u *)(v23 + ((int64_t)(int32_t)v24 << 2) + 100);
    if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))) {
        v27 = 0;
    } else {
        v28 = VCALL(v25, 30)(v25, v26);
        VCALL(v25, 33)(v25, (uint32_t)v28, &local_7738);
        v27 = *(uint128_t *)local_7728;
    }
    VCALL(v25, 17)(v25, &local_7738);
    v29 = *(uint128_t *)local_7728;
    v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v_shuffle32x4(v29, *(uint128_u *)&local_7728[16], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27);
    VCALL(v25, 17)(v25, local_77f8);
    v31 = *(uint128_t *)&local_77f8[48];
    v32 = (uint32_t)v30;
    v33 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_77f8[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_77f8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_77f8, v31)));
    v34 = v_shuffle32x4(v33, v31, 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v17, v34));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v35, u128(0xc2000000c2000000, 0xc2000000c2000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v38, v38, 1, 3)), 0x4200000042000000, v_fneg32x4(v37)));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
    v45 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v46 = VCALL(local_7828, 1)(local_7828);
    v47 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_7828[8]));
    v48 = *(uint32_u *)(v45 + ((int64_t)(int32_t)v46 << 2) + 108);
    if (v48 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v47->f0x8_64)))) {
        v49 = 0;
    } else {
        v50 = VCALL(v47, 30)(v47, v48);
        VCALL(v47, 33)(v47, (uint32_t)v50, &local_7738);
        v49 = *(uint128_t *)local_7728;
    }
    VCALL(v47, 17)(v47, &local_7738);
    v51 = *(uint128_t *)local_7728;
    v52 = v_fmul32x4(v49, v_fadd32x4(v_shuffle32x4(v51, v_shuffle32x4(v51, *(uint128_u *)&local_7728[16], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v47, 17)(v47, local_77f8);
    v53 = *(uint128_t *)&local_77f8[48];
    v54 = (uint32_t)v52;
    v55 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), *(uint128_u *)&local_77f8[32], v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), *(uint128_u *)&local_77f8[16], v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)local_77f8, v53)));
    v56 = v_shuffle32x4(v55, v53, 0, 1, 2, 7);
    v57 = v_fround_rtz32x4(v_fmul32x4(v17, v56));
    v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v57, u128(0xc2000000c2000000, 0xc2000000c2000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v53), 0, 1, 2, 7);
    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v61 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v62 = VCALL(local_7828, 1)(local_7828);
    v63 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_7828[8]));
    v64 = *(uint32_u *)(v61 + ((int64_t)(int32_t)v62 << 2) + 100);
    if (v64 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v63->f0x8_64)))) {
        v65 = 0;
    } else {
        v66 = VCALL(v63, 30)(v63, v64);
        VCALL(v63, 33)(v63, (uint32_t)v66, &local_7738);
        v65 = *(uint128_t *)local_7728;
    }
    VCALL(v63, 17)(v63, &local_7738);
    v67 = *(uint128_t *)local_7728;
    v68 = v_fmul32x4(v65, v_fadd32x4(v_shuffle32x4(v67, v_shuffle32x4(v67, *(uint128_u *)&local_7728[16], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v63, 17)(v63, local_77f8);
    v69 = *(uint128_t *)&local_77f8[48];
    v70 = (uint32_t)v68;
    v71 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)local_77f8, v69);
    *(ptr_u *)local_7788 = &local_3be8;
    *(ptr_u *)&local_7788[8] = &local_782c;
    v72 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), *(uint128_u *)&local_77f8[32], v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), *(uint128_u *)&local_77f8[16], v71));
    v73 = v_shuffle32x4(v72, v69, 0, 1, 2, 7);
    v74 = v_fround_rtz32x4(v_fmul32x4(v17, v73));
    v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    v76 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v74, u128(0xc2000000c2000000, 0xc2000000c2000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v69), 0, 1, 2, 7);
    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v78 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v77, v77, 1, 3)), 0x4200000042000000, v_fneg32x4(v76)));
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v82 = *(uint32_u *)(v81 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_7828, 1))(local_7828)   << 2) + 92);
    *(uint64_u *)local_7798 = *(uint64_u *)&local_7828[8];
    *(uint32_u *)&local_7798[8] = v82;
    sub_141bf85c0(((struct s_141bf85c0_0 *)(local_7788)), ((struct s_14001cf40_32 *)(local_7798)), 0.0);
    v83 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v84 = *(uint32_u *)(v83 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_7828, 1))(local_7828)   << 2) + 100);
    *(uint64_u *)local_77a8 = *(uint64_u *)&local_7828[8];
    *(uint32_u *)&local_77a8[8] = v84;
    sub_141bf85c0(((struct s_141bf85c0_0 *)(local_7788)), ((struct s_14001cf40_32 *)(local_77a8)), v44);
    v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    v86 = as_f32(rsqrtss(as_u32(v85)));
    v87 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v85), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v86 * v86 * v85, -0.5f, 0.5f), v86, v86) * v85), 0, 32);
    v88 = insert128(v87, as_u32(as_f32((uint32_t)v87) + as_f32((uint32_t)v44)), 0, 32);
    v89 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7828[8] + 0x3b30) + 8))));
    v90 = *(uint32_u *)(v89 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_7828, 1))(local_7828)   << 2) + 108);
    *(uint64_u *)local_77b8 = *(uint64_u *)&local_7828[8];
    *(uint32_u *)&local_77b8[8] = v90;
    sub_141bf85c0(((struct s_141bf85c0_0 *)(local_7788)), ((struct s_14001cf40_32 *)(local_77b8)), v88);
    this->f0xa8_f32 = as_f32(local_782c) * 2.8665316f;
    v91 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    v92 = (struct s_1410eb190_16 *)sub_141beae30(((struct s_1410eb190_0 *)(this)), ((struct s_140034e90_1 *)(sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))));
    this->f0x120_64 = (uint64_t)v92;
    sub_144ffb190(v91, 0x50506222, v92, 1);
    v93 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_146699e40 *)((struct class_146699e40 *)&local_7738))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v93)) + ((uint64_t)*(uint8_t *)(((char *)(v93)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(this->f0x120_64)));
    v94 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v95 = (struct s_141bf7b90_57 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v94)) + ((uint64_t)*(uint8_t *)(((char *)(v94)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v95->f0x90_8 & 1) != 0) {
        *(uint64_u *)local_77f8 = 0;
        *(uint32_u *)&local_77f8[8] = 0;
        *(uint64_u *)&local_77f8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_77f8[24] = 0;
        *(uint32_u *)local_7804 = 3;
        *(uint8_t *)&local_77f8[28] = 0;
        *(uint64_u *)&local_7804[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_7804)), ((struct s_140077fc0_33 *)(local_77f8)), 0) != 0) {
            *(uint64_u *)(((char *)(sub_141364f90(((struct s_14036ec40_0 *)(this)), 6))) + 40) = 0xffffffffffffffff;
            sub_144ff7ca0(v91, 0xc38bdab2);
            goto L_b11;
        }
    }
    sub_144ff7ca0(v91, 0x87f5c4ed);
    this->f0x118_8 = this->f0x118_8 | 8;
L_b11:
    sub_1418e7a70(this, ((struct class_146699e40 *)(&local_7738)));
    v96 = (struct s_141bf7b90_58 *)this->f0x20_64;
    v97 = ((char *)((void *)this)) + 296;
    this->f0x11c_32 = v96->f0x1c_32;
    sub_141bf8590(v97);
    v98 = (struct s_141bf7b90_59 *)sub_141ae9450(v96->f0xd4_32, v96->f0xd8_32);
    if (v98 != NULL) {
        v99 = sub_141ae9450(0x15dbed80, v98->f0x80_32);
        if (v99 != 0) {
            v100 = *(v256_u *)(v99 + 348);
            *(v256_u *)(((char *)((void *)this)) + 324) = *(v256_u *)(v99 + 376);
            *(v256_u *)v97 = v100;
        }
    }
    this->f0x118_32 = (this->f0x118_32 & 0xfffff3ff) | 0x800;
    this->f0x61_8 = v96->f0x18_8;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    local_7738 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_7728);
    local_3be8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3bd8);
    sub_144e3f350(((struct s_140034e90_1 *)(local_7778)));
    return;
}

void sub_141bf8590(void *a1)
{
    sub_1411b37f0(((struct class_14659e650 *)(sub_141bf85b0())), a1); return;
}

struct class_1465a1960 *sub_141bf85b0(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_146da04e0));
}

void sub_141bf85c0(struct s_141bf85c0_0 *a1, struct s_141bf85c0_1 *a2, float a3)
{
    uint32_t v1, v6, v15, v33;
    void *v2, *v32;
    struct class_1466998a0 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    struct s_141bf85c0_32 *v5;
    uint64_t v13, v17;
    struct class_146696f80 *v14;
    float v30, v31;
    uint8_t local_150[20];
    uint8_t local_138[64];
    uint128_t local_f8;

    if ((uint32_t)sub_14536b190(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32) == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_150)), v1);
        sub_1412bca10(*(uint64_u *)&local_150[8], local_138);
        v2 = (void *)a1->f0x8_64;
        *(float_u *)v2 = *(float_u *)v2 + *(float_u *)local_138;
        v3 = (struct class_1466998a0 *)a1->f0x0_64;
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_150)), &local_f8);
        v4 = local_f8;
        v5 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_150));
        v6 = *(uint32_u *)&local_150[16];
        sub_14536b740(v5, *(uint64_u *)&local_150[8], ((struct s_14029a420_1 *)(local_138)));
        v7 = *(uint128_t *)local_138;
        v8 = *(uint128_t *)&local_138[16];
        v9 = *(uint128_t *)&local_138[32];
        v10 = *(uint128_t *)&local_138[48];
        if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
            v11 = u128(0x3f80000000000000, 0x0);
            v12 = 0;
        } else {
            v13 = VCALL(v5, 30)(v5, v6);
            VCALL(v5, 33)(v5, (uint32_t)v13, local_138);
            v11 = *(uint128_t *)local_138;
            v12 = *(uint128_t *)&local_138[16];
        }
        v14 = (struct class_146696f80 *)a2->f0x0_64;
        v15 = a2->f0x8_32;
        if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
            v16 = 0;
        } else {
            v17 = v14->vt->vf30(v14, v15);
            v14->vt->vf33(v14, (uint32_t)v17, local_138);
            v16 = *(uint128_t *)&local_138[16];
        }
        v18 = (uint32_t)v4;
        v19 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v9, v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v8, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7, v10)));
        v20 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v21 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v22 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v23 = v_fadd32x4(v22, v22);
        v24 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
        v3->vt->vf17(v3, local_138, v24, v23);
        v25 = *(uint128_u *)&local_138[16];
        v26 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v23), v24, v_fneg32x4(v_fadd32x4(v_fadd32x4(v19, v12), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)))))));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32(rsqrtss((uint32_t)v29));
        v31 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32) & insert128(v29, as_u32(f32_fma(f32_fma(v30 * v30 * as_f32((uint32_t)v29), -0.5f, 0.5f), v30, v30) * as_f32((uint32_t)v29)), 0, 32))) + a3;
        sub_14536b780(*(uint64_u *)&local_150[8], local_138);
        v32 = (void *)a1->f0x8_64;
        v33 = v1 + 1;
        *(float_u *)v32 = f32_fma(*(float_u *)local_138, v31 * v31, *(float_u *)v32);
        if (v33 < (uint32_t)sub_14536b190(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32)) {
            v1 = v33;
        } else {
            break;
        }
    }
    return;
}
