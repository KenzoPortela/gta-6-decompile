#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073890.h"
#include "americas/src/sub_story/game/audio/audio_140073960.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2720.h"
#include "americas/src/sub_story/game/scene/scene_14063a3b0.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140a781a0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b99040.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee81d0.h"
#include "americas/src/sub_story/game/system/system_140fd0810.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118ece0.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141493560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac070.h"
#include "americas/src/sub_story/game/stats/stats_141840490.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/stats/stats_141cb3070.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/peds/peds_141fabf40.h"
#include "americas/src/sub_story/game/peds/peds_141fae880.h"
#include "americas/src/sub_story/game/renderer/renderer_142031db0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_14282d510.h"
#include "americas/src/sub_story/game/peds/peds_14282d520.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/audio/audio_14396e550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6130.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/audio/audio_144e67fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/BatchReadback.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43e00.h"
#include "americas/src/sub_story/game/network/network_144f50d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/task/ai_1450b4940.h"
#include "americas/src/sub_story/game/task/ai_1450cb5f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e62f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_145214ca0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/task/ai_1452ec500.h"
#include "americas/src/sub_story/game/task/ai_1452ec9d0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a60.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cd10.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534fa0.h"
#include "americas/src/sub_story/game/peds/peds_145568780.h"
#include "americas/src/sub_story/game/audio/audio_1455b0330.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c11b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456a4c90.h"
#include "americas/src/sub_story/game/peds/peds_1456a4ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458580a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6ee0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

uint64_t sub_1400b4580(struct s_1400b6780_1 *a1, struct s_144f43760_2 *a2)
{
    return sub_1400b6630(a1, a2);
}

uint64_t sub_1400b4590(struct s_1400b70d0_1 *a1, struct s_1400b7600_2 *a2)
{
    return sub_1400b6700(a1, a2);
}

uint64_t sub_1400b45a0(struct s_1400b5f60_1 *a1, struct s_144f43760_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646d6d0 *v2;

    v1 = *(uint32_u *)&g_148d55b9c;
    if (v1 <= *(uint32_u *)&g_148d7ab2c) {
        v2 = (struct class_14646d6d0 *)sub_144f97130(832);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab2c, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646d6d0 *)sub_144f97130(832);
        } else {
            v2 = ((struct class_14646d6d0 *)(*(ptr_u *)(*(uint64_u *)&g_148d55ba0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646d6d0 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

int8_t sub_1400b4620(uint32_t a1)
{
    return sub_144eaa610(a1);
}

int32_t sub_1400b4630(void)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e60030();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (*(int32_u *)(g_1476acae0 + (uint64_t)(uint32_t)v1 * 8164) <= 0) {
        if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_144f50d20)(0)   <= 0) {
            v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_1476af280;
        }
    }
    return v2;
}

void sub_1400b4670(void)
{
    struct s_1400b4670_32 *v1;

    if (*(uint64_u *)&g_147ed0410 == 0) {
        v1 = ((struct s_1400b4670_32 *)(*(ptr_u *)&g_147c84470));
        if (v1 != NULL) {
            *(uint64_u *)&g_147ed0420 = *(uint64_u *)(g_147ec88e0 + ((uint32_t)((uint64_t)(v1->f0x40_8 == 9) * 5) << 4));
            *(uint64_u *)&g_147ed0418 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
            *(uint64_u *)&g_147ed0410 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
        }
    }
    return;
}

void sub_1400b46e0(void)
{
    struct s_1400b46e0_32 *v1;
    struct s_1400b46e0_33 *v2;

    if (*(uint64_u *)&g_147ec8950 == 0) {
        if (sub_145cd6ee0() != 0) {
            v1 = (struct s_1400b46e0_32 *)sub_145cd6ee0();
            v2 = (struct s_1400b46e0_33 *)sub_145cd6ee0();
            if (v1 != NULL) {
                *(uint64_u *)&g_147ec8960 = *(uint64_u *)(g_147ec88a0 + ((uint32_t)((uint64_t)(v2->f0x40_8 == 9) * 5) << 4));
                *(uint64_u *)&g_147ec8958 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
                *(uint64_u *)&g_147ec8950 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
            }
        }
    }
    return;
}

void sub_1400b4760(void)
{
    struct s_1400b4760_32 *v1;
    struct s_1400b4760_33 *v2;

    if (*(uint64_u *)&g_147ed03d0 == 0) {
        if (sub_145043e10() != 0) {
            v1 = (struct s_1400b4760_32 *)sub_145043e10();
            v2 = (struct s_1400b4760_33 *)sub_145043e10();
            if (v1 != NULL) {
                *(uint64_u *)&g_147ed03e0 = *(uint64_u *)(g_147ec88b0 + ((uint32_t)((uint64_t)(v2->f0x40_8 == 9) * 5) << 4));
                *(uint64_u *)&g_147ed03d8 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
                *(uint64_u *)&g_147ed03d0 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
            }
        }
    }
    return;
}

int32_t sub_1400b47e0(struct s_1400b47e0_0 *a1, struct s_1400b47e0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v10, v11, v18, v23, v39, v41, v61, v62, v66, v78, v80, v83, v100, v101, v118, v120,
        v129, v131, v150, v151;
    uint128_t v2, v17, v74;
    uint64_t v4, v7, v8, v9, v12, v13, v14, v16, v20, v27, v28, v29, v30, v31, v36, v37, v44, v48, v49,
        v52, v57, v58, v60, v64, v65, v70, v71, v72, v73, v75, v76, v86, v87, v88, v91, v96, v97, v99,
        v104, v105, v106, v108, v109, v110, v112, v115, v116, v117, v122, v123, v126, v127, v134, v138,
        v139, v142, v147, v148, v149;
    void *v5, *v6, *v15, *v21, *v32, *v35, *v45, *v47, *v55, *v56, *v67, *v68, *v94, *v95, *v102, *v103,
        *v111, *v113, *v114, *v135, *v137, *v145, *v146;
    struct s_1450cc170_0 *v19;
    struct s_1400b47e0_32 *v22;
    uint8_t v24, v26, v33, v42, v43, v59, v69, v81, v82, v98, v119, v132, v133;
    float v25, v46, v50, v51, v53, v54, v85, v89, v90, v92, v93, v125, v136, v140, v141, v143, v144;
    struct s_1400b47e0_38 *v34;
    struct s_1400b47e0_33 *v38;
    struct s_1453e4c60_0 *v40;
    bool v63, v84;
    struct s_1400b47e0_35 *v77;
    struct s_1453e4c60_0 *v79;
    struct class_1462e6510 *v107;
    struct s_1400b47e0_37 *v121;
    struct s_1400b47e0_39 *v124;
    struct s_1400b47e0_40 *v128;
    struct s_1453e4c60_0 *v130;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_13c[20];
    uint8_t local_128[64];
    uint8_t local_e8[32];
    uint8_t local_c4[12];
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a1->f0x10_32;
    v2 = *(uint128_t *)a1;
    v3 = a1->f0x3c_32;
    v4 = a2->f0x48_64;
    v5 = (void *)a2->f0x50_64;
    v6 = (void *)a2->f0x40_64;
    *(ptr_u *)&local_128[40] = a2;
    *(uint32_u *)&local_e8[20] = v1;
    *(uint64_u *)&local_13c[12] = a1->f0x18_64;
    *(uint8_t *)&local_b4[6] = a1->f0x39_8;
    *(uint8_t *)&local_b4[7] = a1->f0x3a_8;
    *(uint64_u *)&local_128[8] = a1->f0x20_64;
    *(uint64_u *)&local_128[16] = a1->f0x30_64;
    *(uint64_u *)&local_128[48] = a2->f0x0_64;
    *(uint64_u *)&local_e8[24] = a2->f0x8_64;
    v7 = a2->f0x30_64;
    v8 = v7 != 0 ? v7 : (uint64_t)local_13c;
    *(uint64_u *)&local_128[32] = a2->f0x18_64;
    *(uint64_u *)&local_128[56] = a2->f0x10_64;
    *(uint64_u *)&local_13c[4] = a2->f0x38_64;
    v9 = a2->f0x20_64;
    *(uint32_u *)v8 = 0x4cbebc20;
    v10 = a1->f0x48_32;
    *(uint64_u *)&local_128[24] = v9;
    v11 = v10 > 1 ? v10 : 1;
    v12 = (uint64_t)v11 * 112;
    __chkstk();
    v13 = (uint64_t)&local_1b8 - v12;
    v14 = 0;
    v15 = (void *)a1->f0x40_64;
    v16 = v13 + 80;
    do {
        if (v14 >= v10) {
            v17 = v2;
        } else {
            v17 = *(uint128_t *)v15;
        }
        *(uint128_t *)(v16 - 80) = v17;
        *(uint32_u *)(v16 - 64) = 0xccbebc20;
        *(uint64_u *)(v16 - 48) = 0;
        *(uint64_u *)(((char *)((void *)(v16 - 48))) + 8) = 0x3f800000;
        *(uint64_u *)(v16 - 32) = 0xccbebc20ccbebc20;
        *(uint64_u *)(v16 - 16) = 0;
        *(uint64_u *)(((char *)((void *)(v16 - 16))) + 8) = 0x3f800000;
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v14 = v14 + 1;
        v15 = ((char *)(v15)) + 16;
        v16 = v16 + 112;
    } while (v11 != v14);
    *(uint64_u *)&local_c4[4] = __clobbered_r11;
    if (__clobbered_r11 == 0) {
        v18 = 0;
    } else {
        if ((uint8_t)__clobbered_r10 == 0 || *(uint32_u *)(__clobbered_r11 + 48) == 2) {
            v19 = (struct s_1450cc170_0 *)__clobbered_r11;
        } else {
            if ((uint8_t)sub_145332a60(*(uint32_u *)(__clobbered_r11 + 32)) == 0) {
                v18 = 0;
                goto L_b10;
            }
            v19 = ((struct s_1403adcb0_0 *)(*(ptr_u *)&local_c4[4]));
        }
        local_158 = v2;
        v20 = sub_1450cc170(v19, &local_158, 0);
        v18 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 ^ 1);
    }
L_b10:
    v21 = *(ptr_u *)&local_128[32];
    if (v21 != NULL) {
        *(uint8_t *)v21 = 0;
    }
    v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
    local_b8 = 0xccbebc20;
    *(uint32_u *)&local_128[4] = v18;
    if ((uint8_t)v18 == 0) {
        v23 = 0;
        v24 = 0;
    } else {
        if (v22->f0x30_32 == 2) {
            v25 = v22->f0x14_f32;
            v26 = *(uint8_t *)&local_b4[6];
            *(uint32_u *)local_b4 = 0x4cbebc20;
            *(uint128_t *)local_e8 = 0;
            if (__builtin_expect(!!(v26 == 0), 0)) {
                *(uint32_u *)&local_b4[8] = 0;
            } else {
                v27 = v22->f0xc0_64;
                local_1b8 = v2;
                *(uint64_u *)(v13 - 32) = v27;
                *(uint64_u *)(v13 - 24) = v4 == 0 ? v4 : (uint64_t)local_e8;
                v28 = v13 - 16;
                *(uint8_t *)v28 = 1;
                v29 = sub_1403553c0(((struct s_1400044d0_16 *)(&local_1b8)), local_b4, local_c4, ((void *)(v8)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
                if ((uint8_t)v29 == 0 || !(*(float_u *)local_c4 >= v25)) {
                    *(uint32_u *)&local_b4[8] = v29;
                    local_1a8 = v2;
                    v30 = *(uint64_u *)&local_13c[12];
                    v31 = *(uint64_u *)&local_128[32];
                    *(uint8_t *)(v13 - 8) = 0;
                    *(uint64_u *)v28 = v30;
                    if (__builtin_expect(!!((uint8_t)sub_1426220b0(&local_1a8, local_128, 6.0f, ((void *)(v31)), __unset(stack_28), __unset(stack_30)) != 0), 1)) {
                        v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
                        v21 = *(ptr_u *)&local_128[32];
                        v23 = *(uint32_u *)&local_b4[8];
                        local_b8 = *(uint32_u *)local_128;
                        v24 = 1;
                        goto L_b51;
                    }
                    v32 = *(ptr_u *)&local_128[32];
                    v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
                    v33 = *(uint32_u *)&local_b4[8];
                    if (v32 != NULL) {
                        *(uint8_t *)v32 = 0;
                    }
                    if (v33 == 0) {
                        *(uint32_u *)&local_b4[8] = 0;
                    } else {
                        v34 = ((struct s_1400778c0_32 *)(*(ptr_u *)&local_128[40]));
                        v34->f0x28_8 = 1;
                        *(uint32_u *)&local_b4[8] = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
                    *(uint32_u *)&local_b4[8] = 0;
                }
            }
            v35 = ((char *)((void *)v22)) + 144;
            v36 = 0;
            do {
                v37 = v13 + v36;
                *(uint128_t *)(v37 + 64) = *(uint128_t *)v35;
                *(float_u *)(v37 + 48) = v25;
                *(float_u *)(v37 + 52) = v25;
                *(uint64_u *)(v37 + 32) = 0;
                *(uint64_u *)(((char *)((void *)(v37 + 32))) + 8) = 0x3f800000;
                v36 = v36 + 112;
            } while (v12 != v36);
            v38 = ((struct s_140005030_32 *)(*(ptr_u *)&local_128[16]));
            v39 = v38->f0x0_32;
            v40 = ((struct s_1453e4c60_0 *)(*(ptr_u *)&local_128[8]));
            v41 = *(uint32_u *)&local_e8[20];
            *(uint32_u *)(v13 - 8) = v38->f0x4_32;
            *(uint32_u *)(v13 - 16) = v39;
            *(uint32_u *)(v13 - 32) = v11;
            *(uint64_u *)(v13 - 40) = v13;
            *(float_u *)(v13 - 80) = v25;
            *(uint32_u *)(v13 - 24) = 2;
            *(uint8_t *)(v13 - 64) = v5 != NULL;
            v42 = v6 != NULL;
            *(uint8_t *)(v13 - 56) = v42;
            v43 = v42 & *(uint8_t *)&local_b4[7];
            *(uint8_t *)(v13 - 72) = v4 != 0;
            *(uint8_t *)(v13 - 48) = v43;
            ((void (*)(FD_ANYARGS))sub_1405f2720)(v40, v3, v41, -100000000.0f, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70),   &v44);
            if (*(uint8_t *)&local_b4[8] == 0) {
                v45 = *(ptr_u *)&local_e8[24];
                if (v45 != NULL) {
                    *(float_u *)v45 = v25;
                }
            } else {
                v47 = *(ptr_u *)&local_e8[24];
                v46 = *(float_u *)local_b4;
                v44 = v13 + 48;
                v48 = 0;
                do {
                    v49 = v44 + v48;
                    v50 = *(float_u *)v49;
                    v51 = *(float_u *)v8;
                    if (v50 >= v51) {
                        *(uint64_u *)(v49 + 16) = 0;
                        *(uint64_u *)(((char *)((void *)(v49 + 16))) + 8) = 0x3f800000;
                        v50 = *(float_u *)v8;
                        *(float_u *)v49 = v50;
                        v51 = v50;
                    }
                    if (v50 >= v46) {
                        *(uint128_t *)(v49 + 32) = *(uint128_t *)local_e8;
                        v51 = *(float_u *)v8;
                    }
                    v52 = v49 + 4;
                    v53 = *(float_u *)v52;
                    if (v53 >= v51) {
                        *(float_u *)v52 = v51;
                        v53 = v51;
                    }
                    if (v53 >= v46) {
                        *(uint128_t *)(v49 + 48) = *(uint128_t *)local_e8;
                    }
                    v48 = v48 + 112;
                } while (v12 != v48);
                if (v47 != NULL) {
                    v54 = f32_min_x86(v25, *(float_u *)v8);
                    *(float_u *)v47 = v54;
                }
            }
            v55 = *(ptr_u *)&local_128[48];
            v56 = *(ptr_u *)&local_128[56];
            v57 = (uint64_t)v11 << 2;
            v58 = v13 + 48;
            v59 = 1;
            v60 = 0;
            do {
                v61 = *(uint32_u *)v58;
                if ((int32_t)(v61 & 0x7fffffff) > 2139095039) {
                    *(uint32_u *)v58 = 0xccbebc20;
                    v62 = 0xccbebc20;
                    v59 = 0;
                } else {
                    v62 = v61;
                }
                *(uint32_u *)(((char *)(v55)) + v60) = v62;
                if (v4 != 0) {
                    *(uint128_t *)(v4 + (v60 << 2)) = *(uint128_t *)(v58 + 32);
                }
                if (v5 != NULL) {
                    *(uint128_t *)(((char *)(v5)) + (v60 << 2)) = *(uint128_t *)(v58 + 48);
                }
                if (v6 != NULL) {
                    *(uint128_t *)(((char *)(v6)) + (v60 << 2)) = *(uint128_t *)(v58 + 16);
                }
                if (v56 != NULL) {
                    *(uint32_u *)(((char *)(v56)) + v60) = *(uint32_u *)(v58 + 4);
                }
                v60 = v60 + 4;
                v58 = v58 + 112;
            } while (v57 != v60);
            return ((uint32_t)v59 & 1) << 1;
        }
        v23 = 0;
        v24 = 0;
    }
L_b51:
    v63 = v6 == NULL;
    if (!v63) {
        *(uint64_u *)v6 = 0;
        *(uint64_u *)(((char *)(v6)) + 8) = 0x3f800000;
    }
    *(uint32_u *)&local_b4[8] = v23;
    if (v24 == 0) {
        local_198 = v2;
        v64 = *(uint64_u *)&local_13c[12];
        *(uint8_t *)(v13 - 8) = 0;
        *(uint64_u *)(v13 - 16) = v64;
        v65 = sub_1426220b0(&local_198, &local_b8, 6.0f, v21, __unset(stack_28), __unset(stack_30));
        v66 = *(uint32_u *)&local_b4[8];
        v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
        if (__builtin_expect(!!((uint8_t)v65 == 0), 1)) {
            v67 = *(ptr_u *)&local_e8[24];
            v68 = *(ptr_u *)&local_128[24];
            goto L_b80;
        }
    }
    v69 = *(uint8_t *)&local_b4[6];
    *(uint32_u *)local_b4 = 0x4cbebc20;
    *(uint128_t *)local_e8 = 0;
    if (v69 != 0) {
        v70 = v4 == 0 ? v4 : (uint64_t)local_e8;
        if (v22 == NULL) {
            v71 = 0;
        } else {
            v71 = v22->f0xc0_64;
        }
        local_188 = v2;
        *(uint64_u *)(v13 - 32) = v71;
        *(uint64_u *)(v13 - 24) = v70;
        *(uint8_t *)(v13 - 16) = 1;
        v72 = sub_1403553c0(((struct s_1400044d0_16 *)(&local_188)), local_b4, local_c4, ((void *)(v8)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
        *(uint32_u *)&local_b4[8] = v72;
        if ((uint8_t)v72 != 0) {
            *(uint8_t *)(*(uint64_u *)&local_128[40] + 40) = 1;
        }
    }
    v73 = v13 - 32;
    v74 = sub_14396e550(local_b8, 0.3f);
    local_b8 = v74;
    v75 = 0;
    do {
        v76 = v13 + v75;
        *(uint32_u *)(v76 + 48) = v74;
        *(uint32_u *)(v76 + 52) = v74;
        v75 = v75 + 112;
    } while (v12 != v75);
    v77 = ((struct s_140005030_32 *)(*(ptr_u *)&local_128[16]));
    v78 = v77->f0x0_32;
    v79 = ((struct s_1453e4c60_0 *)(*(ptr_u *)&local_128[8]));
    v80 = *(uint32_u *)&local_e8[20];
    *(uint32_u *)(v13 - 8) = v77->f0x4_32;
    *(uint32_u *)(v13 - 16) = v78;
    *(uint32_u *)v73 = v11;
    *(uint64_u *)(v13 - 40) = v13;
    *(uint32_u *)(v13 - 80) = v74;
    *(uint32_u *)(v13 - 24) = 1;
    *(uint8_t *)(v13 - 64) = v5 != NULL;
    v81 = v6 != NULL;
    *(uint8_t *)(v13 - 56) = v81;
    v82 = v81 & *(uint8_t *)&local_b4[7];
    *(uint8_t *)(v13 - 72) = v4 != 0;
    *(uint8_t *)(v13 - 48) = v82;
    sub_1405f2720(v79, v3, v80, -100000000.0f, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70));
    v83 = *(uint32_u *)&local_b4[8];
    v84 = (uint8_t)v83 == 0;
    if (v84) {
        v67 = *(ptr_u *)&local_e8[24];
        v68 = *(ptr_u *)&local_128[24];
        if (v67 == NULL) {
            v22 = NULL;
        } else {
            v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
            *(uint32_u *)v67 = v74;
        }
    } else {
        v85 = *(float_u *)local_b4;
        v67 = *(ptr_u *)&local_e8[24];
        v22 = ((struct s_1400b47e0_32 *)(*(ptr_u *)&local_c4[4]));
        v86 = v13 + 48;
        v87 = 0;
        do {
            v88 = v86 + v87;
            v89 = *(float_u *)v88;
            v90 = *(float_u *)v8;
            if (v89 >= v90) {
                *(uint64_u *)(v88 + 16) = 0;
                *(uint64_u *)(((char *)((void *)(v88 + 16))) + 8) = 0x3f800000;
                v89 = *(float_u *)v8;
                *(float_u *)v88 = v89;
                v90 = v89;
            }
            if (v89 >= v85) {
                *(uint128_t *)(v88 + 32) = *(uint128_t *)local_e8;
                v90 = *(float_u *)v8;
            }
            v91 = v88 + 4;
            v92 = *(float_u *)v91;
            if (v92 >= v90) {
                *(float_u *)v91 = v90;
                v92 = v90;
            }
            if (v92 >= v85) {
                *(uint128_t *)(v88 + 48) = *(uint128_t *)local_e8;
            }
            v87 = v87 + 112;
        } while (v12 != v87);
        v68 = *(ptr_u *)&local_128[24];
        if (v67 != NULL) {
            v93 = f32_min_x86(as_f32((uint32_t)v74), *(float_u *)v8);
            *(float_u *)v67 = v93;
        }
    }
    if (v84) {
        v94 = *(ptr_u *)&local_128[48];
        v95 = *(ptr_u *)&local_128[56];
        v96 = (uint64_t)v11 << 2;
        v97 = v13 + 48;
        v98 = 1;
        v99 = 0;
        do {
            v100 = *(uint32_u *)v97;
            if ((int32_t)(v100 & 0x7fffffff) > 2139095039) {
                *(uint32_u *)v97 = 0xccbebc20;
                v101 = 0xccbebc20;
                v98 = 0;
            } else {
                v101 = v100;
            }
            *(uint32_u *)(((char *)(v94)) + v99) = v101;
            if (v4 != 0) {
                *(uint128_t *)(v4 + (v99 << 2)) = *(uint128_t *)(v97 + 32);
            }
            if (v5 != NULL) {
                *(uint128_t *)(((char *)(v5)) + (v99 << 2)) = *(uint128_t *)(v97 + 48);
            }
            if (!v63) {
                *(uint128_t *)(((char *)(v6)) + (v99 << 2)) = *(uint128_t *)(v97 + 16);
            }
            if (v95 != NULL) {
                *(uint32_u *)(((char *)(v95)) + v99) = *(uint32_u *)(v97 + 4);
            }
            v99 = v99 + 4;
            v97 = v97 + 112;
        } while (v96 != v99);
        return (uint32_t)(v98 & 1);
    }
    v66 = v83;
L_b80:
    if (*(uint8_t *)&local_128[4] != 0 && (uint8_t)v66 == 0) {
        if (__builtin_expect(!!(v67 != NULL), 1)) {
            *(uint32_u *)v67 = 0xccbebc20;
        }
        v102 = *(ptr_u *)&local_128[48];
        v103 = *(ptr_u *)&local_128[56];
        v104 = (uint64_t)v11 << 2;
        v105 = v13 + 48;
        v106 = 0;
        do {
            *(uint64_u *)v105 = 0xccbebc20ccbebc20;
            *(uint32_u *)(((char *)(v102)) + v106) = 0xccbebc20;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                *(uint128_t *)(v4 + (v106 << 2)) = *(uint128_t *)(v105 + 32);
            }
            if (v5 != NULL) {
                *(uint128_t *)(((char *)(v5)) + (v106 << 2)) = *(uint128_t *)(v105 + 48);
            }
            if (!v63) {
                *(uint128_t *)(((char *)(v6)) + (v106 << 2)) = *(uint128_t *)(v105 + 16);
            }
            if (v103 != NULL) {
                *(uint32_u *)(((char *)(v103)) + v106) = *(uint32_u *)(v105 + 4);
            }
            v106 = v106 + 4;
            v105 = v105 + 112;
        } while (v104 != v106);
        return 0;
    }
    if (v68 != NULL) {
        *(uint8_t *)v68 = 1;
    }
    *(uint32_u *)&local_b4[8] = v66;
    if (v22 == NULL) {
        v107 = NULL;
    } else {
        v107 = (struct class_1462e6510 *)v22->f0xc0_64;
    }
    local_178 = v2;
    v108 = v13 - 48;
    v109 = v13 - 16;
    *(uint64_u *)v109 = *(uint64_u *)&local_13c[4];
    v110 = sub_1450b4940(((struct s_1400044d0_16 *)(&local_178)), &local_b8, v6, v107, __unset(stack_28));
    if ((uint8_t)v110 == 0) {
        v111 = *(ptr_u *)&local_e8[24];
        if (*(uint8_t *)&local_b4[8] == 0) {
            v112 = 0;
            do {
                *(uint64_u *)(v13 + v112 + 48) = 0xccbebc20ccbebc20;
                v112 = v112 + 112;
            } while (v12 != v112);
            if (v111 == NULL) {
                return 0;
            }
            *(uint32_u *)v111 = 0xccbebc20;
            return 0;
        }
        v113 = *(ptr_u *)&local_128[48];
        v114 = *(ptr_u *)&local_128[56];
        v115 = (uint64_t)v11 << 2;
        v116 = v13 + 48;
        v98 = 1;
        v117 = 0;
        do {
            v118 = *(uint32_u *)v116;
            if ((int32_t)(v118 & 0x7fffffff) > 2139095039) {
                *(uint32_u *)v116 = 0xccbebc20;
                v118 = 0xccbebc20;
                v98 = 0;
            }
            *(uint32_u *)(((char *)(v113)) + v117) = v118;
            if (v4 != 0) {
                *(uint128_t *)(v4 + (v117 << 2)) = *(uint128_t *)(v116 + 32);
            }
            if (v5 != NULL) {
                *(uint128_t *)(((char *)(v5)) + (v117 << 2)) = *(uint128_t *)(v116 + 48);
            }
            if (!v63) {
                *(uint128_t *)(((char *)(v6)) + (v117 << 2)) = *(uint128_t *)(v116 + 16);
            }
            if (v114 != NULL) {
                *(uint32_u *)(((char *)(v114)) + v117) = *(uint32_u *)(v116 + 4);
            }
            v117 = v117 + 4;
            v116 = v116 + 112;
        } while (v115 != v117);
        return (uint32_t)(v98 & 1);
    }
    v119 = *(uint8_t *)&local_b4[6];
    *(uint8_t *)(*(uint64_u *)&local_128[40] + 40) = 0;
    v120 = *(uint32_u *)&local_b4[8];
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)local_b4 = 0x4cbebc20;
    if (v119 != 0) {
        v121 = ((struct s_14002fbc0_0 *)(*(ptr_u *)&local_c4[4]));
        v122 = v4 == 0 ? v4 : (uint64_t)local_e8;
        if (v121 == NULL) {
            v123 = 0;
        } else {
            v123 = v121->f0xc0_64;
        }
        local_168 = v2;
        *(uint64_u *)(v13 - 32) = v123;
        *(uint64_u *)(v13 - 24) = v122;
        *(uint8_t *)v109 = 1;
        if (__builtin_expect(!!((uint8_t)sub_1403553c0(((struct s_1400044d0_16 *)(&local_168)), local_b4, local_c4, ((void *)(v8)), __unset(stack_28), __unset(stack_30), __unset(stack_38)) == 0 || *(float_u *)local_c4 >= as_f32(local_b8)), 1)) {
            v120 = 0;
        } else {
            v124 = ((struct s_1400778c0_32 *)(*(ptr_u *)&local_128[40]));
            v124->f0x28_8 = 1;
            v120 = ((uint64_t)v124 & 0xffffffffffffff00) | 1;
        }
    }
    v125 = as_f32(local_b8);
    *(uint32_u *)&local_b4[8] = v120;
    v126 = 0;
    do {
        v127 = v13 + v126;
        *(float_u *)(v127 + 48) = v125;
        *(float_u *)(v127 + 52) = v125;
        if (!v63) {
            *(uint128_t *)(v127 + 64) = *(uint128_t *)v6;
        }
        v126 = v126 + 112;
    } while (v12 != v126);
    v128 = ((struct s_140005030_32 *)(*(ptr_u *)&local_128[16]));
    v129 = v128->f0x0_32;
    v130 = ((struct s_1453e4c60_0 *)(*(ptr_u *)&local_128[8]));
    v131 = *(uint32_u *)&local_e8[20];
    *(uint32_u *)(v13 - 8) = v128->f0x4_32;
    *(uint32_u *)v109 = v129;
    *(uint32_u *)(v13 - 32) = v11;
    *(uint64_u *)(v13 - 40) = v13;
    *(float_u *)(v13 - 80) = v125;
    *(uint32_u *)(v13 - 24) = 2;
    *(uint8_t *)(v13 - 64) = v5 != NULL;
    v132 = v6 != NULL;
    *(uint8_t *)(v13 - 56) = v132;
    v133 = v132 & *(uint8_t *)&local_b4[7];
    *(uint8_t *)(v13 - 72) = v4 != 0;
    *(uint8_t *)v108 = v133;
    ((void (*)(FD_ANYARGS))sub_1405f2720)(v130, v3, v131, -100000000.0f, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70),   &v134);
    if (*(uint8_t *)&local_b4[8] == 0) {
        v135 = *(ptr_u *)&local_e8[24];
        if (v135 != NULL) {
            *(float_u *)v135 = v125;
        }
    } else {
        v137 = *(ptr_u *)&local_e8[24];
        v136 = *(float_u *)local_b4;
        v134 = v13 + 48;
        v138 = 0;
        do {
            v139 = v134 + v138;
            v140 = *(float_u *)v139;
            v141 = *(float_u *)v8;
            if (v140 >= v141) {
                *(uint64_u *)(v139 + 16) = 0;
                *(uint64_u *)(((char *)((void *)(v139 + 16))) + 8) = 0x3f800000;
                v140 = *(float_u *)v8;
                *(float_u *)v139 = v140;
                v141 = v140;
            }
            if (v140 >= v136) {
                *(uint128_t *)(v139 + 32) = *(uint128_t *)local_e8;
                v141 = *(float_u *)v8;
            }
            v142 = v139 + 4;
            v143 = *(float_u *)v142;
            if (v143 >= v141) {
                *(float_u *)v142 = v141;
                v143 = v141;
            }
            if (__builtin_expect(!!(v143 >= v136), 0)) {
                *(uint128_t *)(v139 + 48) = *(uint128_t *)local_e8;
            }
            v138 = v138 + 112;
        } while (v12 != v138);
        if (v137 != NULL) {
            v144 = f32_min_x86(v125, *(float_u *)v8);
            *(float_u *)v137 = v144;
        }
    }
    v145 = *(ptr_u *)&local_128[48];
    v146 = *(ptr_u *)&local_128[56];
    v147 = (uint64_t)v11 << 2;
    v148 = v13 + 48;
    v59 = 1;
    v149 = 0;
    do {
        v150 = *(uint32_u *)v148;
        if ((int32_t)(v150 & 0x7fffffff) > 2139095039) {
            *(uint32_u *)v148 = 0xccbebc20;
            v151 = 0xccbebc20;
            v59 = 0;
        } else {
            v151 = v150;
        }
        *(uint32_u *)(((char *)(v145)) + v149) = v151;
        if (v4 != 0) {
            *(uint128_t *)(v4 + (v149 << 2)) = *(uint128_t *)(v148 + 32);
        }
        if (v5 != NULL) {
            *(uint128_t *)(((char *)(v5)) + (v149 << 2)) = *(uint128_t *)(v148 + 48);
        }
        if (!v63) {
            *(uint128_t *)(((char *)(v6)) + (v149 << 2)) = *(uint128_t *)(v148 + 16);
        }
        if (v146 != NULL) {
            *(uint32_u *)(((char *)(v146)) + v149) = *(uint32_u *)(v148 + 4);
        }
        v149 = v149 + 4;
        v148 = v148 + 112;
    } while (v147 != v149);
    return ((uint32_t)v59 & 1) << 1;
}

struct class_14659d380 *class_14659d380::ctor()
{
    this->vt = ((struct class_14659d380_vtbl *)((void *)&g_14659d380));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

void sub_1400b5480(struct s_1400b5480_0 *a1)
{
    uint8_t v1;
    struct s_1400b5480_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v22, v23, v26, v28, v29, v30, v33,
        v34, v36, v38, v39, v42, v44, v45, v46, v49, v51, v53, v55, v58, v59, v62, v63, v64, v65, v68,
        v69, v70, v71, v72, v73, v76, v81, v84, v88, v92, v96, v100;
    uint64_t v4, v14, v17, v18, v32, v48, v50, v52, v75, v77, v78, v80, v83, v85, v87, v89, v91, v93,
        v95, v97, v99;
    struct s_1400b5480_33 *v8;
    void *v20, *v24, *v27, *v35, *v40, *v43, *v54, *v60, *v66, *v79;
    uint128_t v21, v25, v37, v41, v56, v57, v61, v67;
    struct s_1400b5480_34 *v31, *v47, *v74, *v82, *v86, *v90, *v94, *v98;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[17];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (uint64_t)v3 << 2;
    v5 = (uint32_t)v1 & 0x1f;
    v6 = *(uint32_u *)(v2->f0x28_64 + v4) << 5;
    v7 = (v5 << 17) | (v6 & 0xffc00000) | v3;
    local_5c = v7;
    if (v3 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + v4);
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10 || v8->f0x0_64 == 0) {
        return;
    }
    v11 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v13 = *(uint32_u *)&g_147661198;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v14 = (v12 >> 16) ^ v12;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v15 = 0xffffffff;
    } else {
        v16 = v13 - 1;
        v17 = v14 * 0xff51afd7ed558ccd;
        v20 = *(ptr_u *)&g_1476611a0;
        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v19 = (v18 >> 33) ^ v18;
        v21 = (uint8_t)v19 & 0x7f;
        v22 = v19 >> 7;
        for (;;) {
            v23 = v22 & v16;
            v24 = ((char *)(v20)) + (uint64_t)v23 * 8464;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = ((char *)(v24)) + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint64_u *)(((char *)(v27)) + (uint64_t)v29 * 528) == v14) {
                        v15 = v29 | (v23 << 4);
                        goto break_b15;
                    }
                    v30 = (v28 - 1) & v28;
                    v28 = v30;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                v15 = 0xffffffff;
                break;
            }
            v22 = v23 + 1;
        }
    }
break_b15:
    v31 = (struct s_1400b5480_34 *)a1->f0x20_64;
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v32 = v31->f0x60_64;
    }
    v33 = *(uint32_u *)&g_147661188;
    if (v33 == 0) {
        v34 = 0xffffffff;
    } else {
        v35 = *(ptr_u *)&g_147661190;
        v36 = v33 - 1;
        v37 = (uint8_t)v32 & 0x7f;
        v38 = (uint32_t)v32 >> 7;
        for (;;) {
            v39 = v38 & v36;
            v40 = ((char *)(v35)) + (uint64_t)v39 * 8464;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = ((char *)(v40)) + 16;
                v44 = (uint16_t)v42;
                do {
                    v45 = ctz32(v44);
                    if (*(uint64_u *)(((char *)(v43)) + (uint64_t)v45 * 528) == v32) {
                        v34 = v45 | (v39 << 4);
                        goto break_b27;
                    }
                    v46 = (v44 - 1) & v44;
                    v44 = v46;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b27:
    if ((v15 & v34) == -1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    v47 = (struct s_1400b5480_34 *)a1->f0x20_64;
    if (v47 == NULL) {
        v48 = 0;
    } else {
        v48 = v47->f0x60_64;
    }
    if ((uint8_t)sub_141986d40(v48) != 0) {
        v49 = *(uint32_u *)&g_147663c48;
        if (v49 != 0) {
            v50 = v14 * 0xff51afd7ed558ccd;
            v51 = v49 - 1;
            v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
            v53 = (v52 >> 33) ^ v52;
            v54 = *(ptr_u *)&g_147663c50;
            v55 = v53 >> 7;
            v56 = (uint8_t)v53 & 0x7f;
            v57 = v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v58 = v55;
            for (;;) {
                v59 = v58 & v51;
                v60 = ((char *)(v54)) + (uint64_t)v59 * 144;
                v61 = *(uint128_t *)v60;
                v62 = movemask8x16(v_eq8x16(v61, v57));
                if (__builtin_expect(!!(v62 != 0), 0)) {
                    v63 = (uint16_t)v62;
                    for (;;) {
                        v64 = ctz32(v63);
                        if (*(uint64_u *)(((char *)(v60)) + ((uint64_t)v64 << 3) + 16) == v14) {
                            if ((v64 | (v59 << 4)) == -1) goto break_b50;
                            for (;;) {
                                v65 = v55 & v51;
                                v66 = ((char *)(v54)) + (uint64_t)v65 * 144;
                                v67 = *(uint128_t *)v66;
                                v68 = movemask8x16(v_eq8x16(v67, v57));
                                if (__builtin_expect(!!(v68 != 0), 0)) {
                                    v69 = (uint16_t)v68;
                                    for (;;) {
                                        v70 = ctz32(v69);
                                        if (*(uint64_u *)(((char *)(v66)) + ((uint64_t)v70 << 3) + 16) == v14) {
                                            v71 = v70 | (v65 << 4);
                                            if (v71 == -1) {
                                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
                                            }
                                            sub_14260c2f0(((struct s_14174afa0_0 *)(&g_147663c48)), v71);
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
                                        }
                                        v72 = (v69 - 1) & v69;
                                        if (v72 == 0) break;
                                        v69 = v72;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
                                }
                                v55 = v65 + 1;
                            }
                        }
                        v73 = (v63 - 1) & v63;
                        if (v73 == 0) break;
                        v63 = v73;
                    }
                }
                if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                v58 = v59 + 1;
            }
        }
    }
break_b50:
    if ((*(uint8_t *)(((char *)(sub_1454868d0(a1, 0))) + 109) & 8) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
    }
    sub_140b99040(a1, 1);
    if (v34 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
    }
    v74 = (struct s_1400b5480_34 *)a1->f0x20_64;
    if (v74 == NULL) {
        v75 = 0;
    } else {
        v75 = v74->f0x60_64;
    }
    local_58 = v75;
    sub_14260a000(((struct s_140003fc0_0 *)(&g_1476611e8)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v76 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v77 = v76 >> 4;
        v78 = v76 & 0xf;
        v79 = *(ptr_u *)local_50;
    } else {
        v79 = *(ptr_u *)local_50;
        v78 = v76 & 0xf;
        v77 = v76 >> 4;
        v80 = v77 * 400 + (uint64_t)v79 + v78 * 24;
        *(uint64_u *)(v80 + 16) = v75;
        *(uint128_u *)(v80 + 24) = 0;
    }
    sub_1417ac070(((struct s_14016dd30_0 *)(((char *)(v79)) + v77 * 400 + v78 * 24 + 24)), ((struct s_1400155c0_1 *)(local_50)), &local_5c);
    if (*(uint8_t *)&local_50[16] == 1) {
        v81 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v81 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v81 & 0xf) << 2) + 16) = local_5c;
    }
    if ((uint8_t)sub_1409538b0(a1) != 0) {
        v82 = (struct s_1400b5480_34 *)a1->f0x20_64;
        if (v82 == NULL) {
            v83 = 0;
        } else {
            v83 = v82->f0x60_64;
        }
        local_58 = v83;
        sub_140b99630(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v84 = *(uint32_u *)&local_50[12];
        v85 = (uint64_t)(v84 & 0xf) * 528 + ((uint64_t)(v84 >> 4) * 8464 + *(uint64_u *)local_50) + 133;
        *(uint8_t *)v85 = *(uint8_t *)v85 | 0x80;
        v86 = (struct s_1400b5480_34 *)a1->f0x20_64;
        if (v86 == NULL) {
            v87 = 0;
        } else {
            v87 = v86->f0x60_64;
        }
        local_58 = v87;
        sub_140b99630(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v88 = *(uint32_u *)&local_50[12];
        v89 = (uint64_t)(v88 & 0xf) * 528 + ((uint64_t)(v88 >> 4) * 8464 + *(uint64_u *)local_50) + 261;
        *(uint8_t *)v89 = *(uint8_t *)v89 | 0x80;
        v90 = (struct s_1400b5480_34 *)a1->f0x20_64;
        if (v90 == NULL) {
            v91 = 0;
        } else {
            v91 = v90->f0x60_64;
        }
        local_58 = v91;
        sub_140b99630(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v92 = *(uint32_u *)&local_50[12];
        v93 = (uint64_t)(v92 & 0xf) * 528 + ((uint64_t)(v92 >> 4) * 8464 + *(uint64_u *)local_50) + 389;
        *(uint8_t *)v93 = *(uint8_t *)v93 | 0x80;
        v94 = (struct s_1400b5480_34 *)a1->f0x20_64;
        if (v94 == NULL) {
            v95 = 0;
        } else {
            v95 = v94->f0x60_64;
        }
        local_58 = v95;
        sub_140b99630(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v96 = *(uint32_u *)&local_50[12];
        v97 = (uint64_t)(v96 & 0xf) * 528 + ((uint64_t)(v96 >> 4) * 8464 + *(uint64_u *)local_50) + 517;
        *(uint8_t *)v97 = *(uint8_t *)v97 | 0x80;
    }
    v98 = (struct s_1400b5480_34 *)a1->f0x20_64;
    if (v98 == NULL) {
        v99 = 0;
    } else {
        v99 = v98->f0x60_64;
    }
    if ((uint8_t)sub_141986d40(v99) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
    }
    sub_1417ac070(((struct s_14016dd30_0 *)(&g_147663c28)), ((struct s_1400155c0_1 *)(local_50)), &local_5c);
    if (*(uint8_t *)&local_50[16] != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
    }
    v100 = *(uint32_u *)&local_50[12];
    *(uint32_u *)((uint64_t)(v100 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v100 & 0xf) << 2) + 16) = local_5c;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0))); return;
}

uint64_t sub_1400b5ab0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7;
    struct s_1400b5ab0_32 *v5;
    uint8_t v6;
    void *v8;

    v1 = ~a2;
    if ((v1 & 0x7ffe) == 0) {
        return v1;
    }
    v2 = (a2 >> 1) & 0x3fff;
    v3 = (uint32_t)1 << ((uint8_t)(a2 >> 1) & 7);
    v4 = v2 >> 3;
    if (((uint8_t)a2 & 1) == 0) {
        v5 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
    } else {
        v5 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
    }
    v6 = *(uint8_t *)(v5->f0x28_64 + v4);
    if ((v3 & v6) == 0) {
        v7 = v6;
    } else {
        v8 = (void *)(v2 * v5->f0x8_32 + v5->f0x0_64);
        if (v8 != NULL) {
            return ((uint64_t)(sub_1400b5b20(((struct s_1400b5b20_0 *)(v8)), a2 >> 16, a1)));
        }
        v7 = v6;
    }
    return v7;
}

void *sub_1400b5b20(struct s_1400b5b20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x28_8 & 1) == 0), 0)) {
        v1 = ((uint64_t)(((char *)(sub_144e67fd0(a1, a2))) + 28));
    } else {
        v1 = ((uint64_t)a2 << 2) + a1->f0x78_64;
    }
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfffff000) | (a3 & 0xfff);
    return (void *)v1;
}

void *sub_1400b5b60(struct s_1400b5b60_0 *a1, struct s_1400b7600_2 *a2)
{
    struct s_1400b5b60_32 *v1;
    void *v2;
    uint8_t v3, v4;

    v1 = (struct s_1400b5b60_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (void *)sub_144f40cd0(a1);
        if (v2 != NULL) {
            return v2;
        }
        v3 = v1->f0x9b_8;
        if ((v3 & 8) != 0) {
            return ((void *)(sub_1400b7e50(a1, a2)));
        }
        v4 = a1->f0xb0_32;
        if ((v3 & 0x10) != 0) {
            if (__builtin_expect(!!((v4 & 0x10) != 0), 0)) {
                return ((void *)(sub_1400bac80(a1, a2)));
            }
            return ((void *)(sub_1400b90c0(a1, a2)));
        }
        if ((v4 & 0x10) == 0) {
            return ((void *)(sub_1400b5e30(a1, a2)));
        }
        return ((void *)(sub_1400b5c00(a1, a2)));
    }
    return NULL;
}

uint64_t sub_1400b5c00(struct s_1400b5c90_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646dbb0 *v2;

    v1 = *(uint32_u *)&g_148d4aaec;
    if (v1 <= *(uint32_u *)&g_148d7ab00) {
        v2 = (struct class_14646dbb0 *)sub_144f97130(432);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab00, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646dbb0 *)sub_144f97130(432);
        } else {
            v2 = ((struct class_14646dbb0 *)(*(ptr_u *)(*(uint64_u *)&g_148d4aaf0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646dbb0 *)(v2))->ctor(a1, a2, 7);
    }
    return (uint64_t)v2;
}

struct class_14646dbb0 *class_14646dbb0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    struct class_14646dbb0 *self = this;
    struct s_1400b5c90_32 *v1;
    uint64_t v2;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->ctor(a2, a3, a4);
    self->vt = ((struct class_14646dbb0_vtbl *)((void *)&g_14646dbb0));
    *(uint128_t *)&self->f0x140_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 352) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 396) = 0;
    self->f0x19c_32 = 0xffffffff;
    self->f0x123_8 = self->f0x123_8 | 0x40;
    v1 = (struct s_1400b5c90_32 *)a2->f0x20_64;
    self->f0x140_64 = ((uint64_t)(sub_144e4c850(v1->f0x58_32, v1->f0x84_8)));
    v2 = ((uint64_t)(sub_1400b5d50(v1->f0x60_64)));
    if (v2 != 0) {
        *(uint128_u *)(((char *)((void *)self)) + 400) = *(uint128_u *)v2;
    }
    return self;
}

void *sub_1400b5d50(uint64_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477ae418)));
    v1 = *(uint32_u *)&g_1477ae438;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418)));
        return v2;
    }
    v3 = *(ptr_u *)&g_1477ae440;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_1400b5dcd;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418)));
                    return v2;
                }
                v2 = *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418)));
                return v2;
            continue_1400b5dcd:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418)));
            return v2;
        }
        v6 = v7 + 1;
    }
}

uint64_t sub_1400b5e30(struct s_1400b62d0_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646da30 *v2;

    v1 = *(uint32_u *)&g_148d49adc;
    if (v1 <= *(uint32_u *)&g_148d7aafc) {
        v2 = (struct class_14646da30 *)sub_144f97130(336);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7aafc, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646da30 *)sub_144f97130(336);
        } else {
            v2 = ((struct class_14646da30 *)(*(ptr_u *)(*(uint64_u *)&g_148d49ae0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646da30 *)(v2))->ctor(a1, a2, 26);
    }
    return (uint64_t)v2;
}

uint64_t sub_1400b5ec0(struct s_144f432d0_1 *a1, struct s_144f432d0_2 *a2)
{
    uint32_t v1, v3;
    struct class_146470b90 *v2;

    v1 = *(uint32_u *)&g_148d4bafc;
    if (v1 <= *(uint32_u *)&g_148d7ab04) {
        v2 = (struct class_146470b90 *)sub_144f97130(928);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab04, 1);
        if (v3 >= v1) {
            v2 = (struct class_146470b90 *)sub_144f97130(928);
        } else {
            v2 = ((struct class_146470b90 *)(*(ptr_u *)(*(uint64_u *)&g_148d4bb00 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646d210 *)((struct class_14646d210 *)v2))->ctor(a1, a2, 15);
        v2->vt = ((struct class_146470b90_vtbl *)((void *)&g_146470b90));
        v2->f0x39c_32 = (uint32_t)v2->f0x39f_8 << 24;
    }
    return (uint64_t)v2;
}

struct class_14646d6d0 *class_14646d6d0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint8_t v1, v2, v3, v4, v5, v7, v8, v10, v12, v17, v19;
    struct s_1400b5f60_33 *v6;
    uint32_t v9, v14;
    uint64_t v11, v16, v18;
    struct s_1400b5f60_34 *v13;
    void *v15;
    uint128_t v20, v21;
    float v22, v23;
    uint32_t local_34;

    ((struct class_14646d530 *)((struct class_14646d530 *)this))->ctor_2(a2, a3, 6);
    this->vt = ((struct class_14646d6d0_vtbl *)((void *)&g_14646d6d0));
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    this->f0x320_64 = 0;
    this->f0x328_64 = 0xbf800000bf800000;
    this->f0x330_32 = 0xbf800000;
    this->f0x338_32 = 0xffffffff;
    v1 = this->f0x33c_8;
    this->f0x33c_8 = v1 & 0xfe;
    v2 = (v1 & 0xfc) | ((a2->f0x94_8 << 1) & 2);
    this->f0x33c_8 = v2;
    v3 = (v2 & 0xfa) | ((a2->f0x94_8 << 1) & 4);
    this->f0x33c_8 = v3;
    v4 = (v3 & 0xf6) | ((uint8_t)(a2->f0x96_16 >> 5) & 8);
    this->f0x33c_8 = v4;
    v5 = (v4 & 0xe) | (((a2->f0x96_16 & 0x70) == 32) << 4);
    this->f0x33c_8 = v5;
    this->f0x33d_8 = this->f0x33d_8 & 0xc0;
    if (a2->f0x30_8 == 12) {
        this->f0x308_64 = *(uint64_u *)(a2->f0x110_64 + 144);
        this->f0x218_64 = a2->f0xe0_64;
    }
    v6 = (struct s_1400b5f60_33 *)a2->f0x20_64;
    v7 = (v6->f0x99_8 & 0x80) | v5;
    this->f0x33c_8 = v7;
    if ((v6->f0x84_8 & 7) == 1) {
        v8 = 1;
    } else {
        v9 = v6->f0x50_32;
        v8 = (uint8_t)(v9 >> 17) & 1;
    }
    v10 = v8 | v7;
    this->f0x33c_8 = v10;
    v11 = sub_145290e70(*(uint32_u *)(a2->f0x20_64 + 92));
    if ((uint8_t)v11 == 0) {
        v12 = 0;
    } else {
        v12 = ((a2->f0x96_8 & 0xf) != 0) << 6;
    }
    this->f0x33c_8 = v10 | v12;
    v13 = (struct s_1400b5f60_34 *)sub_1400b5d50(v6->f0x60_64);
    if (v13 == NULL) {
        v14 = 0xffffffff;
    } else {
        v14 = v13->f0xc_32;
    }
    this->f0x338_32 = v14;
    v15 = (void *)sub_144e3bfa0(a2);
    v16 = sub_144e8f430(v15, *(uint32_u *)&g_149096d34);
    if (((uint64_t)v13 | v16) != 0) {
        v17 = 4;
    } else {
        v18 = sub_140452090(v6->f0x60_64);
        v17 = (uint8_t)v18 << 2;
    }
    v19 = (this->f0x33c_8 & 0x40) >> 6;
    this->f0x33d_8 = (this->f0x33d_8 & 0xfb) | v17;
    v20 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 64), *(uint128_u *)(((char *)((void *)v6)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    this->f0x2bc_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22);
    sub_145214ca0(((struct s_1400b6eb0_0 *)(((char *)((void *)this)) + 544)), ((struct s_1400b6eb0_1 *)(a2->f0x110_64)), v6, a3, v19, (a2->f0xb4_32 & 0x3e) != 8);
    this->vt->vf11__purecall(this, &local_34);
    this->f0x334_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_1455b0330)((uint8_t)local_34);
    return this;
}

struct class_14646d8b0 *sub_1400b6210(struct s_1400b7600_1 *a1, struct s_1400b7600_2 *a2)
{
    struct s_1400b6210_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_14646d8b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487703d0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14646d8b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14646d8b0 *)(v10))->ctor(a1, a2, 22);
            v10->vt = ((struct class_14646d8b0_vtbl *)((void *)&g_146471050));
            v11 = ((char *)((void *)v10)) + 291;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x40;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14646da30 *class_14646da30::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    uint8_t v1, v2, v3, v9, v10;
    void *v4, *v6;
    v256_t v5;
    uint32_t v7, v8;
    uint64_t v11, v12, v13;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14646da30_vtbl *)((void *)&g_14646da30));
    v1 = a2->f0x34_32;
    v2 = this->f0x128_8;
    v3 = (this->f0x140_8 & 0xfe) | ((v1 >> 4) & ((v1 & 4) == 0));
    this->f0x140_8 = v3;
    v4 = ((char *)((void *)a2)) + 64;
    v5 = *(v256_u *)v4;
    v6 = ((char *)((void *)a2)) + 96;
    *(v256_u *)(((char *)((void *)this)) + 96) = *(v256_u *)v6;
    *(v256_u *)(((char *)((void *)this)) + 64) = v5;
    *(v256_u *)(((char *)((void *)this)) + 128) = *(v256_u *)v4;
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)v6;
    v7 = a2->f0xa0_32;
    this->f0xe0_32 = v7;
    v8 = v7 >> 16;
    v9 = (v2 & 0xf7) | (((v7 < 0xfffc0000) & (uint8_t)(v8 & 1)) << 3);
    v10 = (((uint8_t)a2->f0x98_16 & 0xc) == 0) << 7;
    this->f0x128_8 = v9;
    this->f0x128_8 = (v9 & 0x7f) | v10;
    v11 = ((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)((uint16_t)v7, v8, v10);
    this->f0x123_8 = (this->f0x123_8 & 0xfb) | ((uint8_t)v11 << 2);
    this->f0x140_8 = v3 & 0xfd;
    v12 = sub_1400b64e0(((struct s_1400b7020_0 *)(a2)), this);
    this->f0x140_8 = (this->f0x140_8 & 0xfb) | ((uint8_t)v12 << 2);
    v13 = sub_1400b6420(((struct s_1400b6420_0 *)(a2)), this);
    this->f0x140_8 = (this->f0x140_8 & 0xf7) | ((uint8_t)v13 << 3);
    this->f0x127_8 = this->f0x127_8 & 0xdf;
    sub_144f43650(((struct class_14646d8b0 *)(this)), a3);
    return this;
}

int8_t sub_1400b6420(struct s_1400b6420_0 *a1, struct class_14646da30 *a2)
{
    struct s_1400b6420_33 *v1;
    uint16_t v2, v4;
    uint64_t v3, v7;
    struct s_1400b6420_34 *v5;
    void *v6;
    uint8_t local_68[32];

    if (__builtin_expect(!!((a1->f0x34_8 & 0x10) == 0), 1)) {
        return 0;
    }
    v1 = ((struct s_140073030_34 *)(*(ptr_u *)(a2->f0x8_64 + 16)));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = ((struct s_1400b6420_34 *)(*(ptr_u *)(v1->f0x10_64 + (v3 << 3))));
        if ((uint32_t)strcmp(((void *)(*(uint64_u *)(v5->f0x0_64 + 3336))), ((void *)("standard_decal_grass"))) != 0) goto continue_b6;
        v6 = (void *)a1->f0x20_64;
        *(uint128_t *)local_68 = *(uint128_t *)(((char *)(v6)) + 48);
        *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)(v6)) + 64);
        v7 = sub_14374a3f0(local_68, a2, v5);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
        v4 = v1->f0x18_16;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 0;
}

int32_t sub_1400b64e0(struct s_1400b7020_0 *a1, struct class_14646da30 *a2)
{
    uint64_t v1, v2, v5, v9, v12, v13;
    struct s_1400b64e0_33 *v3;
    void *v4;
    struct s_1400b64e0_34 *v6;
    struct s_1400b64e0_35 *v7;
    uint8_t v8;
    struct s_1400b64e0_36 *v10;
    struct s_1400b64e0_37 *v11;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((a2->f0x126_8 & 0x40) == 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_80 = 0;
    local_78 = 0;
    v2 = sub_1400b7020(a1, &local_80, &local_78);
    if (__builtin_expect(!!((uint8_t)v2 == 3), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = ((struct s_140073030_34 *)(*(ptr_u *)(a2->f0x8_64 + 16)));
    if (v3->f0x18_16 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (void *)local_80;
    v5 = 0;
    v1 = 0;
    do {
        v6 = ((struct s_1400b64e0_34 *)(*(ptr_u *)(v3->f0x10_64 + (v5 << 3))));
        v7 = ((struct s_14005bce0_37 *)(*(ptr_u *)v6->f0x0_64));
        v8 = (uint8_t)sub_1400b6600(v7, v4);
        if (v8 == 0) goto continue_b7;
        v9 = v7->f0x50_64 + ((uint32_t)v8 << 4);
        if (*(uint8_t *)(v9 - 4) != 0) goto continue_b7;
        v10 = (struct s_1400b64e0_36 *)sub_144ee12a0(((void *)(v6->f0x10_64)), *(uint16_u *)(v9 - 8));
        if (v10 == NULL) goto continue_b7;
        v11 = (struct s_1400b64e0_37 *)v10->f0x8_64;
        local_58 = local_78;
        v12 = sub_1400b7ed0(((struct s_140008a30_3 *)(&local_58)), (uint32_t)v2, ((struct s_140007b80_0 *)(v11->f0x30_64)));
        if ((uint8_t)v12 == 0) goto continue_b7;
        if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
            local_68 = local_78;
            v13 = sub_1400ba990(((struct s_140005030_32 *)(&local_68)), (uint8_t)v2, v10, a2);
        } else {
            v13 = (v12 & 0xffffffffffffff00) | 1;
        }
        v1 = (uint32_t)v13;
    continue_b7:
        v5 = v5 + 1;
    } while (v5 < v3->f0x18_16);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1400b6600(struct s_144f298a0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144fc21d0(a2, 0);
    return sub_144f29860(a1, (uint32_t)v1, 0);
}

uint64_t sub_1400b6630(struct s_1400b6780_1 *a1, struct s_144f43760_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646dd30 *v2;

    v1 = *(uint32_u *)&g_148d57bbc;
    if (v1 <= *(uint32_u *)&g_148d7ab34) {
        v2 = (struct class_14646dd30 *)sub_144f97130(768);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab34, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646dd30 *)sub_144f97130(768);
        } else {
            v2 = ((struct class_14646dd30 *)(*(ptr_u *)(*(uint64_u *)&g_148d57bc0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646dd30 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

struct class_1465004f0 *class_1465004f0::ctor(uint64_t a2)
{
    v256_t v1;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(5, a2, 0);
    v1 = *(v256_t *)&g_1461620a0;
    this->vt = ((struct class_1465004f0_vtbl *)((void *)&g_1465004f0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0x0, 0x3f80000000000000, 0x0, 0x3f80000000000000);
    *(v256_u *)(((char *)((void *)this)) + 96) = v1;
    return this;
}

uint64_t sub_1400b6700(struct s_1400b70d0_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646f9d0 *v2;

    v1 = *(uint32_u *)&g_148d52b6c;
    if (v1 <= *(uint32_u *)&g_148d7ab20) {
        v2 = (struct class_14646f9d0 *)sub_144f97130(368);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab20, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646f9d0 *)sub_144f97130(368);
        } else {
            v2 = ((struct class_14646f9d0 *)(*(ptr_u *)(*(uint64_u *)&g_148d52b70 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646f9d0 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

struct class_14646dd30 *class_14646dd30::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint8_t v1;
    struct s_1400b6780_32 *v2;

    ((struct class_14646d530 *)((struct class_14646d530 *)this))->ctor_2(a2, a3, 8);
    this->vt = ((struct class_14646dd30_vtbl *)((void *)&g_14646dd30));
    this->f0x2f8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    v1 = this->f0x2fc_8;
    this->f0x2fc_8 = v1 & 0xf9;
    v2 = (struct s_1400b6780_32 *)a2->f0x110_64;
    this->f0x2c0_32 = v2->f0xb8_32;
    this->f0x2fc_8 = (v1 & 0xf8) | v2->f0x150_8;
    this->f0x218_64 = a2->f0xe0_64;
    sub_1400b6eb0(((struct s_1400b6eb0_0 *)(((char *)((void *)this)) + 544)), ((struct s_1400b6eb0_1 *)(a2->f0x110_64)), ((void *)(a2->f0x20_64)), a3);
    return this;
}

void sub_1400b6830(struct s_1400b6830_0 *a1, struct s_1400b6830_1 *a2, struct s_1400b6830_2 *a3)
{
    uint16_t v1, v4;
    struct s_1400b6830_32 *v2, *v22;
    struct s_1400b6830_34 *v3;
    uint32_t v5, v21;
    uint64_t v6, v8, v12;
    void *v7, *v24;
    int8_t v9, v10, v19, v20;
    struct s_1400b6830_35 *v11;
    uint128_t v13, v14, v15, v16, v17, v18, v23;

    v1 = a2->f0x96_16;
    if ((v1 & 0x70) != 48) {
        a2->f0x96_16 = ((uint32_t)v1 & 0xffffff8f) | 0x30;
        if (a3 != NULL) {
            a3->f0x125_8 = a3->f0x125_8 | 4;
        }
        v2 = (struct s_1400b6830_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            v2->f0x52_8 = v2->f0x52_8 | 1;
            v3 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(sub_144e91330(v2))) + 16)));
            v4 = v3->f0x18_16;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = sub_1452ed8c0();
                v7 = (void *)v3->f0x10_64;
                v8 = 0;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = ((struct s_1400b6830_35 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                    if (__builtin_expect(!!((v11->f0x39_8 & 0x7f) == 3), 0)) {
                        v12 = v11->f0x0_64 + (uint64_t)(uint8_t)v6 * 20;
                        v13 = *(uint64_u *)(v12 + 16);
                        v14 = *(uint32_u *)(v12 + 24);
                        v15 = v_shuffle64x2(v13, v13, 0, 0) & *(uint128_u *)(v12 + 8);
                        v16 = v15 & v_shuffle32x4(v15, v15, 1, 1, 1, 1);
                        v17 = v16 & v_lshr32x4(v16, 16);
                        v18 = v14 & v_lshr32x4(v14, 16);
                        v19 = (uint32_t)(v18 & v_lshr16x8(v18, 8)) & ((uint32_t)v17 & (uint32_t)v_lshr16x8(v17, 8));
                        v9 = v9 | (v19 != 255);
                        v10 = v10 | (v19 == 255);
                    }
                    v8 = v8 + 1;
                } while (v4 != v8);
                v5 = (((uint32_t)v10 & 1) << 23) | (((uint32_t)v9 & 1) << 22);
            }
            a2->f0xb4_32 = (a2->f0xb4_32 & 0xff3fffff) | v5;
        }
    }
    if (a3 == NULL || (int16_t)a3->f0x14_16 >= 0) {
        if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_148fc7180))) != 0) {
            a1->f0x68_8 = a1->f0x68_8 | 1;
        }
    }
    if ((a2->f0xb0_8 & 0x10) != 0) {
        v20 = a2->f0x30_8;
        if (v20 == 4 || v20 == 1) {
            v21 = (a2->f0xb4_32 >> 1) & 0x1f;
            if (v21 > 23) {
                a1->f0x68_8 = a1->f0x68_8 | 2;
            } else if (lshr32(0x820100, v21) & 1) {
                if ((a2->f0xd2_8 & 2) == 0) {
                    a1->f0x68_8 = a1->f0x68_8 | 2;
                }
            } else {
                a1->f0x68_8 = a1->f0x68_8 | 2;
            }
        } else {
            a1->f0x68_8 = a1->f0x68_8 | 2;
        }
    }
    v22 = (struct s_1400b6830_32 *)a2->f0x20_64;
    if ((v22->f0xa4_8 & 4) != 0) {
        a1->f0x68_8 = a1->f0x68_8 | 4;
    }
    v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 64), *(uint128_u *)(((char *)((void *)v22)) + 48));
    a1->f0x44_64 = v23;
    a1->f0x4c_32 = (uint32_t)(v23 >> 64);
    v24 = (void *)a2->f0x38_64;
    if (v24 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 25))(v24, 0, 0)   != 0) {
            a1->f0x68_8 = a1->f0x68_8 | 8;
        }
    }
    return;
}

uint64_t class_14646cee0__vf0(uint64_t a1, struct s_1400b6a20_1 *a2)
{
    sub_1400b6a50(((struct s_1400b6a50_0 *)(a2)));
    return VCALL(a2, 52)(a2, a2);
}

void sub_1400b6a50(struct s_1400b6a50_0 *a1)
{
    a1->f0x34_32 = (a1->f0x34_32 & 0x7ffffff3) | 4;
    a1->f0x32_8 = a1->f0x32_8 | 1;
    a1->f0x90_8 = 255;
    a1->f0x98_8 = a1->f0x98_8 & 0xef;
    return;
}

struct class_14646f010 *sub_1400b6a80(struct s_140fd0810_1 *a1, struct s_144f432d0_2 *a2)
{
    struct s_1400b6a80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14646f010 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad58));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14646f010 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14646f010 *)(v10))->ctor(a1, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1400b6b20(struct class_14646d060 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144f432a0(a2);
    a1->f0x125_8 = (a1->f0x125_8 & 0xf7) | ((uint8_t)v1 << 3);
    return;
}

void sub_1400b6b50(struct class_1462e68f0 *a1)
{
    sub_1410bcfb0(a1);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 160))(*(uint64_u *)&g_1476b3f70, a1); return;
}

int32_t sub_1400b6b80(struct s_144e91330_0 *a1)
{
    uint32_t v1;
    struct s_1400b6b80_32 *v2;
    void *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1400b6b80_32 *)sub_144e91330(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (void *)v2->f0x50_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_u *)v3 + 49) & 1;
            }
        }
    }
    return v1;
}

struct class_14646d060 *class_14646d060::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint8_t v1, v2, v6;
    struct s_1400b6d40_1 *v3;
    struct s_1400b6bc0_32 *v4;
    void *v5;
    float v7;

    ((struct class_14646d6d0 *)((struct class_14646d6d0 *)this))->ctor_2(((struct class_1463e5de0 *)(a2->f0x20_64)), a3);
    this->vt = ((struct class_14646d060_vtbl *)((void *)&g_14646d060));
    this->f0x340_64 = 0;
    this->f0x348_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x360_64 = 0;
    v1 = this->f0x368_8 & 0xfc;
    v2 = v1;
    this->f0x33c_8 = (this->f0x33c_8 & 0xfb) | ((a2->f0x94_8 << 1) & 4);
    this->f0x15_8 = this->f0x15_8 | 0x80;
    this->f0x2a8_8 = this->f0x2a8_8 | 4;
    this->f0x368_8 = v1;
    v3 = (struct s_1400b6d40_1 *)a2->f0x20_64;
    if (v3 == NULL) {
        return this;
    }
    v4 = (struct s_1400b6bc0_32 *)sub_144e91330(v3);
    if (v4 == NULL) {
        return this;
    }
    v5 = (void *)v4->f0x50_64;
    if (__builtin_expect(!!(v5 != NULL && (*(uint8_t *)(*(uint64_u *)*(uint64_u *)v5 + 49) & 1) != 0), 0)) {
        v6 = v1 | 1;
        this->f0x368_8 = v6;
        v2 = v6;
    }
    v7 = v4->f0x70_f32;
    this->f0x368_8 = ((!f32_lessgreater(0.0f, v7) & !f32_unordered(0.0f, v7)) << 1) | v2;
    return this;
}

struct class_14646e7e0 *sub_1400b6ca0(struct s_1400b7600_1 *a1, struct s_1400b7600_2 *a2)
{
    struct s_1400b6ca0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14646e7e0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad48));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14646e7e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14646e7e0 *)(v10))->ctor(a1, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14646d6d0 *class_14646d6d0::ctor_2(struct class_1463e5de0 *a2, struct class_1462e79e0 *a3)
{
    struct s_1400b6d40_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    uint128_t v5, v6;
    float v7, v8;
    uint32_t local_1c;

    ((struct class_14646d530 *)((struct class_14646d530 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14646d6d0_vtbl *)((void *)&g_14646d6d0));
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    this->f0x320_64 = 0;
    this->f0x328_64 = 0xbf800000bf800000;
    this->f0x330_32 = 0xbf800000;
    this->f0x338_32 = 0xffffffff;
    this->f0x33c_8 = 0;
    this->f0x33d_8 = this->f0x33d_8 & 0xc0;
    this->f0x33c_8 = a2->f0x99_8 & 0x80;
    v1 = (struct s_1400b6d40_32 *)sub_1400b5d50(a2->f0x60_64);
    if (v1 == NULL) {
        this->f0x338_32 = 0xffffffff;
        v2 = sub_140452090(a2->f0x60_64);
        v3 = (uint8_t)v2 << 2;
    } else {
        v4 = v1->f0xc_32;
        this->f0x338_32 = v4;
        v3 = 4;
    }
    this->f0x33d_8 = (this->f0x33d_8 & 0xfb) | v3;
    v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)a2)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    this->f0x2bc_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    sub_145214ca0(((struct s_1400b6eb0_0 *)(((char *)((void *)this)) + 544)), 0, a2, a3, 0, 0);
    this->vt->vf11__purecall(this, &local_1c);
    this->f0x334_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_1455b0330)((uint8_t)local_1c);
    return this;
}

void sub_1400b6eb0(struct s_1400b6eb0_0 *a1, struct s_1400b6eb0_1 *a2, void *a3, struct s_145214ee0_0 *a4)
{
    bool v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v10;
    uint8_t v4;
    struct s_145214e80_0 *v7, *v8;
    struct s_1400b6eb0_32 *v9;
    struct s_1400b6eb0_33 *v11;
    uint64_t local_e0;
    uint8_t local_d8[80];

    sub_145214ea0(((struct s_145214ea0_0 *)(local_d8)));
    memcpy(a1, local_d8, 144);
    sub_144fb0750(((void *)(*(uint64_u *)&local_d8[72])));
    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = 0;
    } else {
        v2 = a2->f0x180_16;
    }
    a1->f0x8_32 = v2;
    a1->f0x0_64 = (uint64_t)a2;
    local_e0 = (uint64_t)a4;
    v3 = sub_145214ee0(a4, ((struct s_14010ff10_33 *)(((char *)((void *)a1)) + 80)));
    a1->f0x40_32 = v3;
    v4 = a1->f0x88_8;
    a1->f0x88_8 = v4 & 0xfe;
    v5 = (uint32_t)v3;
    v6 = (v5 << 2) + (v5 << 4);
    v7 = (struct s_145214e80_0 *)sub_144f97130(v6);
    if (__builtin_expect(!!((uint32_t)v3 != 0 && v7 != NULL), 1)) {
        v8 = v7;
        do {
            sub_145214e80(v8);
            v8 = ((struct s_140003340_34 *)(((char *)((void *)v8)) + 20));
            v6 = v6 - 20;
        } while (v6 != 0);
    }
    v9 = (struct s_1400b6eb0_32 *)local_e0;
    a1->f0x48_64 = (uint64_t)v7;
    sub_145214fd0(((struct s_145214fd0_0 *)(v9)), v7, (uint32_t)v3);
    if (a3 != NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)(a3)) + 48);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)(a3)) + 64);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)(a3)) + 32);
    }
    if (v1) {
        a1->f0x68_64 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_1400b6eb0_33 *)a2->f0x198_64;
        if (v11 == NULL) {
            a1->f0x68_64 = 0;
            v10 = 0;
        } else {
            a1->f0x68_64 = v11->f0x0_64;
            v10 = v11->f0x10_64;
        }
    }
    a1->f0x70_64 = v10;
    a1->f0x88_8 = (v4 & 0xf6) | ((*(uint8_t *)(v9->f0x10_64 + 48) & 1) << 3);
    sub_144f14870(a1);
    return;
}

int32_t sub_1400b7020(struct s_1400b7020_0 *a1, void *a2, void *a3)
{
    uint64_t r14;
    uint64_t rbp;
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rbp & 0xffffffffffffff00) | 3;
    v2 = (uint32_t)a1->f0x96_16 & 0xf;
    if (!(v2 == 1)) {
        if (v2 != 0 && v2 != 5) {
            return v1;
        }
        if ((uint8_t)sub_1400b82d0(0, a1) == 0) {
            return v1;
        }
        v4 = (uint64_t)"tintBumpTexture";
        v3 = 0;
    } else {
        v3 = (r14 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1400b82d0(((uint64_t)a1 & 0xffffffffffffff00) | 1, a1) == 0) {
            return v1;
        }
        v4 = (uint64_t)"bumpTexture";
    }
    *(uint64_u *)a2 = v4;
    VCALL(a1, 65)(a1, &local_48);
    local_58 = local_48;
    sub_140ac04e0(&local_38, &local_58);
    *(uint128_t *)a3 = local_38;
    return v3;
}

struct class_14646f9d0 *class_14646f9d0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint32_t v1;
    uint64_t v2, v16;
    uint8_t v3, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17;
    struct s_1400b70d0_32 *v4;
    struct s_1400b70d0_33 *v5;
    struct s_1400b70d0_34 *v12;
    uint128_t local_38;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->ctor(a2, a3, 9);
    this->vt = ((struct class_14646f9d0_vtbl *)((void *)&g_14646f9d0));
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    v1 = a2->f0xa0_32;
    this->f0xe0_32 = v1;
    v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    v3 = (this->f0x123_8 & 0xbb) | ((uint8_t)v2 << 2) | 0x40;
    this->f0x128_8 = (this->f0x128_8 & 0xf7) | (((v1 < 0xfffc0000) & (uint8_t)(v1 >> 16)) << 3);
    this->f0x123_8 = v3;
    this->f0x121_8 = a2->f0x90_8;
    VCALL(a2, 65)(a2, &local_38);
    *(uint128_t *)(((char *)((void *)this)) + 320) = local_38;
    this->f0x123_8 = this->f0x123_8 & 0xfd;
    this->f0x124_8 = this->f0x124_8 & 0xf7;
    v4 = (struct s_1400b70d0_32 *)a2->f0x20_64;
    v5 = (struct s_1400b70d0_33 *)sub_144e4c850(v4->f0x58_32, v4->f0x84_8);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0xd8_16 != 0xffff;
        v6 = (v5->f0x18_64 != 0) & v7;
    }
    v8 = (this->f0x168_8 & 0xfe) | v6;
    this->f0x168_8 = v8;
    if (__builtin_expect(!!(a2->f0x30_8 != 10), 0)) {
        v9 = 0;
    } else {
        v9 = (a2->f0x10c_8 >> 5) & 4;
    }
    v10 = v8 & 0xfb;
    v11 = v9 | v10;
    this->f0x168_8 = v11;
    if (__builtin_expect(!!(a2->f0x30_8 == 4), 0)) {
        v12 = (struct s_1400b70d0_34 *)sub_1451fc050(a2->f0xd0_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = 0;
        } else {
            v13 = (v12->f0x10c_8 >> 5) & 4;
        }
        v14 = v13 | v10;
        this->f0x168_8 = v14;
        v15 = v14;
    } else {
        v15 = v11;
    }
    if ((v15 & 4) != 0) {
        v16 = rand();
        v15 = this->f0x168_8;
        v17 = ((uint8_t)v16 << 3) & 0x18;
    } else {
        v17 = 0;
    }
    this->f0x168_8 = (v15 & 0xe7) | v17;
    return this;
}

int32_t class_1462e68f0::vf83()
{
    struct s_1400b7250_32 *v1;
    uint8_t v2;
    struct s_1400b7250_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    v256_t v13, v18;
    struct s_140338190_0 *v14;
    uint128_t v15, v16;
    struct s_1451f37e0_1 *v17;
    struct s_1400b7250_34 *v19;
    uint8_t local_98[97];

    v1 = (struct s_1400b7250_32 *)this->f0x20_64;
    if (v1 == NULL || this->f0x38_64 != 0) {
        return 1;
    }
    v2 = v1->f0x84_8;
    if (__builtin_expect(!!(sub_144e4c850(v1->f0x58_32, v2) == 0), 1)) {
        if ((v2 & 0x27) != 34) {
            return 1;
        }
        if ((uint8_t)sub_1400b7520(v1, 1) == 0) {
            return 1;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (__builtin_expect(!!(v4 == v7), 0)) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_14651c380 *)((struct class_14651c380 *)v12))->ctor(7);
                v13 = *(v256_u *)(((char *)((void *)this)) + 64);
                v14 = ((struct class_14651cab8 *)(*(ptr_u *)&g_149251cf8));
                *(v256_u *)&local_98[16] = *(v256_u *)(((char *)((void *)this)) + 80);
                *(v256_u *)local_98 = v13;
                v15 = *(uint128_t *)(((char *)((void *)this)) + 112);
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
                v17 = (struct s_1451f37e0_1 *)((struct class_14651cab8 *)(v14))->sub_140338190(this);
                sub_140a84620(((struct class_14651c380 *)(v12)), v17, local_98);
                sub_1451f3820(v17, 1);
                sub_1400b7450(((struct s_1400016d0_33 *)(this)), ((struct class_146208640 *)(v12)), 1);
                return 1;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    this->f0xb0_8 = this->f0xb0_8 | 0x10;
    *(uint64_u *)local_98 = ((uint64_u)(sub_144e4c850(v1->f0x58_32, v1->f0x84_8)));
    *(uint64_u *)&local_98[8] = 0;
    *(uint8_t *)&local_98[96] = 1;
    *(uint32_u *)&local_98[16] = 15;
    v18 = *(v256_u *)(((char *)((void *)this)) + 96);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)&local_98[64] = v18;
    v19 = (struct s_1400b7250_34 *)sub_1427422a0();
    ((struct class_146535930 *)((struct class_146535930 *)v19))->ctor(((struct s_14063a460_1 *)(local_98)));
    v19->f0x1b8_8 = v19->f0x1b8_8 | 2;
    sub_1400b7450(((struct s_1400016d0_33 *)(this)), ((struct class_146208640 *)(v19)), 1);
    VCALL(v19, 136)(v19, 0, 0);
    return 1;
}

void sub_1400b7450(struct s_1400b7450_0 *a1, struct s_1400b7490_1 *a2, uint64_t a3)
{
    sub_1400b7490(a1, a2);
    if ((uint8_t)a3 == 0 || (a1->f0xb0_8 & 0x10) == 0) {
        return;
    }
    VCALL(a1, 92)(a1, a2, a3); return;
}

void sub_1400b7490(struct s_1400b7490_0 *a1, struct s_1400b7490_1 *a2)
{
    a1->f0x38_64 = (uint64_t)a2;
    a2->f0x48_64 = (uint64_t)a1;
    a2->f0x154_8 = a2->f0x154_8 | 1;
    return;
}

int8_t class_1462e6510::class_14633e180__vf92_off1()
{
    struct class_1462e6510 *self = this;
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3, v6, v7, v8, v10;
    bool v4;
    void *v9;
    uint32_t local_1c;

    v1 = 0;
    for (;;) {
        v2 = v1;
        v3 = atomic_cas8((uint64_t)&self->f0x109_8, (uint8_t)v1, 1);
        v4 = (uint8_t)v1 == v3;
        v5 = v4 ? v2 : (v2 & 0xffffffffffffff00) | v3;
        v6 = (uint8_t)v5 != 0;
        if ((uint8_t)v1 != v6) {
            v1 = (v5 & 0xffffffffffffff00) | v6;
        } else {
            break;
        }
    }
    v7 = self->f0x108_8;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v9 = ((char *)((void *)self)) + 260;
        sub_144f43730(*(uint32_u *)(self->f0x20_64 + 92), &local_1c);
        sub_144fefc40(v9, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 8);
        v8 = self->f0x108_8;
    }
    v10 = v8 + 1;
    self->f0x108_8 = v10;
    self->f0x109_8 = 0;
    return v10;
}

int8_t sub_1400b7520(struct s_1400b7520_0 *a1, uint8_t a2)
{
    struct s_14542c750_1 *v1;
    uint64_t v2, v5;
    uint16_t v3, v7;
    bool v4;
    struct class_146622850 *v6, *v8;

    if ((a1->f0x84_8 & 0x27) != 34) {
        return 0;
    }
    v1 = (struct s_14542c750_1 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x80_16;
    for (;;) {
        if ((uint16_t)v2 != 0xfff0) {
            v3 = atomic_cas16((uint64_t)&a1->f0x80_16, (uint16_t)v2, (uint16_t)(v2 + a2));
            v4 = (uint16_t)v2 == v3;
            v5 = v4 ? v2 : (v2 & 0xffffffffffff0000) | v3;
            if ((uint16_t)v2 == v3) break;
            v2 = v5;
        } else {
            if (a1->f0x8_64 == 0) {
                v6 = (struct class_146622850 *)sub_144f97130(208);
                ((struct class_146622850 *)(v6))->ctor_2();
                sub_14542c750(((struct s_140007c20_0 *)(v6)), v1);
                v7 = atomic_add16((uint64_t)&v6->f0x3a_16, 1);
                v8 = (struct class_146622850 *)atomic_cas64((uint64_t)&a1->f0x8_64, 0, (uint64_t)v6);
                if (-(uint64_t)v8 == 0) {
                    VCALL(a1, 18)(a1, v6,   &v5);
                    a1->f0x80_16 = a2;
                    break;
                }
                sub_1451f3820(v6, 0);
                v6->vt->vf0_deleting_dtor(v6, 1);
            }
            v2 = a1->f0x80_16;
        }
    }
    return 1;
}

struct class_14646d8b0 *class_14646d8b0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint64_t a4)
{
    struct class_14646d8b0 *self = this;
    uint8_t v1, v2, v3, v5, v6, v7, v8, v15, v18, v19, v21, v22, v23, v25, v26, v32, v37, v41, v43, v44,
        v45, v47, v48, v50, v52, v54, v57, v60, v61, v66, v67, v69, v70, v71, v73, v75, v76, v77;
    uint32_t v4, v10, v12, v27, v39, v62, v63, v68;
    uint64_t v9, v17, v20, v24, v29, v30, v31, v36, v51, v55, v58, v64, v65, v72, v74;
    struct s_1400b7600_32 *v11, *v13;
    bool v14;
    void *v16, *v33, *v59, *v80;
    struct s_1400b7600_33 *v28;
    struct s_1400b7600_34 *v34;
    struct s_1400b7600_35 *v35;
    struct s_1400b7600_36 *v38;
    struct s_1400b7600_37 *v40;
    struct s_1400b7600_38 *v42, *v46, *v49, *v53, *v56, *v79;
    uint16_t v78;
    uint8_t local_45;
    uint32_t local_44;

    ((struct class_146208480 *)((struct class_146208480 *)self))->ctor_2();
    self->vt = ((struct class_14646d8b0_vtbl *)((void *)&g_14646d8b0));
    sub_1455c11b0(((struct s_144f3f640_0 *)(((char *)((void *)self)) + 24)));
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 188) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe8_64 = 0x3f8000003f800000;
    self->f0xe0_64 = 0xfffcffff;
    self->f0xf4_32 = 0;
    self->f0xfc_64 = 0x3fffff00000000;
    *(uint128_u *)&self->f0x104_32 = 0;
    self->f0x112_64 = 0;
    self->f0x11a_8 = self->f0x11a_8 & 0xfe;
    self->f0x11b_8 = 0;
    self->f0x11c_32 = 0xffff;
    self->f0x121_16 = 0;
    v1 = self->f0x123_8;
    self->f0x123_8 = v1 & 0xf0;
    v2 = (v1 & 0xe0) | ((uint8_t)(a2->f0xb4_32 >> 18) & 0x10);
    self->f0x123_8 = v2;
    v3 = (v2 & 0xd0) | ((uint8_t)(a2->f0xb4_32 >> 18) & 0x20);
    self->f0x123_8 = v3;
    v4 = a2->f0xa0_32;
    if (__builtin_expect(!!(((v4 < 0xfffc0000) & (uint8_t)((v4 >> 16) & 1)) != 0 || (a2->f0x94_8 & 4) != 0), 0)) {
        v5 = 64;
    } else {
        v5 = 0;
    }
    v6 = (v3 & 0xb0) | v5;
    self->f0x123_8 = v6;
    self->f0x123_8 = (v6 & 0x70) | ((a2->f0x94_8 << 4) & 0x80);
    self->f0x124_16 = 0;
    self->f0x126_8 = self->f0x126_8 & 0x81;
    v7 = self->f0x127_8;
    self->f0x127_8 = v7 & 0xe0;
    v8 = (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) << 5;
    self->f0x127_8 = (v7 & 0x80) | v8;
    self->f0x127_8 = ((a2->f0x34_8 << 1) & 0x80) | v8;
    self->f0x128_8 = 65;
    self->f0x129_32 = self->f0x129_32 & 0xc0600408;
    self->f0x12e_32 = 0xffffffff;
    self->f0x134_32 = 0xfffffff;
    self->f0x138_8 = a4;
    v9 = sub_144de6130(a2);
    v10 = a2->f0xb4_32;
    local_45 = a4;
    self->f0x120_8 = (uint8_t)(v10 >> 14) | (uint8_t)v9;
    self->f0x8_64 = (uint64_t)a3;
    v11 = (struct s_1400b7600_32 *)a2->f0x20_64;
    if (v11 == NULL) {
        v12 = 0x3fffff;
    } else {
        v12 = v11->f0x5c_32;
    }
    self->f0x100_32 = v12;
    v13 = (struct s_1400b7600_32 *)a2->f0x20_64;
    v14 = v13 == NULL;
    if (v14) {
        v15 = a4;
    } else {
        v16 = ((char *)((void *)v13)) + 16;
        self->f0x122_8 = v13->f0x99_8 & 7;
        v17 = sub_144e8f430(v16, *(uint32_u *)&g_14999e8fc);
        self->f0x123_8 = (self->f0x123_8 & 0xfe) | (v17 != 0);
        v18 = self->f0x125_8 & 0xfb;
        v19 = v18 | ((uint8_t)(v13->f0x50_32 >> 14) & 4);
        self->f0x125_8 = v19;
        v20 = ((int8_t (*)(FD_ANYARGS))sub_144f432a0)(v13, v19);
        self->f0x125_8 = (self->f0x125_8 & 0xf7) | ((uint8_t)v20 << 3);
        self->f0x126_8 = (self->f0x126_8 & 0xbf) | ((v13->f0x50_8 << 6) & 0x40);
        v22 = (self->f0x124_8 & 0xfb) | ((v13->f0x50_8 >> 4) & 4);
        v21 = self->f0x11a_8 & 0xfe;
        self->f0x124_8 = v22;
        v23 = (self->f0x12b_8 & 0xf0) | (v13->f0x9d_8 >> 4);
        self->f0x12b_8 = v23;
        self->f0x124_8 = (v22 & 0xfe) | ((v13->f0x9c_8 >> 3) & 1);
        self->f0x11a_8 = v21 | (v13->f0x9e_8 & 1);
        v24 = ((uint64_t (*)(FD_ANYARGS))sub_144e8f430)(v16, *(uint32_u *)&g_14999ef14, (__clobbered_r8 & 0xffffffffffffff00) | v23);
        v25 = self->f0x125_8 & 0xdf;
        self->f0x126_8 = (self->f0x126_8 & 0xfd) | ((v24 != 0) << 1);
        v26 = (v13->f0x99_8 >> 6) & 1;
        self->f0x129_8 = (self->f0x129_8 & 0xfe) | v26;
        self->f0x125_8 = v25 | ((v13->f0x84_8 >> 2) & 0x20);
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = (struct s_1400b7600_33 *)sub_144e8f430(v16, *(uint32_u *)&g_14999b414);
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v27 = v28->f0x8_32;
            }
        }
        self->f0x104_32 = v27;
        self->f0xf0_f32 = (a2->f0x5c_f32 + 1.0f) * v13->f0x2c_f32;
        v29 = VCALL(v13, 16)(v13, &g_14876fe60);
        self->f0x129_8 = (self->f0x129_8 & 0xdf) | ((uint8_t)v29 << 5);
        v30 = VCALL(v13, 16)(v13, &g_14876fe80);
        self->f0x129_8 = (self->f0x129_8 & 0xbf) | ((uint8_t)v30 << 6);
        if ((v13->f0x98_8 & 0x10) != 0) {
            v31 = sub_1450e62f0(v13->f0x58_32, v13->f0x84_8);
            v32 = (uint8_t)v31 ^ 1;
        } else {
            v32 = 0;
        }
        self->f0x12a_8 = (self->f0x12a_8 & 0xfe) | v32;
        v33 = (void *)sub_144e3bfa0(a2);
        v34 = (struct s_1400b7600_34 *)sub_144e8f430(v33, *(uint32_u *)&g_14999ed04);
        if (v34 != NULL) {
            v35 = (struct s_1400b7600_35 *)sub_144e8f430(v16, *(uint32_u *)&g_14999ed44);
            if (v35 != NULL) {
                self->f0x129_8 = self->f0x129_8 | 4;
                self->f0x11c_16 = (uint16_t)sub_141840490(((void *)(v35->f0x30_64)), v35->f0x38_16, v34->f0x8_32);
            }
        }
        self->f0x12c_8 = (self->f0x12c_8 & 0xfe) | ((v13->f0x9c_8 >> 5) & 1);
        v36 = VCALL(v13, 16)(v13, &g_149a9f780);
        v37 = v36;
        v38 = (struct s_1400b7600_36 *)sub_144e8f430(v16, *(uint32_u *)&g_14999ad7c);
        if (!(v38 == NULL)) {
            v39 = v38->f0x8_32;
            v15 = (v39 == 0xb26bfa5d) << 6;
            v37 = (uint8_t)v36 | (v39 == 0x5ce031c5);
        } else {
            v15 = 0;
        }
        v40 = (struct s_1400b7600_37 *)sub_144e8f430(v16, *(uint32_u *)&g_14999acbc);
        v41 = (v40 != NULL) | v37;
        if (v40 != NULL && v37 == 0) {
            v41 = v40->f0x8_32 == 0x3e8d1ccc;
        }
        self->f0x12a_8 = (self->f0x12a_8 & 0x3f) | (v41 << 7) | v15;
        sub_144f43730(v13->f0x5c_32, &local_44);
        sub_144fefc40(((char *)((void *)self)) + 308, local_44, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        sub_1435a2790(self, v13);
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return self;
    }
    v42 = (struct s_1400b7600_38 *)a3->f0x10_64;
    if (__builtin_expect(!!(v42 == NULL || (v42->f0x30_8 & 1) == 0), 0)) {
        v43 = 0;
    } else {
        v44 = self->f0x138_8;
        if (v44 == 6 || v44 == 27) {
            v43 = 0;
        } else {
            v43 = (v44 != 8) << 3;
        }
    }
    v45 = (self->f0x124_8 & 0xf7) | v43;
    self->f0x124_8 = v45;
    v46 = (struct s_1400b7600_38 *)a3->f0x10_64;
    if (v46 == NULL) {
        v47 = 0;
    } else {
        v47 = (v46->f0x30_8 << 3) & 0x10;
    }
    v48 = (v45 & 0xef) | v47;
    self->f0x124_8 = v48;
    v49 = (struct s_1400b7600_38 *)a3->f0x10_64;
    if (v49 == NULL) {
        v50 = 0;
    } else {
        v51 = sub_1401d7580(((void *)(v49->f0x10_64)), v49->f0x18_16, 0x6863ee2e);
        v50 = (uint8_t)v51 << 5;
    }
    v52 = (v48 & 0xdf) | v50;
    self->f0x124_8 = v52;
    v53 = (struct s_1400b7600_38 *)a3->f0x10_64;
    if (v53 == NULL) {
        v54 = 0;
    } else {
        v55 = sub_1401d7580(((void *)(v53->f0x10_64)), v53->f0x18_16, 0xbb3f3b38);
        v54 = (uint8_t)v55 << 6;
    }
    self->f0x124_8 = (v52 & 0xbf) | v54;
    v56 = (struct s_1400b7600_38 *)a3->f0x10_64;
    if (v56 == NULL) {
        v57 = 0;
    } else {
        v58 = sub_1401d7580(((void *)(v56->f0x10_64)), v56->f0x18_16, 0x15012cbe);
        v57 = (uint8_t)v58 << 4;
    }
    v59 = ((char *)((void *)a3)) + 32;
    v60 = (self->f0x12a_8 & 0xef) | v57;
    v61 = v60;
    self->f0x12a_8 = v60;
    v62 = (uint32_t)sub_145534fa0(((struct s_145534fa0_0 *)(v59)), 9) << 3;
    v63 = ((uint32_t)sub_145534fa0(((struct s_145534fa0_0 *)(v59)), 10) << 6) | v62;
    v64 = sub_145534fa0(((struct s_145534fa0_0 *)(v59)), 11);
    v65 = self->f0x14_32 & 0xffff8000;
    self->f0x14_16 = v65 + ((((uint32_t)v64 << 9) | v63) & 0x7ff8) + 7;
    v66 = self->f0x127_8 & 0xfc;
    self->f0x127_8 = v66;
    if (__builtin_expect(!!(a3->f0x68_64 != 0), 0)) {
        v67 = 3;
        self->f0x127_8 = v66 | v67;
        v68 = v67;
    } else if (a3->f0x60_64 != 0) {
        v69 = 2;
        self->f0x127_8 = v66 | v69;
        v68 = v69;
    } else if (a3->f0x58_64 == 0) {
        v68 = 0;
    } else {
        v70 = 1;
        self->f0x127_8 = v66 | v70;
        v68 = v70;
    }
    v71 = self->f0x128_8 & 0x8f;
    self->f0x128_8 = v71;
    if (a2->f0x30_8 != 1 || (a2->f0x96_16 & 0xf) == 5) {
        v72 = sub_1452ec9d0(8193, ((struct s_1452ec9d0_1 *)(v59)));
        self->f0x128_8 = v71 | (uint8_t)((int32_t)v72 < 0 ? 64 : ((uint32_t)v72 > v68 ? 64 : (uint32_t)(uint8_t)((uint8_t)v72 << 4)));
    }
    if (!v14) {
        v73 = local_45;
        if (v73 != 2 && v73 != 23) {
            v74 = sub_1452ecf70(v13);
            v75 = self->f0x128_8;
            v61 = self->f0x12a_8;
            v76 = (v75 >> 4) & 7;
            self->f0x128_8 = (v75 & 0x8f) | ((uint8_t)(v76 > (uint8_t)v74 ? (uint32_t)v76 : (uint32_t)v74) << 4);
        }
        v77 = (v61 & 0xf7) | ((uint8_t)sub_1451f9a70(v13->f0x50_64) << 3);
        self->f0x12a_8 = v77;
        v61 = v77;
    }
    v78 = a2->f0x32_16;
    self->f0x12a_8 = (v61 & 0xdf) | (uint8_t)((v78 >> 12) & 1 ? (uint32_t)((uint8_t)(v78 >> 8) & 0x20) : 0);
    v79 = (struct s_1400b7600_38 *)a3->f0x10_64;
    if (v79 != NULL) {
        v80 = *(ptr_u *)v79->f0x10_64;
        if (v80 != NULL) {
            self->f0x10c_32 = *(uint32_u *)(*(uint64_u *)v80 + 3344);
        }
    }
    return self;
}

uint64_t sub_1400b7e50(struct s_1400b8040_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646cee0 *v2;

    v1 = *(uint32_u *)&g_148d58bcc;
    if (v1 <= *(uint32_u *)&g_148d7ab38) {
        v2 = (struct class_14646cee0 *)sub_144f97130(384);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab38, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646cee0 *)sub_144f97130(384);
        } else {
            v2 = ((struct class_14646cee0 *)(*(ptr_u *)(*(uint64_u *)&g_148d58bd0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646cee0 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

int8_t sub_1400b7ed0(struct s_1400b7ed0_0 *a1, uint64_t a2, struct s_1400b7ed0_2 *a3)
{
    uint64_t v1, v3, v4, v10, v11;
    struct s_1400b7ed0_2 *v2;
    uint32_t v5;
    uint32_t v6, v8, v9;
    bool v7;
    void *v12;
    uint8_t local_28[16];

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a3;
        for (;;) {
            v3 = v2->f0x0_64;
            if (((uint32_t)v3 & 7) != 5) goto continue_1400b7fa2;
            v1 = v2->f0x8_64;
        L_b4:
            if (v1 != 0xed5265351bdffc59) break;
            return 0;
        continue_1400b7fa2:
            v2 = (struct s_1400b7ed0_2 *)(v3 & 0xfffffffffffffff8);
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                do {
                    v4 = a3->f0x0_64;
                    a2 = (uint32_t)a2;
                    if (__builtin_expect(!!(((uint8_t)v4 & 7) == 0), 0)) {
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, ((char *)((void *)a3)) + 8,   &v1);
                        goto L_b4;
                    }
                    a3 = (struct s_1400b7ed0_2 *)(v4 & 0xfffffffffffffff8);
                } while (a3 != NULL);
                v1 = 0;
                break;
            }
        }
    }
    v5 = f32_to_i32_trunc(a1->f0x0_f32);
    v6 = f32_to_i32_trunc(a1->f0x4_f32);
    v7 = v5 > -1;
    v8 = v7 ? v5 + 1 : -v5;
    v9 = v7 ? (uint32_t)101 : 119;
    v10 = (int32_t)v6 > -1 ? v6 + 1 : -v6;
    if ((uint8_t)a2 != 0) {
        if (__builtin_expect(!!((uint8_t)a2 != 1), 1)) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_28,   &v11);
            return v1 == v11;
        }
        v12 = (void *)"%c%02d_%c%02d_lod_nm";
    } else {
        v12 = (void *)"%c%02d_%c%02d_nm";
    }
    sub_1400b8000(local_28, v12, (uint64_t)(v6 >> 31) * 5 + 110, v10, v9, v8);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_28,   &v11);
    return v1 == v11;
}

void *sub_1400b8000(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 16, a2, shadow_2);
    return a1;
}

struct class_14646cee0 *class_14646cee0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    void *v1, *v2;
    uint8_t local_38[32];

    ((struct class_14646da30 *)((struct class_14646da30 *)this))->ctor(a2, a3, 2);
    this->vt = ((struct class_14646cee0_vtbl *)((void *)&g_14646cee0));
    v1 = ((char *)((void *)this)) + 336;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)this)) + 352;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    VCALL(a2, 71)(a2, local_38);
    *(uint128_t *)v1 = *(uint128_t *)local_38;
    *(uint128_t *)v2 = *(uint128_t *)&local_38[16];
    this->f0x170_f32 = (float)(int32_t)(uint32_t)a2->f0x88_16;
    return this;
}

void sub_1400b80d0(struct s_1400b80d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v16, *v17;
    struct s_1400b80d0_32 *v3;
    struct s_1400b8be0_0 *v4;
    struct s_1400b80d0_33 *v5;
    struct s_140337db0_1 *v6, *v7;
    struct s_1400b80d0_35 *v8;
    uint32_t v9, v11, v13, v14, v15;
    int32_t v10;
    struct s_1400b80d0_36 *v12;

    v1 = a3;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_1400b80d0_32 *)sub_144e8f430(v2, *(uint32_u *)&g_14999e814);
    if (v3 != NULL) {
        *(uint32_u *)(v3->f0x8_64 + (v1 << 2)) = a2;
    }
    v4 = (struct s_1400b8be0_0 *)sub_144e8f430(v2, *(uint32_u *)&g_14999af8c);
    if (v4 != NULL) {
        v5 = (struct s_1400b80d0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
        if (v5 != NULL) {
            sub_141360630(v5);
            v6 = (struct s_140337db0_1 *)v5->f0x170_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(v6);
                v7 = (struct s_140337db0_1 *)v5->f0x170_64;
            }
            v8 = (struct s_1400b80d0_35 *)sub_1451e6d40(v7, v5->f0x1a0_64);
            if (v8 != NULL) {
                if ((int32_t)v8->f0x1d4_32 >= 1) {
                    v9 = 0;
                    do {
                        sub_140007d30(v8, v9);
                        v10 = v9 + 1;
                        v9 = v10;
                    } while ((int32_t)v9 < (int32_t)v8->f0x1d4_32);
                }
            }
        }
        sub_1400b8be0(v4, a1, a3);
    }
    if (a1->f0x128_16 <= a3) {
        return;
    }
    v11 = *(uint32_u *)(a1->f0x120_64 + (v1 << 2));
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        return;
    }
    v15 = v14 & 0x7fe0000;
    if (v15 == (v11 & 0xfffe0000)) {
        v16 = (void *)v12->f0x0_64;
        if (v16 != NULL) {
            v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
            if (*(uint8_t *)(((char *)(v17)) + 48) == 4) {
                sub_141cb3070(((struct s_1400016d0_33 *)(v17)), a2, ((uint64_t)v15 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1400b8240(struct s_1400b8490_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_1464711f0 *v2;

    v1 = *(uint32_u *)&g_148d51b5c;
    if (v1 <= *(uint32_u *)&g_148d7ab1c) {
        v2 = (struct class_1464711f0 *)sub_144f97130(480);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab1c, 1);
        if (v3 >= v1) {
            v2 = (struct class_1464711f0 *)sub_144f97130(480);
        } else {
            v2 = ((struct class_1464711f0 *)(*(ptr_u *)(*(uint64_u *)&g_148d51b60 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646d390 *)((struct class_14646d390 *)v2))->ctor(a1, a2, 20);
        v2->vt = ((struct class_1464711f0_vtbl *)((void *)&g_1464711f0));
    }
    return (uint64_t)v2;
}

int8_t sub_1400b82d0(uint32_t a1, struct s_1400b82d0_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v4;
    int32_t v3;
    bool v5;
    struct s_1400b82d0_32 *v6;
    uint64_t v7, v8;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a2, 65)(a2, local_78);
    v1 = *(uint128_t *)local_78;
    local_48 = v1;
    v2 = (uint32_t)sub_1400b83f0(&local_48);
    local_58 = v1;
    sub_140ac04e0(local_78, &local_58);
    v3 = f32_to_i32_trunc(*(float_u *)local_78);
    local_68 = v1;
    sub_140ac04e0(local_78, &local_68);
    v4 = f32_to_i32_trunc(*(float_u *)&local_78[4]);
    v5 = v3 > -1;
    sub_1400b8000(local_78, ((void *)((uint8_t)a1 == 0 ? (uint64_t)"%c%02d_%c%02d_%03d_HD" : (uint64_t)"%c%02d_%c%02d_%03d_LOD")), (uint64_t)(v4 >> 31) * 5 + 110, (int32_t)v4 > -1 ? v4 + 1 : -v4, v5 ? (uint32_t)101 : 119, v5 ? v3 + 1 : -v3, v2);
    v6 = (struct s_1400b82d0_32 *)a2->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, local_78,   &v8);
    return v7 == v8;
}

int32_t sub_1400b83f0(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_58 = v1;
    sub_140ac04e0(&local_48, &local_58);
    local_68 = local_48;
    sub_140ac0560(&local_38, &local_68);
    v2 = rcpps(u128(0x4280000042800000, 0x4280000042800000));
    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4280000042800000, 0x4280000042800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_fsub32x4(v1, local_38));
    return f32_to_i64_trunc(as_f32((uint32_t)v3)) + (f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) << 3) + 1;
}

uint64_t sub_1400b8480(struct s_1400ba810_1 *a1, struct s_1400b7600_2 *a2)
{
    return sub_1400ba640(a1, a2);
}

struct class_14646d390 *class_14646d390::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    uint64_t v1;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14646d390_vtbl *)((void *)&g_14646d390));
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    this->f0x19c_32 = 0xffffffff;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0xffffffff00000000;
    this->f0x1b0_32 = 0;
    this->f0x1b4_16 = 0;
    this->f0x123_8 = this->f0x123_8 | 0x40;
    v1 = sub_1400b6b80(((struct class_1463e5de0 *)(a2->f0x20_64)));
    this->f0x140_8 = (this->f0x140_8 & 0xef) | ((uint8_t)v1 << 4);
    return this;
}

struct class_146500a50 *sub_1400b8560(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500a50 *v1;

    v1 = (struct class_146500a50 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_146500a50 *)(v1))->ctor(a4);
    }
    return v1;
}

struct class_1466236a0 *class_1466236a0::ctor()
{
    ((struct class_146623650 *)((struct class_146623650 *)this))->ctor();
    this->vt = ((struct class_1466236a0_vtbl *)((void *)&g_1466236a0));
    this->f0x18_64 = 0;
    sub_1400b86d0(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    return this;
}

struct class_146623650 *class_146623650::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146623650_vtbl *)((void *)&g_146623650));
    this->f0x10_64 = 0;
    return this;
}

struct class_146500a50 *class_146500a50::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(19, a2, 0);
    this->vt = ((struct class_146500a50_vtbl *)((void *)&g_146500a50));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f800000;
    this->f0x30_64 = 0x3f0000003e99999a;
    this->f0x38_32 = 0x42c80000;
    return this;
}

void sub_1400b8660(uint32_t a1)
{
    uint32_t local_c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_c, a1);
    sub_1400b86a0(local_c, 1); return;
}

void sub_1400b86a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_4;

    v1 = a2 & 0xf1;
    if (v1 != 0) {
        local_4 = a1;
        sub_1400b8740(&local_4, v1);
    }
    return;
}

void *sub_1400b86d0(void *a1)
{
    void *v1;

    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 40) = 0xff7fffffff7fffff;
    v1 = ((char *)(a1)) + 48;
    sub_144ec4e40(v1);
    sub_144ec4e40(((char *)(a1)) + 56);
    sub_144ec4e40(((char *)(a1)) + 64);
    sub_144ec4e40(((char *)(a1)) + 72);
    *(v256_u *)(((char *)(a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_1400b8740(void *a1, uint32_t a2)
{
    struct s_144e4f4f0_0 *v1;
    struct s_1400b87a0_0 *v2;
    uint64_t v3;
    uint8_t local_1c[12];

    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_1c)), 0);
    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    v2 = (struct s_1400b87a0_0 *)sub_144e4f4f0(v1, *(uint32_u *)a1);
    if (v2 != NULL) {
        v3 = sub_144db6ef0(a2);
        sub_1400b87a0(v2, (uint8_t)v3);
    }
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_1c)));
    return;
}

void sub_1400b87a0(struct s_1400b87a0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = atomic_or8((uint64_t)&a1->f0x19_8, a2);
    return;
}

void sub_1400b87b0(struct s_1400b87b0_0 *a1, struct s_1400b87b0_1 *a2)
{
    struct s_1400b87b0_32 *v1;
    uint16_t v2, v5, v8, v28;
    uint64_t v3, v4, v10, v12, v15, v16, v19, v20, v30, v32, v34;
    void *v6, *v7, *v9, *v11, *v18, *v29, *v31, *v35;
    v256_t v13, v14, v17, v21, v22, v23, v24, v25, v27;
    uint128_t v26;
    struct s_1400b87b0_33 *v33;
    uint32_t v36, v37;

    v1 = (struct s_1400b87b0_32 *)a2->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x98_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    if (a1->f0x20_16 != 0) {
        return;
    }
    if (v2 > a1->f0x22_16) {
        v3 = a1->f0x18_64;
        v4 = sub_144d9c140(8, (uint64_t)v2 << 3);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x22_16 = v2;
        a1->f0x18_64 = v4;
    }
    a1->f0x20_16 = v2;
    if (v2 > a1->f0x32_16) {
        v5 = a1->f0x30_16;
        v6 = (void *)a1->f0x28_64;
        v7 = (void *)sub_144d9c140(1, v2);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v7, v6, v5);
        }
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x32_16 = v2;
        a1->f0x28_64 = (uint64_t)v7;
    }
    a1->f0x30_16 = v2;
    if (v2 > a1->f0x42_16) {
        v8 = a1->f0x40_16;
        v9 = (void *)a1->f0x38_64;
        v10 = (uint64_t)v2 << 2;
        v11 = (void *)sub_144d9c140(4, v10);
        if (v8 != 0) {
            memcpy(v11, v9, (uint64_t)v8 << 2);
        }
        if (v8 != v2) {
            v12 = (uint32_t)v8 << 2;
            v13 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v14 = v_eq32x8(v13, v13);
            v15 = v10 - v12 - 4;
            v16 = ((v15 >> 2) + 8) & 0xfffffffffffffff8;
            v17 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = ((char *)(v11)) + v12;
            v19 = 0;
            do {
                v20 = v19 + 8;
                v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 24), (uint128_t)((uint64_t)v18 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v18 + 16), (uint128_t)((uint64_t)v18 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 8), (uint128_t)((uint64_t)v18 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)((uint64_t)v18 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v14);
                v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v14);
                v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v18,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v27),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v27, 128));
                v18 = ((char *)(v18)) + 32;
                v19 = v20;
            } while (v16 != v19);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x42_16 = v2;
        a1->f0x38_64 = (uint64_t)v11;
    }
    a1->f0x40_16 = v2;
    if (v2 > a1->f0x12_16) {
        v28 = a1->f0x10_16;
        v29 = (void *)a1->f0x8_64;
        v30 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v31 = (void *)sub_144d9c140(8, v30);
        if (__builtin_expect(!!(v28 != 0), 0)) {
            memcpy(v31, v29, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 5));
        }
        if (__builtin_expect(!!(v28 != v2), 1)) {
            v32 = (uint64_t)((uint32_t)v28 << 3) * 5;
            v33 = ((struct s_1400b87b0_33 *)(((char *)(v31)) + v32));
            v34 = v30 - v32;
            do {
                if (v33 != NULL) {
                    *(v256_u *)v33 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
                    v33->f0x20_32 = 0;
                    v33->f0x24_16 = 0;
                }
                v33 = ((struct s_1400b87b0_33 *)(((char *)((void *)v33)) + 40));
                v34 = v34 - 40;
            } while (v34 != 0);
        }
        if (__builtin_expect(!!(v29 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        a1->f0x12_16 = v2;
        a1->f0x8_64 = (uint64_t)v31;
    }
    a1->f0x10_16 = v2;
    v35 = (void *)a1->f0x28_64;
    if (v2 == 1) {
        *(uint8_t *)v35 = 0;
        *(uint64_u *)a1->f0x18_64 = 0;
    } else {
        memset(v35, 0, v2);
        memset(((void *)(a1->f0x18_64)), 0, (uint64_t)v2 << 3);
    }
    v36 = 0;
    do {
        sub_1400b8be0(a1, a2, v36);
        v37 = v36 + 1;
        v36 = v37;
    } while (v2 != v36);
    return;
}

void sub_1400b8be0(struct s_1400b8be0_0 *a1, struct class_1462e68f0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_140993d40_0 *v4;
    struct s_1400b8be0_32 *v5;

    v1 = a3;
    v2 = ((uint64_t)(((struct class_1462e68f0 *)(a2))->vf82()));
    if (v2 == 0) {
        return;
    }
    v3 = v1 << 3;
    v4 = ((struct class_146699e40 *)(*(ptr_u *)(a1->f0x18_64 + v3)));
    if (v4 != NULL) {
        sub_140993d40(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 224);
        *(uint64_u *)(a1->f0x18_64 + v3) = 0;
    }
    v5 = (struct s_1400b8be0_32 *)sub_144f97130(480);
    sub_140328550(v5);
    sub_1400b8ca0(v5, ((void *)(v2)), 0);
    v5->f0x8_64 = (uint64_t)a2 + 64;
    *(ptr_u *)(a1->f0x18_64 + v3) = v5;
    sub_144f43ad0(v5, a2, v1); return;
}

void sub_1400b8ca0(struct s_1400b8ca0_0 *a1, void *a2, void *a3)
{
    uint64_t local_8;

    a1->f0x8_64 = (uint64_t)a3;
    local_8 = (uint64_t)a2;
    sub_140328660(a1, 1, ((uint64_t)(&local_8)), 0);
    return;
}

int32_t sub_1400b8cd0(void *a1, int16_t a2, struct s_1400b8cd0_2 *a3, uint32_t a4)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3, v7;
    uint16_t v6;

    v1 = sub_14006bb80(a1, (uint16_t)a2, a4);
    if (__builtin_expect(!!((uint16_t)v1 != 0xffff), 1)) {
        return v1;
    }
    v2 = (void *)a3->f0x28_64;
    v3 = a4;
    for (;;) {
        v4 = sub_1407e0060(a3, v3);
        if ((uint32_t)v4 == -1) break;
        if (v2 == NULL) {
            return 0;
        }
        v5 = ((char *)(v2)) + (int64_t)(int32_t)v4 * 80;
        v6 = *(uint16_u *)(((char *)(v5)) + 70);
        if (v6 < 0) {
            return 0;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + ((uint16_t)v6 - (uint64_t)*(uint16_u *)(((char *)(v5)) + 72)) * 80 + 28);
        v1 = sub_14006bb80(a1, (uint16_t)a2, v7);
        if ((uint16_t)v1 != 0xffff) {
            return v1;
        }
        v3 = v7;
    }
    return (v4 & 0xffffffffffff0000) | 0xffff;
}

uint64_t sub_1400b8d70(struct s_1400b8e80_1 *a1, struct s_1400b8e80_2 *a2, struct s_1400b7600_2 *a3)
{
    uint32_t v1, v2;
    struct class_14646ecf0 *v3;

    v1 = *(uint32_u *)&g_148d4fb3c;
    if (__builtin_expect(!!(v1 > *(uint32_u *)&g_148d7ab14), 0)) {
        v2 = atomic_add32((uint64_t)&g_148d7ab14, 1);
        if (v2 >= v1) {
            v3 = (struct class_14646ecf0 *)sub_144f97130(400);
        } else {
            v3 = ((struct class_14646ecf0 *)(*(ptr_u *)(*(uint64_u *)&g_148d4fb40 + ((uint64_t)v2 << 3))));
        }
    } else {
        v3 = (struct class_14646ecf0 *)sub_144f97130(400);
    }
    if (v3 != NULL) {
        ((struct class_14646ecf0 *)(v3))->ctor(a1, a2, a3);
    }
    return (uint64_t)v3;
}

uint64_t sub_1400b8e00(struct s_1400ba260_1 *a1, struct s_1400ba260_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646f810 *v2;

    v1 = *(uint32_u *)&g_148d50b4c;
    if (v1 <= *(uint32_u *)&g_148d7ab18) {
        v2 = (struct class_14646f810 *)sub_144f97130(1744);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab18, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646f810 *)sub_144f97130(1744);
        } else {
            v2 = ((struct class_14646f810 *)(*(ptr_u *)(*(uint64_u *)&g_148d50b50 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646f810 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

struct class_14646ecf0 *class_14646ecf0::ctor(struct s_1400016d0_33 *a2, struct s_140014c20_0 *a3, struct class_1462e79e0 *a4)
{
    struct class_14646ecf0 *self = this;
    struct s_1400b8e80_32 *v1;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->ctor(a2, a4, 23);
    self->vt = ((struct class_14646ecf0_vtbl *)((void *)&g_14646ecf0));
    self->f0x150_64 = (uint64_t)a3;
    *(v256_u *)&self->f0x158_64 = v256(0, 0, 0, 0);
    self->f0x178_64 = 0;
    self->f0x180_8 = self->f0x180_8 & 0xfe;
    v1 = ((struct s_1400b8e80_32 *)(*(ptr_u *)&g_1492d7da8));
    self->f0x158_64 = v1->f0x8_64;
    self->f0x121_8 = a2->f0x90_8;
    self->f0x123_8 = self->f0x123_8 | 0x40;
    sub_1400b8f10(((void *)(v1->f0x28_64)), v1->f0x30_32, a3->f0x8_32);
    return self;
}

void sub_1400b8f10(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_14133b390(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1;
    VTCALL(v2, 4)(v1, v2, a3); return;
}

void sub_1400b8f40(struct s_1400b8f40_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1400b8f40_32 *v3;
    uint32_t v4;
    float v5;

    if (a1->f0x50_8 != 0) {
        return;
    }
    a1->f0x4c_32 = 0;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        a1->f0x50_8 = 1;
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400b8f40_32 *)(*(ptr_u *)(a1->f0x38_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b8;
        v4 = v3->f0xc_32;
        if (v4 != 0 && v4 != 7) goto continue_b8;
        v5 = as_f32((uint32_t)sub_140073960(v4, v3->f0x0_32));
        if (__builtin_expect(!!(v5 > a1->f0x4c_f32), 0)) {
            a1->f0x4c_f32 = v5;
        }
    continue_b8:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    a1->f0x50_8 = 1;
    return;
}

void sub_1400b8fb0(struct s_1400b8fb0_0 *a1, struct s_1400b8fb0_1 *a2)
{
    struct s_1400b8fb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1400b8fb0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140a781a0(v1);
        if (a2 != NULL) {
            v2 = sub_144f40700(*(uint64_u *)(a1->f0x8_64 + 16));
            a2->f0x32_16 = ((uint32_t)(uint8_t)v2 << 8) | ((uint32_t)a2->f0x32_16 & 0xfffffeff);
        }
    }
    return;
}

uint64_t sub_1400b9000(struct s_1400b62d0_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646e360 *v2;

    v1 = *(uint32_u *)&g_148d52b6c;
    if (v1 <= *(uint32_u *)&g_148d7ab20) {
        v2 = (struct class_14646e360 *)sub_144f97130(368);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab20, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646e360 *)sub_144f97130(368);
        } else {
            v2 = ((struct class_14646e360 *)(*(ptr_u *)(*(uint64_u *)&g_148d52b70 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646e360 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

struct class_14646e360 *class_14646e360::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    ((struct class_14646da30 *)((struct class_14646da30 *)this))->ctor(a2, a3, 14);
    this->vt = ((struct class_14646e360_vtbl *)((void *)&g_14646e360));
    this->f0x127_8 = this->f0x127_8 | 0x20;
    this->f0x123_8 = this->f0x123_8 | 0x40;
    this->f0x140_8 = this->f0x140_8 | 2;
    return this;
}

uint64_t sub_1400b90c0(struct s_1400b62d0_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646ded0 *v2;

    v1 = *(uint32_u *)&g_148d49adc;
    if (v1 <= *(uint32_u *)&g_148d7aafc) {
        v2 = (struct class_14646ded0 *)sub_144f97130(336);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7aafc, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646ded0 *)sub_144f97130(336);
        } else {
            v2 = ((struct class_14646ded0 *)(*(ptr_u *)(*(uint64_u *)&g_148d49ae0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646ded0 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

struct class_14646ded0 *class_14646ded0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    ((struct class_14646da30 *)((struct class_14646da30 *)this))->ctor(a2, a3, 12);
    this->vt = ((struct class_14646ded0_vtbl *)((void *)&g_14646ded0));
    return this;
}

void sub_1400b9170(struct s_1400b9170_0 *a1, uint32_t a2)
{
    a1->f0x930_32 = a2;
    return;
}

void sub_1400b9180(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8;
    uint64_t v3, v5, v7;
    struct s_1400b9180_32 *v4;

    if ((~a1 & 0x7ffe) == 0) {
        return;
    }
    v1 = (a1 >> 1) & 0x3fff;
    v2 = (uint32_t)1 << ((uint8_t)(a1 >> 1) & 7);
    v3 = v1 >> 3;
    if (((uint8_t)a1 & 1) == 0) {
        v4 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
    } else {
        v4 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
    }
    if ((v2 & *(uint8_t *)(v4->f0x28_64 + v3)) == 0) {
        return;
    }
    v5 = v1 * v4->f0x8_32 + v4->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = a1 >> 16;
    if (__builtin_expect(!!((*(uint8_t *)(v5 + 40) & 1) == 0), 0)) {
        v7 = (v6 < *(uint16_u *)(v5 + 76) ? v6 * 80 + *(uint64_u *)(v5 + 8) : 0) + 76;
    } else {
        v7 = (v6 << 2) + *(uint64_u *)(v5 + 128);
    }
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = a3 == 0 ? ~a2 & v8 : v8 | a2;
    return;
}

void sub_1400b9230(struct s_1400b9230_0 *a1)
{
    void *v1, *v3, *v6, *v16, *v17, *v23, *v24, *v34, *v35, *v36, *v38, *v42, *v43, *v44;
    struct s_1400b9230_33 *v2;
    uint8_t v4, v5;
    struct s_1400b9230_34 *v7;
    struct s_1400b9230_39 *v8;
    uint64_t v9, v10, v11, v12, v15, v27, v28, v29, v30, v33, v41;
    bool v13, v31;
    uint32_t v14, v32, v39;
    struct s_1451f37e0_1 *v18;
    v256_t v19, v25;
    uint128_t v20, v21;
    struct s_1400b9230_40 *v22;
    struct s_1400b9230_35 *v26;
    struct s_1400b9230_38 *v37;
    struct s_1405d2f10_0 *v40;
    uint8_t local_128[97];
    uint8_t local_b8[128];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct class_1463e5de0 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v2 != NULL) {
        v3 = ((char *)(v1)) + 56;
        if (*(uint64_u *)v3 == 0) {
            v4 = v2->f0x84_8;
            v5 = v4;
            if ((((v4 & 0x27) != 34) & ((v4 & 7) != 1)) != 0) {
                return;
            }
            if (__builtin_expect(!!((v2->f0x50_8 & 0x20) != 0), 0)) {
                v6 = ((char *)(v1)) + 54;
                v5 = v2->f0x84_8;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
            }
            v7 = (struct s_1400b9230_34 *)sub_144e4c850(v2->f0x58_32, v5);
            if (v7 == NULL) {
                if ((v5 & 0x2f) == 42) {
                    if ((uint8_t)sub_1400b7520(v2, 1) != 0) {
                        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
                        v9 = v8->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v9 == 0x1fffe) break;
                            v10 = (uint64_t)(uint32_t)v9 << 2;
                            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
                            v13 = v9 == v12;
                            if (v9 == v12) {
                                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                                v15 = v8->f0x28_64 + v10;
                                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                                v16 = (void *)v8->f0x0_64;
                                if (v16 == NULL) break;
                                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                                if (v8->f0x18_64 != 0) {
                                    sub_14004c030(v8, v17);
                                }
                                ((struct class_14651c380 *)((struct class_14651c380 *)v17))->ctor(10);
                                v18 = (struct s_1451f37e0_1 *)((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_140338190(((struct class_1462e68f0 *)(v1)));
                                if (__builtin_expect(!!(v18 == NULL), 0)) {
                                    VCALL(v17, 0)(v17, 1);
                                    sub_140337bd0(v2); return;
                                }
                                v19 = *(v256_u *)(((char *)(v1)) + 64);
                                *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)(v1)) + 80);
                                *(v256_u *)local_b8 = v19;
                                v20 = *(uint128_t *)(((char *)(v1)) + 112);
                                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
                                sub_140a84620(((struct class_14651c380 *)(v17)), v18, local_b8);
                                sub_1451f3820(v18, 1);
                                sub_1400b7450(((struct s_1400016d0_33 *)(v1)), ((struct class_146208640 *)(v17)), 1);
                                v22 = (struct s_1400b9230_40 *)class_1462e6510__vf36((struct class_1462e6510 *)v1);
                                if (v22 != NULL) {
                                    if (v22->f0xb0_64 == 0) {
                                        if ((uint8_t)sub_144f399e0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
                                            v22->f0xb0_64 = (uint64_t)v17;
                                        }
                                    }
                                }
                                if ((uint8_t)sub_1451f9a70(v2->f0x50_64) == 0) goto L_b49;
                                v23 = ((char *)(v17)) + 340;
                                *(uint8_t *)v23 = *(uint8_t *)v23 | 8;
                                goto L_b49;
                            }
                            v9 = v13 ? v9 : v12;
                        }
                        __trap("bp");
                    }
                }
            } else {
                v24 = ((char *)(v1)) + 176;
                *(uint8_t *)v24 = *(uint8_t *)v24 | 0x10;
                if (v7->f0x10_64 != 0) {
                    *(ptr_u *)local_128 = v7;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint8_t *)&local_128[96] = 1;
                    *(uint32_u *)&local_128[16] = 14;
                    v25 = *(v256_u *)(((char *)(v1)) + 64);
                    *(v256_u *)&local_128[64] = *(v256_u *)(((char *)(v1)) + 96);
                    *(v256_u *)&local_128[32] = v25;
                    if (*(uint16_u *)(((char *)(v1)) + 192) == 15) {
                        *(uint32_u *)&local_128[60] = 0;
                        *(uint32_u *)&local_128[76] = 0;
                    }
                    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab488));
                    v27 = v26->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v27 == 0x1fffe) break;
                        v28 = (uint64_t)(uint32_t)v27 << 2;
                        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                        v31 = v27 == v30;
                        if (__builtin_expect(!!(v27 == v30), 0)) {
                            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                            v33 = v26->f0x28_64 + v28;
                            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                            v34 = (void *)v26->f0x0_64;
                            if (v34 == NULL) break;
                            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                            if (v26->f0x18_64 != 0) {
                                sub_14004c030(v26, v35);
                            }
                            ((struct class_146535930 *)((struct class_146535930 *)v35))->ctor(((struct s_14063a460_1 *)(local_128)));
                            sub_1400b7450(((struct s_1400016d0_33 *)(v1)), ((struct class_146208640 *)(v35)), 1);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                            }
                            sub_140981bd0(local_b8, ((struct s_1400016d0_33 *)(v1)));
                            VCALL(v35, 136)(v35, local_b8, 0);
                            v36 = ((char *)(v1)) + 232;
                            *(uint32_u *)v36 = (*(uint32_u *)v36 & 0xffffffdf) | ((uint32_t)(v7->f0xda_8 != 0) << 5);
                            v37 = (struct s_1400b9230_38 *)class_1462e6510__vf36((struct class_1462e6510 *)v1);
                            if (v37 != NULL) {
                                if (v37->f0xb0_64 == 0) {
                                    if ((uint8_t)sub_144f399e0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
                                        v37->f0xb0_64 = (uint64_t)v35;
                                    }
                                }
                            }
                            if ((uint8_t)sub_1451f9a70(v2->f0x50_64) != 0) {
                                v38 = ((char *)(v35)) + 340;
                                *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
                            }
                            if ((*(uint8_t *)(((char *)(v35)) + 440) & 1) != 0) {
                                v39 = 0;
                            } else {
                                v39 = (uint32_t)(int8_t)(v2->f0x9b_8 << 2) & 0x80000;
                            }
                            a1->f0x304_32 = (a1->f0x304_32 & 0xfff7ffff) | v39;
                            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_149e714b0))) != 0) {
                                v40 = (struct s_1405d2f10_0 *)sub_1450da530(*(uint32_u *)(((char *)(v1)) + 156));
                                if (v40 != NULL) {
                                    sub_1405d2f10(v40);
                                }
                            }
                            goto L_b49;
                        }
                        v27 = v31 ? v27 : v30;
                    }
                    __trap("bp");
                }
            }
        L_b49:
            if (*(uint64_u *)v3 != 0) {
                if ((uint8_t)sub_140c416c0(v2) != 0) {
                    v41 = *(uint64_u *)v3 + 25;
                    *(uint8_t *)v41 = *(uint8_t *)v41 | 8;
                }
            }
        }
    }
    v42 = *(ptr_u *)(((char *)(v1)) + 56);
    if (v42 == NULL) {
        return;
    }
    v43 = ((char *)(v42)) + 27;
    *(uint8_t *)v43 = *(uint8_t *)v43 | 0x80;
    a1->f0x305_8 = a1->f0x305_8 | 0x40;
    v44 = ((char *)(v42)) + 31;
    *(uint8_t *)v44 = *(uint8_t *)v44 | 0x10;
    return;
}

uint64_t sub_1400b96f0(struct s_1400b9790_1 *a1, struct s_144f432d0_2 *a2)
{
    uint32_t v1, v3;
    struct class_146470ec0 *v2;

    v1 = *(uint32_u *)&g_148d4db1c;
    if (v1 <= *(uint32_u *)&g_148d7ab0c) {
        v2 = (struct class_146470ec0 *)sub_144f97130(2704);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab0c, 1);
        if (v3 >= v1) {
            v2 = (struct class_146470ec0 *)sub_144f97130(2704);
        } else {
            v2 = ((struct class_146470ec0 *)(*(ptr_u *)(*(uint64_u *)&g_148d4db20 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646f4c0 *)((struct class_14646f4c0 *)v2))->ctor(a1, a2);
        v2->vt = ((struct class_146470ec0_vtbl *)((void *)&g_146470ec0));
        v2->f0xa8c_32 = (uint32_t)v2->f0xa8f_8 << 24;
    }
    return (uint64_t)v2;
}

struct class_14646f4c0 *class_14646f4c0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    void *v1;

    ((struct class_14646f330 *)((struct class_14646f330 *)this))->ctor(a2, a3, 17);
    v1 = ((char *)((void *)this)) + 2064;
    this->vt = ((struct class_14646f4c0_vtbl *)((void *)&g_14646f4c0));
    sub_1400b9850(((struct s_1400b9850_0 *)(v1)));
    this->f0xa60_16 = 257;
    if (a2->f0x30_8 == 4) {
        if ((uint8_t)sub_144fc9b60(a2->f0x9c_32) == 0) {
            sub_140330020(((struct s_140330020_0 *)(v1)), a2);
            this->f0xa60_8 = (uint8_t)sub_14082c960(((struct s_140330020_0 *)(v1)), a2, 1) ^ 1;
        }
    }
    return this;
}

struct class_14646f330 *class_14646f330::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    ((struct class_14646d210 *)((struct class_14646d210 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14646f330_vtbl *)((void *)&g_14646f330));
    this->f0x388_64 = (uint64_t)this + 912;
    this->f0x380_64 = 48;
    return this;
}

struct s_1400b9850_0 *sub_1400b9850(struct s_1400b9850_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x44_32 = 0xffffffff;
    sub_1400b98f0(((struct s_1400b98f0_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x1d0_64 = 0x3f800000;
    a1->f0x238_32 = 0;
    a1->f0x240_8 = a1->f0x240_8 & 0xfc;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x20_f32 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f;
    return a1;
}

struct s_1400b98f0_0 *sub_1400b98f0(struct s_1400b98f0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461735c0;
    a1->f0x0_16 = 0xffff;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x108_8 = a1->f0x108_8 & 0x80;
    a1->f0x109_32 = 0;
    a1->f0x10d_8 = 0;
    a1->f0x118_64 = 127;
    a1->f0x110_64 = 0xffffffff00000000;
    a1->f0x120_32 = 0;
    a1->f0x12c_32 = 1000;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x4316000043160000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0x4316000043160000;
    a1->f0x170_64 = 0x4316000043160000;
    a1->f0x130_32 = a1->f0x130_32 & 0xfffc0000;
    return a1;
}

int32_t sub_1400b9980(struct s_1400b9980_0 *a1)
{
    void *v1, *v8, *v11, *v26, *v27, *v29, *v31, *v41, *v42, *v48, *v53, *v54, *v85, *v86, *v88, *v90,
        *v101, *v102, *v106, *v115, *v120, *v121;
    uint32_t v2, v6, v7, v12, v14, v16, v17, v24, v28, v30, v32, v34, v35, v36, v39, v40, v43, v44, v46,
        v47, v49, v50, v55, v56, v58, v68, v71, v72, v73, v75, v76, v83, v87, v89, v91, v93, v94, v95,
        v97, v99, v100, v105, v110, v111, v113, v114, v116, v117, v122, v123;
    struct s_1400b9980_32 *v3;
    uint64_t v4, v15, v19, v20, v21, v22, v25, v33, v37, v45, v59, v61, v62, v69, v74, v78, v79, v80,
        v81, v84, v92, v96, v112;
    struct s_1400b9980_33 *v5;
    struct s_1400b9980_34 *v9;
    struct s_140ae6410_1 *v10;
    bool v13, v23, v51, v57, v82, v118, v124;
    struct s_1400b9980_40 *v18;
    struct s_1400b9980_41 *v38;
    uint8_t v52, v64, v65, v67, v103, v119;
    struct s_144dc48c0_0 *v60;
    v256_t v63, v66;
    struct s_1400b9980_35 *v70;
    struct s_1400b9980_36 *v77;
    struct s_1400b9980_37 *v98;
    struct s_1400b9980_38 *v104;
    struct s_141248370_0 *v107;
    struct s_142801270_0 *v108;
    struct s_1400b9980_39 *v109;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_dc[4];
    uint8_t local_d8[128];
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    if (a1->f0x8_32 == -1) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v2 = a1->f0xa8_32;
    v3 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149e24f58));
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v2 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149e24f60));
                        v10 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v10)) + 48) == 1) {
                            v11 = ((char *)((void *)v10)) + 52;
                            v12 = *(uint32_u *)v11;
                            if (!((v12 >> 8) & 1)) {
                                *(uint32_u *)v11 = v12 | 0x100;
                            }
                        }
                        if ((uint8_t)sub_140ae4970(a1) == 0) {
                        } else {
                            sub_140ae6410(local_d8, v10, 1);
                            if (__builtin_expect(!!(*(uint32_u *)local_d8 == *(uint32_u *)&g_1478b1ec8), 0)) {
                                v13 = v9 == NULL;
                                if ((((uint32_t)sub_145568780(v10, 0) > 2) | v13) != 0) {
                                    v14 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                    return v14;
                                }
                                v15 = sub_14282d510(a1->f0x8_32, a1->f0x7f_8);
                                v16 = v9->f0xc_32;
                                v17 = v9->f0x10_32;
                                if ((uint8_t)v15 == 0) {
                                    if (v16 - v17 > 49) goto L_b77;
                                } else if (v16 != v17) goto L_b77;
                                if ((uint8_t)sub_141fabf40(1) == 0) {
                                    v14 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                    return v14;
                                }
                            L_b77:
                                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24f60));
                                v19 = v18->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v19 == 0x1fffe) break;
                                    v20 = (uint64_t)(uint32_t)v19 << 2;
                                    v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                                    v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                                    v23 = v19 == v22;
                                    if (v19 == v22) {
                                        v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                                        v25 = v18->f0x28_64 + v20;
                                        *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                                        v26 = (void *)v18->f0x0_64;
                                        if (v26 == NULL) break;
                                        v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                                        if (v18->f0x18_64 != 0) {
                                            sub_14004c030(v18, v27);
                                        }
                                        sub_141fae880(((struct s_140703c50_45 *)(v27)), a1);
                                        v28 = v9->f0xc_32;
                                        if (v28 == 0) {
                                            v14 = 0;
                                        } else {
                                            v29 = (void *)v9->f0x28_64;
                                            v30 = v9->f0x30_32;
                                            v31 = (void *)v9->f0x0_64;
                                            v32 = v9->f0x8_32;
                                            v33 = 0;
                                            for (;;) {
                                                v34 = (uint32_t)v33 & 0x1ffff;
                                                if ((uint64_t)v27 == ((~*(uint32_u *)(((char *)(v29)) + ((uint64_t)v34 << 2)) & v30) != 0 ? 0 : v34 * v32 + (uint64_t)v31)) break;
                                                v35 = (uint32_t)v33 + 1;
                                                if (v28 == v35) {
                                                    v14 = 0;
                                                    goto L_b90;
                                                }
                                                v33 = v35;
                                            }
                                            v14 = (uint32_t)sub_141493560(v33, 1);
                                        }
                                    L_b90:
                                        v36 = *(uint32_u *)v27;
                                        v37 = (uint64_t)v36 & 0x1ffff;
                                        if (v37 == 0x1ffff) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                            return v14;
                                        }
                                        v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                                        if (v38 == NULL) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                            return v14;
                                        }
                                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                                        if (((v39 >> 17) & 0x3ff) != v36 >> 22) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                            return v14;
                                        }
                                        v40 = v38->f0x30_32;
                                        if ((v39 & v40) != v40) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                            return v14;
                                        }
                                        v41 = (void *)v38->f0x0_64;
                                        if (v41 == NULL) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                            return v14;
                                        }
                                        v42 = ((char *)(v41)) + (uint32_t)v37 * v38->f0x8_32;
                                        sub_14551cd10(v42, 0);
                                        v43 = *(uint32_u *)(((char *)(v42)) + 156);
                                        v44 = *(uint32_u *)&g_1478b2238;
                                        if (v44 != 0 && (v43 & 0x1ffff) != 0x1ffff) {
                                            v45 = *(uint64_u *)&g_1478b2230;
                                            v46 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                                            v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                                            v48 = (void *)(v45 + ((uint64_t)((v44 - 1) & ((v47 >> 16) ^ v47)) << 2));
                                            v49 = *(uint32_u *)v48;
                                            v50 = ~v49;
                                            v51 = (v50 & 0x1ffff) == 0;
                                            v52 = v51;
                                            if (!v51 && v49 != v43) {
                                                v53 = (void *)(v45 + ((uint64_t)v44 << 2));
                                                do {
                                                    v54 = ((char *)(v48)) + 4;
                                                    v48 = (void *)(v54 == v53 ? v45 : (uint64_t)v54);
                                                    v55 = *(uint32_u *)v48;
                                                    v56 = ~v55;
                                                    v57 = (v56 & 0x1ffff) == 0;
                                                    v52 = v57;
                                                } while (!v57 && v55 != v43);
                                            }
                                            if (v52 == 0) {
                                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                                                return v14;
                                            }
                                        }
                                        v58 = v43;
                                        v59 = (uint64_t)&local_f8;
                                        v60 = (struct s_144dc48c0_0 *)&g_1478b2230;
                                        v61 = (uint64_t)local_d8;
                                        goto L_b71;
                                    }
                                    v19 = v23 ? v19 : v22;
                                }
                                __trap("bp");
                            }
                        }
                        *(uint32_u *)&local_d8[8] = a1->f0x8_32;
                        v62 = a1->f0x0_64;
                        *(uint64_u *)local_d8 = v62;
                        v63 = *(v256_u *)(((char *)((void *)a1)) + 49);
                        *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
                        *(v256_u *)&local_d8[49] = v63;
                        *(ptr_u *)&local_d8[16] = (void *)&g_1462f9ce8;
                        v64 = a1->f0x60_8;
                        v65 = v64;
                        *(uint8_t *)&local_d8[96] = v64;
                        *(uint32_u *)&local_d8[100] = a1->f0x64_32;
                        *(uint128_t *)&local_d8[112] = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        if ((uint32_t)v62 != 0) goto L_b19;
                        sub_140ae6410(local_d8, v10, 1);
                        goto L_b19;
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_d8[8] = a1->f0x8_32;
    *(uint64_u *)local_d8 = a1->f0x0_64;
    v66 = *(v256_u *)(((char *)((void *)a1)) + 49);
    *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)&local_d8[49] = v66;
    *(ptr_u *)&local_d8[16] = (void *)&g_1462f9ce8;
    v67 = a1->f0x60_8;
    *(uint8_t *)&local_d8[96] = v67;
    *(uint32_u *)&local_d8[100] = a1->f0x64_32;
    *(uint128_t *)&local_d8[112] = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v65 = v67;
    v10 = NULL;
L_b19:
    if (*(uint32_u *)&local_d8[4] == 0) {
        *(uint32_u *)&local_d8[4] = *(uint32_u *)&g_1478b1fb8;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_d8[80] != 0 && v65 != 0), 1)) {
        v68 = a1->f0xa8_32;
        v69 = (uint64_t)v68 & 0x1ffff;
        if (v69 != 0x1ffff) {
            v70 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
            if (v70 != NULL) {
                v71 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                if (((v71 >> 17) & 0x3ff) == v68 >> 22 && (v72 = v70->f0x30_32, (v71 & v72) == v72) && v70->f0x0_64 != 0 && (a1->f0x90_32 & 0x7f) != 2) goto L_b30;
            }
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_58);
        *(uint128_t *)&local_d8[32] = v_fadd32x4(*(uint128_t *)&local_d8[32], local_58);
        *(uint8_t *)&local_d8[96] = 0;
    }
L_b30:
    local_fc = 0;
    sub_140ae4b00(((struct s_140ae4b00_0 *)(local_d8)), &local_fc);
    v73 = local_fc;
    if ((uint32_t)sub_145568780(v10, v73) > 2) {
        v14 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
        return v14;
    }
    if (v3 != NULL) {
        v74 = sub_14282d510(a1->f0x8_32, a1->f0x7f_8);
        v75 = v3->f0xc_32;
        v76 = v3->f0x10_32;
        if ((uint8_t)v74 == 0) {
            if (v75 - v76 > 9) goto L_b37;
        } else if (v75 != v76) goto L_b37;
        if ((uint8_t)sub_141fabf40(0) == 0) {
            sub_140ae53d0(v73);
            v14 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
            return v14;
        }
    L_b37:
        v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24f58));
        v78 = v77->f0x20_64;
        for (;;) {
            if ((uint32_t)v78 == 0x1fffe) break;
            v79 = (uint64_t)(uint32_t)v78 << 2;
            v80 = (*(uint32_u *)(v77->f0x28_64 + v79) & 0x1ffff) | (v78 & 0xffffffff00000000);
            v81 = atomic_cas64((uint64_t)&v77->f0x20_64, v78, v80);
            v82 = v78 == v81;
            if (v78 == v81) {
                v83 = atomic_add32((uint64_t)&v77->f0x10_32, 1);
                v84 = v77->f0x28_64 + v79;
                *(uint32_u *)v84 = *(uint32_u *)v84 | v77->f0x30_32;
                v85 = (void *)v77->f0x0_64;
                if (v85 == NULL) break;
                v86 = ((char *)(v85)) + v77->f0x8_32 * (uint32_t)v78;
                if (v77->f0x18_64 != 0) {
                    sub_14004c030(v77, v86);
                }
                sub_14282d520(((struct s_1400b87b0_33 *)(v86)));
                v87 = v3->f0xc_32;
                if (v87 == 0) {
                    v14 = 0;
                } else {
                    v88 = (void *)v3->f0x28_64;
                    v89 = v3->f0x30_32;
                    v90 = (void *)v3->f0x0_64;
                    v91 = v3->f0x8_32;
                    v92 = 0;
                    for (;;) {
                        v93 = (uint32_t)v92 & 0x1ffff;
                        if ((uint64_t)v86 == ((~*(uint32_u *)(((char *)(v88)) + ((uint64_t)v93 << 2)) & v89) != 0 ? 0 : v93 * v91 + (uint64_t)v90)) break;
                        v94 = (uint32_t)v92 + 1;
                        if (v87 == v94) {
                            v14 = 0;
                            goto L_b51;
                        }
                        v92 = v94;
                    }
                    v14 = (uint32_t)sub_141493560(v92, 0);
                }
            L_b51:
                v95 = a1->f0xa8_32;
                v96 = (uint64_t)v95 & 0x1ffff;
                if (v96 == 0x1ffff) {
                    v97 = 0x1ffff;
                } else {
                    v98 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v95 >> 17) & 0x1f) << 3))));
                    if (v98 == NULL) {
                        v97 = 0x1ffff;
                    } else {
                        v99 = *(uint32_u *)(v98->f0x28_64 + (v96 << 2));
                        if (((v99 >> 17) & 0x3ff) != v95 >> 22) {
                            v97 = 0x1ffff;
                        } else {
                            v100 = v98->f0x30_32;
                            if ((v99 & v100) != v100) {
                                v97 = 0x1ffff;
                            } else {
                                v101 = (void *)v98->f0x0_64;
                                if (v101 == NULL) {
                                    v97 = 0x1ffff;
                                } else {
                                    v102 = ((char *)(v101)) + (uint32_t)v96 * v98->f0x8_32;
                                    v103 = *(uint8_t *)(((char *)(v102)) + 48);
                                    v104 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v103 << 3))));
                                    v105 = (uint32_t)(((uint64_t)v102 - v104->f0x0_64) / v104->f0x8_32) & 0x1ffff;
                                    v97 = (((uint32_t)v103 & 0x1f) << 17) | v105 | ((*(uint32_u *)(v104->f0x28_64 + ((uint64_t)v105 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    }
                }
                v106 = ((char *)(v86)) + 16;
                *(uint32_u *)v106 = v97;
                if ((a1->f0x90_32 & 0x7f) != 4) {
                    local_f8 = 0;
                } else {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_f8);
                }
                *(uint128_t *)v86 = local_f8;
                *(uint32_u *)(((char *)(v86)) + 24) = *(uint32_u *)&g_14a943768;
                *(uint32_u *)(((char *)(v86)) + 28) = local_fc;
                if ((int8_t)a1->f0x7d_8 < 0) {
                    v107 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                    if (v107 != NULL) {
                        v108 = (struct s_142801270_0 *)sub_141d0d350(v107);
                        if (v108 != NULL) {
                            sub_142801270(v108, v107, ((struct s_1410afec0_33 *)(v86)), v14, 0, 0x3f800000);
                        }
                    }
                }
                v109 = (struct s_1400b9980_39 *)sub_1450fb340(*(uint32_u *)v106);
                if (v109 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                    return v14;
                }
                sub_14551cd10(v109, 0);
                v110 = v109->f0x9c_32;
                v111 = *(uint32_u *)&g_1478b2238;
                if (v111 != 0 && (v110 & 0x1ffff) != 0x1ffff) {
                    v112 = *(uint64_u *)&g_1478b2230;
                    v113 = ((v110 >> 16) ^ v110) * 0x85ebca6b;
                    v114 = ((v113 >> 13) ^ v113) * 0xc2b2ae35;
                    v115 = (void *)(v112 + ((uint64_t)((v111 - 1) & ((v114 >> 16) ^ v114)) << 2));
                    v116 = *(uint32_u *)v115;
                    v117 = ~v116;
                    v118 = (v117 & 0x1ffff) == 0;
                    v119 = v118;
                    if (!v118 && v116 != v110) {
                        v120 = (void *)(v112 + ((uint64_t)v111 << 2));
                        do {
                            v121 = ((char *)(v115)) + 4;
                            v115 = (void *)(v121 == v120 ? v112 : (uint64_t)v121);
                            v122 = *(uint32_u *)v115;
                            v123 = ~v122;
                            v124 = (v123 & 0x1ffff) == 0;
                            v119 = v124;
                        } while (!v124 && v122 != v110);
                    }
                    if (v119 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                        return v14;
                    }
                }
                v58 = v110;
                v59 = (uint64_t)local_dc;
                v60 = (struct s_144dc48c0_0 *)&g_1478b2230;
                v61 = (uint64_t)&local_f8;
                goto L_b71;
            }
            v78 = v82 ? v78 : v81;
        }
        __trap("bp");
    }
    sub_140ae53d0(v73);
    v14 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
    return v14;
L_b71:
    *(uint32_u *)v59 = v58;
    sub_144dc48c0(v60, ((void *)(v59)), ((void *)(v61)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
    return v14;
}

struct class_14646f810 *class_14646f810::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    struct class_14646f810 *self = this;
    uint64_t r15;
    struct class_1464711c8 *v1;
    uint8_t v2, v14;
    uint64_t v3, v11, v13, v15, v16, v18;
    v256_t v4;
    struct s_1400ba260_32 *v5;
    struct s_1400ba260_33 *v6;
    int32_t v7;
    void *v8, *v19;
    uint32_t v9, v12, v17;
    struct s_1452ec500_0 *v10;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->ctor(a2, a3, 25);
    self->vt = ((struct class_14646f810_vtbl *)((void *)&g_14646f810));
    self->f0x140_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 336) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 344) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 352) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 396) = 0;
    self->f0x19c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 640) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 672) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 736) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 768) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 800) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 832) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    self->f0x360_64 = 0;
    self->f0x368_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 880) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 888) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 896) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 904) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 912) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 920) = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 940) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 928) = 0;
    self->f0x3bc_32 = 0xffffffff;
    self->f0x3c0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1000) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1032) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1064) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1096) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1128) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1160) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1192) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1224) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1256) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1288) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1320) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1352) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)self)) + 1384) = v256(0x0, 0xffffffff00000000, 0x0, 0xffffffff00000000);
    self->f0x588_32 = 0;
    self->f0x58c_64 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1440) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1448) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1456) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1464) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1472) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1480) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1488) = 0;
    v1 = (struct class_1464711c8 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_142031db0(((struct s_1410946d0_0 *)(((char *)((void *)v1)) + 8)));
        v1->vt = ((struct class_1464711c8_vtbl *)((void *)&g_1464711c8));
    }
    self->f0x6a0_64 = (uint64_t)v1;
    *(uint128_u *)&self->f0x6a8_64 = 0;
    self->f0x6bc_64 = 0xbf800000;
    self->f0x6c4_8 = self->f0x6c4_8 & 0x3f;
    v2 = self->f0x6c5_8 & 0xe4;
    self->f0x6c5_8 = ((r15 & 0xffffffffffffff00) | v2) + 1;
    self->f0x123_8 = self->f0x123_8 | 0x40;
    v3 = *(uint64_u *)&g_14a958670;
    v4 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1560) = v4;
    *(v256_u *)(((char *)((void *)self)) + 1592) = v4;
    *(v256_u *)(((char *)((void *)self)) + 1624) = v4;
    *(v256_u *)(((char *)((void *)self)) + 1656) = v4;
    self->f0x698_64 = v3;
    if (a3 != NULL) {
        v5 = (struct s_1400ba260_32 *)a3->f0x10_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_1401d7580(((void *)(v5->f0x10_64)), v5->f0x18_16, 0x99177ad3) != 0) {
                self->f0x6c5_8 = v2 | 3;
                sub_1410946d0(((struct s_1410946d0_0 *)(((char *)((void *)v1)) + 8)), 1);
            }
        }
    }
    v6 = (struct s_1400ba260_33 *)sub_1450dfa40(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x14_32;
        if (v7 >= 1) {
            v8 = (void *)v6->f0x18_64;
            v9 = 0;
            do {
                v10 = (struct s_1452ec500_0 *)sub_145160cb0((uint32_t)v7, v8, v9);
                if (v10 == NULL) goto continue_1400ba57a;
                if ((uint8_t)sub_1452ec500(v10) != 0) {
                    self->f0x125_8 = self->f0x125_8 | 0x20;
                    v11 = a2->f0x20_64 + 132;
                    *(uint8_t *)v11 = *(uint8_t *)v11 | 0x80;
                    break;
                }
            continue_1400ba57a:
                v12 = v9 + 1;
                v9 = v12;
            } while ((uint32_t)v7 != v9);
        }
    }
    v13 = sub_1400b6b80(((struct class_1463e5de0 *)(a2->f0x20_64)));
    v14 = (self->f0x6c5_8 & 0xfb) | ((uint8_t)v13 << 2);
    self->f0x6c5_8 = v14;
    v15 = ((int32_t (*)(FD_ANYARGS))sub_1452ed310)(v14);
    v16 = self->f0x6a8_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    self->f0x6a8_64 = 0;
    self->f0x6b4_32 = v15;
    v17 = (int32_t)((uint32_t)v15 + 31) >> 5;
    self->f0x6b0_32 = v17;
    if ((uint32_t)v15 != 0) {
        v18 = (uint64_t)v17 << 2;
        v19 = (void *)sub_144f97130(v18);
        self->f0x6a8_64 = (uint64_t)v19;
        if (v17 != 1) {
            memset(v19, 0, v18);
        } else {
            *(uint32_u *)v19 = 0;
        }
    }
    return self;
}

uint64_t sub_1400ba640(struct s_1400ba810_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v2;
    struct class_14646f1b0 *v3;

    v1 = *(uint32_u *)&g_148d49adc;
    if (__builtin_expect(!!(v1 > *(uint32_u *)&g_148d7aafc), 0)) {
        v2 = atomic_add32((uint64_t)&g_148d7aafc, 1);
        if (v2 >= v1) {
            v3 = (struct class_14646f1b0 *)sub_144f97130(336);
        } else {
            v3 = ((struct class_14646f1b0 *)(*(ptr_u *)(*(uint64_u *)&g_148d49ae0 + ((uint64_t)v2 << 3))));
        }
    } else {
        v3 = (struct class_14646f1b0 *)sub_144f97130(336);
    }
    if (v3 != NULL) {
        ((struct class_14646f1b0 *)(v3))->ctor(a1, a2);
    }
    return (uint64_t)v3;
}

uint64_t sub_1400ba6c0(struct s_1400b8490_1 *a1, void *a2, struct s_1400b7600_2 *a3)
{
    uint32_t v1, v2;
    struct class_14646ee70 *v3;

    v1 = *(uint32_u *)&g_148d4eb2c;
    if (__builtin_expect(!!(v1 > *(uint32_u *)&g_148d7ab10), 0)) {
        v2 = atomic_add32((uint64_t)&g_148d7ab10, 1);
        if (v2 >= v1) {
            v3 = (struct class_14646ee70 *)sub_144f97130(0x4200);
        } else {
            v3 = ((struct class_14646ee70 *)(*(ptr_u *)(*(uint64_u *)&g_148d4eb30 + ((uint64_t)v2 << 3))));
        }
    } else {
        v3 = (struct class_14646ee70 *)sub_144f97130(0x4200);
    }
    if (v3 != NULL) {
        ((struct class_14646ee70 *)(v3))->ctor(a1, ((uint64_t)(a2)), a3);
    }
    return (uint64_t)v3;
}

struct class_14646ee70 *class_14646ee70::ctor(struct s_1400016d0_33 *a2, uint64_t a3, struct class_1462e79e0 *a4)
{
    ((struct class_14646d390 *)((struct class_14646d390 *)this))->ctor(a2, a4, 3);
    this->vt = ((struct class_14646ee70_vtbl *)((void *)&g_14646ee70));
    this->f0x1e0_64 = a3;
    this->f0x1f0_64 = (uint64_t)this + 504;
    this->f0x1e8_64 = 128;
    this->f0x41f8_8 = this->f0x41f8_8 & 0xfe;
    return this;
}

struct class_14646eb40 *class_14646eb40::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    ((struct class_14646e990 *)((struct class_14646e990 *)this))->ctor_2(a2, a3, 21);
    this->vt = ((struct class_14646eb40_vtbl *)((void *)&g_14646eb40));
    this->f0x900_64 = 0;
    this->f0x908_8 = 0;
    this->f0x90c_64 = 0xffffffff00000000;
    this->f0x123_8 = this->f0x123_8 | 0x40;
    sub_140ee8390(((struct s_1403b1680_0 *)(((char *)((void *)this)) + 544)), 1);
    return this;
}

struct class_14646f1b0 *class_14646f1b0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    struct s_1400ba810_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1400ba810_33 *v3;
    struct s_1400ba810_34 *v7;
    uint8_t v8;
    uint64_t v9;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->ctor(a2, a3, 24);
    this->vt = ((struct class_14646f1b0_vtbl *)((void *)&g_14646f1b0));
    this->f0x140_64 = (uint64_t)a2;
    this->f0x123_8 = this->f0x123_8 | 0x40;
    v1 = (struct s_1400ba810_32 *)a2->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0xc0_32;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        v4 = v2 & 0x1ffff;
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v7 = ((struct s_1400ba810_34 *)(*(ptr_u *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64) + 32)));
        if (v7 == NULL) {
            v8 = 0;
            this->f0x12a_8 = (this->f0x12a_8 & 0xfe) | v8;
            return this;
        }
        if ((v7->f0x98_8 & 0x10) != 0) {
            v9 = sub_1450e62f0(v7->f0x58_32, v7->f0x84_8);
            v8 = (uint8_t)v9 ^ 1;
            this->f0x12a_8 = (this->f0x12a_8 & 0xfe) | v8;
            return this;
        }
    }
    v8 = 0;
    this->f0x12a_8 = (this->f0x12a_8 & 0xfe) | v8;
    return this;
}

uint64_t sub_1400ba8f0(struct s_140fd0890_1 *a1, struct s_144f432d0_2 *a2)
{
    uint32_t v1, v2;
    struct class_146470d20 *v3;

    v1 = *(uint32_u *)&g_148d4cb0c;
    if (__builtin_expect(!!(v1 > *(uint32_u *)&g_148d7ab08), 0)) {
        v2 = atomic_add32((uint64_t)&g_148d7ab08, 1);
        if (v2 >= v1) {
            v3 = (struct class_146470d20 *)sub_144f97130(2928);
        } else {
            v3 = ((struct class_146470d20 *)(*(ptr_u *)(*(uint64_u *)&g_148d4cb10 + ((uint64_t)v2 << 3))));
        }
    } else {
        v3 = (struct class_146470d20 *)sub_144f97130(2928);
    }
    if (v3 != NULL) {
        ((struct class_14646f650 *)((struct class_14646f650 *)v3))->ctor(a1, a2, 16);
        v3->vt = ((struct class_146470d20_vtbl *)((void *)&g_146470d20));
        v3->f0xb6c_32 = (uint32_t)v3->f0xb6f_8 << 24;
    }
    return (uint64_t)v3;
}

int32_t sub_1400ba990(struct s_1400ba990_0 *a1, uint8_t a2, struct s_1400ba990_2 *a3, void *a4)
{
    struct s_1400ba990_32 *v1;
    uint32_t v2, v6, v8, v11, v13, v21, v24, v29;
    struct s_1400ba990_33 *v3;
    uint128_t v4;
    struct s_1400ba990_38 *v5;
    uint64_t v7, v10, v12, v15, v26, v30, v31, v32, v33;
    struct s_1400ba990_39 *v9;
    struct s_1400ba990_40 *v14;
    void *v16, *v17, *v18, *v22, *v23, *v25, *v28;
    struct s_1400ba990_34 *v19;
    struct s_1400ba990_41 *v20;
    struct s_1400ba990_35 *v27;
    struct s_1400ba990_36 *v34;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148f05de8)));
    v1 = (struct s_1400ba990_32 *)a3->f0x8_64;
    v2 = *(uint32_u *)&g_148f05dd8;
    if (v2 != 0) {
        v3 = ((struct s_1400ba990_33 *)(*(ptr_u *)(*(uint64_u *)&g_148f05dd0 + ((((int32_t)a1->f0x4_32 | ((uint64_t)a1->f0x0_32 << 32)) % v2) << 3))));
        v4 = *(uint128_t *)a1;
        while (v3 != NULL) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v3)) & 3) == 0) goto L_b4;
            v3 = (struct s_1400ba990_33 *)v3->f0x58_64;
        }
    }
    v5 = (struct s_1400ba990_38 *)sub_144f43e00(a1);
    v5->f0x0_8 = 0;
    v5->f0x8_64 = 0;
    v6 = v5->f0x18_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_140001830_35 *)(*(ptr_u *)(v5->f0x10_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b25;
            do {
                local_50 = v9->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                v9 = (struct s_1400ba990_39 *)local_50;
            } while (v9 != NULL);
            v8 = v5->f0x18_32;
        continue_b25:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v10 = v5->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v5->f0x20_32 = 0;
    v5->f0x18_64 = 0;
    v5->f0x10_64 = sub_144f97130(0);
    v5->f0x27_8 = 0;
    v5->f0x28_64 = 0;
    v11 = v5->f0x38_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_140001830_35 *)(*(ptr_u *)(v5->f0x30_64 + (v12 << 3))));
            if (v14 == NULL) goto continue_b30;
            do {
                local_50 = v14->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v14 = (struct s_1400ba990_40 *)local_50;
            } while (v14 != NULL);
            v13 = v5->f0x38_32;
        continue_b30:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v15 = v5->f0x30_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v5->f0x40_32 = 0;
    v5->f0x38_64 = 0;
    v5->f0x30_64 = sub_144f97130(0);
    v5->f0x47_8 = 0;
L_b4:
    v16 = (void *)sub_144f43e00(a1);
    v17 = ((char *)(v16)) + ((uint32_t)a2 << 5);
    v18 = ((char *)(v17)) + 8;
    v19 = ((struct s_1400ba990_34 *)(*(ptr_u *)v18));
    if (__builtin_expect(!!((void *)v19 != a3), 0)) {
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            v20 = (struct s_1400ba990_41 *)v19->f0x8_64;
            if (v1->f0x3a_16 * (uint32_t)v1->f0x38_16 <= v20->f0x3a_16 * (uint32_t)v20->f0x38_16) {
                v21 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8)));
                return v21;
            }
        }
        *(ptr_u *)v18 = a3;
        v22 = ((char *)(v17)) + 16;
        sub_1458580a0(((struct s_1400f1680_0 *)(v22)));
        sub_1456a4ca0(((struct s_1400f1680_0 *)(v22)), &local_48);
        sub_1456a4c90(v16, a2);
        a4 = v16;
    } else {
        v23 = ((char *)(v17)) + 24;
        v24 = *(uint32_u *)v23;
        v25 = ((char *)(v17)) + 16;
        if (__builtin_expect(!!(v24 == 0), 0)) {
            sub_141922710(((struct s_1400f1680_0 *)(v25)));
            v26 = *(uint32_u *)v23;
        } else {
            v27 = ((struct s_1400ba990_35 *)(*(ptr_u *)(*(uint64_u *)v25 + ((uint64_t)((uint32_t)(uint64_t)a4 % v24) << 3))));
            for (; v27 != NULL; v27 = ((struct s_1400ba990_35 *)(v27->f0x10_64))) {
                if (v27->f0x0_64 == (uint64_t)a4) {
                    v21 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8)));
                    return v21;
                }
            }
            v26 = v24;
        }
        v28 = ((char *)(v17)) + 32;
        v29 = *(uint32_u *)v28 + 1;
        *(uint32_u *)v28 = v29;
        if (__builtin_expect(!!(v29 == (uint32_t)v26 && *(uint8_t *)(((char *)(v17)) + 39) != 0), 0)) {
            v30 = sub_1400f6200(v26);
            sub_141b0f0f0(((struct s_1400f1680_0 *)(v25)), (uint32_t)v30);
            v26 = *(uint32_u *)v23;
        }
        v31 = (uint64_t)((uint32_t)(uint64_t)a4 % (uint32_t)v26) << 3;
        v32 = *(uint64_u *)v25 + v31;
        v33 = *(uint64_u *)v32;
        v34 = (struct s_1400ba990_36 *)sub_144f97130(24);
        if (v34 != NULL) {
            v34->f0x0_64 = (uint64_t)a4;
            v34->f0x8_8 = 0;
            v34->f0x10_64 = v33;
        }
        *(ptr_u *)v32 = v34;
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v25 + v31) + 8) = 1;
    }
    v21 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8)));
    return v21;
}

uint64_t sub_1400bac80(struct s_1400b5c90_1 *a1, struct s_1400b7600_2 *a2)
{
    uint32_t v1, v3;
    struct class_14646e050 *v2;

    v1 = *(uint32_u *)&g_148d4aaec;
    if (v1 <= *(uint32_u *)&g_148d7ab00) {
        v2 = (struct class_14646e050 *)sub_144f97130(432);
    } else {
        v3 = atomic_add32((uint64_t)&g_148d7ab00, 1);
        if (v3 >= v1) {
            v2 = (struct class_14646e050 *)sub_144f97130(432);
        } else {
            v2 = ((struct class_14646e050 *)(*(ptr_u *)(*(uint64_u *)&g_148d4aaf0 + ((uint64_t)v3 << 3))));
        }
    }
    if (v2 != NULL) {
        ((struct class_14646e050 *)(v2))->ctor(a1, a2);
    }
    return (uint64_t)v2;
}

struct class_14646e050 *class_14646e050::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    ((struct class_14646dbb0 *)((struct class_14646dbb0 *)this))->ctor(a2, a3, 11);
    this->vt = ((struct class_14646e050_vtbl *)((void *)&g_14646e050));
    return this;
}
