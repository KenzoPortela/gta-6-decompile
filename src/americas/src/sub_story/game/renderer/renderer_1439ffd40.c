#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ffd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140fd6e90.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/weapons/deadEyeTargets.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14290aa20.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439ffd40(void)
{
    uint32_t v1, v28, v59, v62, v68, v69, v70, v77, v85, v94, v121, v125, v144;
    void *v2, *v58, *v135;
    uint64_t v3, v6, v12, v27, v29, v33, v39, v41, v42, v45, v47, v48, v50, v52, v53, v57, v61, v63, v64,
        v65, v71, v99, v119, v123, v126, v128, v131, v134, v138, v141, v143, v145;
    uint128_t v4, v11, v18, v20, v22, v23, v24, v67, v72, v75, v78, v82, v83, v84, v86, v87, v88, v89,
        v93, v96, v97, v98, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v122, v130;
    uint8_t v5, v55, v139, v140;
    struct s_1439ffd40_36 *v7, *v21, *v32, *v36, *v40, *v46, *v51, *v60, *v95, *v133, *v136;
    uint16_t v8, v9, v31, v38, v44, v49, v142, v146;
    struct s_1439ffd40_40 *v10;
    v256_t v13, v14, v15, v16;
    struct s_1439ffd40_42 *v17;
    float v19, v25, v26, v73, v74, v76, v79, v80, v81;
    bool v30;
    struct s_1439ffd40_44 *v34;
    struct s_1439ffd40_46 *v35, *v43;
    struct s_1439ffd40_48 *v37;
    struct s_1454793f0_0 *v54;
    struct s_1422fd830_0 *v56;
    int32_t v66, v90, v91, v92;
    struct s_1439ffd40_54 *v100;
    struct s_1439ffd40_56 *v120;
    struct s_1439ffd40_58 *v124;
    struct s_1439ffd40_60 *v127;
    struct s_1439ffd40_62 *v129;
    struct s_1439ffd40_64 *v132;
    struct s_1439ffd40_67 *v137;
    struct s_145003f30_0 *v147;
    uint8_t local_918[8];
    uint32_t local_910;
    uint32_t local_90c;
    uint8_t local_908[48];
    uint8_t local_8d8[48];
    uint8_t local_8a8[112];
    uint8_t local_838[24];
    uint8_t local_818[1840];

    v1 = *(uint32_u *)&g_149164a40;
    *(uint64_u *)local_918 = v1;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4792;
    *(uint64_u *)&local_908[8] = *(uint64_u *)v3;
    memcpy(local_818, &g_149164100, 1840);
    v4 = *(uint128_u *)&g_149164818;
    *(uint64_u *)&local_838[16] = *(uint64_u *)&g_149164828;
    *(uint128_t *)local_838 = v4;
    sub_142489390(local_838, *(uint32_u *)&local_838[16], *(uint32_u *)&local_838[20]);
    sub_1451d1b40(local_818, local_838);
    sub_145003f30(local_818, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint8_t *)&g_14a9583d8;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x1236c_8 != v5) {
        v7->f0x1236c_8 = v5;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ec_8 != v5) << 19) | (v7->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    if (v7->f0x1236e_16 != v8) {
        v7->f0x1236e_16 = v8;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v8) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v9 = *(uint16_u *)&g_149dd6f42;
    if (v7->f0x12378_16 != v9) {
        v7->f0x12378_16 = v9;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v3;
    if (v10->f0x715_8 == 0) {
        *(uint64_u *)local_8a8 = 0x3f800000;
        *(uint64_u *)&local_8a8[8] = 0;
        *(uint64_u *)&local_8a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_8a8[24] = 0;
        *(uint64_u *)&local_8a8[32] = 0;
        *(uint64_u *)&local_8a8[40] = 0x3f800000;
        *(uint128_t *)&local_8a8[48] = 0;
        sub_144e3d5c0(v10, local_8a8, 0);
    }
    v10->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint128_t *)&g_1491640c0;
    v12 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    *(uint128_t *)&local_908[32] = *(uint128_t *)(*(uint64_u *)v3 + 240);
    v13 = *(v256_u *)(g_14918a920 + v12);
    v14 = *(v256_u *)(g_14918a940 + v12);
    v15 = *(v256_u *)(g_14918a970 + v12);
    v16 = *(v256_u *)(g_14918a960 + v12);
    v17 = *(ptr_u *)&g_149aae570;
    v18 = insert128(__clobbered_xmm5, as_u32((float)*(int32_u *)&g_1499fecf8), 0, 32);
    v19 = (float)*(int32_u *)&g_1499fecfc;
    *(uint128_t *)&local_908[16] = *(uint128_u *)&g_1491640c4;
    v20 = *(uint32_u *)&g_1492d7924;
    *(v256_u *)local_8a8 = v13;
    *(v256_u *)&local_8a8[80] = v15;
    *(v256_u *)&local_8a8[64] = v16;
    *(v256_u *)&local_8a8[32] = v14;
    *(uint64_u *)local_8d8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128(v20, *(uint32_u *)&g_1492d7928, 32, 32)));
    if (v17 == NULL || v17->f0x99e1_8 != 1 || v17->f0x99e2_8 != 1 || v17->f0x9eb0_8 != 1) {
        v21 = NULL;
    } else {
        v21 = (struct s_1439ffd40_36 *)sub_1406fe130(v17->f0x9e48_64);
    }
    v22 = v_fsub32x4(*(uint128_t *)&g_149164830, *(uint128_u *)&local_908[32]);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    *(uint32_u *)&local_8d8[8] = (uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25);
    v27 = sub_140118b80(local_8a8);
    v28 = (uint32_t)*(uint8_t *)(g_149199ac0 + v12) ^ 1;
    *(uint32_u *)&local_8d8[12] = (uint8_t)v27 != 0 ? v28 : 0;
    v29 = ((int8_t (*)(FD_ANYARGS))sub_144fd22c0)((uint8_t)v28);
    v30 = v21 != NULL;
    *(uint32_u *)&local_8d8[16] = v30 & (uint8_t)v29;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_149164a68;
    if (v31 != 0) {
        v32 = *(ptr_u *)v6;
        v33 = (uint32_t)v31 >> 2;
        sub_144da8e20(v32, v31, sub_144e3d460(v32, v31, local_8d8, 32));
        *(uint16_u *)((void *)v32 + (v33 << 1) + 0x70c0) = 0;
    }
    v34 = (struct s_1439ffd40_44 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = (struct s_1439ffd40_46 *)v34->f0x8_64;
    if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v36 = *(ptr_u *)v6;
        *(uint16_u *)&local_908[4] = v34->f0x1c_16;
        *(uint32_u *)local_908 = v34->f0x18_32;
        v36->f0x121a4_8 = 1;
        sub_144dbce00(v36, 0, v35, local_908, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)&g_149164a50;
    v38 = *(uint16_u *)&g_149164a64;
    if (v37 == NULL) {
        v39 = 0;
    } else {
        v39 = v37->f0x28_64;
    }
    if (v38 != 0) {
        v40 = *(ptr_u *)v6;
        v41 = (uint32_t)v38 >> 2;
        v42 = (uint64_t)v40 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v39) {
            *(uint64_u *)v42 = v39;
            v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
            sub_144d9dcb0(v40, v38, 0);
            *(uint16_u *)((void *)v40 + (v41 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = (struct s_1439ffd40_46 *)v34->f0x8_64;
    v44 = *(uint16_u *)&g_149164a62;
    if (v43 == NULL) {
        v45 = 0;
    } else {
        v45 = v43->f0x28_64;
    }
    if (v44 != 0) {
        v46 = *(ptr_u *)v6;
        v47 = (uint32_t)v44 >> 2;
        v48 = (uint64_t)v46 + (v47 << 3) + 64;
        if (*(uint64_u *)v48 != v45) {
            *(uint64_u *)v48 = v45;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v46, v44, 0);
            *(uint16_u *)((void *)v46 + (v47 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v30) {
        v21 = *(ptr_u *)&g_149dd6f30;
    }
    v49 = *(uint16_u *)&g_149164a66;
    if (v21 == NULL) {
        v50 = 0;
    } else {
        v50 = v21->f0x28_64;
    }
    if (v49 != 0) {
        v51 = *(ptr_u *)v6;
        v52 = (uint32_t)v49 >> 2;
        v53 = (uint64_t)v51 + (v52 << 3) + 64;
        if (*(uint64_u *)v53 != v50) {
            *(uint64_u *)v53 = v50;
            v51->f0x20_64 = v51->f0x20_64 | ((uint64_t)1 << ((uint8_t)v49 & 3));
            sub_144d9dcb0(v51, v49, 0);
            *(uint16_u *)((void *)v51 + (v52 << 1) + 0x6200) = 0;
        }
    }
    sub_14290aa20(v18, v19, local_8a8);
    v54 = *(ptr_u *)&g_149164a58;
    v55 = *(uint8_t *)&g_149164a60;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v54, *(uint64_u *)v6, v55, 0);
    v56 = *(ptr_u *)&g_149e24db8;
    *(uint32_u *)local_908 = *(uint32_u *)&g_1491640d0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "COLOR_RED",   &v57);
    sub_1422fd830(v56, (uint32_t)v57, local_908);
    v58 = (void *)*(uint64_t __seg_gs *)0x58;
    local_90c = *(uint32_u *)&g_14a943768;
    v59 = *(uint64_u *)local_918 << 1;
    if (*(uint8_t *)(*(uint64_u *)(v58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(ptr_u *)v6;
    v61 = *(uint64_u *)&g_1491ac970;
    if (v60->f0x12320_64 != v61) {
        v60->f0x12320_64 = v61;
        v60->f0x12522_8 = v60->f0x12522_8 | 0x80;
    }
    v62 = v59 * 3;
    if (v60->f0x1237d_8 != 4) {
        v60->f0x1237d_8 = 4;
        v60->f0x12520_64 = ((uint32_t)(v60->f0x123fd_8 != 4) << 18) | (v60->f0x12520_64 & 0xfffffffffffbffff);
    }
    v63 = v60->f0x12190_32;
    v64 = v63 << 2;
    *(uint32_u *)(g_149ab3b80 + v64) = 1;
    *(uint32_u *)(g_149ab3be0 + v64) = v62;
    v60->f0x12530_32 = 1;
    v65 = sub_14517a290(v60, v62, 36, g_149ab3bb0 + v64);
    v66 = *(uint32_u *)local_918;
    *(uint64_u *)(g_1491ac980 + (v63 << 3)) = v65;
    if (v66 >= 1) {
        v67 = v_fsub32x4(v11, *(uint128_u *)&local_908[16]);
        v68 = *(uint32_u *)local_908;
        *(uint64_u *)local_918 = *(uint64_u *)local_918 << 5;
        v69 = v68 & 0xff;
        local_910 = (v68 >> 16) & 0xff;
        v70 = (v68 >> 8) & 0xff;
        *(uint128_t *)&local_8d8[32] = v67;
        v71 = 0;
        v72 = __clobbered_xmm3;
        do {
            v73 = (float)(int32_t)(local_90c - *(uint32_u *)(g_149164850 + v71)) * 0.001f;
            v74 = v73 / *(float_u *)&g_1491640d8;
            v75 = sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)&g_1491640dc, ~insert128(v72, (uint32_t)-(int32_t)(v74 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v74)), 0, 32));
            v76 = v73 / *(float_u *)&g_1491640e8;
            v77 = *(uint32_u *)&g_1491640d4;
            v78 = sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)&g_1491640ec, ~insert128(v72, (uint32_t)-(int32_t)(v76 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v76)), 0, 32));
            v79 = *(float_u *)&g_1491640e4;
            v80 = v73 / *(float_u *)&g_1491640c8;
            v81 = f32_fma(as_f32((uint32_t)v78), *(float_u *)&g_1491640e0 - v79, v79) * 255.0f;
            v82 = sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)&g_1491640cc, ~insert128(v72, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v80)), 0, 32));
            v83 = *(uint128_t *)(g_149164840 + v71);
            v84 = *(uint32_u *)&g_1491640f0;
            v85 = *(uint32_u *)(g_149164848 + v71);
            v86 = v_fsub32x4(*(uint128_t *)&local_908[32], v83);
            v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v88 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
            v89 = v_fmuladd32x4(v88, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v87, 0x3f800000));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v90 = (v77 >> 16) & 0xff;
            v91 = v77 & 0xff;
            v92 = (v77 >> 8) & 0xff;
            v93 = v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v88, v_shuffle32x4(v89, v89, 1, 2, 4, 7)));
            v94 = (f32_to_i32_trunc(v81) << 24) | (((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v75), (float)(int32_t)(local_910 - v90), (float)v90)) & 0xff) << 16) | ((uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v75), (float)(int32_t)(v70 - v92), (float)v92)) << 8) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v75), (float)(int32_t)(v69 - v91), (float)v91)) & 0xff)));
            v95 = *(ptr_u *)v6;
            v96 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = (uint32_t)v_fmuladd32x4(*(uint128_t *)&local_8d8[32], v82, *(uint128_u *)&local_908[16]);
            v99 = ((uint64_t)v95->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v100 = *(ptr_u *)v99;
            v101 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            *(ptr_u *)v99 = (void *)v100 + 36;
            v102 = rsqrtps(v101);
            v103 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102);
            v72 = v_fmul32x4(v103, v101);
            v104 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fcmp_olt32x4(0, v101) & v_fmul32x4(v86, v103), v83);
            v105 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = rsqrtps(v107);
            v109 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            v113 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v72, v_shuffle32x4(v98, v98, 0, 0, 0, 0));
            v114 = v_fmul32x4(v_fcmp_olt32x4(0, v107) & v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108)), v113);
            v115 = v_fmul32x4(v_fcmp_olt32x4(0, v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v93), v113);
            v116 = v_fsub32x4(v104, v114);
            *(uint128_u *)v100 = v_shuffle32x4(v_fsub32x4(v116, v115), v83, 0, 1, 2, 4);
            v100->f0x10_64 = v_shuffle32x4(v83, v83, 1, 2, 6, 7);
            v100->f0x18_32 = v94;
            v100->f0x1c_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)v6;
                v72 = __clobbered_xmm3;
            }
            v117 = v_fadd32x4(v114, v104);
            v118 = v_fsub32x4(v117, v115);
            v119 = ((uint64_t)v95->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v120 = *(ptr_u *)v119;
            *(ptr_u *)v119 = (void *)v120 + 36;
            v120->f0x0_64 = v118;
            v121 = v_shuffle64x2(v118, v118, 1, 2);
            v120->f0x8_32 = v121;
            v120->f0xc_64 = v83;
            v120->f0x14_32 = v85;
            v120->f0x18_32 = v94;
            v120->f0x1c_64 = 0x3f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)v6;
                v72 = __clobbered_xmm3;
            }
            v122 = v_fadd32x4(v116, v115);
            v123 = ((uint64_t)v95->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v124 = *(ptr_u *)v123;
            *(ptr_u *)v123 = (void *)v124 + 36;
            v124->f0x0_64 = v122;
            v125 = v_shuffle64x2(v122, v122, 1, 2);
            v124->f0x8_32 = v125;
            v124->f0xc_64 = v83;
            v124->f0x14_32 = v85;
            v124->f0x18_32 = v94;
            v124->f0x1c_64 = 0x3f80000000000000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)v6;
                v72 = __clobbered_xmm3;
            }
            v126 = ((uint64_t)v95->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v127 = *(ptr_u *)v126;
            *(ptr_u *)v126 = (void *)v127 + 36;
            v127->f0x0_64 = v122;
            v127->f0x8_32 = v125;
            v127->f0xc_64 = v83;
            v127->f0x14_32 = v85;
            v127->f0x18_32 = v94;
            v127->f0x1c_64 = 0x3f80000000000000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)v6;
                v72 = __clobbered_xmm3;
            }
            v128 = ((uint64_t)v95->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v129 = *(ptr_u *)v128;
            *(ptr_u *)v128 = (void *)v129 + 36;
            v129->f0x0_64 = v118;
            v129->f0x8_32 = v121;
            v129->f0xc_64 = v83;
            v129->f0x14_32 = v85;
            v129->f0x18_32 = v94;
            v129->f0x1c_64 = 0x3f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)v6;
                v72 = __clobbered_xmm3;
            }
            v130 = v_fadd32x4(v115, v117);
            v71 = v71 + 32;
            v131 = ((uint64_t)v95->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v132 = *(ptr_u *)v131;
            *(ptr_u *)v131 = (void *)v132 + 36;
            v132->f0x0_64 = v130;
            v132->f0x8_32 = v_shuffle64x2(v130, v130, 1, 2);
            v132->f0xc_64 = v83;
            v132->f0x14_32 = v85;
            v132->f0x18_32 = v94;
            v132->f0x1c_64 = 0x3f8000003f800000;
        } while (*(uint64_u *)local_918 != v71);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v133 = *(ptr_u *)v6;
    v134 = (uint64_t)v133->f0x12190_32 << 2;
    sub_144f54050(v133, *(uint32_u *)(g_149ab3be0 + v134), *(uint32_u *)(g_149ab3b80 + v134), *(uint32_u *)(g_149ab3bb0 + v134));
    if ((*(uint32_u *)v133->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v133) != 0) {
            v135 = (void *)v133->f0x12198_64;
            while ((*(uint32_u *)v135 & 0xe000000) != 0x2000000) {
                sub_140037a50(v135, 0, 1);
            }
            sub_140056cb0(v133, __noarg, __noarg);
        }
    }
    sub_14517a220(v133);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v136 = *(ptr_u *)v6;
    v137 = (struct s_1439ffd40_67 *)v136->f0x12748_64;
    if (v137 == NULL) {
        v138 = __clobbered_rdx;
    } else {
        v139 = v137->f0xa_8;
        if ((v139 & 0xf) == 0) {
            v138 = __clobbered_rdx;
        } else {
            if ((v139 & 1) != 0) {
                v140 = v136->f0x12750_8;
                if (v136->f0x1236c_8 == v140) {
                    v138 = __clobbered_rdx;
                } else {
                    v136->f0x1236c_8 = v140;
                    v141 = v136->f0x12520_64;
                    if (v136->f0x123ec_8 == v140) {
                        v138 = v141 & 0xfffffffffff7ffff;
                    } else {
                        v138 = v141 | 0x80000;
                    }
                    v136->f0x12520_64 = v138;
                }
            } else {
                v138 = __clobbered_rdx;
            }
            if ((v139 & 2) != 0) {
                v142 = v136->f0x12752_16;
                if (v136->f0x1236e_16 != v142) {
                    v136->f0x1236e_16 = v142;
                    v143 = v136->f0x12520_64;
                    if (v136->f0x123ee_16 == v142) {
                        v138 = v143 & 0xffffffffffefffff;
                    } else {
                        v138 = v143 | 0x100000;
                    }
                    v136->f0x12520_64 = v138;
                }
            }
            if ((v139 & 8) != 0) {
                v144 = v136->f0x12758_32;
                if (v136->f0x12368_32 != v144) {
                    v136->f0x12368_32 = v144;
                    v145 = v136->f0x12520_64;
                    if (v136->f0x123e8_32 == v144) {
                        v138 = v145 & 0xfffffffffdffffff;
                    } else {
                        v138 = v145 | 0x2000000;
                    }
                    v136->f0x12520_64 = v138;
                }
            }
            if ((v139 & 4) != 0) {
                v146 = v136->f0x12754_16;
                if (v136->f0x12378_16 != v146) {
                    v136->f0x12378_16 = v146;
                    v136->f0x12522_8 = v136->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v147 = *(ptr_u *)&local_908[8];
    v136->f0x12748_64 = 0;
    sub_145003f30(v147, (v138 & 0xffffffffffffff00) | 1);
    return;
}
