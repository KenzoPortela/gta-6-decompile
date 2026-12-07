#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d4210.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042de50.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/control/control_1406fcc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/animation/animation_14139c420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dae60.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/renderer/renderer_141761000.h"
#include "americas/src/sub_story/game/task/ai_14178e9e0.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ded0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/peds/peds_141ba96c0.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ab70.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/task/ai_14223c050.h"
#include "americas/src/sub_story/game/task/ai_14223c070.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1422db6c0.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286c030.h"
#include "americas/src/sub_story/game/task/ai_14286c960.h"
#include "americas/src/sub_story/game/vfx/vfx_14286ca40.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/task/ai_1436a1750.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436dc630.h"
#include "americas/src/sub_story/game/vfx/vfx_1436dcb90.h"
#include "americas/src/sub_story/game/task/ai_1436dcc30.h"
#include "americas/src/sub_story/game/network/network_143ddd2c0.h"
#include "americas/src/sub_story/game/audio/audio_1440c75a0.h"
#include "americas/src/sub_story/game/camera/camera_1440c75b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0730.h"
#include "americas/src/sub_story/game/peds/peds_1452e0f10.h"
#include "americas/src/sub_story/game/peds/peds_1452e12a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e18e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/peds/peds_1452e1d30.h"
#include "americas/src/sub_story/game/peds/peds_1452e1d60.h"
#include "americas/src/sub_story/game/peds/peds_1452e2060.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e2f90.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3000.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c66e0.h"
#include "americas/src/sub_story/game/network/network_1456c6780.h"
#include "americas/src/sub_story/game/network/network_1456c6860.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c6a80.h"
#include "americas/src/sub_story/game/vfx/vfx_145ea7110.h"

void sub_140502de0(struct s_140502de0_0 *a1)
{
    sub_140502e40(((struct s_140502e40_0 *)(a1)), ((struct s_14016e410_2 *)(a1->f0x40138_64)));
    sub_1452e12a0(((struct s_1452e12a0_0 *)(a1)), ((struct s_140504ab0_3 *)(a1->f0x40138_64)));
    sub_140503770(((struct s_140503770_0 *)(a1)), ((struct s_140504ab0_3 *)(a1->f0x40138_64)));
    sub_1452e2060(((struct s_1452e2060_0 *)(a1)), ((void *)(a1->f0x40138_64)));
    sub_1452e25d0(((struct s_1405054d0_0 *)(a1)), ((struct s_140504ab0_3 *)(a1->f0x40138_64))); return;
}

void sub_140502e40(struct s_140502e40_0 *a1, struct s_1436dcc30_0 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0;
    local_30 = 0;
    a1->f0x1ae0_32 = (uint32_t)sub_140502eb0(((void *)(a1->f0x1ae8_64)), a1->f0x1af0_32);
    sub_1452e0f10(((struct s_1452e0f10_0 *)(a1)), a2, &local_28, &local_30);
    sub_1452e0730(((struct s_14056fec0_72 *)(a1)), a2, ((struct s_140128470_33 *)(local_28)), local_30);
    sub_1452e1d60(a1, a2); return;
}

int32_t sub_140502eb0(void *a1, int32_t a2)
{
    int64_t v1, v2, v6;
    struct s_140502eb0_32 *v3;
    uint32_t v4;
    int32_t v5;

    if (__builtin_expect(!!(a2 <= 0), 1)) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140502eb0_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return 0;
        }
    }
    v4 = 0;
    for (;;) {
        if (v3->f0x4_8 == 1) {
            v5 = v3->f0x0_32;
            v4 = v5 > (int32_t)v4 ? (uint32_t)v5 : v4;
        }
        v3 = (struct s_140502eb0_32 *)v3->f0x8_64;
        if (v3 != NULL) continue;
        v6 = (int32_t)v2;
        do {
            v2 = v6 + 1;
            if (v2 >= v1) {
                return v4;
            }
            v3 = ((struct s_140502eb0_32 *)(*(ptr_u *)(((char *)(a1)) + (v6 << 3) + 8)));
            v6 = v2;
        } while (v3 == NULL);
    }
}

__regs_t sub_140502f10(struct s_140502f10_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a2 != 0) {
        rax = VCALL(a1, 128)(a1,   &xmm0);
        if ((uint8_t)rax != 0 && (a1->f0x88_8 & 0x10) == 0 && a1->f0x28_32 == 1) {
            return __tailcall(sub_140508d00(a1));
        }
    } else if ((a1->f0x88_8 & 0x10) != 0) {
        return __tailcall(sub_140509740(a1));
    }
    return __regs(  rax,   xmm0);
}

int8_t sub_140502f60(struct s_140502f60_0 *a1)
{
    return (a1->f0xdf_8 & 1) == 0;
}

int8_t sub_140502f70(struct s_140502f70_0 *a1)
{
    return (a1->f0xdc_8 & 0x10) >> 4;
}

void class_1464d5d70::vf58(uint64_t a2, uint32_t a3)
{
    if ((this->f0x9a4_8 & 4) != 0) {
        sub_1404509f0(((char *)((void *)this)) + 2472, 0xc1b3fb6d, a3); return;
    }
    return;
}

void sub_140502fa0(uint32_t a1, struct s_140502fa0_1 *a2, struct s_1436dcc30_0 *a3, struct s_1436dcc30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm6;
    uint32_t v1, v5, v8, v11, v12, v15, v19, v20, v21, v25, v26, v28, v29, v32, v34, v35, v37, v39, v40,
        v43, v44, v47, v49, v50, v51, v54, v56, v57, v58, v59, v60, v62, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85;
    uint64_t v2, v9, v13, v16, v17, v23, v24, v30, v33, v38, v41, v45, v46, v52, v55, v61, v63, v74, v78,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    void *v3, *v6, *v7;
    struct s_140502fa0_32 *v4;
    struct s_140502fa0_33 *v10;
    struct s_140502fa0_34 *v14;
    struct s_140502fa0_35 *v18;
    bool v22;
    uint128_t v27, v31, v53;
    struct s_1401ae630_0 *v36;
    struct s_140502fa0_36 *v42;
    uint8_t v48;
    uint8_t local_1d8[104];
    uint128_t local_168;
    uint128_t local_58;

    local_58 = xmm6;
    sub_1436dcc30(a3, a2->f0x1c_32, ((void *)(a2->f0x20_64)), a4, a5, a2->f0x2a_8);
    if (a1 != 0xf000) {
        sub_145302b40(a3, ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 24)), a2->f0x2b_8);
    }
    *(uint64_u *)&local_1d8[96] = 1;
    local_168 = u128(0x8080808080808080, 0x8080808080808080);
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        v2 = (uint64_t)&local_58;
    } else {
        v3 = (void *)a2->f0x20_64;
        *(ptr_u *)&local_1d8[88] = ((char *)(v3)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct class_1464de9c0 *)(*(ptr_u *)v3));
            v5 = v4->f0x28_32;
            if (v5 != 4) {
                if (__builtin_expect(!!(v5 == 3), 1)) {
                    if ((uint8_t)sub_144f9fed0(v4) == 0) goto L_b13;
                    if (v4->f0x84_32 != 1) goto L_b13;
                    v6 = (void *)a7;
                    if (v4->f0x78_32 == 1) {
                        *(uint8_t *)v6 = 1;
                        goto L_b13;
                    }
                    if (v4->f0x80_32 != 1) goto L_b13;
                    *(uint8_t *)v6 = 1;
                    goto L_b13;
                }
                if (v5 != 1) goto L_b13;
            }
            if ((uint8_t)sub_145071430(v4, 0, 0, 1) != 0) {
                v7 = (void *)a6;
                *(uint8_t *)v7 = 1;
            }
        L_b13:
            if ((v4->f0xd6_8 & 8) == 0) goto continue_b58;
            v8 = v4->f0x58_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_b58;
            v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_b58;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b58;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12 || v10->f0x0_64 == 0) goto continue_b58;
            *(ptr_u *)&local_1d8[56] = v4;
            v13 = sub_144f9fed0(v4);
            v14 = ((struct s_140502fa0_34 *)(*(ptr_u *)&local_1d8[56]));
            if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                if (v14->f0x70_32 != 23) goto continue_b58;
                if (v14->f0x84_32 != 1) goto continue_b58;
            }
            v15 = v14->f0x58_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (__builtin_expect(!!(v16 == 0x1ffff), 0)) {
                v17 = 0;
            } else {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                    v20 = v18->f0x30_32;
                    v17 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) != 0 ? 0 : v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64;
                }
            }
            v21 = *(uint32_u *)&local_1d8[96];
            v22 = v21 == 0;
            if (__builtin_expect(!!(!v22), 1)) {
                v23 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                v25 = (v24 >> 33) ^ v24;
                v26 = v21 - 1;
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v25 >> 7;
                for (;;) {
                    v29 = v28 & v26;
                    v30 = (uint64_t)&local_168 + (uint64_t)v29 * 272;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = v30 + 16;
                        v34 = (uint16_t)v32;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint64_u *)(v33 + (v35 << 4)) != v17) goto continue_14050323d;
                            v36 = ((struct class_1464de9c0 *)(*(ptr_u *)&local_1d8[56]));
                            v37 = (v29 << 4) | v35;
                            if (v37 == -1) goto break_b37;
                            v38 = ((v35 & 0xf) << 4) + ((uint64_t)(v37 >> 4) * 272 + (uint64_t)&local_168) + 24;
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v38)), v36, 0, 0) == 0) {
                                sub_1401ae630(((struct class_1464de9c0 *)(*(uint64_u *)v38)), 24);
                                *(ptr_u *)v38 = v36;
                                goto continue_b58;
                            }
                            sub_1401ae630(v36, 24);
                            goto continue_b58;
                        continue_14050323d:
                            v39 = (v34 - 1) & v34;
                            v34 = v39;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                    v28 = v29 + 1;
                }
            }
        break_b37:
            v40 = v21 * 1392 / 100;
            if (*(uint32_u *)&local_1d8[100] == v40) goto continue_b58;
            if ((uint32_t)v16 == 0x1ffff) {
                v41 = 0;
            } else {
                v42 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v42 == NULL) {
                    v41 = 0;
                } else {
                    v43 = v42->f0x30_32;
                    v44 = *(uint32_u *)(v42->f0x28_64 + (v16 << 2));
                    v41 = (((v15 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) != 0 ? 0 : v42->f0x8_32 * (uint32_t)v16 + v42->f0x0_64;
                }
            }
            *(uint64_u *)&local_1d8[72] = v41;
            v45 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd;
            v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
            v47 = (v46 >> 33) ^ v46;
            v48 = (uint8_t)v47 & 0x7f;
            *(uint64_u *)&local_1d8[80] = v47 >> 7;
            *(uint32_u *)&local_1d8[68] = ((uint64_t)v47 & 0xffffffffffffff00) | v48;
            if (__builtin_expect(!!(v22), 0)) {
                __trap("bp");
            }
            v49 = v21 - 1;
            v50 = *(uint64_u *)&local_1d8[80];
            for (;;) {
                v51 = v50 & v49;
                v52 = (uint64_t)&local_168 + (uint64_t)v51 * 272;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = v52 + 16;
                    v56 = (uint16_t)v54;
                    do {
                        v57 = ctz32(v56);
                        if (*(uint64_u *)(v55 + (v57 << 4)) != *(uint64_u *)&local_1d8[72]) goto continue_1405033e9;
                        v58 = v21 << 4;
                        v59 = v57 | (v51 << 4);
                        if (!(v59 == v58)) {
                            v64 = v59;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_168)) + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) goto continue_1405035b3;
                                v65 = v64;
                                v61 = v65 >> 4;
                                v62 = v65 & 0xf;
                                v63 = *(uint64_u *)&local_1d8[56];
                                goto L_b57;
                            continue_1405035b3:
                                v66 = v64 + 1;
                                v64 = v66;
                            } while (v58 != v64);
                            v67 = v58;
                            v61 = v67 >> 4;
                            v62 = v67 & 0xf;
                            v63 = *(uint64_u *)&local_1d8[56];
                        } else {
                            v60 = v58;
                            v61 = v60 >> 4;
                            v62 = v60 & 0xf;
                            v63 = *(uint64_u *)&local_1d8[56];
                        }
                    L_b57:
                        *(uint64_u *)(((char *)((void *)&local_168)) + v61 * 272 + (v62 << 4) + 24) = v63;
                        goto continue_b58;
                    continue_1405033e9:
                        v68 = (v56 - 1) & v56;
                        v56 = v68;
                    } while (v56 != 0);
                }
                v69 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                if (v69 != 0) break;
                v50 = v51 + 1;
            }
            v70 = *(uint32_u *)&local_1d8[100];
            if (v70 == v40) {
                __trap("bp");
            }
            v71 = ctz32(v69);
            v72 = v21 << 4;
            v73 = (v51 << 4) | v71;
            *(uint8_t *)(v52 + v71) = *(uint32_u *)&local_1d8[68];
            *(uint32_u *)&local_1d8[100] = v70 + 1;
            if (__builtin_expect(!!(v73 != v72), 1)) {
                v74 = *(uint64_u *)&local_1d8[56];
                v75 = v73;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)&local_168)) + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) goto continue_14050365c;
                    v76 = v75;
                    v77 = v76 & 0xf;
                    v78 = v76 >> 4;
                    *(uint64_u *)(((char *)((void *)&local_168)) + v78 * 272 + (v77 << 4) + 16) = *(uint64_u *)&local_1d8[72];
                    v79 = v77;
                    goto L_b112;
                continue_14050365c:
                    v80 = v75 + 1;
                    v75 = v80;
                } while (v72 != v75);
                v81 = v72;
                v82 = v81 & 0xf;
                v78 = v81 >> 4;
                *(uint64_u *)(((char *)((void *)&local_168)) + v78 * 272 + (v82 << 4) + 16) = *(uint64_u *)&local_1d8[72];
                v79 = v82;
            } else {
                v83 = v72;
                v74 = *(uint64_u *)&local_1d8[56];
                v84 = v83 & 0xf;
                v78 = v83 >> 4;
                *(uint64_u *)(((char *)((void *)&local_168)) + v78 * 272 + (v84 << 4) + 16) = *(uint64_u *)&local_1d8[72];
                v79 = v84;
            }
        L_b112:
            *(uint64_u *)(((char *)((void *)&local_168)) + v78 * 272 + (v79 << 4) + 24) = v74;
        continue_b58:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != *(uint64_u *)&local_1d8[88]);
        v85 = *(uint32_u *)&local_1d8[96];
        if (v85 == 0) {
            return;
        }
        v2 = (uint64_t)local_1d8 + (uint64_t)v85 * 272 + 112;
    }
    v86 = (uint64_t)&local_168;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = v86 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = v86 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v86 + 3;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v89)), 1)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = v86 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v86 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v86 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v86 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v86 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v86 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v86 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v86 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v86 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v86 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v86 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v86 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v86 = v86 + 272;
        if (v86 == v2) {
            return;
        }
    }
}

void sub_140503770(struct s_140503770_0 *a1, struct s_140504ab0_3 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v11, v12;
    struct s_140503770_32 *v3;
    void *v7, *v8;
    uint8_t v9;
    struct s_140503770_33 *v10;
    uint8_t local_208[80];

    if (__builtin_expect(!!(a1->f0xf34_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(a1->f0xf38_64 + (v1 << 2));
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) <= 0x1ffff) {
                v6 = v3->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 576) == 0 && (*(uint8_t *)(((char *)(v8)) + 142) & 0x20) == 0) {
                            if ((uint8_t)sub_145074090(((struct class_1464de9c0 *)(v8)), 0) != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 148))(v8)   != 0) {
                                    sub_1452e1b20(((struct s_1452e1b20_0 *)(local_208)));
                                    sub_145071950(a2, ((struct class_1464de9c0 *)(v8)), ((struct s_1404e9720_34 *)(local_208)), 0);
                                    if ((*(uint8_t *)(((char *)(v8)) + 218) & 2) == 0) {
                                        v9 = 0;
                                    } else if ((uint8_t)sub_1452e18e0(((struct class_1464de9c0 *)(v8)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0 || *(uint32_u *)(((char *)(v8)) + 112) == 26) {
                                        v9 = 1;
                                    } else {
                                        v9 = 0;
                                    }
                                    sub_140503a40(((struct s_140503a40_0 *)(a1)), a2, ((struct class_1464de9c0 *)(v8)), ((struct s_1404e9720_34 *)(local_208)), v9);
                                    v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_208[72]));
                                    if (v10 != NULL) {
                                        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                                        if (v11 == 1) {
                                            VCALL(v10, 1)(v10);
                                            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                                            if (v12 == 1) {
                                                VCALL(v10, 2)(v10);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0xf34_32) break;
    }
    return;
}

uint64_t sub_1405038d0(void *a1, uint32_t a2, struct s_1405038d0_2 *a3)
{
    uint16_t v1, v8, v18;
    struct s_1405038d0_32 *v2, *v4;
    uint64_t v3, v5, v11, v13, v21, v22;
    void *v6, *v14, *v16, *v23;
    uint32_t v7, v10, v15, v20, v24;
    struct s_1405038d0_33 *v9, *v12, *v19;
    struct s_1405038d0_34 *v17;

    v1 = *(uint16_u *)&g_14a9b3e78;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1405038d0_32 *)(*(ptr_u *)&g_14a9b3e70));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_1405038d0_32 *)(v7 < a2 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 40 || v4->f0x0_32 != a2) {
        return 0;
    }
    v8 = v4->f0x20_16;
    if (v8 != 0) {
        v9 = (struct s_1405038d0_33 *)v4->f0x18_64;
        v10 = a3->f0x24_32;
        v11 = v8;
        v12 = v9;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_1405038d0_33 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if (__builtin_expect(!!((uint64_t)v12 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v12->f0x0_32 == v10), 0)) {
            v16 = (void *)v12->f0x8_64;
            return sub_141a8ab40(v16, a1, a3);
        }
        v2 = (struct s_1405038d0_32 *)(uint64_t)v10;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xed54a967, a3, v2)   == 0) {
        return 0;
    }
    v17 = (struct s_1405038d0_34 *)sub_140100030(((struct class_1464a6520 *)(a3)));
    if (v17 == NULL) {
        return 0;
    }
    v18 = v4->f0x20_16;
    if (v18 == 0) {
        return 0;
    }
    v19 = (struct s_1405038d0_33 *)v4->f0x18_64;
    v20 = v17->f0x8_32;
    v21 = v18;
    v12 = v19;
    do {
        v22 = v21 >> 1;
        v23 = ((char *)((void *)v12)) + (v22 << 4);
        v24 = *(uint32_u *)v23;
        v21 = v24 >= v20 ? v22 : ~v22 + v21;
        v12 = (struct s_1405038d0_33 *)(v24 < v20 ? (uint64_t)v23 + 16 : (uint64_t)v12);
    } while ((int64_t)v21 > 0);
    if ((uint64_t)v12 != (uint64_t)v19 + ((uint32_t)v18 << 4) && v12->f0x0_32 == v20) {
        v16 = (void *)v12->f0x8_64;
        return sub_141a8ab40(v16, a1, a3);
    }
    return 0;
}

void sub_140503a40(struct s_140503a40_0 *a1, struct s_140504ab0_3 *a2, struct s_140503a40_2 *a3, struct s_140503a40_3 *a4, uint8_t a5)
{
    uint32_t v1, v6, v10, v12, v23, v37, v39, v42, v43, v47, v48, v49, v52, v54, v56, v57, v58, v62, v63,
        v65, v66, v67, v72, v75, v77, v78, v79;
    uint64_t v2, v14, v15, v16, v19, v21, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36, v40,
        v51, v53, v61, v81, v83;
    uint8_t v3, v17, v70;
    struct s_140503a40_39 *v4;
    struct s_140503a40_40 *v5;
    int32_t v7;
    struct s_140503a40_41 *v8;
    bool v9;
    void *v11, *v13, *v22, *v26, *v32, *v44, *v46, *v59, *v60, *v68, *v69, *v80, *v82, *v84;
    struct s_140503a40_32 *v18;
    int8_t v20;
    struct class_146194cc0 *v38;
    struct s_140503a40_33 *v41;
    struct s_140503a40_34 *v45;
    struct s_140503a40_36 *v50;
    struct s_140503a40_43 *v55;
    struct s_140503a40_35 *v64;
    uint16_t v71;
    struct s_144db8640_0 *v73;
    struct s_140503a40_37 *v74;
    struct s_140503a40_42 *v76;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a3->f0x88_32;
    a3->f0x88_32 = v1 | 0x400;
    if (((uint8_t)v1 & 1) != 0) {
        a4->f0x1b0_8 = a4->f0x1b0_8 | 2;
    }
    v2 = sub_140504510(a3);
    if (__builtin_expect(!!(a3->f0x274_8 == 1), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xed54a967)   == 0) {
            v3 = 0;
        } else {
            v4 = (struct s_140503a40_39 *)sub_144fa45a0(a3);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = (struct s_140503a40_40 *)sub_140c39410(v4->f0x9c_32);
                if (v5 == NULL) {
                    v3 = 0;
                } else {
                    v6 = v5->f0x200_32;
                    if (__builtin_expect(!!(v6 != 1), 1)) {
                        v7 = v6;
                    } else {
                        v8 = (struct s_140503a40_41 *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v7 = 1;
                        } else {
                            v7 = v8->f0xb0_32;
                        }
                    }
                    v3 = v7 > 1;
                }
            }
        }
    } else {
        v3 = 0;
    }
    v9 = (uint32_t)v2 != 0;
    if (!v9 || v3 != 0) {
        if ((uint8_t)sub_140504480(a3->f0xdc_32, (uint16_t)a3->f0xe0_32) != 0) {
            VCALL(a3, 121)(a3, local_c8);
            v10 = *(uint32_u *)local_c8;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)a4->f0xb8_64;
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v12 = a4->f0x78_32;
                    if (v12 == 0) {
                        a4->f0x78_32 = v10;
                        goto L_b7;
                    }
                    sub_14059ed00(((struct s_140026270_2 *)(local_a0)), v12);
                    sub_14059ed00(((struct s_140026270_2 *)(local_70)), v10);
                    v13 = (void *)"~1~~2~";
                    v14 = 2;
                    v15 = (uint64_t)local_70;
                    v16 = (uint64_t)local_a0;
                } else {
                    sub_1407e09f0(((struct s_14001b020_1 *)(local_50)), sub_1413e5fa0(v11));
                    sub_14059ed00(((struct s_140026270_2 *)(local_60)), *(uint32_u *)local_c8);
                    v13 = (void *)"~1~~2~";
                    v14 = 2;
                    v15 = (uint64_t)local_60;
                    v16 = (uint64_t)local_50;
                }
                a4->f0xb8_64 = ((uint64_t)(sub_140fea6e0(v13, v14, v15, v16)));
            }
        }
    }
L_b7:
    v17 = a5;
    v18 = (struct s_140503a40_32 *)sub_1452e1d30(a3->f0x24_32, ((void *)(a3->f0x258_64)));
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        if (!sub_overflow_s8(0, v18->f0x7f_8)) {
            if (v18->f0x70_64 != 0) {
                a4->f0x78_32 = 0;
                v19 = v18->f0x70_64;
                a4->f0xb8_64 = (int8_t)v18->f0x7f_8 < 0 ? (uint64_t)&v18->f0x70_64 : (v19 != 0 ? v19 : (uint64_t)&g_14678d1bb);
            }
        }
        v20 = v18->f0x6f_8;
        v21 = v18->f0x60_64;
        if (__builtin_expect(!!(((v21 == 0) | (v20 == -128)) == 0), 1)) {
            local_d8 = (uint64_t)&v18->f0x60_64;
            v22 = (void *)a4->f0xb8_64;
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                v23 = a4->f0x78_32;
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    v24 = v20 < 0 ? local_d8 : v21;
                    a4->f0xb8_64 = v24;
                } else {
                    sub_14059ed00(((struct s_140026270_2 *)(local_c0)), v23);
                    v25 = v18->f0x60_64;
                    sub_1407e09f0(((struct s_14001b020_1 *)(local_90)), sub_1413e5fa0(((void *)((int8_t)v18->f0x6f_8 < 0 ? local_d8 : (v25 != 0 ? v25 : (uint64_t)&g_14678d1bb)))));
                    v26 = (void *)"~1~~2~";
                    v27 = 2;
                    v28 = (uint64_t)local_90;
                    v29 = (uint64_t)local_c0;
                    v30 = ((uint64_t)(sub_140fea6e0(v26, v27, v28, v29)));
                    a4->f0xb8_64 = v30;
                }
            } else {
                sub_1407e09f0(((struct s_14001b020_1 *)(local_b0)), sub_1413e5fa0(v22));
                v31 = v18->f0x60_64;
                sub_1407e09f0(((struct s_14001b020_1 *)(local_80)), sub_1413e5fa0(((void *)((int8_t)v18->f0x6f_8 < 0 ? local_d8 : (v31 != 0 ? v31 : (uint64_t)&g_14678d1bb)))));
                v32 = (void *)"~1~~2~";
                v33 = 2;
                v34 = (uint64_t)local_80;
                v35 = (uint64_t)local_b0;
                v36 = ((uint64_t)(sub_140fea6e0(v32, v33, v34, v35)));
                a4->f0xb8_64 = v36;
            }
        }
    }
    local_cc = 0;
    sub_1405044b0(a3, &local_d0, &local_cc);
    if (v17 == 0) {
        if ((uint8_t)sub_145074090(a3, 1) != 0) {
            a4->f0x1b0_64 = a4->f0x1b0_64 | 0x100000000000000;
        }
    }
    if ((uint8_t)sub_140504600(a3, ((struct s_140504600_1 *)(a4))) == 0) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            a4->f0x1b7_8 = a4->f0x1b7_8 | 2;
            a4->f0x84_32 = local_d0;
            v37 = local_cc;
        } else {
            v38 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            if (*(uint8_t *)(v38->vt->vf9(v38)   + 1020) == 0) {
                a4->f0x1b7_8 = a4->f0x1b7_8 | 2;
            }
            if ((uint32_t)v2 == 0) {
                a4->f0x84_32 = local_d0;
                v37 = local_cc;
            } else {
                a4->f0x190_32 = v2;
                v37 = 2;
            }
        }
    } else {
        a4->f0x1b7_8 = a4->f0x1b7_8 | 2;
        if (__builtin_expect(!!(v9), 0)) {
            if (v3 != 0) {
                a4->f0x84_32 = local_d0;
                v37 = local_cc;
            } else {
                a4->f0x190_32 = v2;
                v37 = 2;
            }
        } else {
            a4->f0x84_32 = local_d0;
            v37 = local_cc;
        }
    }
    a4->f0x88_32 = v37;
    v39 = a4->f0x28_32;
    v40 = (uint64_t)v39 & 0x1ffff;
    if (v40 != 0x1ffff) {
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v41 != NULL) {
            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
            if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                v43 = v41->f0x30_32;
                if ((v42 & v43) == v43) {
                    v44 = (void *)v41->f0x0_64;
                    if (__builtin_expect(!!(v44 != NULL && *(uint8_t *)(((char *)(v44)) + (uint32_t)v40 * v41->f0x8_32 + 48) == 2), 0)) {
                        a4->f0x14_8 = a4->f0x14_8 | 1;
                    }
                }
            }
        }
    }
    a4->f0x14a_8 = a4->f0x14a_8 | 2;
    a4->f0x1b8_8 = a4->f0x1b8_8 | 0x20;
    v45 = (struct s_140503a40_34 *)sub_1452e1d30(a3->f0x24_32, ((void *)(a3->f0x258_64)));
    if (__builtin_expect(!!(v45 != NULL), 0)) {
        if ((uint8_t)sub_145311e80(v45) != 0) {
            a4->f0xd_64 = v45->f0xd_64;
            *(uint128_t *)a4 = *(uint128_t *)v45;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v45)) + 24)));
            a4->f0x30_64 = v45->f0x30_64;
            if (sub_144dd0bd0(a4->f0x28_32) == 0) {
                a4->f0x50_64 = 0;
            }
        }
        v46 = ((char *)((void *)v45)) + 64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v46)) & 7) != 0) {
            a4->f0x1b9_8 = a4->f0x1b9_8 | 2;
            *(uint128_t *)(((char *)((void *)a4)) + 416) = *(uint128_t *)v46;
        }
        v47 = v45->f0x50_32;
        if (__builtin_expect(!!((uint8_t)sub_1436d1cb0(v47, 1) == 0), 0)) {
            if ((uint8_t)sub_1436d1cb0(v47, 2) != 0) {
                a4->f0x179_8 = 1;
            }
        } else {
            a4->f0x178_8 = 1;
        }
        if ((uint8_t)sub_1436d1cb0(v47, 4) != 0) {
            a4->f0x171_8 = 1;
        }
    }
    if (a4->f0x171_8 == 1) {
        if (a4->f0x17d_8 == 1 && a4->f0x88_32 == 2 && (a4->f0x84_32 | a4->f0x190_32) != 0) {
            a4->f0x17d_8 = 0;
        }
    } else {
        a4->f0x17d_8 = 0;
        a4->f0x190_32 = 0;
        a4->f0x84_64 = 0;
    }
    if (__builtin_expect(!!(a3->f0x5fc_8 == 1), 0)) {
        v48 = a1->f0x1bc0_32;
        if (v48 != 0 && v48 >= *(uint32_u *)&g_14ab7313c - 1) {
            if ((int8_t)a3->f0x8a_8 >= 0) {
                a4->f0x118_32 = a3->f0x5f8_32;
            }
            a3->f0x5f8_32 = 0;
            a3->f0x5fc_8 = 0;
        }
    }
    if ((a4->f0x1b0_64 & 0x100000000000000) == 0) {
        v49 = a3->f0x70_32;
        if (v49 == 26 || v49 == 23) {
            a4->f0x1ba_8 = a4->f0x1ba_8 | 1;
        }
    }
    v50 = (struct s_140503a40_36 *)a3->f0x250_64;
    if (__builtin_expect(!!(v50 != NULL && v50->f0xa0_32 == 0x375ae56d), 0)) {
        v51 = sub_145071430(a3, 0, 0, 0);
        v52 = v50->f0xfc_32;
        if (__builtin_expect(!!(v52 != 0), 0)) {
            if (__builtin_expect(!!(((uint8_t)v51 & (a3->f0x80_32 == 1)) == 0), 0)) {
                v53 = 0;
                for (;;) {
                    v54 = *(uint32_u *)(v50->f0x100_64 + (v53 << 2));
                    if (v54 != 0x1ffff) {
                        v55 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v56 = v54 & 0x1ffff;
                        v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
                        if ((v54 ^ v57) <= 0x1ffff) {
                            v58 = v55->f0x30_32;
                            if ((v57 & v58) == v58) {
                                v59 = (void *)v55->f0x0_64;
                                if (v59 != NULL) {
                                    v60 = ((char *)(v59)) + v56 * v55->f0x8_32;
                                    if (__builtin_expect(!!(v60 != a3), 0)) {
                                        if ((uint8_t)sub_145071430(((struct class_1464de9c0 *)(v60)), 0, 0, 0) != 0 && *(uint32_u *)(((char *)(v60)) + 128) == 1) {
                                            a4->f0x1ba_8 = a4->f0x1ba_8 | 1;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v53 = v53 + 1;
                    if (v53 >= v50->f0xfc_32) break;
                }
            } else {
                v61 = 0;
                v62 = v52;
                for (;;) {
                    v63 = *(uint32_u *)(v50->f0x100_64 + (v61 << 2));
                    if (__builtin_expect(!!(v63 != 0x1ffff), 0)) {
                        v64 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v65 = v63 & 0x1ffff;
                        v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                        if ((v63 ^ v66) <= 0x1ffff) {
                            v67 = v64->f0x30_32;
                            if ((v66 & v67) == v67) {
                                v68 = (void *)v64->f0x0_64;
                                if (v68 != NULL) {
                                    v69 = ((char *)(v68)) + v65 * v64->f0x8_32;
                                    if (v69 != a3) {
                                        if ((uint8_t)sub_145071430(((struct class_1464de9c0 *)(v69)), 0, 0, 0) == 0) {
                                            a4->f0x1ba_8 = a4->f0x1ba_8 | 1;
                                            break;
                                        }
                                        if (*(uint32_u *)(((char *)(v69)) + 128) != 1) {
                                            a4->f0x1ba_8 = a4->f0x1ba_8 | 1;
                                            break;
                                        }
                                        v62 = v50->f0xfc_32;
                                    }
                                }
                            }
                        }
                    }
                    v61 = v61 + 1;
                    if (v61 >= v62) break;
                }
            }
        }
    }
    if (__builtin_expect(!!(a4->f0x78_32 != 0 || a4->f0xb8_64 != 0), 0)) {
        v70 = a3->f0x2ea_8;
        if (v70 != 0) {
            v71 = a3->f0x2e8_16;
            if (v71 != 0) {
                sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_c8, v71, v70);
                v72 = *(uint32_u *)&g_14a9b3f50;
                v73 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8)));
                if ((uint8_t)sub_1452d2970(v73, 0, 0.5f, v72) != 0) {
                    a4->f0x184_32 = 0xffffffff;
                } else if ((uint8_t)sub_140763780(v73, 0, 0.5f, v72) != 0) {
                    a4->f0x184_32 = 0xffffffff;
                }
            }
        }
    } else {
        a4->f0x184_32 = 0xffffffff;
    }
    sub_140504770(((struct s_140504770_0 *)(a3)), a4);
    v74 = (struct s_140503a40_37 *)a3->f0x1f0_64;
    if (v74 == NULL) {
        return;
    }
    sub_1405046f0(a3);
    v74->f0xc90_8 = 0;
    sub_140508870(v74, 13, a4->f0x16c_8);
    v75 = a3->f0x1fc_32;
    if (__builtin_expect(!!(v75 != 0x1ffff), 0)) {
        v76 = ((struct s_140503a40_42 *)(*(ptr_u *)&g_14a9b3f48));
        v77 = v75 & 0x1ffff;
        v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
        if ((v75 ^ v78) <= 0x1ffff && (v79 = v76->f0x30_32, (v78 & v79) == v79)) {
            v80 = (void *)v76->f0x0_64;
            if (v80 != NULL && a3->f0x28_32 == 1) {
                v81 = v77 * v76->f0x8_32;
                if (sub_1450735b0(a3->f0xf0_64, ((struct s_140100bd0_0 *)(a3->f0x1e0_64))) != 0) {
                    v82 = ((char *)(v80)) + v81;
                    v83 = ((uint64_t)(sub_1450735b0(*(uint64_u *)(((char *)(v82)) + 240), ((struct s_140100bd0_0 *)(*(uint64_u *)(((char *)(v82)) + 480))))));
                    if (v83 != 0 && *(uint32_u *)v83 != 0) {
                        v74->f0xc90_8 = 1;
                    }
                }
            }
        }
    }
    sub_140504ab0(((struct s_140504ab0_0 *)(a1)), a3, ((struct s_1405050c0_0 *)(v74)), a2);
    VCALL(a3, 76)(a3, a2);
    v84 = (void *)v74->f0xc40_64;
    if (__builtin_expect(!!(v84 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v84, 0))(v84, 0x1dff15fa)   != 0) {
            a1->f0x1ad8_8 = a1->f0x1ad8_8 | 2;
        }
    }
    return;
}

void *sub_140504440(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140504440_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_140504440_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_140504440_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}

int8_t sub_140504480(uint32_t a1, uint16_t a2)
{
    uint8_t v1;

    if (((uint8_t)a1 & 2) == 0) {
        v1 = 1;
        if (((uint8_t)a1 & 4) != 0 || ((uint8_t)((a1 >> 11) & 1) | !((a2 >> 13) & 1)) != 0) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_1405044b0(struct s_1405044b0_0 *a1, void *a2, void *a3)
{
    struct s_1405044b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1405044b0_32 *)sub_1452e1d30(a1->f0x24_32, ((void *)(a1->f0x258_64)));
    if (v1 != NULL) {
        if (v1->f0x58_32 != 0) {
            *(uint32_u *)a3 = 2;
            v2 = v1->f0x58_32;
            *(uint32_u *)a2 = v2;
            return v2;
        }
    }
    return VCALL(a1, 6)(a1, a2, a3);
}

int32_t sub_140504510(struct s_140504510_0 *a1)
{
    struct s_140504510_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_28[16];

    v1 = (struct s_140504510_32 *)sub_1452e1d30(a1->f0x24_32, ((void *)(a1->f0x258_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
        return v2;
    }
    v3 = v1->f0x54_32;
    if (v3 != 0) {
        return v3;
    }
    if (v1->f0x5c_32 != 0) {
        sub_144fa4390(a1, local_28);
        v4 = (uint32_t)sub_140504670(v1->f0x5c_32, local_28);
        if (v4 != 0) {
            return v4;
        }
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
    return v2;
}

int32_t sub_140504580(struct class_1464a6520 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_30[8];
    uint8_t local_28[24];

    a1->vt->vf8(a1, local_30);
    v1 = *(uint32_u *)&local_30[4];
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = sub_142f6a610(local_30, v1);
    } else {
        sub_144fa4390(((struct class_1464de9c0 *)(a1)), local_28);
        v2 = sub_140504670(*(uint32_u *)local_30, local_28);
    }
    if ((uint32_t)v2 == 0) {
        v2 = a1->f0x270_32;
    }
    return v2;
}

struct s_1405045e0_1 *sub_1405045e0(struct s_1405045e0_0 *a1, struct s_1405045e0_1 *a2)
{
    a2->f0x0_32 = a1->f0x278_32;
    a2->f0x4_32 = 0xffffffff;
    return a2;
}

int8_t sub_140504600(struct s_140504600_0 *a1, struct s_140504600_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_18[4];
    uint32_t local_14;

    if ((a1->f0xda_8 & 0x20) != 0) {
        v1 = 0;
    } else {
        v2 = sub_1452e18e0(a1, 0);
        v1 = 1;
        if ((uint8_t)v2 != 0 && a2->f0xaf_8 == 1) {
            v3 = sub_140504510(a1);
            local_14 = 0;
            sub_1405044b0(a1, local_18, &local_14);
            v1 = (uint32_t)v3 != 0;
        }
    }
    return v1;
}

int32_t sub_140504670(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[32];

    local_50 = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        local_4c = 0x4cbebc20;
        v2 = *(uint128_t *)a2;
        *(ptr_u *)local_28 = local_48;
        *(uint128_t *)local_48 = v2;
        *(ptr_u *)&local_48[16] = &local_50;
        *(ptr_u *)&local_48[24] = &local_4c;
        *(ptr_u *)&local_28[8] = (void *)sub_14369ba10;
        *(ptr_u *)&local_28[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_142f6a5a0(a1, ((struct s_140007b80_0 *)(local_28)));
        v1 = local_50;
    }
    return v1;
}

void sub_1405046f0(struct s_1405046f0_0 *a1)
{
    struct s_1405046f0_32 *v1;
    struct class_1464eba00 *v2;
    uint128_t v3;
    uint8_t local_28[16];

    v1 = (struct s_1405046f0_32 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x50_64 != 0) {
        return;
    }
    *(uint64_u *)&local_28[8] = 0;
    sub_1436cfb20(a1, &local_28[8]);
    *(ptr_u *)local_28 = a1;
    v2 = (struct class_1464eba00 *)sub_144f97130(32);
    if (v2 != NULL) {
        v2->f0x8_32 = 0;
        v3 = *(uint128_u *)local_28;
        v2->vt = ((struct class_1464eba00_vtbl *)((void *)&g_1464eba00));
        *(uint128_u *)(((char *)((void *)v2)) + 16) = v3;
    }
    sub_140509800(((char *)((void *)v1)) + 80, v2);
    return;
}

void sub_140504770(struct s_140504770_0 *a1, struct s_140506590_1 *a2)
{
    struct s_140504770_32 *v1;
    struct s_140504890_1 *v2;
    void *v3;

    a1->f0x602_16 = 257;
    v1 = (struct s_140504770_32 *)a1->f0x610_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140504770_32 *)sub_144f97130(24);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1->f0xc_8 = 0;
            v1->f0x10_64 = 0;
        }
        a1->f0x610_64 = (uint64_t)v1;
    }
    sub_140506590(v1, a2, a1);
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x610_64));
    if (v2 == NULL) {
        v3 = ((char *)((void *)a1)) + 496;
        v2 = NULL;
    } else {
        sub_140508870(v2, 16, 1);
        sub_140508870(v2, 18, 1);
        ((void (*)(FD_ANYARGS))sub_140504830)(a1, 18);
        v3 = ((char *)((void *)a1)) + 496;
    }
    sub_140504890(v3, v2); return;
}

void sub_140504830(struct s_140504830_0 *a1)
{
    int32_t v1;
    int64_t v2, v5;
    uint32_t v3;
    uint64_t v4;

    v1 = a1->f0x154_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = *(uint32_u *)(a1->f0x158_64 + (v2 << 2) - 4);
        v4 = ((uint64_t)(sub_1405049f0(v3)));
        if (v4 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)v4 == 1), 0)) {
                sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), a1, v3, 1);
            }
        }
        v5 = v2 - 1;
        if (v2 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_140504890(void *a1, struct s_140504890_1 *a2)
{
    struct s_140504890_1 *v1;
    struct s_140504890_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140504890_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (__builtin_expect(!!(v3 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (__builtin_expect(!!(v16 != 0xffff), 0)) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void *sub_1405049f0(uint32_t a1)
{
    uint16_t v1, v8;
    void *v2, *v6, *v9, *v12;
    uint64_t v3, v4, v5, v10, v11;
    uint32_t v7, v13;

    v1 = *(uint16_u *)&g_148efdb00;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148efdaf8;
        v3 = v1;
        v4 = (uint64_t)v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)(v4 + (v5 << 5));
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a1 ? v5 : ~v5 + v3;
            v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
        } while ((int64_t)v3 > 0);
        if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1) {
            return (void *)(v4 + 8);
        }
    }
    v8 = *(uint16_u *)&g_148efdb18;
    if (v8 == 0) {
        return NULL;
    }
    v9 = *(ptr_u *)&g_148efdb10;
    v10 = v8;
    v4 = (uint64_t)v9;
    do {
        v11 = v10 >> 1;
        v12 = (void *)(v4 + (v11 << 5));
        v13 = *(uint32_u *)v12;
        v10 = v13 >= a1 ? v11 : ~v11 + v10;
        v4 = v13 < a1 ? (uint64_t)v12 + 32 : v4;
    } while ((int64_t)v10 > 0);
    if (v4 != (uint64_t)v9 + ((uint32_t)v8 << 5) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_140504ab0(struct s_140504ab0_0 *a1, struct s_140504ab0_1 *a2, struct s_1405050c0_0 *a3, struct s_140504ab0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11, v12, v14, v16, v17, v28, v29, v33, v36;
    uint64_t v2, v8, v13, v15, v20, v22, v23, v25, v26, v27;
    uint128_t v3;
    struct s_140504ab0_33 *v9;
    int8_t v18, v19, v30;
    struct s_14286c650_1 *v21;
    uint8_t v24;
    struct s_1450cb0e0_0 *v31;
    struct s_140504ab0_38 *v32;
    struct s_1450cb0e0_0 *v34;
    struct s_140504ab0_39 *v35;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_270;
    uint32_t local_264;
    uint8_t local_260[16];
    uint32_t local_24c;
    uint8_t local_248[20];
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[40];
    uint64_t local_1a8;
    uint8_t local_130[40];
    uint64_t local_108;
    uint64_t local_b8;

    sub_1405050c0(a3);
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 106))(a2, a4);
    v2 = VCALL(a2, 107)(a2, a4);
    VCALL(a2, 110)(a2, &local_21c, a4);
    v3 = sub_140505100(((struct s_140005030_32 *)(a1->f0x40108_64)), a1->f0x40110_16, local_21c);
    v4 = a2->f0x208_32;
    v5 = a2->f0x228_8 == 0 ? v1 : (v4 == 0 ? v1 : v4);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v5;
    } else {
        v7 = a2->f0x58_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            return;
        }
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
            return;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11 || v9->f0x0_64 == 0 || (a2->f0xdc_8 & 8) == 0) {
            return;
        }
        v12 = (uint32_t)sub_140b62870(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 48)));
        if (v12 == 0) {
            return;
        }
        v6 = v12;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 111))(a2, a4)   != 0) {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d73c0(v6);
        return;
    }
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1436dcb90(v6) != 0) goto L_b50;
        VCALL(a2, 108)(a2, &local_264, a4);
        VCALL(a2, 109)(a2, local_260, a4);
        v13 = 0;
    } else {
        VCALL(a2, 108)(a2, &local_264, a4);
        VCALL(a2, 109)(a2, local_260, a4);
        v13 = a2->f0x1f0_64;
    }
    if (a2->f0x228_8 == 1) {
        v14 = a2->f0x20c_32;
        if (v14 != 0) {
            local_264 = v14;
        }
    }
    v15 = sub_144dd0bd0(a2->f0x58_32);
    v16 = local_264;
    if (__builtin_expect(!!(((v16 == 0) & (v15 != 0)) != 1), 0)) {
        v17 = v16;
    } else {
        v18 = *(uint8_t *)&local_260[15];
        v19 = v18;
        v20 = *(uint64_u *)local_260;
        if (((v20 == 0) | (v18 == 128)) != 1 || (a2->f0xdc_8 & 8) == 0 || a4->f0x10_64 == 0) goto L_b55;
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_218)), 0, 0);
        v21 = (struct s_14286c650_1 *)sub_144dd0bd0(a2->f0x58_32);
        sub_14286c650(((struct s_1400016d0_33 *)(a4->f0x0_64)), v21, ((struct s_140008d40_0 *)(local_218)));
        sub_14047eb00(((struct s_140008d40_0 *)(local_260)), ((struct s_140008d40_0 *)(local_218)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_218)));
        v17 = local_264;
    }
    if (v17 == 0) {
        v19 = *(uint8_t *)&local_260[15];
        v20 = *(uint64_u *)local_260;
    L_b55:
        if (sub_overflow_s8(0, v19)) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_260)));
            goto L_b50;
        }
        if (v20 == 0) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_260)));
            goto L_b50;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v23 = *(uint64_u *)v22;
    if (v23 == 0) {
        local_228 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(uint64_u *)v22;
    }
    if (v23 == 0) {
        local_230 = 0;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 48)));
    sub_145ea7110(((struct s_145ea7110_0 *)(&local_108)), ((struct s_1404e9720_34 *)(local_218)), 1000, 200.0f, ((uint64_t)(&local_230)), ((uint64_t)(&local_228)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_248)), 0, 0);
    v24 = *(uint8_t *)&local_260[15];
    v25 = *(uint64_u *)local_260;
    *(uint32_u *)&local_248[16] = 0;
    if (__builtin_expect(!!(((v25 == 0) | (v24 == -128)) == 0), 0)) {
        v26 = v24 < 0 ? (uint64_t)local_260 : v25;
        v27 = strlen(((void *)(v26)));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_218)), ((void *)(v26)), (uint32_t)v27);
        *(uint32_u *)&local_218[16] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
        *(uint128_t *)local_218 = 0;
        *(uint128_t *)local_248 = *(uint128_t *)local_218;
        v28 = 0;
    } else {
        v29 = local_264;
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_218)), 0, 0);
        *(uint32_u *)&local_218[16] = 0;
        sub_1422db6c0(((struct s_1422db6c0_0 *)(local_218)), v29);
        sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
        *(uint128_t *)local_248 = *(uint128_t *)local_218;
        *(uint128_t *)local_218 = 0;
        v28 = *(uint32_u *)&local_218[16];
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_218)));
    *(uint32_u *)&local_248[16] = v28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v13 == 0) {
            if (v30 != 0) goto L_b60;
            sub_1455db994();
            goto L_b60;
        }
        if (v30 == 0) {
            sub_1455db994();
        }
    } else if (v13 == 0) goto L_b60;
    local_270 = v3;
    local_280 = v13;
    local_278 = 0;
    local_24c = 2;
    local_288 = (uint64_t)&local_24c;
    goto L_b39;
L_b60:
    local_270 = v3;
    local_280 = 0;
    local_24c = 0;
    local_278 = 0;
    local_288 = (uint64_t)&local_24c;
L_b39:
    sub_14223c1b0(((struct s_14223c1b0_0 *)(local_218)), ((struct s_14223c1b0_1 *)(local_248)), ((struct s_14223c1b0_2 *)(&local_108)), v6, local_288, local_280, local_278, local_270);
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_218)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_130)));
    v31 = (struct s_1450cb0e0_0 *)local_1a8;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, &local_1a8);
    }
    local_1a8 = 0;
    v32 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_218[32]));
    if (v32 != NULL) {
        v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
        if (v33 == 1) {
            VCALL(v32, 3)(v32, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
    v34 = (struct s_1450cb0e0_0 *)local_b8;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_b8);
    }
    local_b8 = 0;
    v35 = (struct s_140504ab0_39 *)local_108;
    if (v35 == NULL) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_260)));
    } else {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (v36 != 1) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_260)));
        } else {
            VCALL(v35, 3)(v35, 1);
            sub_1403c9020(((struct s_140008d40_0 *)(local_260)));
        }
    }
L_b50:
    sub_1422d60e0(a3, v6);
    sub_140508870(a3, 18, 0);
    return;
}

void sub_1405050c0(struct s_1405050c0_0 *a1)
{
    a1->f0xc48_32 = 0;
    return;
}

int32_t sub_1405050d0(struct s_1405050d0_0 *a1)
{
    struct s_1405050d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1405050d0_32 *)sub_1450735b0(a1->f0xf0_64, ((struct s_140100bd0_0 *)(a1->f0x1e0_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

float sub_140505100(struct s_140505100_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_140505100_0 *v3;
    void *v5;
    uint32_t v6, v7;

    if (a2 == 0) {
        return 0.0f;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_140505100_0 *)(v6 < a3 ? (uint64_t)v5 + 8 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 == (uint64_t)a1 + (v1 << 3) || v3->f0x0_32 != a3) {
        v7 = 0;
    } else {
        v7 = v3->f0x4_32;
    }
    return as_f32(v7);
}

int8_t sub_140505150(struct s_140505150_0 *a1)
{
    return (a1->f0xe3_8 & 4) >> 2;
}

int8_t sub_140505160(struct s_140505160_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v7, v10, v12, v13, v14, v18, v19, v21, v22, v23, v25, v26, v29, v30, v31, v32,
        v33, v34, v36, v37, v38, v40, v41, v44, v45, v46, v47, v48;
    void *v4, *v8, *v11, *v20, *v27, *v35, *v42;
    uint128_t v5, v9, v24, v28, v39, v43;
    uint64_t v15, v17;
    bool v16;

    v1 = 1;
    if (((a2 == 0) | (a3 == 0)) != 0) {
        return v1;
    }
    v2 = a1->f0x7cf0_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = v2 - 1;
    v4 = ((char *)((void *)a1)) + 0x7d00;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v3;
        v8 = ((char *)(v4)) + (uint64_t)v7 * 3600;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 224) != a2) goto continue_1405051e3;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)(v13 & 0xf) * 224 + ((uint64_t)v4 + (uint64_t)(v14 >> 4) * 3600);
                v16 = v14 == -1;
                v17 = v16 ? 0 : (v16 ? 0 : v15 + 16) + 16;
                if (v16) {
                    return v1;
                }
                v18 = *(uint32_u *)(v15 + 144);
                if (v18 != 0) {
                    v19 = v18 - 1;
                    v20 = (void *)(v15 + 160);
                    v21 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    v24 = (uint8_t)v23 & 0x7f;
                    v25 = v23 >> 7;
                    for (;;) {
                        v26 = v25 & v19;
                        v27 = ((char *)(v20)) + (uint64_t)v26 * 80;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2) + 16) == a3) {
                                    if ((v31 | (v26 << 4)) == -1) goto break_b19;
                                    return 0;
                                }
                                v32 = (v30 - 1) & v30;
                                v30 = v32;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                }
            break_b19:
                if (*(uint32_u *)(v17 + 20) == 0) {
                    return v1;
                }
                v33 = *(uint32_u *)(v17 + 16);
                if (v33 == 0) {
                    return 0;
                }
                v34 = v33 - 1;
                v35 = (void *)(v17 + 32);
                v36 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                v38 = (v37 >> 16) ^ v37;
                v39 = (uint8_t)v38 & 0x7f;
                v40 = v38 >> 7;
                for (;;) {
                    v41 = v40 & v34;
                    v42 = ((char *)(v35)) + (uint64_t)v41 * 80;
                    v43 = *(uint128_t *)v42;
                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v44 != 0), 0)) {
                        v45 = (uint16_t)v44;
                        do {
                            v46 = ctz32(v45);
                            if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 2) + 16) == a3) {
                                return (v46 | (v41 << 4)) != -1;
                            }
                            v47 = (v45 - 1) & v45;
                            v45 = v47;
                        } while (v45 != 0);
                    }
                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                        return 0;
                    }
                    v40 = v41 + 1;
                }
            continue_1405051e3:
                v48 = (v12 - 1) & v12;
                v12 = v48;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v1;
}

__regs_t class_1464d5d70::vf76()
{
    struct s_1405053b0_32 *v1;
    uint64_t v2, v6, v7;
    uint128_t v3;
    struct s_1405053b0_33 *v4;
    bool v5;

    v1 = (struct s_1405053b0_32 *)sub_144fa4640(this->f0x58_32);
    v2 = this->vt->vf43(this,   &v3);
    if (v1 == NULL) {
        return __regs(  v2,   v3);
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v4 = (struct s_1405053b0_33 *)this->f0x1f0_64;
        v4->f0xc60_32 = v4->f0xc60_32 | 0x800;
        if ((this->f0x9a4_8 & 1) == 0) {
            sub_141ba96c0(((struct s_141b0e410_0 *)(v4)), 122);
            v4 = (struct s_1405053b0_33 *)this->f0x1f0_64;
        }
        sub_141ba96c0(((struct s_141b0e410_0 *)(v4)), 317);
        v5 = v1->f0x30_8 == 3;
        v6 = *(uint64_u *)(g_149e38e98 + ((uint32_t)v5 << 4));
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, *(int8_t *)(v5 ? (uint64_t)&g_149e38eb7 : (uint64_t)&g_149e38ea7) < 0 ? (v5 ? (uint64_t)&g_149e38ea8 : (uint64_t)g_149e38e98) : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb),   &v7);
        return __tailcall(sub_140508db0(((struct s_1401afbd0_36 *)(this->f0x1f0_64)), v7));
    }
    return __regs(  v2,   v3);
}

void sub_140505490(struct s_140505490_0 *a1)
{
    a1->f0x148_8 = a1->f0x148_8 & 0xdf;
    return;
}

void sub_1405054a0(struct s_1418950b0_0 *a1, struct s_1405054a0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x148_32;
    if (!((v1 >> 10) & 1)) {
        return;
    }
    if (((uint8_t)v1 & 1) != 0) {
        sub_141761010(a2->f0x150_32); return;
    }
    sub_141895090(a1, ((struct s_1401aded0_32 *)(a2))); return;
}

void sub_1405054d0(struct s_1405054d0_0 *a1, uint64_t a2)
{
    int32_t v1, v10, v11;
    void *v2, *v12;
    uint64_t v3, v4, v7, v9;
    struct s_1405054d0_32 *v5, *v8;
    bool v6;
    int64_t v13;
    struct s_1405054d0_33 *v14;
    struct s_14050a060_0 *v15;
    int32_t v16;

    v1 = a1->f0x40160_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        if ((uint8_t)a2 != 0) {
            sub_1436d3a60(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 0x40158))); return;
        }
        return;
    }
    v2 = (void *)a1->f0x40158_64;
    v3 = (int64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1405054d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        v6 = v5 != NULL;
        if (((v3 == v4) | v6) != 1) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    v7 = 0;
    for (;;) {
        v8 = ((struct s_1405054d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v7 << 3))));
        if (v8 != NULL) {
            v9 = (uint32_t)v7;
            break;
        }
        v7 = v7 + 1;
        if ((uint64_t)v1 == v7) {
            v8 = NULL;
            v9 = v1;
            break;
        }
    }
    if (!v6) {
        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
            sub_1436d3a60(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 0x40158))); return;
        }
        return;
    }
    for (;;) {
        if (v8 != NULL) {
            v8 = (struct s_1405054d0_32 *)v8->f0x18_64;
            if (v8 == NULL) {
                v10 = a1->f0x40160_32;
                v11 = v9 + 1;
                if (v11 < v10) {
                    v12 = (void *)a1->f0x40158_64;
                    v13 = (int64_t)v11 + 1;
                    for (;;) {
                        v8 = ((struct s_1405054d0_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                        if (v8 != NULL) break;
                        if (v13 < v10) {
                            v13 = v13 + 1;
                        } else {
                            break;
                        }
                    }
                    v9 = v13 - 1;
                }
            }
        }
        if (v5->f0x10_8 != 0 || (uint8_t)a2 != 0) {
            v14 = (struct s_1405054d0_33 *)v5->f0x8_64;
            if (v14 != NULL) {
                v15 = (struct s_14050a060_0 *)sub_1412b3d10(v14->f0x9c_32);
                if (v15 != NULL) {
                    sub_14050a060(v15, 0xffffffff, 0);
                }
            }
            v16 = a2;
            if ((uint8_t)a2 != 0) {
                a2 = v16;
            } else {
                sub_14050b7e0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 0x40158)), v5->f0x0_32);
                a2 = v16;
            }
        } else {
            v5->f0x10_8 = 1;
        }
        if (v8 == NULL) break;
        v5 = v8;
    }
    if ((uint8_t)a2 != 0) {
        sub_1436d3a60(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 0x40158))); return;
    }
    return;
}

void sub_140505610(struct s_140505610_0 *a1, struct s_140505610_1 *a2)
{
    struct s_140505610_32 *v1;
    uint32_t v2, v5, v6, v16, v19;
    uint64_t v3, v9, v10;
    struct s_140505610_33 *v4;
    void *v7, *v8, *v15, *v18;
    uint8_t v11;
    struct s_140505610_34 *v12;
    struct s_140505610_35 *v13;
    struct s_140505610_36 *v14;
    struct s_140505610_37 *v17;
    uint8_t local_48[24];

    a1->f0x79_8 = 0;
    v1 = (struct s_140505610_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(sub_1405057d0(v1) == 0), 1)) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                        v9 = sub_1406af070(*(uint32_u *)(((char *)(v8)) + 156), 0);
                        v10 = (uint32_t)v9;
                        sub_14286c030(a1, (uint32_t)v9, ((struct s_1400016d0_33 *)(v8)), a2);
                        a1->f0x79_8 = 1;
                        v11 = 0;
                        goto L_b4;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x70_8 & 0x20) != 0), 1)) {
        v12 = (struct s_140505610_34 *)sub_144da6540(v1->f0x9c_32);
        if (v12 != NULL) {
            v13 = (struct s_140505610_35 *)v12->f0x10c8_64;
            if (v13 != NULL && v13->f0x1540_8 == 2) {
                sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v13)) + 5264)), ((struct s_140005a50_0 *)(local_48)));
                sub_14286c2a0(local_48);
                a1->f0x79_8 = 1;
                v10 = 0x4def8c2;
                v11 = 0;
                goto L_b4;
            }
        }
        v14 = ((struct s_140198c50_33 *)(*(ptr_u *)&g_149e25800));
        v15 = ((char *)((void *)v14)) + 480;
        sub_140004b40(((struct s_140004b40_0 *)(v15)));
        v16 = v14->f0x200_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
        if (v16 == 0) {
            v11 = 1;
            v10 = 0;
        } else {
            v17 = ((struct s_140198c50_33 *)(*(ptr_u *)&g_149e25800));
            v18 = ((char *)((void *)v17)) + 480;
            sub_140004b40(((struct s_140004b40_0 *)(v18)));
            v19 = v17->f0x200_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
            if (v19 == 0x4e18fd04) {
                v11 = 0;
                v10 = 0;
            } else {
                v11 = 1;
                v10 = 0;
            }
        }
    } else {
        v10 = 0;
        v11 = 0;
    }
L_b4:
    sub_140505800(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), a1, ((char *)((void *)a1)) + 121, v11, (uint32_t)v10);
    return;
}

uint64_t sub_1405057d0(struct s_1405057d0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144da6540(a1->f0x9c_32)));
        v1 = v2 == 0 ? v2 : v2 + 160;
    }
    return v1;
}

void sub_140505800(struct s_140505800_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    uint8_t v3;
    struct s_140505800_32 *v5;
    void *v7;
    struct s_1405050c0_0 *v8;
    bool v9;
    uint64_t local_70;
    uint128_t local_68;

    v1 = a1->f0xac_32;
    local_70 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = 0;
    v3 = a4;
    v4 = a5;
    do {
        v5 = ((struct s_140505800_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 176)));
        if (v5 == NULL) goto continue_b17;
        v6 = v5->f0x60c_32;
        if (v5->f0x602_8 == 0 && v5->f0x603_8 != 1) goto continue_b17;
        v7 = (void *)v5->f0x610_64;
        if (v7 == NULL) goto continue_b17;
        v8 = ((struct s_1405050c0_0 *)(*(ptr_u *)v7));
        if (v8 == NULL) goto continue_b17;
        v9 = v6 != 0;
        if (!v9) {
            sub_1405050c0(v8);
        }
        if (*(uint8_t *)a3 != 0 || (v3 & 1) != 0) {
            if ((uint8_t)sub_14286ca40(v5->f0x24_32) != 0) {
                if ((v3 & 1) != 0) {
                    local_68 = 0;
                    sub_14286c2a0(&local_68);
                    *(uint8_t *)a3 = 1;
                    v4 = 0x4def8c2;
                    v3 = 0;
                }
                sub_1422d60e0(v8, v4);
                sub_140508870(v8, 18, 0);
            }
        }
        if (!v9) {
            sub_14286c960(((struct s_1400016d0_33 *)(*(uint64_u *)(local_70 + 8))), v5->f0x24_32);
        }
    continue_b17:
        v2 = v2 + 1;
    } while (v2 < a1->f0xac_32);
    return;
}

void sub_140505930(struct s_140505930_0 *a1)
{
    uint32_t v1, v6;
    struct s_140505930_32 *v2;
    struct s_140505930_33 *v3;
    struct s_140505930_34 *v4;
    struct s_1405088f0_0 *v5;
    struct s_140505930_35 *v7, *v8;
    uint64_t v9;
    struct s_140505930_36 *v10;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_140505930_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x81734af8);
    v3 = (struct s_140505930_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4b09b606);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = (struct s_140505930_34 *)v2->f0x1f0_64;
    } else {
        v4 = NULL;
    }
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v5 = (struct s_1405088f0_0 *)v3->f0x1f0_64;
    if (((v5 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144f2a980(v4) == 0 && v4->f0xbd8_32 != 0) {
        sub_144f2a980(((struct s_1401afbd0_36 *)(v5)));
    }
    v6 = a1->f0xec8_32;
    if (v6 == 0) {
        if (a1->f0xec4_32 == 0) {
            return;
        }
        v7 = (struct s_140505930_35 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xe90_64)));
        v8 = (struct s_140505930_35 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xea0_64)));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            if (v8 == NULL) {
                return;
            }
            v9 = sub_140ad8080(v8->f0x214_32);
            v7 = v8;
        } else {
            if ((uint8_t)sub_140ad8080(v7->f0x214_32) == 0) goto L_b25;
            if (v8 == NULL) goto L_b20;
            v9 = sub_140ad8080(v8->f0x214_32);
        }
        if ((uint8_t)v9 == 0) goto L_b25;
    L_b20:
        v10 = (struct s_140505930_36 *)sub_1450fb340(v7->f0x19c_32);
        if (v10 != NULL && v10->f0x30_8 == 3) {
            if (sub_145009180(v10->f0x9c_32) != 0) {
                if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xe60_64))) == 0) {
                    sub_1405088f0(((struct class_14619fa10 *)(v4)), 1);
                    sub_14097c1c0(v4);
                    sub_1405088f0(v5, 1);
                    sub_14097c1c0(((struct s_1401afbd0_36 *)(v5)));
                    a1->f0xec8_32 = v1 + a1->f0xec4_32;
                    a1->f0xec4_32 = 0;
                }
            }
        }
    } else if (v1 > v6) {
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 3728)));
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 3744)));
        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v2)), 0);
        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v3)), 0);
        a1->f0xec8_32 = 0;
    }
    return;
L_b25:
    sub_1405088f0(((struct class_14619fa10 *)(v4)), 0);
    sub_1406fcc10(v4, 11);
    sub_1405088f0(v5, 0);
    sub_1406fcc10(((struct s_1401afbd0_36 *)(v5)), 11); return;
}

void sub_140505b60(struct s_140505b60_0 *a1)
{
    int32_t v1, v5, v39;
    void *v2, *v24, *v29, *v40;
    uint64_t v3, v11, v12, v16, v41;
    struct s_140505b60_32 *v4;
    uint8_t v6;
    uint16_t v7;
    uint32_t v8, v9, v10, v13, v15, v17, v19, v20, v23, v25, v27, v28, v31, v32, v33, v34, v37, v38;
    struct s_140505b60_33 *v14;
    struct s_140505b60_34 *v18;
    struct s_140505b60_35 *v21;
    struct s_140505b60_36 *v22;
    uint128_t v26, v30;
    struct s_140505b60_37 *v35;
    struct s_140505b60_38 *v36;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    v1 = a1->f0x40178_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = (void *)a1->f0x40170_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140505b60_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        v6 = v4->f0xe_8;
        if (v6 != 0) {
            v7 = v4->f0xc_16;
            if (v7 != 0) {
                *(uint64_u *)local_c8 = 32;
                sub_1452466e0(&g_14ab778d0, v7, v6, ((struct s_140001550_33 *)(local_c8)));
                v8 = *(uint32_u *)&local_c8[4];
                if (v8 != 0) {
                    v9 = a1->f0x98_32;
                    if (v9 != 0) {
                        v10 = v9;
                        v11 = (uint64_t)local_c0;
                        v12 = (uint64_t)local_c0 + ((uint64_t)v8 << 2);
                        for (;;) {
                            if (v10 != 0) {
                                v13 = *(uint32_u *)v11;
                                v14 = ((struct s_140505b60_33 *)(*(ptr_u *)(a1->f0x90_64 + ((uint64_t)(v13 % v10) << 3))));
                                for (; v14 != NULL; v14 = ((struct s_140505b60_33 *)(v14->f0x38_64))) {
                                    if (v13 != v14->f0x0_32) continue;
                                    v15 = v14->f0x24_32;
                                    if (v15 == 0) break;
                                    v16 = 0;
                                    v17 = v15;
                                    for (;;) {
                                        v18 = ((struct s_140040480_32 *)(*(ptr_u *)(v14->f0x28_64 + (v16 << 3))));
                                        if (v18 != NULL) {
                                            v19 = v18->f0x24_32;
                                            v20 = v4->f0x0_32;
                                            local_d8 = v12;
                                            local_d0 = (uint64_t)v18;
                                            if (__builtin_expect(!!(v19 == v20), 0)) {
                                                v12 = local_d8;
                                            } else {
                                                v21 = (struct s_140505b60_35 *)sub_140417e10(v20);
                                                v12 = local_d8;
                                                if (__builtin_expect(!!(v21 != NULL), 1)) {
                                                    v22 = (struct s_140505b60_36 *)v21->f0xe0_64;
                                                    if (v22 != NULL) {
                                                        v23 = v22->f0x10_32;
                                                        if (v23 != 0) {
                                                            v24 = (void *)v22->f0x18_64;
                                                            v25 = v23 - 1;
                                                            v26 = (uint8_t)v19 & 0x7f;
                                                            v27 = v19 >> 7;
                                                            for (;;) {
                                                                v28 = v27 & v25;
                                                                v29 = ((char *)(v24)) + (uint64_t)v28 * 80;
                                                                v30 = *(uint128_t *)v29;
                                                                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v31 != 0) {
                                                                    v32 = (uint16_t)v31;
                                                                    do {
                                                                        v33 = ctz32(v32);
                                                                        if (*(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2) + 16) != v19) goto continue_140505da1;
                                                                        if ((v33 | (v28 << 4)) == -1) goto break_b44;
                                                                        goto L_b30;
                                                                    continue_140505da1:
                                                                        v34 = (v32 - 1) & v32;
                                                                        v32 = v34;
                                                                    } while (v32 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                                                                v27 = v28 + 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            break_b44:
                                                v35 = (struct s_140505b60_37 *)local_d0;
                                                v36 = (struct s_140505b60_38 *)v35->f0x1f0_64;
                                                if (v36 != NULL) {
                                                    if ((v36->f0xc7_8 & 1) != 0) {
                                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35, 0xed54a967)   == 0) {
                                                            v37 = *(uint32_u *)&g_14abbef40;
                                                        } else {
                                                            v38 = *(uint32_u *)&g_14abbef40;
                                                            if ((*(uint8_t *)(local_d0 + 138) & 0x30) == 0) {
                                                                v37 = v38;
                                                            } else {
                                                                v4->f0x8_32 = v38;
                                                                v37 = v38;
                                                            }
                                                        }
                                                        v4->f0x4_32 = v37;
                                                        v17 = v14->f0x24_32;
                                                        v12 = local_d8;
                                                    }
                                                }
                                            }
                                        }
                                    L_b30:
                                        v16 = v16 + 1;
                                        if (v16 >= v17) goto break_b16;
                                    }
                                }
                            }
                        break_b16:
                            v11 = v11 + 4;
                            if (v11 == v12) break;
                            v10 = a1->f0x98_32;
                        }
                    }
                }
                v5 = a1->f0x40178_32;
            }
        }
        v4 = (struct s_140505b60_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v39 = v3 + 1;
        if (v39 >= v5) continue;
        v40 = (void *)a1->f0x40170_64;
        v41 = (int64_t)v39 + 1;
        for (;;) {
            v4 = ((struct s_140505b60_32 *)(*(ptr_u *)(((char *)(v40)) + (v41 << 3) - 8)));
            if (v4 != NULL) break;
            if ((int64_t)v41 < v5) {
                v41 = v41 + 1;
            } else {
                break;
            }
        }
        v3 = v41 - 1;
    } while (v4 != NULL);
    return;
}

void sub_140505e30(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v11, v17, v22, v24, v30, v33, v35, v36, v37, v38, v39, v40,
        v43, v45, v46, v53, v55, v56, v60, v61, v63, v68, v71, v72, v73, v75, v76, v77, v81;
    void *v2, *v12, *v14, *v23, *v26, *v27, *v28, *v31, *v34, *v41, *v47, *v49, *v52, *v54, *v57, *v59,
        *v64, *v65, *v66, *v67, *v69, *v70, *v74, *v78, *v79, *v82, *v83, *v85;
    uint64_t v3, v13, v16, v18, v19, v20, v21, v25, v29;
    struct s_1436dc630_1 *v7;
    struct s_1436dc630_0 *v15, *v32, *v58;
    struct s_1436dc630_0 *v42;
    struct s_1436dc630_0 *v44;
    struct s_1436dc630_1 *v48;
    struct s_1436dc630_0 *v50, *v51;
    struct s_1436dc630_0 *v62;
    struct s_1436dc630_0 *v80;
    struct s_1436dc630_1 *v84;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = v1 >> 3;
                v5 = v4 - 1;
                local_50 = v4;
                local_58 = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    v8 = v3 - 1;
                    if (v3 > (int64_t)v6) {
                        v9 = v8;
                    } else {
                        v10 = v8;
                        do {
                            v11 = v10 << 1;
                            v12 = ((char *)(a1)) + (v10 << 4);
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v12)) + 16))), ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v12)) + 8))), 0, 1) != 0) {
                                v9 = v11 + 1;
                            } else {
                                v9 = v11 + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if ((int64_t)v9 >= v3) {
                        for (;;) {
                            v13 = (int64_t)(v9 - 1) >> 1;
                            v14 = ((char *)(a1)) + (v13 << 3);
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v14)), v7, 0, 1) == 0) break;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                break;
                            }
                            v9 = v13;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v9 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v15 = ((struct class_1464de9c0 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    v17 = v16 >> 3;
                    v18 = v17 - 1;
                    local_60 = v18;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = v21 << 1;
                            v23 = ((char *)(a1)) + (v21 << 4);
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v23)) + 16))), ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v23)) + 8))), 0, 1) != 0) {
                                v20 = v22 + 1;
                            } else {
                                v20 = v22 + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                        *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b110;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)(a1)) + (v25 << 3);
                        if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v26)), v15, 0, 1) == 0) break;
                        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)v26;
                        if (v24 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v15;
                    if (v16 <= 8) {
                        return;
                    }
                }
            }
            v27 = ((char *)(a2)) - 8;
            v28 = ((char *)(a1)) + (v3 << 3);
            local_58 = (uint64_t)v2;
            local_50 = a3;
            v29 = (int64_t)((uint64_t)v27 - (uint64_t)a1) >> 3;
            if (v29 < 41) {
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v28)), ((struct class_1464de9c0 *)(*(uint64_u *)a1)), 0, 1) != 0) {
                    *(uint64_u *)v28 = *(uint64_u *)a1;
                    v30 = *(uint64_u *)v28;
                    *(uint64_u *)a1 = v30;
                }
                if (__builtin_expect(!!((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v27)), ((struct class_1464de9c0 *)(*(uint64_u *)v28)), 0, 1) == 0), 1)) {
                    v31 = v28;
                    goto L_b29;
                }
                v32 = ((struct class_1464de9c0 *)(*(ptr_u *)v27));
                *(uint64_u *)v27 = *(uint64_u *)v28;
                *(ptr_u *)v28 = v32;
                v33 = sub_1436dc630(v32, ((struct class_1464de9c0 *)(*(uint64_u *)a1)), 0, 1);
                v34 = a1;
            } else {
                v35 = v29 + 1;
                v36 = v35 & 0xfffffffffffffff8;
                v34 = ((char *)(a1)) + v36;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v34)), ((struct class_1464de9c0 *)(*(uint64_u *)a1)), 0, 1) != 0) {
                    v37 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v37;
                }
                v38 = v35 >> 3;
                v39 = v38 << 1;
                v40 = v38 << 4;
                v41 = ((char *)(a1)) + v40;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v41)), ((struct class_1464de9c0 *)(*(uint64_u *)v34)), 0, 1) != 0) {
                    v42 = ((struct class_1464de9c0 *)(*(ptr_u *)v41));
                    *(uint64_u *)v41 = *(uint64_u *)v34;
                    *(ptr_u *)v34 = v42;
                    if ((uint8_t)sub_1436dc630(v42, ((struct class_1464de9c0 *)(*(uint64_u *)a1)), 0, 1) != 0) {
                        v43 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v43;
                    }
                }
                v44 = ((struct class_1464de9c0 *)(*(ptr_u *)v28));
                local_48 = (uint64_t)v34;
                v45 = -v38;
                if ((uint8_t)sub_1436dc630(v44, ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v28)) - v36))), 0, 1) != 0) {
                    v46 = *(uint64_u *)v28;
                    v47 = ((char *)(v28)) + (v45 << 3);
                    *(uint64_u *)v28 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = v46;
                }
                v48 = ((struct class_1464de9c0 *)(*(ptr_u *)v28));
                v49 = ((char *)(v28)) + v36;
                v50 = ((struct class_1464de9c0 *)(*(ptr_u *)v49));
                local_60 = v3;
                if ((uint8_t)sub_1436dc630(v50, v48, 0, 1) != 0) {
                    v51 = ((struct class_1464de9c0 *)(*(ptr_u *)v49));
                    *(uint64_u *)v49 = *(uint64_u *)v28;
                    *(ptr_u *)v28 = v51;
                    v52 = ((char *)(v28)) + (v45 << 3);
                    if ((uint8_t)sub_1436dc630(v51, ((struct class_1464de9c0 *)(*(uint64_u *)v52)), 0, 1) != 0) {
                        v53 = *(uint64_u *)v28;
                        *(uint64_u *)v28 = *(uint64_u *)v52;
                        *(uint64_u *)v52 = v53;
                    }
                }
                v54 = ((char *)(v27)) + (v45 << 3);
                v55 = -v39;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v54)), ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v27)) - v40))), 0, 1) != 0) {
                    v56 = *(uint64_u *)v54;
                    v57 = ((char *)(v27)) + (v55 << 3);
                    *(uint64_u *)v54 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v56;
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v27)), ((struct class_1464de9c0 *)(*(uint64_u *)v54)), 0, 1) != 0) {
                    v58 = ((struct class_1464de9c0 *)(*(ptr_u *)v27));
                    *(uint64_u *)v27 = *(uint64_u *)v54;
                    *(ptr_u *)v54 = v58;
                    v59 = ((char *)(v27)) + (v55 << 3);
                    if ((uint8_t)sub_1436dc630(v58, ((struct class_1464de9c0 *)(*(uint64_u *)v59)), 0, 1) != 0) {
                        *(uint64_u *)v54 = *(uint64_u *)v59;
                        v60 = *(uint64_u *)v54;
                        *(uint64_u *)v59 = v60;
                    }
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v28)), ((struct class_1464de9c0 *)(*(uint64_u *)v34)), 0, 1) != 0) {
                    v61 = *(uint64_u *)v28;
                    *(uint64_u *)v28 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v61;
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v54)), ((struct class_1464de9c0 *)(*(uint64_u *)v28)), 0, 1) == 0) {
                    v31 = v28;
                    goto L_b29;
                }
                v62 = ((struct class_1464de9c0 *)(*(ptr_u *)v54));
                *(uint64_u *)v54 = *(uint64_u *)v28;
                *(ptr_u *)v28 = v62;
                v33 = sub_1436dc630(v62, ((struct class_1464de9c0 *)(*(uint64_u *)v34)), 0, 1);
            }
            if ((uint8_t)v33 == 0) {
                v31 = v28;
            } else {
                v63 = *(uint64_u *)v28;
                *(uint64_u *)v28 = *(uint64_u *)v34;
                *(uint64_u *)v34 = v63;
                v31 = v28;
            }
        L_b29:
            while ((uint64_t)v31 > (uint64_t)a1) {
                v64 = ((char *)(v31)) - 8;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v64)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), 0, 1) != 0) break;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v64)), 0, 1) != 0) break;
                v31 = v64;
            }
            v65 = ((char *)(v28)) + 8;
            while ((uint64_t)v65 < (uint64_t)a2) {
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v65)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), 0, 1) != 0) break;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v65)), 0, 1) != 0) break;
                v65 = ((char *)(v65)) + 8;
            }
            v66 = v65;
            v67 = v31;
            for (;;) {
                if ((uint64_t)v65 < (uint64_t)a2) {
                    if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v65)), 0, 1) == 0) {
                        if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v65)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), 0, 1) != 0) goto L_b44;
                        if (v65 != v66) {
                            v68 = *(uint64_u *)v66;
                            *(uint64_u *)v66 = *(uint64_u *)v65;
                            *(uint64_u *)v65 = v68;
                        }
                        v66 = ((char *)(v66)) + 8;
                    }
                    v65 = ((char *)(v65)) + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v67 <= (uint64_t)a1) {
                    v69 = v67;
                } else {
                    do {
                        v69 = ((char *)(v67)) - 8;
                        if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v69)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), 0, 1) == 0) {
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v69)), 0, 1) != 0) {
                                v69 = v67;
                                goto L_b54;
                            }
                            v70 = ((char *)(v31)) - 8;
                            if (v67 == v31) {
                                v31 = v70;
                            } else {
                                v71 = *(uint64_u *)v70;
                                *(uint64_u *)v70 = *(uint64_u *)v69;
                                *(uint64_u *)v69 = v71;
                                v31 = v70;
                            }
                        }
                        v67 = v69;
                    } while ((uint64_t)v67 > (uint64_t)a1);
                }
            L_b54:
                if (v65 == a2 && v69 == a1) break;
                if (v69 == a1) {
                    if (v66 != v65) {
                        v72 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = *(uint64_u *)v66;
                        *(uint64_u *)v66 = v72;
                    }
                    v73 = *(uint64_u *)v31;
                    *(uint64_u *)v31 = *(uint64_u *)v65;
                    *(uint64_u *)v65 = v73;
                    v65 = ((char *)(v65)) + 8;
                    v31 = ((char *)(v31)) + 8;
                    v66 = ((char *)(v66)) + 8;
                    v67 = v69;
                } else {
                    v67 = ((char *)(v69)) - 8;
                    if (v65 == a2) {
                        v74 = ((char *)(v31)) - 8;
                        v75 = *(uint64_u *)v74;
                        if (v69 != v31) {
                            v76 = *(uint64_u *)v67;
                            *(uint64_u *)v67 = v75;
                            *(uint64_u *)v74 = v76;
                            v75 = v76;
                        }
                        v66 = ((char *)(v66)) - 8;
                        *(uint64_u *)v74 = *(uint64_u *)v66;
                        *(uint64_u *)v66 = v75;
                        v31 = v74;
                    } else {
                        v77 = *(uint64_u *)v65;
                        *(uint64_u *)v65 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = v77;
                        v65 = ((char *)(v65)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v66)), 0)) {
                sub_140505e30(v66, a2, a3);
                v2 = v31;
                a2 = v31;
                v66 = a1;
            } else {
                sub_140505e30(a1, v31, a3);
                v2 = a2;
                a1 = v66;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v66;
    }
    if (a1 == a2) {
        return;
    }
    v78 = ((char *)(a1)) + 8;
    if (v78 == a2) {
        return;
    }
    v79 = a1;
    do {
        v80 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(v79)) + 8)));
        if (__builtin_expect(!!((uint8_t)sub_1436dc630(v80, ((struct class_1464de9c0 *)(*(uint64_u *)a1)), 0, 1) == 0), 0)) {
            v81 = sub_1436dc630(v80, ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v78)) - 8))), 0, 1);
            v82 = v78;
            v83 = v78;
            while ((uint8_t)v81 != 0) {
                v83 = ((char *)(v82)) - 8;
                v84 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(v82)) - 16)));
                *(uint64_u *)v82 = *(uint64_u *)v83;
                v81 = sub_1436dc630(v80, v84, 0, 1);
                v82 = v83;
            }
        } else {
            sub_140301860(a1, v78, ((char *)(v79)) + 16);
            v83 = a1;
        }
        v85 = ((char *)(v78)) + 8;
        *(ptr_u *)v83 = v80;
        v79 = v78;
        v78 = v85;
    } while (v78 != a2);
    return;
}

void sub_140506590(struct s_140506590_0 *a1, struct s_140506590_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v29, v213;
    void *v2, *v25, *v27, *v28, *v32, *v64, *v106, *v136, *v156, *v158, *v192, *v198, *v216, *v244;
    uint64_t v3, v6, v10, v11, v14, v22, v26, v31, v44, v47, v49, v51, v59, v61, v63, v68, v72, v75, v78,
        v79, v95, v98, v99, v101, v110, v114, v115, v118, v121, v122, v124, v125, v126, v130, v137, v140,
        v144, v145, v148, v152, v157, v164, v167, v168, v169, v170, v174, v178, v187, v200, v202, v214,
        v217, v242, v243, v247, v248, v251, v252;
    uint8_t v4, v9, v30, v66, v67, v80, v81, v83, v94, v100, v103, v104, v107, v109, v119, v120, v131,
        v132, v139, v141, v143, v146, v147, v149, v160, v162, v163, v165, v171, v179, v199;
    uint128_t v5, v7, v8, v42, v112, v113, v116, v117, v133, v181;
    struct s_140506590_33 *v12, *v15, *v203, *v205;
    uint32_t v13, v16, v17, v18, v19, v20, v21, v24, v45, v46, v48, v50, v53, v54, v56, v57, v58, v62,
        v65, v71, v76, v77, v82, v92, v93, v96, v97, v102, v108, v111, v123, v127, v128, v134, v138, v151,
        v154, v155, v166, v172, v173, v186, v189, v190, v191, v193, v195, v196, v197, v204, v206, v207,
        v208, v209, v210, v212, v218, v219, v220, v221, v222, v225, v238, v239, v240, v246, v255;
    bool v23, v161, v180, v183;
    struct s_140506590_34 *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v105;
    int64_t v43, v70, v74;
    struct s_140506590_35 *v52;
    float v55, v60, v69, v73, v84, v86, v87, v88, v90, v91, v129, v182, v184, v223, v224, v226, v227,
        v228, v229;
    struct s_140506590_45 *v85;
    struct s_140506590_46 *v89;
    uint16_t v135;
    struct s_140f3cd40_0 *v142;
    struct s_140506590_37 *v150;
    struct s_140506590_36 *v153;
    struct s_14050b590_0 *v159;
    struct s_140506590_39 *v175;
    struct s_140506590_52 *v176;
    struct s_140506590_40 *v177;
    struct class_14619fa10 *v185, *v201, *v211, *v232, *v236, *v241, *v245, *v250;
    struct s_140506590_41 *v188;
    struct s_140506590_42 *v194;
    struct s_140506590_53 *v215;
    struct s_1422d93a0_2 *v230;
    struct s_140506590_43 *v231, *v233, *v234, *v235;
    struct s_1427f50f0_0 *v237;
    struct s_140506590_54 *v249;
    struct s_1450cb0e0_0 *v253;
    struct s_140506590_44 *v254;
    uint8_t local_2b3;
    uint8_t local_2b2;
    uint8_t local_2b1;
    uint64_t local_2b0;
    uint8_t local_2a4[4];
    uint8_t local_29f;
    uint8_t local_29e;
    uint8_t local_29d;
    uint8_t local_29c;
    uint8_t local_29b;
    uint8_t local_29a;
    uint8_t local_299;
    uint64_t local_298;
    uint8_t local_290[4];
    uint16_t local_28a;
    uint8_t local_288[8];
    uint32_t local_280;
    uint8_t local_27c[4];
    uint64_t local_278;
    uint8_t local_26c[4];
    uint8_t local_268[4];
    uint8_t local_264[4];
    uint8_t local_260[4];
    uint32_t local_25c;
    uint8_t local_258[4];
    uint32_t local_254;
    uint8_t local_250[4];
    uint32_t local_24c;
    uint64_t local_248;
    uint8_t local_240[8];
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint8_t local_1e8[21];
    uint8_t local_1d0[32];
    uint8_t local_198[100];
    uint8_t local_128[52];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = a2->f0x74_32;
    v2 = ((char *)((void *)a2)) + 100;
    local_210 = (uint64_t)v2;
    v3 = a1->f0x0_64;
    local_28a = *(uint16_u *)(v1 > 0 ? (uint64_t)v2 : (uint64_t)&a2->f0x60_16);
    v4 = *(uint8_t *)(v1 < 1 ? (uint64_t)&a2->f0x62_8 : (uint64_t)a2 + 102);
    local_2b0 = (uint64_t)a1;
    local_208 = (uint64_t)a3;
    local_29f = v4;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if (a3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1452e3000)(a3,   &v5);
            *(uint32_u *)(v3 + 88) = v5;
        }
        sub_140508870(((void *)(v3)), 0, a2->f0xb0_8);
        sub_140508870(((void *)(a1->f0x0_64)), 54, (uint8_t)((uint32_t)(a2->f0x1b0_64 >> 54) & 1));
        sub_140508870(((void *)(a1->f0x0_64)), 59, (uint8_t)((uint32_t)(a2->f0x1b0_64 >> 59) & 1));
        sub_140508870(((void *)(a1->f0x0_64)), 60, (uint8_t)((uint32_t)(a2->f0x1b0_64 >> 60) & 1));
        sub_140508870(((void *)(a1->f0x0_64)), 10, (uint8_t)((a2->f0x1b0_32 >> 10) & 1));
        sub_1452e2f90(((struct s_140221a80_32 *)(a1->f0x0_64)), 6, (uint8_t)((a2->f0x1b8_32 & 0x40) >> 6));
        sub_1452e2f90(((struct s_140221a80_32 *)(a1->f0x0_64)), 10, (uint8_t)((a2->f0x1b8_32 >> 10) & 1));
        sub_1452e2f90(((struct s_140221a80_32 *)(a1->f0x0_64)), 13, (uint8_t)((a2->f0x1b8_32 >> 13) & 1));
        sub_1452e2f90(((struct s_140221a80_32 *)(a1->f0x0_64)), 16, (uint8_t)((a2->f0x1b8_32 >> 16) & 1));
        v6 = a1->f0x0_64;
        *(uint32_u *)(v6 + 3068) = a2->f0x184_32;
        v7 = *(uint128_u *)&a2->f0x1b0_32 & u128(0x800, 0x200000000000000);
        v8 = *(uint128_u *)(v6 + 192) & u128(0x800, 0x200000000000000);
        sub_140508870(((void *)(v6)), 56, (uint8_t)((uint32_t)a2->f0x1b7_8 & 1));
        sub_140508870(((void *)(a1->f0x0_64)), 57, (uint8_t)((uint32_t)(a2->f0x1b0_64 >> 57) & 1));
        sub_1452e2f90(((struct s_140221a80_32 *)(a1->f0x0_64)), 11, (uint8_t)((a2->f0x1b8_32 >> 11) & 1));
        sub_1452e2f90(((struct s_140221a80_32 *)(a1->f0x0_64)), 14, (uint8_t)((a2->f0x1b8_32 >> 14) & 1));
        v9 = a2->f0xaf_8;
        sub_1405088f0(((struct class_14619fa10 *)(a1->f0x0_64)), v9);
        v10 = a1->f0x0_64;
        *(uint32_u *)(v10 + 172) = a2->f0xb4_32;
        v11 = a2->f0x40_64;
        v12 = (struct s_140506590_33 *)a2->f0x48_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
            if (*(uint64_u *)(v10 + 3200) == v11) goto L_b162;
        } else if (*(uint64_u *)(v10 + 3200) == v11) goto L_b5;
        v14 = v10 + 3208;
        v15 = ((struct s_140003fc0_36 *)(*(ptr_u *)v14));
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v15, 1)(v15, v9);
                v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v15, 2)(v15);
                }
            }
        }
        a1 = (struct s_140506590_0 *)local_2b0;
        *(uint64_u *)(v10 + 3200) = v11;
        *(ptr_u *)v14 = v12;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v18 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
        L_b162:
            v19 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v12, 1)(v12);
                v20 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v12, 2)(v12);
                }
            }
        }
    L_b5:
        sub_140508940(((void *)(a1->f0x0_64)), a2->f0x178_8);
        sub_140508970(((void *)(a1->f0x0_64)), a2->f0x179_8);
        v21 = a2->f0x190_32;
        v22 = *(uint64_u *)(a1->f0x0_64 + 192);
        v23 = v21 != a1->f0x8_32;
        sub_1405089d0(a1, v21, a2->f0x17c_8, (v22 & 0x100000000000000) != 0);
        v24 = a2->f0x18c_32;
        if (v24 != 0) {
            sub_1422dd280(((struct class_14619fa10 *)(a1->f0x0_64)), v24);
        }
        v25 = (void *)a2->f0xb8_64;
        v26 = a1->f0x0_64;
        if (v25 != NULL) {
            *(uint8_t *)local_290 = (uint8_t)sub_14050ac80(((struct s_140008d40_0 *)(sub_140096510(((void *)(v26))))), v25);
        } else {
            *(uint8_t *)local_290 = *(uint32_u *)(v26 + 2912) != a2->f0x78_32;
        }
        v27 = (void *)a2->f0xd0_64;
        if (v27 != NULL) {
            local_2b3 = (uint8_t)sub_14050ac80(((struct s_140008d40_0 *)(sub_1422dd2b0(((void *)(v26))))), v27);
        } else {
            local_2b3 = *(uint32_u *)(v26 + 2984) != a2->f0xc8_32;
        }
        v28 = (void *)a2->f0xc0_64;
        local_299 = v23;
        if (v28 != NULL) {
            local_2b2 = (uint8_t)sub_14050ac80(((struct s_140008d40_0 *)(sub_1422dd2a0(((void *)(v26))))), v28);
        } else {
            local_2b2 = *(uint32_u *)(v26 + 2936) != a2->f0x80_32;
        }
        sub_1452e2fd0(((struct s_1401afbd0_36 *)(v26)), ((struct s_140d1b0b0_1 *)(local_1e8)), 0);
        v29 = a2->f0x74_32;
        v30 = (*(uint8_t *)&local_1e8[2] != local_29f) | (*(uint16_u *)local_1e8 != local_28a);
        if (v29 > 0) {
            local_2b1 = 1;
            if ((uint32_t)v29 == *(uint32_u *)(v26 + 64)) {
                local_2b1 = v30;
                v31 = 0;
                do {
                    sub_1452e2fd0(((struct s_1401afbd0_36 *)(v26)), ((struct s_140d1b0b0_1 *)(local_1e8)), (uint32_t)v31);
                    v32 = ((char *)((void *)a2)) + (v31 << 2);
                    v31 = v31 + 1;
                    local_2b1 = local_2b1 | ((*(uint8_t *)&local_1e8[2] != *(uint8_t *)(((char *)(v32)) + 102)) | (*(uint16_u *)local_1e8 != *(uint16_u *)(((char *)(v32)) + 100)));
                } while ((uint64_t)v29 != v31);
            }
        } else {
            local_2b1 = v30;
        }
        v33 = ((struct s_140506590_34 *)(*(ptr_u *)(v26 + 3136)));
        if (__builtin_expect(!!(v33 != NULL), 0)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v33, 0))(v33, 0x31f37d21)   != 0), 0)) {
                v33->f0x44_32 = a2->f0xa0_32;
            } else {
                v34 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                if (__builtin_expect(!!(v34 != NULL), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 0))(v34, 0x6cf37fe)   == 0) {
                        v35 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                        if (v35 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 0xc71ac28a)   == 0) {
                                a1 = (struct s_140506590_0 *)local_2b0;
                                v36 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                                if (v36 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 0))(v36, 0x2f3d72ab)   == 0) {
                                        a1 = (struct s_140506590_0 *)local_2b0;
                                        v37 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                                        if (v37 != NULL) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 0))(v37, 0xda4a3d96)   == 0) {
                                                a1 = (struct s_140506590_0 *)local_2b0;
                                                v38 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                                                if (v38 != NULL) {
                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 0))(v38, 0x1dff15fa)   == 0) {
                                                        a1 = (struct s_140506590_0 *)local_2b0;
                                                        v39 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                                                        if (v39 != NULL) {
                                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 0))(v39, 0x5f392dd0)   == 0) {
                                                                a1 = (struct s_140506590_0 *)local_2b0;
                                                                v40 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                                                                if (v40 != NULL) {
                                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v40, 0))(v40, 0x7040896)   != 0) {
                                                                        v40->f0x50_8 = a2->f0x17f_8;
                                                                        a1 = (struct s_140506590_0 *)local_2b0;
                                                                    } else {
                                                                        a1 = (struct s_140506590_0 *)local_2b0;
                                                                        v41 = ((struct s_140506590_34 *)(*(ptr_u *)(a1->f0x0_64 + 3136)));
                                                                        if (v41 != NULL) {
                                                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 0))(v41, 0xe5d8f187)   != 0) {
                                                                                sub_14042d580(((struct s_14042d1d0_0 *)(v41)), a2->f0x114_32);
                                                                                v42 = a2->f0x128_64;
                                                                                v41->f0x20_64 = v_shuffle32x4(v42, v42, 1, 0, 6, 7);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                v39->f0x20_8 = a2->f0x17f_8;
                                                                a1 = (struct s_140506590_0 *)local_2b0;
                                                            }
                                                        }
                                                    } else {
                                                        a1 = (struct s_140506590_0 *)local_2b0;
                                                        if (a2->f0xae_8 == 1) {
                                                            v43 = f32_to_i64_trunc(f32_max_x86(0.0f, 1000.0f * a2->f0x94_f32));
                                                            sub_1422d8310(((struct s_1422d8310_0 *)(v38)), v43, f32_to_i64_trunc(f32_max_x86(0.0f, 1000.0f * a2->f0x90_f32)), a2->f0x140_32);
                                                            sub_1413daea0(((struct s_1401afbd0_36 *)(a1->f0x0_64)), ((uint64_t)v43 & 0xffffffffffffff00) | 1, 0);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (a2->f0xad_8 == 1) {
                                                    sub_1422d9140(((struct class_1461a53e0 *)(v37)), a2->f0xa8_32);
                                                }
                                                if (a2->f0xac_8 == 1) {
                                                    sub_1422d90e0(((struct s_1422d90e0_0 *)(v37)), a2->f0xa4_32);
                                                }
                                                v37->f0x30_8 = a2->f0x17f_8;
                                                a1 = (struct s_140506590_0 *)local_2b0;
                                            }
                                        }
                                    } else {
                                        v36->f0x38_32 = a2->f0xa0_32;
                                        a1 = (struct s_140506590_0 *)local_2b0;
                                    }
                                }
                            } else {
                                v35->f0x50_8 = a2->f0x17f_8;
                                a1 = (struct s_140506590_0 *)local_2b0;
                            }
                        }
                    } else {
                        v34->f0x30_32 = a2->f0xa0_32;
                        v34->f0x34_8 = a2->f0x17f_8;
                    }
                }
            }
        }
        v44 = a1->f0x0_64;
        if ((*(uint8_t *)(v44 + 201) & 2) != 0) {
            *(uint128_t *)(v44 + 240) = *(uint128_t *)(((char *)((void *)a2)) + 416);
            v44 = a1->f0x0_64;
        }
        v45 = *(uint32_u *)(v44 + 3260);
        v46 = *(uint32_u *)&g_14abbef44;
        if (v45 + 1 == v46) {
            v47 = v44 + 292;
            v44 = a1->f0x0_64;
            *(uint8_t *)v47 = *(uint8_t *)v47 | 2;
            v48 = *(uint32_u *)(v44 + 3260);
        } else {
            v48 = v45;
        }
        if (v48 == v46) {
            v49 = v44 + 292;
            *(uint8_t *)v49 = *(uint8_t *)v49 | 2;
        }
        v50 = *(uint32_u *)(v3 + 136);
        v51 = (uint64_t)v50 & 0x1ffff;
        if (v51 == 0x1ffff) {
            local_248 = 0;
        } else {
            v52 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
            if (v52 == NULL) {
                local_248 = 0;
            } else {
                v53 = v52->f0x30_32;
                v54 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                local_248 = (((v50 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v52->f0x8_32 * (uint32_t)v51 + v52->f0x0_64 : 0;
            }
        }
        v55 = a2->f0x118_f32;
        v56 = a2->f0x1c0_32;
        v57 = *(uint32_u *)(v3 + 144);
        v58 = a2->f0x30_32;
        local_1f8 = a2->f0x50_64;
        if (v56 == 1) {
            *(uint32_u *)local_27c = 0;
        } else {
            v59 = sub_140508910(((struct s_140506590_34 *)(*(uint64_u *)(a1->f0x0_64 + 3136))));
            if ((uint32_t)v59 == (uint32_t)f32_to_i64_trunc(a2->f0x90_f32 * 1000.0f)) {
                *(uint32_u *)local_27c = 0;
            } else if ((uint32_t)sub_140508910(((struct s_140506590_34 *)(*(uint64_u *)(a1->f0x0_64 + 3136)))) != 0) {
                *(uint32_u *)local_27c = -1.0f != a2->f0x90_f32;
            } else {
                *(uint32_u *)local_27c = 0;
            }
        }
        v60 = a2->f0x9c_f32;
        v61 = sub_1405089a0(((struct s_140506590_34 *)(*(uint64_u *)(a1->f0x0_64 + 3136))));
        v62 = a2->f0x1c0_32;
        v63 = *(uint64_u *)(a1->f0x0_64 + 3136);
        local_200 = v63;
        if (__builtin_expect(!!(((v63 == 0) | (v62 != 14)) == 0), 1)) {
            v64 = (void *)local_200;
            local_24c = ((uint32_t (*)(FD_ANYARGS))VCALL(v64, 0))(v64, 0x47bd21ac);
            v65 = a2->f0x1c0_32;
        } else {
            local_24c = 0;
            v65 = v62;
        }
        local_220 = v62;
        local_214 = v57;
        local_218 = v58;
        local_21c = v61;
        if (__builtin_expect(!!(v65 == 6), 0)) {
            v66 = a2->f0xae_8;
            v67 = v66;
            if (__builtin_expect(!!(v66 == 0), 0)) {
                v68 = sub_1422db7a0(((struct s_1422db7a0_0 *)(*(uint64_u *)(*(uint64_u *)local_2b0 + 3136))));
                v69 = a2->f0x90_f32;
                v70 = f32_to_i64_trunc(v69 * 1000.0f);
                v71 = a2->f0x1c0_32;
                *(uint32_u *)local_258 = ((uint64_t)v70 & 0xffffffffffffff00) | ((v69 >= 0.0f) & ((uint32_t)v68 != (uint32_t)v70));
                if (__builtin_expect(!!(v71 == 6), 0)) {
                    v67 = a2->f0xae_8;
                } else {
                    v67 = 1;
                }
            } else {
                *(uint32_u *)local_258 = 0;
            }
            if ((v67 & 1) != 0) {
                a1 = (struct s_140506590_0 *)local_2b0;
                local_280 = 0;
            } else {
                a1 = (struct s_140506590_0 *)local_2b0;
                v72 = sub_1422db7d0(((struct s_14226ea90_33 *)(*(uint64_u *)(a1->f0x0_64 + 3136))));
                v73 = a2->f0x94_f32;
                v74 = f32_to_i64_trunc(v73 * 1000.0f);
                local_280 = ((uint64_t)v74 & 0xffffffffffffff00) | ((v73 >= 0.0f) & ((uint32_t)v72 != (uint32_t)v74));
            }
        } else {
            *(uint32_u *)local_258 = 0;
            local_280 = 0;
        }
        v75 = a1->f0x0_64;
        v76 = a2->f0x138_32;
        if (v76 == 0) {
            *(uint32_u *)local_250 = 0;
        } else {
            v77 = *(uint32_u *)(v75 + 3248);
            *(uint32_u *)local_250 = ((uint64_t)v76 & 0xffffffffffffff00) | ((v77 != v76) & (v77 != 0));
        }
        v78 = *(uint64_u *)(v75 + 192);
        v79 = a2->f0x1b0_64;
        v80 = a2->f0x171_8;
        v81 = a2->f0x168_8;
        v82 = a2->f0x1c0_32;
        *(uint8_t *)local_288 = *(uint8_t *)(v75 + 3194);
        v83 = a2->f0x16f_8;
        local_298 = v78;
        local_278 = v79;
        local_29a = v80;
        local_29b = v81;
        local_29d = v83;
        if (__builtin_expect(!!(v82 == 15), 1)) {
            v84 = a2->f0x114_f32;
            v85 = (struct s_140506590_45 *)sub_144fbd2b0(((struct s_1401afbd0_36 *)(v75)));
            v86 = v85->f0x14_f32;
            *(uint32_u *)local_264 = 0;
            v87 = v86 - v84;
            v78 = ((uint64_t)v85 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v87) ^ u128(0x8000000080000000, 0x8000000080000000))), v87));
            *(uint32_u *)local_268 = v78;
        } else if (v82 == 16) {
            v88 = a2->f0x114_f32;
            v89 = (struct s_140506590_46 *)sub_144fbd2b0(((struct s_1401afbd0_36 *)(v75)));
            v90 = v89->f0x14_f32;
            *(uint32_u *)local_268 = 0;
            v91 = v90 - v88;
            v78 = ((uint64_t)v89 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v91) ^ u128(0x8000000080000000, 0x8000000080000000))), v91));
            *(uint32_u *)local_264 = v78;
        } else {
            *(uint32_u *)local_268 = 0;
            *(uint32_u *)local_264 = 0;
        }
        v92 = *(uint32_u *)(v75 + 3168) ^ a2->f0x148_32;
        v93 = a1->f0x14_32;
        v94 = a2->f0x16b_8;
        v95 = (v78 & 0xffffffffffffff00) | v94;
        local_22c = a1->f0x10_32;
        local_224 = v93;
        v96 = a2->f0x84_32;
        v97 = a2->f0x88_32;
        local_29c = v94;
        *(uint32_u *)local_2a4 = v92;
        v98 = *(uint64_u *)(v75 + 200);
        local_228 = v96;
        local_230 = v97;
        if (__builtin_expect(!!(v82 == 18), 0)) {
            if (a2->f0x17b_8 != 1) {
                a1 = (struct s_140506590_0 *)local_2b0;
                local_25c = 0;
                *(uint64_u *)local_240 = v98;
            } else {
                v99 = sub_1422dd250(((struct s_140506590_34 *)(*(uint64_u *)(v75 + 3136))));
                a1 = (struct s_140506590_0 *)local_2b0;
                local_25c = (v99 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v99 != 0);
                v75 = a1->f0x0_64;
                v95 = *(uint64_u *)(v75 + 200);
                *(uint64_u *)local_240 = v95;
            }
        } else {
            local_25c = 0;
            *(uint64_u *)local_240 = v98;
        }
        v100 = a2->f0x15c_8;
        v101 = (v95 & 0xffffffffffffff00) | v100;
        if (__builtin_expect(!!(v100 != *(uint8_t *)(v75 + 3076)), 1)) {
            v101 = (v95 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_260 = v101;
        } else if (v100 != 0) {
            v102 = a2->f0x158_32;
            v101 = ((uint64_t)v102 & 0xffffffffffffff00) | (uint8_t)(v102 != *(uint32_u *)(v75 + 3072));
            *(uint32_u *)local_260 = v101;
        } else {
            *(uint32_u *)local_260 = 0;
        }
        v103 = *(uint8_t *)(v75 + 195) & 4;
        *(uint64_u *)local_1f0 = v98;
        if (v103 != 0) {
            local_254 = (v101 & 0xffffffffffffff00) | (uint8_t)(a2->f0x17d_8 != (uint8_t)(*(uint32_u *)(v75 + 3264) == 2));
        } else {
            local_254 = 0;
        }
        v104 = a2->f0x1b9_8;
        v105 = ((struct s_140506590_34 *)(*(ptr_u *)(v75 + 3136)));
        v106 = (void *)(v3 + 96);
        if (v105 != NULL) {
            v107 = ((uint8_t (*)(FD_ANYARGS))VCALL(v105, 0))(v105, 0x1dff15fa);
        } else {
            v107 = 0;
        }
        v108 = a2->f0x1c0_32;
        *(uint128_t *)local_128 = 0;
        v109 = (v108 & 0xfffffffe) == 6;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v106))) != 0) {
            if (__builtin_expect(!!(*(uint32_u *)(v3 + 112) << 25 > 0x2000000), 0)) {
                sub_144fa06b0(((struct s_1401013c0_1 *)(v106)), ((uint64_t)(local_128)));
            } else {
                sub_144ffa230(((struct s_1401013c0_1 *)(v106)), local_128, 0);
            }
        }
        v110 = a1->f0x0_64;
        local_29e = v109;
        if (*(int8_t *)(v110 + 200) < 0) {
            sub_145072400(((struct s_1400ff690_0 *)(local_1e8)), a2);
            if ((*(uint32_u *)(v110 + 112) & 0x7f) != 1) {
                v111 = 0;
            } else if ((*(uint32_u *)&local_1e8[16] & 0x7f) != 1) {
                v111 = 0;
            } else {
                local_d8 = 0;
                sub_144ffa230(((struct s_1401013c0_1 *)(v110 + 96)), &local_d8, 0);
                local_e8 = 0;
                sub_144ffa230(((struct s_1401013c0_1 *)(local_1e8)), &local_e8, 0);
                v112 = local_d8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v112)) & 7) == 0) {
                    v111 = 0;
                } else {
                    v113 = local_e8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v113)) & 7) == 0) {
                        v111 = 0;
                    } else {
                        v111 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v112, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v113) & v_fcmp_ole32x4(v113, v_fadd32x4(v112, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0;
                    }
                }
            }
        } else {
            v111 = 0;
        }
        v114 = local_1f8;
        local_234 = v111;
        if (local_248 != v114) {
            *(uint32_u *)local_26c = 0;
            v115 = __clobbered_rcx;
        } else {
            v116 = *(uint128_t *)local_128;
            v117 = *(uint128_t *)(((char *)((void *)a2)) + 224);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v116, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v117) & v_fcmp_ole32x4(v117, v_fadd32x4(v116, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                *(uint32_u *)local_26c = 0;
                v115 = __clobbered_rcx;
            } else {
                v118 = a1->f0x0_64;
                sub_145072400(((struct s_1400ff690_0 *)(local_1e8)), a2);
                v115 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(a2->f0x177_8 == 0 && ((uint8_t)(*(uint32_u *)&local_1e8[16] ^ *(uint32_u *)(v118 + 112)) & 0x7f) == 0), 1)) {
                    *(uint64_u *)(v118 + 109) = *(uint64_u *)&local_1e8[13];
                    *(uint128_t *)(v118 + 96) = *(uint128_t *)local_1e8;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(v118 + 120)), ((struct s_1400028d0_0 *)(local_1d0)));
                    *(uint64_u *)(v118 + 144) = *(uint64_u *)&local_1d0[24];
                    v115 = 0;
                }
                *(uint32_u *)local_26c = v115;
            }
        }
        v119 = local_2b3;
        v120 = local_2b2;
        if (*(uint8_t *)local_290 != 0) {
            sub_140508d30(((struct class_14619fa10 *)(a1->f0x0_64)), a2->f0x78_32, ((void *)(a2->f0xb8_64)));
            v121 = local_298;
            v122 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_288;
            v123 = *(uint32_u *)local_2a4;
        } else {
            v121 = local_298;
            v122 = (v115 & 0xffffffffffffff00) | *(uint8_t *)local_288;
            v123 = *(uint32_u *)local_2a4;
        }
        if (__builtin_expect(!!(v119 != 0), 0)) {
            sub_140508d70(((struct class_14619fa10 *)(a1->f0x0_64)), a2->f0xc8_32, ((void *)(a2->f0xd0_64)));
            v121 = local_298;
            v122 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_288;
            v124 = local_278;
            v123 = *(uint32_u *)local_2a4;
        } else {
            v124 = local_278;
        }
        if (__builtin_expect(!!(v120 != 0), 0)) {
            sub_140508d90(((struct class_14619fa10 *)(*(uint64_u *)local_2b0)), a2->f0x80_32, ((void *)(a2->f0xc0_64)));
            v121 = local_298;
            v122 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_288;
            v124 = local_278;
            v123 = *(uint32_u *)local_2a4;
        }
        v125 = (v122 & 0xffffffffffffff00) | ((uint8_t)v122 >> 2);
        v126 = v121 ^ v124;
        if (*(uint8_t *)local_268 != 0) {
            sub_14223c050(((struct s_14223c050_0 *)(*(uint64_u *)local_2b0)), a2->f0x114_32);
            v125 = (uint32_t)v125;
            v123 = *(uint32_u *)local_2a4;
            v124 = local_278;
            v121 = local_298;
        }
        v127 = v126 >> 40;
        v128 = (v125 & 0xffffffffffffff00) | ((uint8_t)v125 & 1);
        if (__builtin_expect(!!(*(uint8_t *)local_264 != 0), 0)) {
            sub_14223c070(((struct s_14223c050_0 *)(*(uint64_u *)local_2b0)), a2->f0x114_32);
            v124 = local_278;
            v121 = local_298;
            v123 = *(uint32_u *)local_2a4;
            v128 = v128;
        }
        v129 = v60 * 1000.0f;
        v130 = (uint32_t)v124 ^ *(uint32_u *)local_1f0;
        v131 = (*(uint32_u *)local_240 >> 9) & 1;
        v132 = v104 & 2;
        v133 = v_eq64x2(v7, u128(0x800, 0x200000000000000)) ^ v_eq64x2(v8, u128(0x800, 0x200000000000000));
        *(uint64_u *)local_288 = (uint32_t)v22 >> 26;
        v134 = (uint32_t)v121 >> 26;
        v135 = v123 & 0x20;
        if (local_29d != (uint8_t)v128) {
            v136 = (void *)local_2b0;
            local_278 = v130;
            ((void (*)(FD_ANYARGS))sub_140509f00)(v136, a2, 13);
            v123 = *(uint32_u *)local_2a4;
            v130 = local_278;
            v137 = local_298;
        } else {
            v137 = v121;
        }
        v138 = f32_to_i64_trunc(v129);
        v139 = v127 & 1;
        v140 = (v137 & 0xffffffffffffff00) | ((uint8_t)v137 >> 6);
        v141 = v132 >> 1;
        *(uint32_u *)local_290 = (v123 >> 13) & 1;
        *(uint32_u *)local_2a4 = ((uint32_t)v130 >> 8) & 1;
        if (__builtin_expect(!!((v133 & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
            local_2b3 = v141;
            local_298 = v140;
            sub_144ec8b40();
            v142 = (struct s_140f3cd40_0 *)sub_140508c80();
            sub_1427f5e40(v142, ((struct s_1401afbd0_36 *)(*(uint64_u *)local_2b0)));
            v143 = local_2b3;
            v140 = local_298;
        } else {
            v143 = v141;
        }
        v144 = *(uint64_u *)local_288;
        v145 = (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & local_299);
        v146 = v107 ^ local_29e;
        v147 = (uint8_t)v134 & 1;
        v148 = (v140 & 0xffffffffffffff00) | ((uint8_t)v140 & 1);
        v149 = (uint8_t)(v121 >> 21) & 1;
        local_2b3 = v143 ^ v131;
        *(uint64_u *)local_288 = v145;
        v150 = ((struct s_140506590_37 *)(*(ptr_u *)local_2b0));
        v151 = v150->f0x88_32;
        v152 = (uint64_t)v151 & 0x1ffff;
        if (v152 != 0x1ffff) {
            v153 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v151 >> 17) & 0x1f) << 3))));
            if (v153 != NULL) {
                v154 = *(uint32_u *)(v153->f0x28_64 + (v152 << 2));
                if (((v154 >> 17) & 0x3ff) == v151 >> 22) {
                    v155 = v153->f0x30_32;
                    if ((v154 & v155) == v155) {
                        v156 = (void *)v153->f0x0_64;
                        if (__builtin_expect(!!(v156 != NULL && v150->f0x90_32 != 0), 0)) {
                            v157 = (uint32_t)v152 * v153->f0x8_32;
                            local_298 = v148;
                            if ((uint8_t)sub_140508dd0(((struct s_1400016d0_33 *)(((char *)(v156)) + v157))) != 0) {
                                v148 = local_298;
                            } else {
                                v158 = ((char *)((void *)v150)) + 96;
                                sub_144ec8b40();
                                v159 = (struct s_14050b590_0 *)sub_140508c80();
                                sub_14050b590(v159, ((struct s_1401afbd0_36 *)(*(uint64_u *)local_2b0)), ((struct s_1404e9720_34 *)(v158)));
                                v148 = local_298;
                            }
                        }
                    }
                }
            }
        }
        v160 = ((local_220 == 0) ^ (local_200 == 0)) | ((uint8_t)local_24c | ((local_248 != local_1f8) | *(uint8_t *)local_26c | (local_214 != local_218) | local_2b1 | *(uint8_t *)local_27c));
        rsi = ((uint64_t)v134 & 0xffffffffffffff00) | v160;
        v161 = (((uint8_t)local_254 | (local_2b3 | *(uint8_t *)local_2a4 | *(uint8_t *)local_260) | ((uint8_t)local_25c | ((uint8_t)local_234 | ((uint8_t)*(uint32_u *)local_290 | ((local_224 != local_228) | (uint8_t)(v135 >> 5) | (local_230 != local_22c) | *(uint8_t *)local_288))) | (v146 | *(uint8_t *)local_250 | ((local_29a != v147) | (local_29b != (uint8_t)v148) | (v139 | ((uint8_t)local_280 | *(uint8_t *)local_258) | v160)) | (local_29c != v149) | (local_21c != v138)))) & 1) != 0;
        if (v161 || v55 >= 0.0f) {
            sub_1406ac220(((struct class_14653d610 *)(local_2b0)), v55 >= 0.0f);
        }
        a1 = (struct s_140506590_0 *)local_2b0;
    }
    if (a2->f0x174_8 != 0 || a2->f0xaf_8 != 0 || a2->f0xb0_8 != 0) {
        if (a1->f0x0_64 != 0 || local_29f == 0 || local_28a == 0) {
            return;
        }
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), a2);
        v162 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v163 = v162;
        if (__builtin_expect(!!(v162 == 0), 0)) {
            sub_1455db994();
            v164 = a2->f0x1b0_64;
            v165 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v165 != 0) {
                v163 = v165;
            } else {
                sub_1455db994();
                v163 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        } else {
            v164 = a2->f0x1b0_64;
        }
        v166 = a2->f0x169_8;
        v167 = a2->f0x1b8_64;
        v168 = -(uint32_t)a2->f0x171_8 & 0x4000000;
        v169 = ((-a2->f0x168_8 & 0x40) | (v164 & 0xffffffffffffffbf)) ^ (((-(uint32_t)a2->f0x16b_8 ^ (uint32_t)v164) & 0x200000) | (((-(uint64_t)a2->f0x16a_8 ^ v164) & 0x800000000) | ((((v166 - 1) ^ (uint32_t)v164) & 8) | ((-v166 ^ (uint32_t)v164) & 4))));
        v170 = (v169 & 0xfffffffffbffffff) ^ (((-(uint64_t)a2->f0x170_8 ^ v164) & 0x4000000000) | ((a2->f0xb0_8 ^ (uint64_t)((uint32_t)v164 & 1)) | ((-(uint32_t)a2->f0x16c_8 ^ (uint32_t)v169) & 0x2000)));
        if (v163 == 0) {
            sub_1455db994();
            v171 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v171 != 0) {
                v163 = v171;
            } else {
                sub_1455db994();
                v163 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        }
        v172 = a2->f0xb4_32;
        v173 = a2->f0x8c_32;
        v174 = v168 | v170;
        *(uint64_u *)local_1e8 = 0;
        *(uint32_u *)&local_1e8[8] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(&local_1e8[16])), ((struct s_1404e9720_34 *)(local_128)));
        *(uint64_u *)local_198 = 0;
        *(uint32_u *)&local_198[8] = 0;
        *(uint32_u *)&local_198[12] = v172;
        *(uint32_u *)&local_198[16] = v172;
        *(uint32_u *)&local_198[20] = 0x3f800000;
        *(uint32_u *)&local_198[24] = v173;
        if (v163 == 0) {
            sub_1455db994();
            v175 = (struct s_140506590_39 *)local_208;
            v176 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_198[32] = v174;
            if (v176->f0x8_8 == 0) {
                sub_1455db994();
                v174 = *(uint64_u *)&local_198[32];
            }
        } else {
            v175 = (struct s_140506590_39 *)local_208;
            *(uint64_u *)&local_198[32] = v174;
        }
        *(uint64_u *)&local_198[40] = v167;
        *(uint64_u *)&local_198[48] = 0xffffffff00000000;
        *(uint8_t *)&local_198[58] = 1;
        *(uint128_t *)&local_198[80] = 0;
        *(uint32_u *)&local_198[96] = 0xbf800000;
        v177 = (struct s_140506590_40 *)local_2b0;
        if (v174 == 0) {
            *(uint64_u *)&local_198[32] = 1;
        }
        *(uint32_u *)&local_198[8] = a2->f0x10c_32;
        v178 = a2->f0xf8_64;
        v179 = a2->f0xf0_8;
        if (v179 == 1) {
            *(uint8_t *)&local_198[58] = 0;
        }
        *(uint8_t *)&local_198[59] = v179;
        *(uint64_u *)&local_198[64] = v178;
        *(uint32_u *)&local_198[20] = a2->f0x100_32;
        *(uint8_t *)&local_198[56] = a2->f0x175_8;
        *(uint8_t *)&local_198[57] = a2->f0x176_8;
        if ((v167 >> 9) & 1) {
            *(uint128_t *)&local_198[80] = *(uint128_t *)(((char *)((void *)a2)) + 416);
        }
        v180 = v175 == NULL;
        if (!v180) {
            ((void (*)(FD_ANYARGS))sub_1452e3000)(v175,   &v181);
            *(uint32_u *)&local_1e8[8] = v181;
        }
        v182 = a2->f0x110_f32;
        v183 = f32_unordered(v182, 0.0f);
        if (f32_lessgreater(v182, 0.0f) || v183) {
            *(float_u *)&local_198[16] = v182;
        }
        v184 = a2->f0x180_f32;
        if (v184 >= 0.0f) {
            *(float_u *)&local_198[96] = v184;
        }
        v185 = (struct class_14619fa10 *)sub_144f97130(3328);
        if (v185 != NULL) {
            ((struct class_14619fa10 *)(v185))->ctor(((struct s_14050ada0_1 *)(local_1e8)));
        }
        v177->f0x0_64 = (uint64_t)v185;
        if (!v180) {
            v185->f0xcb4_32 = v175->f0x24_32;
        }
        v186 = *(uint32_u *)&local_128[40];
        v187 = (uint64_t)v186 & 0x1ffff;
        if (v187 != 0x1ffff) {
            v188 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v186 >> 17) & 0x1f) << 3))));
            if (v188 != NULL) {
                v189 = *(uint32_u *)(v188->f0x28_64 + (v187 << 2));
                if (((v189 >> 17) & 0x3ff) == v186 >> 22) {
                    v190 = v188->f0x30_32;
                    if (__builtin_expect(!!((v189 & v190) == v190 && v188->f0x0_64 != 0), 1)) {
                        local_d8 = 0;
                        sub_144ffa230(((struct s_1401013c0_1 *)(local_128)), &local_d8, 1);
                        v191 = *(uint32_u *)&local_128[40];
                        v192 = (void *)(v177->f0x0_64 + 3280);
                        v193 = *(uint32_u *)&local_128[48];
                        v194 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v191 >> 17) & 0x1f) << 3))));
                        v195 = v191 & 0x1ffff;
                        local_b8 = local_d8;
                        v196 = v194->f0x30_32;
                        v197 = *(uint32_u *)(v194->f0x28_64 + ((uint64_t)v195 << 2));
                        sub_140508e50(((struct s_140508e50_0 *)(v192)), v175->f0x24_32, ((struct s_140001440_32 *)((((v191 >> 22) ^ ((v197 >> 17) & 0x3ff)) | ((v197 & v196) ^ v196)) == 0 ? v195 * v194->f0x8_32 + v194->f0x0_64 : 0)), v193, ((uint64_t)(&local_b8)));
                        goto L_b116;
                    }
                }
            }
        }
        if ((*(uint32_u *)&local_128[16] & 0x7f) == 4) {
            v198 = ((char *)((void *)v185)) + 3280;
            v199 = ((uint32_t)v167 >> 9) & 1;
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_128)), local_c8);
            v177 = (struct s_140506590_40 *)local_2b0;
            sub_14050acd0(((struct s_140508e50_0 *)(v198)), v175->f0x24_32, local_c8, v199);
        }
    L_b116:
        v200 = a2->f0x150_64;
        sub_140508db0(((struct s_1401afbd0_36 *)(v177->f0x0_64)), v200);
        v201 = (struct class_14619fa10 *)v177->f0x0_64;
        v201->f0xcb0_32 = a2->f0x138_32;
        v202 = a2->f0x40_64;
        v203 = (struct s_140506590_33 *)a2->f0x48_64;
        if (v203 != NULL) {
            v204 = atomic_add32((uint64_t)&v203->f0x8_32, 1);
            if (v201->f0xc80_64 == v202) goto L_b229;
        } else if (v201->f0xc80_64 == v202) goto L_b118;
        v205 = (struct s_140506590_33 *)v201->f0xc88_64;
        if (v205 != NULL) {
            v206 = atomic_add32((uint64_t)&v205->f0x8_32, 0xffffffff);
            if (v206 == 1) {
                VCALL(v205, 1)(v205, v200);
                v207 = atomic_add32((uint64_t)&v205->f0xc_32, 0xffffffff);
                if (v207 == 1) {
                    VCALL(v205, 2)(v205);
                }
            }
        }
        v177 = (struct s_140506590_40 *)local_2b0;
        v201->f0xc80_64 = v202;
        v201->f0xc88_64 = (uint64_t)v203;
        if (v203 != NULL) {
            v208 = atomic_add32((uint64_t)&v203->f0x8_32, 1);
        L_b229:
            v209 = atomic_add32((uint64_t)&v203->f0x8_32, 0xffffffff);
            if (v209 == 1) {
                VCALL(v203, 1)(v203);
                v210 = atomic_add32((uint64_t)&v203->f0xc_32, 0xffffffff);
                if (v210 == 1) {
                    VCALL(v203, 2)(v203);
                }
            }
        }
    L_b118:
        sub_140508940(((void *)(v177->f0x0_64)), a2->f0x178_8);
        sub_140508970(((void *)(v177->f0x0_64)), a2->f0x179_8);
        v211 = (struct class_14619fa10 *)v177->f0x0_64;
        v211->f0xbfc_32 = a2->f0x184_32;
        if (a2->f0x15c_8 == 1) {
            v211->f0xc00_32 = a2->f0x158_32;
            v211->f0xc04_8 = 1;
        }
        v212 = a2->f0x18c_32;
        if (v212 != 0) {
            sub_1422dd280(v211, v212);
        }
        v213 = a2->f0x74_32;
        if (__builtin_expect(!!(v213 > 0), 1)) {
            v214 = (uint64_t)a2 + ((int64_t)v213 << 2) + 100;
            do {
                v215 = (struct s_140506590_53 *)local_210;
                sub_140508d50(((struct class_14619fa10 *)(v177->f0x0_64)), v215->f0x0_16, v215->f0x2_8);
                v216 = ((char *)((void *)v215)) + 4;
                local_210 = (uint64_t)v216;
            } while ((uint64_t)v216 != v214);
        } else {
            sub_140508d50(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0x60_16, a2->f0x62_8);
        }
        sub_140508d30(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0x78_32, ((void *)(a2->f0xb8_64)));
        sub_140508d70(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0xc8_32, ((void *)(a2->f0xd0_64)));
        sub_140508d90(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0x80_32, ((void *)(a2->f0xc0_64)));
        sub_140509800(((void *)(v177->f0x0_64 + 80)), 0);
        sub_1405088f0(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0xaf_8);
        v217 = v177->f0x0_64 + 3168;
        v218 = *(uint32_u *)v217;
        if (a2->f0x169_8 == 1) {
            v219 = v218 | 1;
            *(uint32_u *)v217 = v219;
            v220 = v219;
        } else {
            v220 = v218;
        }
        *(uint32_u *)v217 = v220 | a2->f0x148_32;
        sub_140509f00(v177, a2);
        v221 = a2->f0x1c0_32 - 1;
        if (v221 <= 18) {
            switch ((uint64_t)v221) {
            case 0:
                v222 = a2->f0x1c4_32;
                if (v222 != 0) {
                    v223 = a2->f0x98_f32;
                    v224 = a2->f0x9c_f32;
                    sub_14050a8b0(((struct s_1401afbd0_36 *)(v177->f0x0_64)), v222, !(v223 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v223 * 1000.0f), !(v224 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v224 * 1000.0f), a2->f0x118_32);
                }
                break;
            case 1:
                v225 = a2->f0x1c4_32;
                if (v225 != 0) {
                    v226 = a2->f0x98_f32;
                    v227 = a2->f0x9c_f32;
                    ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dbd50(v225, !(v226 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v226 * 1000.0f), !(v227 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v227 * 1000.0f), a2->f0x118_32);
                }
                break;
            case 2:
                v228 = a2->f0x98_f32;
                v229 = a2->f0x9c_f32;
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1456c6860(f32_to_i64_trunc(1000.0f * a2->f0x90_f32), !(v228 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v228 * 1000.0f), !(v229 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v229 * 1000.0f), a2->f0x118_32);
                break;
            case 3:
                sub_1456c6780(((struct class_14619fa10 *)(v177->f0x0_64)));
                break;
            case 4:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dc1a0(a2->f0x160_32, a2->f0x164_32, a2->f0x173_8);
                break;
            case 5:
                sub_1422dbf80(((struct class_14619fa10 *)(v177->f0x0_64)), f32_to_i64_trunc(f32_max_x86(0.0f, 1000.0f * a2->f0x94_f32)), f32_to_i64_trunc(f32_max_x86(0.0f, 1000.0f * a2->f0x90_f32)), a2->f0x140_32, a2->f0x118_32);
                break;
            case 6:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dc0b0(f32_to_i64_trunc(f32_max_x86(0.0f, 1000.0f * a2->f0x94_f32)), f32_to_i64_trunc(f32_max_x86(0.0f, 1000.0f * a2->f0x90_f32)), a2->f0x140_32, a2->f0x118_32);
                break;
            case 7:
                sub_1422dc570(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0x130_32, a2->f0x118_32);
                break;
            case 8:
                sub_1422dc8a0(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0x130_32, a2->f0x11c_32, a2->f0x120_32, a2->f0x114_32, a2->f0x144_32, a2->f0x124_32, a2->f0x118_32);
                break;
            case 9:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dcaa0(a2->f0x130_32, a2->f0x11c_32, a2->f0x120_32, a2->f0x114_32, a2->f0x144_32, a2->f0x124_32, a2->f0x118_32);
                break;
            case 10:
                sub_1422dcc50(((struct class_14619fa10 *)(v177->f0x0_64)), f32_to_i64_trunc(f32_max_x86(0.0f, a2->f0x94_f32 * 1000.0f)), a2->f0x130_32, a2->f0x118_32);
                break;
            case 11:
                sub_1422dc760(((struct class_14619fa10 *)(v177->f0x0_64)));
                break;
            case 12:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dbea0();
                break;
            case 13:
                v230 = (struct s_1422d93a0_2 *)a2->f0x1c8_64;
                if (v230 != NULL) {
                    ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dc420(v230);
                }
                break;
            case 14:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dcf30((uint8_t)((uint32_t)a2->f0x1b8_16 >> 15));
                sub_1422dd0e0(((struct s_14042d1d0_0 *)(*(uint64_u *)(v177->f0x0_64 + 3136))), a2->f0x114_32);
                break;
            case 15:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dd000();
                sub_1422dd130(((struct s_14042d1d0_0 *)(*(uint64_u *)(v177->f0x0_64 + 3136))), a2->f0x114_32);
                break;
            case 16:
                sub_1422db880(((struct class_14619fa10 *)(v177->f0x0_64)), a2->f0x13c_32);
                break;
            case 17:
                sub_1422dc330(((struct class_14619fa10 *)(v177->f0x0_64)), 0.0, (uint32_t)a2->f0x17b_8 ^ 1);
                v231 = ((struct s_14042d1d0_0 *)(*(ptr_u *)(v177->f0x0_64 + 3136)));
                if (v231 == NULL) goto L_b131;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v231, 0))(v231, 0xda4a3d96)   != 0) {
                    if (a2->f0xad_8 == 1) {
                        sub_1422d9140(((struct class_1461a53e0 *)(v231)), a2->f0xa8_32);
                    }
                    v177 = (struct s_140506590_40 *)local_2b0;
                    if (a2->f0xac_8 == 1) {
                        sub_1422d90e0(((struct s_1422d90e0_0 *)(v231)), a2->f0xa4_32);
                    }
                }
                break;
            case 18:
                ((struct class_14619fa10 *)(v177->f0x0_64))->sub_1422dc470(a2->f0x12c_32, a2->f0x128_32, a2->f0x114_32);
                break;
            default:
                __unreachable();
            }
        }
        v232 = (struct class_14619fa10 *)v177->f0x0_64;
        if (v232 != NULL) {
            v233 = (struct s_140506590_43 *)v232->f0xc40_64;
            if (v233 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v233, 0))(v233, 0x31f37d21)   == 0) {
                    v234 = ((struct s_14042d1d0_0 *)(*(ptr_u *)(v177->f0x0_64 + 3136)));
                    if (v234 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v234, 0))(v234, 0x6cf37fe)   == 0) {
                            v235 = ((struct s_14042d1d0_0 *)(*(ptr_u *)(v177->f0x0_64 + 3136)));
                            if (v235 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v235, 0))(v235, 0x2f3d72ab)   != 0) {
                                    v235->f0x38_32 = a2->f0xa0_32;
                                }
                            }
                        } else {
                            v234->f0x30_32 = a2->f0xa0_32;
                        }
                    }
                } else {
                    v233->f0x44_32 = a2->f0xa0_32;
                    v233->f0x48_8 = a2->f0x17a_8;
                }
            }
        L_b131:
            v177->f0x10_32 = a2->f0x88_32;
            v177->f0x14_32 = a2->f0x84_32;
            v236 = (struct class_14619fa10 *)v177->f0x0_64;
            if (__builtin_expect(!!((v236->f0xc3_8 & 4) != 0), 0)) {
                sub_144ec8b40();
                v237 = (struct s_1427f50f0_0 *)sub_140508c80();
                if (__builtin_expect(!!(a2->f0x17d_8 != 0), 0)) {
                    v238 = 2;
                    v177 = (struct s_140506590_40 *)local_2b0;
                    *(uint32_u *)(v177->f0x0_64 + 3264) = v238;
                } else if (a2->f0x17e_8 == 1) {
                    v239 = 3;
                    v177 = (struct s_140506590_40 *)local_2b0;
                    *(uint32_u *)(v177->f0x0_64 + 3264) = v239;
                }
                v240 = a2->f0x88_32;
                if (v240 != 0) {
                    if (v240 == 1) {
                        v241 = ((struct class_14619fa10 *)(*(ptr_u *)local_2b0));
                        v242 = a2->f0x84_32;
                        v243 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        sub_14050a010(v237, v241, v242, v243);
                        goto L_b133;
                    }
                    v244 = (void *)local_2b0;
                    if (v240 != 2) goto L_b133;
                    v245 = ((struct class_14619fa10 *)(*(ptr_u *)v244));
                    v245->f0xcc0_32 = 1;
                    v246 = a2->f0x190_32;
                    if (v246 == 0) {
                        v247 = a2->f0x84_32;
                        v248 = 0;
                        sub_14050a010(v237, v245, v247, v248);
                        goto L_b133;
                    }
                    v249 = (struct s_140506590_54 *)local_2b0;
                    sub_1405089d0(v249, v246, a2->f0x17c_8, (uint8_t)((uint32_t)a2->f0x1b7_8 & 1));
                    v250 = (struct class_14619fa10 *)v249->f0x0_64;
                    v251 = 0;
                    v252 = 0;
                } else {
                    v250 = (struct class_14619fa10 *)v177->f0x0_64;
                    v251 = 0;
                    v252 = 0;
                }
                sub_14050a010(v237, v250, v251, v252);
            } else {
                ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14050a080(((struct s_1401afbd0_36 *)(v236)));
            }
        }
    L_b133:
        v253 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
        if (v253 != NULL) {
            sub_1450cb0e0(v253, local_198);
        }
        *(uint64_u *)local_198 = 0;
        v254 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_1e8));
        if (v254 != NULL) {
            v255 = atomic_add32((uint64_t)&v254->f0x8_32, 0xffffffff);
            if (v255 == 1) {
                VCALL(v254, 3)(v254, 1);
            }
        }
    } else {
        sub_1406ac220(a1, 0);
    }
    return;
}

uint64_t sub_140508870(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 6) << 3) + 192;
    v2 = *(uint64_u *)v1;
    if ((uint8_t)((v2 >> (a2 & 0x3f)) & 1) == a3) {
        return v2;
    }
    v3 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
    *(uint64_u *)v1 = (-(uint64_t)a3 & v3) | (~v3 & v2);
    if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
        v2 = v2 & v3;
        if (v2 == 0) {
            if ((*(uint8_t *)(((char *)(a1)) + 197) & 0x40) == 0) {
                v4 = ((char *)(a1)) + 292;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
                return v2;
            }
            v5 = ((char *)(a1)) + 3196;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
            v4 = ((char *)(a1)) + 292;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
            return v2;
        }
    }
    if ((uint32_t)a2 <= 35) {
        v2 = (uint32_t)a2;
        if (((uint64_t)0x800200001 >> (v2 & 0x3f)) & 1) {
            v4 = ((char *)(a1)) + 292;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
        }
    }
    return v2;
}

void sub_1405088f0(struct s_1405088f0_0 *a1, uint8_t a2)
{
    if ((a1->f0xc2_8 & 0x20) != 0) {
        return;
    }
    sub_14042de50(((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48)), a2); return;
}

int32_t sub_140508910(struct s_140508910_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x5a7b9eed)   == 0) {
            v1 = 0;
        } else {
            v1 = a1->f0x38_32;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140508940(void *a1, uint8_t a2)
{
    void *v1, *v3;
    uint8_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((char *)(a1)) + 3197;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfc;
        v2 = 128;
    } else {
        v2 = 0;
    }
    v3 = ((char *)(a1)) + 3196;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0x7f) | v2;
    return v2;
}

void sub_140508970(void *a1, uint64_t a2)
{
    void *v1, *v4;
    uint8_t v2, v3, v5;

    v1 = ((char *)(a1)) + 3197;
    v2 = *(uint8_t *)v1;
    v3 = v2;
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v4 = ((char *)(a1)) + 3196;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        v3 = v2 & 0xfe;
        v5 = 2;
    } else {
        v5 = 0;
    }
    *(uint8_t *)v1 = (v3 & 0xfd) | v5;
    return;
}

int32_t sub_1405089a0(struct s_1405089a0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x31f37d21)   == 0) {
            v1 = 0;
        } else {
            v1 = a1->f0x40_32;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1405089d0(struct s_1405089d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v11;
    int8_t v2, v3, v15;
    struct s_142a867b0_0 *v4;
    struct s_1427f62a0_0 *v5;
    void *v6, *v8, *v13, *v16, *v18;
    struct s_1417f70e0_0 *v7;
    struct s_1417f70e0_0 *v9;
    struct s_1405089d0_33 *v10;
    struct s_1405089d0_32 *v12;
    struct s_140c1bb10_0 *v14;
    struct s_140c1bb10_0 *v17;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = ((uint8_t)a3 ^ 1) | (v1 != a2);
        v3 = ((uint8_t)a4 ^ 1) & a1->f0xc_8;
    } else {
        v2 = 0;
        v3 = 0;
    }
    v4 = ((struct s_142a867b0_0 *)(*(ptr_u *)&g_147bc7e58));
    sub_144ec8b40();
    v5 = (struct s_1427f62a0_0 *)sub_140508c80();
    if (v2 != 0) {
        sub_144ec8b40();
        v6 = (void *)sub_140c1a840();
        v7 = (struct s_1417f70e0_0 *)sub_140c1a850(v6, a1->f0x8_32);
        if (v7 != NULL) {
            sub_1417f70e0(v7, 0x85e49995);
            sub_1417f70e0(v7, 0x84a8a359);
            sub_142a868b0(v4, a1->f0x8_32);
        }
        sub_1427f62a0(v5, a1->f0x8_32);
        a1->f0xc_8 = 0;
    } else if (v3 != 0) {
        sub_144ec8b40();
        v8 = (void *)sub_140c1a840();
        v9 = (struct s_1417f70e0_0 *)sub_140c1a850(v8, a1->f0x8_32);
        if (v9 == NULL) {
            a1->f0xc_8 = 0;
        } else {
            sub_1417f70e0(v9, 0x84a8a359);
            sub_142a868b0(v4, a1->f0x8_32);
            a1->f0xc_8 = 0;
        }
    }
    if ((((uint8_t)a3 ^ 1) | (a2 == 0)) == 0) {
        if (a1->f0x8_32 == a2) {
            v10 = ((struct s_1405089d0_33 *)(*(ptr_u *)&g_14a9b3e18));
            v11 = v10->f0x1b50_32;
            if (v11 == 0) goto L_b5;
            v12 = ((struct s_1405089d0_32 *)(*(ptr_u *)(v10->f0x1b48_64 + ((uint64_t)(a2 % v11) << 3))));
            if (v12 == NULL) goto L_b5;
            while (v12->f0x0_32 != a2) {
                v12 = (struct s_1405089d0_32 *)v12->f0x8_64;
                if (v12 == NULL) goto L_b5;
            }
        }
        a1->f0x8_32 = a2;
        sub_144ec8b40();
        v13 = (void *)sub_140c1a840();
        v14 = (struct s_140c1bb10_0 *)sub_140c1a850(v13, a1->f0x8_32);
        if (v14 != NULL) {
            sub_140c1bb10(v14, 0x85e49995);
            if ((uint8_t)a4 != 0) {
                sub_140c1bb10(v14, 0x84a8a359);
                sub_142a867b0(v4, a1->f0x8_32);
            }
            a1->f0xc_8 = 1;
        }
        return sub_1427f6240(v5, a1->f0x8_32);
    }
L_b5:
    a1->f0x8_32 = a2;
    v15 = a1->f0xc_8;
    if (((a2 != 0) & (uint8_t)a4 & (uint8_t)a3 & ~v15) == 1) {
        sub_144ec8b40();
        v16 = (void *)sub_140c1a840();
        v17 = (struct s_140c1bb10_0 *)sub_140c1a850(v16, a1->f0x8_32);
        if (v17 != NULL) {
            sub_140c1bb10(v17, 0x84a8a359);
            sub_142a867b0(v4, a1->f0x8_32);
        }
        v5 = (struct s_1427f62a0_0 *)sub_1427f6240(v5, a1->f0x8_32);
        a1->f0xc_8 = 1;
    } else if ((~((uint8_t)a3 & (uint8_t)a4) & v15) == 1) {
        sub_144ec8b40();
        v18 = (void *)sub_140c1a840();
        v5 = (struct s_1427f62a0_0 *)sub_140c1a850(v18, a1->f0x8_32);
        if (v5 != NULL) {
            sub_1417f70e0(((struct s_140c192b0_35 *)(v5)), 0x84a8a359);
            v5 = (struct s_1427f62a0_0 *)sub_142a868b0(v4, a1->f0x8_32);
        }
        a1->f0xc_8 = 0;
    }
    return (uint64_t)v5;
}

void *sub_140508c80(void)
{
    return *(ptr_u *)&g_1474f8b10;
}

struct s_140005030_32 *class_1464a4a60::vf8(struct s_140005030_32 *a2)
{
    void *v1;
    struct s_140508c90_32 *v2;
    struct s_140508c90_33 *v3;
    uint32_t v4, v5;
    uint32_t local_1c;

    v1 = (void *)this->f0x980_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140508c90_32 *)VCALL(v1, 1)(v1);
        if (v2 != NULL) {
            v3 = (struct s_140508c90_33 *)sub_144fa4e80(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1400ff530(((struct s_1400ff530_0 *)(v3->f0x1e0_64)), &local_1c);
                v4 = local_1c;
                if (v4 != 0) {
                    v5 = v4;
                    goto L_b4;
                }
            }
        }
    }
    v5 = this->f0x278_32;
L_b4:
    a2->f0x0_32 = v5;
    a2->f0x4_32 = 0xffffffff;
    return a2;
}

void sub_140508d00(struct s_140508d00_0 *a1)
{
    a1->f0x28_32 = 4;
    a1->f0x88_8 = a1->f0x88_8 | 0x10;
    return;
}

int8_t class_1464a6520::vf12()
{
    struct s_140508d10_32 *v1;

    v1 = (struct s_140508d10_32 *)this->f0xa28_64;
    if (v1 != NULL) {
        if ((v1->f0x93_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140508d30(struct s_140508ec0_0 *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    if (a3 != NULL) {
        sub_1456c66e0(a1, a3); return;
    }
    sub_140508ec0(a1, a2); return;
}

int32_t sub_140508d50(struct s_140508d50_0 *a1, uint16_t a2, uint8_t a3)
{
    if ((a1->f0xc7c_8 & 8) != 0) {
        return 4;
    }
    return sub_140508ef0(((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48)), a2, a3);
}

void sub_140508d70(struct s_140508df0_0 *a1, uint32_t a2, void *a3)
{
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1422dd2f0(a1, a3); return;
    }
    sub_140508df0(a1, a2); return;
}

void sub_140508d90(struct s_140508e20_0 *a1, uint32_t a2, void *a3)
{
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1422dd2c0(a1, a3); return;
    }
    sub_140508e20(a1, a2); return;
}

void sub_140508db0(struct s_140508db0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0xbd0_64 != a2), 0)) {
        a1->f0xbd0_64 = a2;
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

int8_t sub_140508dd0(struct s_140508e80_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140508e80(a1);
        v1 = (uint8_t)v2 == 2;
    }
    return v1;
}

void sub_140508df0(struct s_140508df0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1422db6c0(((struct s_1422db6c0_0 *)(((char *)((void *)a1)) + 2968)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

void sub_140508e20(struct s_140508e20_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1422db6c0(((struct s_1422db6c0_0 *)(((char *)((void *)a1)) + 2920)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return;
}

void sub_140508e50(struct s_140508e50_0 *a1, uint32_t a2, struct s_140508e50_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    a1->f0x20_8 = 1;
    a1->f0x24_32 = a2;
    a1->f0x0_32 = a3->f0x9c_32;
    a1->f0x4_32 = a4;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v1;
    return;
}

int8_t sub_140508e80(struct s_140508e80_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = sub_144f40600(a1->f0x9c_32);
        v3 = (uint8_t)v2 + 3;
    } else if (v1 == 3) {
        v3 = 2;
    } else if (v1 != 2) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

uint64_t sub_140508ec0(struct s_140508ec0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1422db6c0(((struct s_1422db6c0_0 *)(((char *)((void *)a1)) + 2896)), a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return sub_14050ac40(a1, 0);
}

int32_t sub_140508ef0(struct s_140508ef0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1;
    int32_t v2;
    void *v3;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = 4;
    } else if (a2 == 0) {
        v1 = 4;
    } else {
        v2 = a1->f0x10_32;
        if (v2 > 3) {
            v1 = 4;
        } else {
            a1->f0x10_32 = v2 + 1;
            v3 = ((char *)((void *)a1)) + ((int64_t)v2 << 2);
            *(uint8_t *)(((char *)(v3)) + 2) = a3;
            *(uint16_u *)v3 = a2;
            *(uint8_t *)(((char *)(v3)) + 3) = 0;
            v1 = v2;
        }
    }
    return v1;
}

void sub_140508f30(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v7, v10, v16, v21, v23, v29, v30, v33, v35, v37, v38, v39, v40, v41, v42, v45, v47,
        v48, v53, v54, v56, v60, v61, v63, v65, v67, v70, v71, v73, v75, v76, v77, v79, v80, v81, v84,
        v86;
    void *v2, *v11, *v13, *v22, *v25, *v26, *v27, *v31, *v34, *v43, *v49, *v50, *v52, *v55, *v57, *v59,
        *v64, *v66, *v68, *v69, *v72, *v74, *v78, *v82, *v83, *v87, *v88, *v90;
    uint64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1436dc630_1 *v6;
    struct s_1436dc630_0 *v14, *v32, *v58;
    struct s_1436dc630_0 *v36, *v85;
    struct s_1436dc630_0 *v44;
    struct s_1436dc630_0 *v46;
    struct s_1436dc630_0 *v51;
    struct s_1436dc630_0 *v62;
    struct s_1436dc630_1 *v89;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_68 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    v7 = v3 - 1;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = v9 << 1;
                            v11 = ((char *)(a1)) + (v9 << 4);
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v11)) + 16))), ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v11)) + 8))), a4, 0) != 0) {
                                v8 = v10 + 1;
                            } else {
                                v8 = v10 + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((char *)(a1)) + (v12 << 3);
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v13)), v6, a4, 0) == 0) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v2 = ((char *)(v2)) - 8;
                    v14 = ((struct class_1464de9c0 *)(*(ptr_u *)v2));
                    v15 = (uint64_t)v2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    *(uint64_u *)v2 = *(uint64_u *)a1;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = v20 << 1;
                            v22 = ((char *)(a1)) + (v20 << 4);
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v22)) + 16))), ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v22)) + 8))), a4, 0) != 0) {
                                v19 = v21 + 1;
                            } else {
                                v19 = v21 + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((char *)(a1)) + (v24 << 3);
                        if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v25)), v14, a4, 0) == 0) break;
                        *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)v25;
                        if (__builtin_expect(!!(v23 <= 1), 0)) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (__builtin_expect(!!(v15 <= 8), 0)) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a1)) + (v3 << 3);
            local_50 = (uint64_t)a2;
            v27 = ((char *)(v2)) - 8;
            v28 = (int64_t)((uint64_t)v27 - (uint64_t)a1) >> 3;
            if (!(v28 < 41)) {
                v35 = v28 + 1;
                v36 = ((struct class_1464de9c0 *)(*(ptr_u *)a1));
                v37 = a4;
                local_48 = (uint64_t)v27;
                v38 = v35 & 0xfffffffffffffff8;
                v34 = ((char *)(a1)) + v38;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v34)), v36, v37, 0) != 0) {
                    v39 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v39;
                }
                v40 = v35 >> 3;
                v41 = v40 << 1;
                v42 = v40 << 4;
                v43 = ((char *)(a1)) + v42;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v43)), ((struct class_1464de9c0 *)(*(uint64_u *)v34)), v37, 0) != 0) {
                    v44 = ((struct class_1464de9c0 *)(*(ptr_u *)v43));
                    *(uint64_u *)v43 = *(uint64_u *)v34;
                    *(ptr_u *)v34 = v44;
                    if ((uint8_t)sub_1436dc630(v44, ((struct class_1464de9c0 *)(*(uint64_u *)a1)), v37, 0) != 0) {
                        v45 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v45;
                    }
                }
                v46 = ((struct class_1464de9c0 *)(*(ptr_u *)v26));
                local_58 = (uint64_t)v34;
                v47 = -v40;
                if ((uint8_t)sub_1436dc630(v46, ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v26)) - v38))), v37, 0) != 0) {
                    v48 = *(uint64_u *)v26;
                    v49 = ((char *)(v26)) + (v47 << 3);
                    *(uint64_u *)v26 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v48;
                }
                v50 = ((char *)(v26)) + v38;
                if (__builtin_expect(!!((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v50)), ((struct class_1464de9c0 *)(*(uint64_u *)v26)), v37, 0) != 0), 1)) {
                    v51 = ((struct class_1464de9c0 *)(*(ptr_u *)v50));
                    *(uint64_u *)v50 = *(uint64_u *)v26;
                    *(ptr_u *)v26 = v51;
                    v52 = ((char *)(v26)) + (v47 << 3);
                    if ((uint8_t)sub_1436dc630(v51, ((struct class_1464de9c0 *)(*(uint64_u *)v52)), v37, 0) != 0) {
                        v53 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = *(uint64_u *)v52;
                        *(uint64_u *)v52 = v53;
                    }
                }
                v54 = -v41;
                v55 = ((char *)(v27)) + (v47 << 3);
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v55)), ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v27)) - v42))), v37, 0) != 0) {
                    v56 = *(uint64_u *)v55;
                    v57 = ((char *)(v27)) + (v54 << 3);
                    *(uint64_u *)v55 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v56;
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v27)), ((struct class_1464de9c0 *)(*(uint64_u *)v55)), v37, 0) != 0) {
                    v58 = ((struct class_1464de9c0 *)(*(ptr_u *)v27));
                    *(uint64_u *)v27 = *(uint64_u *)v55;
                    *(ptr_u *)v55 = v58;
                    v59 = ((char *)(v27)) + (v54 << 3);
                    if ((uint8_t)sub_1436dc630(v58, ((struct class_1464de9c0 *)(*(uint64_u *)v59)), v37, 0) != 0) {
                        *(uint64_u *)v55 = *(uint64_u *)v59;
                        v60 = *(uint64_u *)v55;
                        *(uint64_u *)v59 = v60;
                    }
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v26)), ((struct class_1464de9c0 *)(*(uint64_u *)v34)), v37, 0) != 0) {
                    v61 = *(uint64_u *)v26;
                    *(uint64_u *)v26 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v61;
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v55)), ((struct class_1464de9c0 *)(*(uint64_u *)v26)), v37, 0) == 0) {
                    v31 = v26;
                    goto L_b29;
                }
                v62 = ((struct class_1464de9c0 *)(*(ptr_u *)v55));
                *(uint64_u *)v55 = *(uint64_u *)v26;
                *(ptr_u *)v26 = v62;
                v33 = sub_1436dc630(v62, ((struct class_1464de9c0 *)(*(uint64_u *)v34)), v37, 0);
            } else {
                v29 = a4;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v26)), ((struct class_1464de9c0 *)(*(uint64_u *)a1)), v29, 0) != 0) {
                    *(uint64_u *)v26 = *(uint64_u *)a1;
                    v30 = *(uint64_u *)v26;
                    *(uint64_u *)a1 = v30;
                }
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v27)), ((struct class_1464de9c0 *)(*(uint64_u *)v26)), v29, 0) == 0) {
                    v31 = v26;
                    goto L_b29;
                }
                v32 = ((struct class_1464de9c0 *)(*(ptr_u *)v27));
                *(uint64_u *)v27 = *(uint64_u *)v26;
                *(ptr_u *)v26 = v32;
                v33 = sub_1436dc630(v32, ((struct class_1464de9c0 *)(*(uint64_u *)a1)), v29, 0);
                local_58 = (uint64_t)a1;
                v34 = a1;
            }
            if ((uint8_t)v33 == 0) {
                v31 = v26;
            } else {
                v63 = *(uint64_u *)v26;
                *(uint64_u *)v26 = *(uint64_u *)v34;
                *(uint64_u *)v34 = v63;
                v31 = v26;
            }
        L_b29:
            while ((uint64_t)v31 > (uint64_t)a1) {
                v64 = ((char *)(v31)) - 8;
                v65 = a4;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v64)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), v65, 0) != 0) break;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v64)), v65, 0) != 0) break;
                v31 = v64;
            }
            local_60 = a3;
            v66 = ((char *)(v26)) + 8;
            while ((uint64_t)v66 < (uint64_t)v2) {
                v67 = a4;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v66)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), v67, 0) != 0) break;
                if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v66)), v67, 0) != 0) break;
                v66 = ((char *)(v66)) + 8;
            }
            v68 = v66;
            v69 = v31;
            for (;;) {
                if ((uint64_t)v66 < (uint64_t)v2) {
                    v70 = a4;
                    if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v66)), v70, 0) == 0) {
                        if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v66)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), v70, 0) != 0) goto L_b44;
                        if (v66 != v68) {
                            v71 = *(uint64_u *)v68;
                            *(uint64_u *)v68 = *(uint64_u *)v66;
                            *(uint64_u *)v66 = v71;
                        }
                        v68 = ((char *)(v68)) + 8;
                    }
                    v66 = ((char *)(v66)) + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v72 = v69;
                } else {
                    do {
                        v73 = a4;
                        v72 = ((char *)(v69)) - 8;
                        if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v72)), ((struct class_1464de9c0 *)(*(uint64_u *)v31)), v73, 0) == 0) {
                            if ((uint8_t)sub_1436dc630(((struct class_1464de9c0 *)(*(uint64_u *)v31)), ((struct class_1464de9c0 *)(*(uint64_u *)v72)), v73, 0) != 0) {
                                v72 = v69;
                                goto L_b54;
                            }
                            v74 = ((char *)(v31)) - 8;
                            if (v69 == v31) {
                                v31 = v74;
                            } else {
                                v75 = *(uint64_u *)v74;
                                *(uint64_u *)v74 = *(uint64_u *)v72;
                                *(uint64_u *)v72 = v75;
                                v31 = v74;
                            }
                        }
                        v69 = v72;
                    } while ((uint64_t)v69 > (uint64_t)a1);
                }
            L_b54:
                if (v66 == v2 && v72 == a1) break;
                if (v72 == a1) {
                    if (v68 != v66) {
                        v76 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = *(uint64_u *)v68;
                        *(uint64_u *)v68 = v76;
                    }
                    v77 = *(uint64_u *)v31;
                    *(uint64_u *)v31 = *(uint64_u *)v66;
                    *(uint64_u *)v66 = v77;
                    v66 = ((char *)(v66)) + 8;
                    v31 = ((char *)(v31)) + 8;
                    v68 = ((char *)(v68)) + 8;
                    v69 = v72;
                } else {
                    v69 = ((char *)(v72)) - 8;
                    if (v66 == v2) {
                        v78 = ((char *)(v31)) - 8;
                        v79 = *(uint64_u *)v78;
                        if (v72 != v31) {
                            v80 = *(uint64_u *)v69;
                            *(uint64_u *)v69 = v79;
                            *(uint64_u *)v78 = v80;
                            v79 = v80;
                        }
                        v68 = ((char *)(v68)) - 8;
                        *(uint64_u *)v68 = v79;
                        *(uint64_u *)v78 = *(uint64_u *)v68;
                        v31 = v78;
                    } else {
                        v81 = *(uint64_u *)v66;
                        *(uint64_u *)v66 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = v81;
                        v66 = ((char *)(v66)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v68))) {
                sub_140508f30(a1, v31, a3, a4);
                a2 = v2;
                a1 = v68;
            } else {
                sub_140508f30(v68, v2, a3, a4);
                local_68 = (uint64_t)v31;
                a2 = v31;
                v68 = a1;
                v2 = v31;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v68;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v82 = ((char *)(a1)) + 8;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = a4;
        v85 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(v83)) + 8)));
        if (__builtin_expect(!!((uint8_t)sub_1436dc630(v85, ((struct class_1464de9c0 *)(*(uint64_u *)a1)), v84, 0) == 0), 0)) {
            v86 = sub_1436dc630(v85, ((struct class_1464de9c0 *)(*(uint64_u *)(((char *)(v82)) - 8))), v84, 0);
            v87 = v82;
            v88 = v82;
            while ((uint8_t)v86 != 0) {
                v88 = ((char *)(v87)) - 8;
                v89 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(v87)) - 16)));
                *(uint64_u *)v87 = *(uint64_u *)v88;
                v86 = sub_1436dc630(v85, v89, v84, 0);
                v87 = v88;
            }
        } else {
            sub_140301860(a1, v82, ((char *)(v83)) + 16);
            v88 = a1;
        }
        v90 = ((char *)(v82)) + 8;
        *(ptr_u *)v88 = v85;
        v83 = v82;
        v82 = v90;
    } while (v82 != a2);
    return;
}

struct s_140014c60_34 *class_1464a6520::vf57()
{
    uint64_t v1;
    struct s_1415498b0_0 *v2;

    v1 = ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this)))));
    v2 = (struct s_1415498b0_0 *)this->vt->vf168(this, v1, this->f0x988_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((struct s_140014c60_34 *)(sub_1415498b0(v2, 1)));
}

void sub_140509740(struct s_140509740_0 *a1)
{
    a1->f0x28_32 = 1;
    a1->f0x88_8 = a1->f0x88_8 & 0xef;
    return;
}

struct s_140005030_32 *class_1464a6520::vf8(struct s_140005030_32 *a2)
{
    struct s_140509750_32 *v1;
    struct s_140509750_33 *v2;
    uint32_t v3, v4, v6, v9, v10;
    struct s_140509750_34 *v5;
    void *v7;
    struct s_140509750_35 *v8;
    uint32_t local_24;

    v1 = (struct s_140509750_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_140509750_33 *)sub_144fa4e80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1400ff530(((struct s_1400ff530_0 *)(v2->f0x1e0_64)), &local_24);
            v3 = local_24;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = v3;
                goto L_b10;
            }
        }
        v5 = (struct s_140509750_34 *)this->f0xa28_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            if (v6 == 0xb7b10d6e || v6 == 0xde81d73) goto L_b9;
        }
        v7 = (void *)sub_144e3bfa0(v1);
        v8 = (struct s_140509750_35 *)sub_144e8f430(v7, *(uint32_u *)&g_14999b05c);
        if (v8 != NULL) {
            v9 = v8->f0x8_32;
            if (v9 != 0) {
                v10 = v8->f0xc_32;
                a2->f0x0_32 = v9;
                a2->f0x4_32 = v10;
                return a2;
            }
        }
    }
L_b9:
    v4 = this->f0x278_32;
L_b10:
    a2->f0x4_32 = 0xffffffff;
    a2->f0x0_32 = v4;
    return a2;
}

uint64_t sub_140509800(void *a1, struct s_140509800_1 *a2)
{
    struct s_140509800_1 *v1;
    uint32_t v2, v3;

    v1 = ((struct class_1464eba00 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
        v1 = ((struct class_1464eba00 *)(*(ptr_u *)a1));
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_140509800_1 *)VCALL(v1, 3)(v1, 1);
        }
    }
    *(ptr_u *)a1 = a2;
    return (uint64_t)v1;
}

int32_t sub_140509850(struct s_140509850_0 *a1, struct s_140509850_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v7, *v10, *v11, *v13, *v16, *v18, *v20, *v22, *v25, *v27, *v29, *v31, *v34, *v36, *v38,
        *v40, *v43, *v45, *v47;
    uint32_t v2, v3, v4, v12, v21, v30, v39;
    uint64_t v5, v6, v8, v9, v14, v15, v17, v19, v23, v24, v26, v28, v32, v33, v35, v37, v41, v42, v44,
        v46;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    if (a3 == 0) {
        v3 = a2->f0x70_32;
        if (v3 - 2 <= 4 || v3 == 9) {
            a2->f0x240_8 = 1;
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
    }
    if (a4 != 0) {
        sub_14139c420(((struct s_140d24b70_0 *)(a1)), a2);
        v4 = a1->f0xac_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            v6 = (uint64_t)a1 + v5 + 176;
            v7 = ((char *)((void *)a1)) + 176;
            v8 = v5 - 8;
            v9 = 0;
            for (;;) {
                v10 = ((char *)(v7)) + v9;
                if (*(uint64_u *)v10 == (uint64_t)a2) break;
                v9 = v9 + 8;
                if (v5 == v9) goto L_b19;
            }
            while (v8 != v9) {
                v11 = *(ptr_u *)(((char *)((void *)a1)) + v9 + 184);
                if (v11 != a2) {
                    *(ptr_u *)v10 = v11;
                    v10 = ((char *)(v10)) + 8;
                }
                v9 = v9 + 8;
            }
            if ((uint64_t)v10 != v6) {
                a1->f0xac_32 = v4 - (uint32_t)((v6 - (uint64_t)v10) >> 3);
            }
        }
    L_b19:
        v12 = a1->f0xe94_32;
        if (v12 != 0) {
            v13 = (void *)a1->f0xe98_64;
            v14 = (uint64_t)v12 << 3;
            v15 = v14 - 8;
            v16 = ((char *)(v13)) + v14;
            v17 = 0;
            for (;;) {
                v18 = ((char *)(v13)) + v17;
                if (*(uint64_u *)v18 == (uint64_t)a2) break;
                v17 = v17 + 8;
                if (v14 == v17) goto L_b31;
            }
            if (v15 != v17) {
                v19 = v17 + 8;
                do {
                    v20 = *(ptr_u *)(((char *)(v13)) + v19);
                    if (v20 != a2) {
                        *(ptr_u *)v18 = v20;
                        v18 = ((char *)(v18)) + 8;
                    }
                    v19 = v19 + 8;
                } while (v14 != v19);
            }
            if (v18 != v16) {
                memmove(v18, v16, v14 + a1->f0xe98_64 - (uint64_t)v16);
                a1->f0xe94_32 = a1->f0xe94_32 - (uint32_t)(((uint64_t)v16 - (uint64_t)v18) >> 3);
            }
        }
    L_b31:
        v21 = a1->f0xee4_32;
        if (v21 != 0) {
            v22 = (void *)a1->f0xee8_64;
            v23 = (uint64_t)v21 << 3;
            v24 = v23 - 8;
            v25 = ((char *)(v22)) + v23;
            v26 = 0;
            for (;;) {
                v27 = ((char *)(v22)) + v26;
                if (*(uint64_u *)v27 == (uint64_t)a2) break;
                v26 = v26 + 8;
                if (v23 == v26) goto L_b43;
            }
            if (v24 != v26) {
                v28 = v26 + 8;
                do {
                    v29 = *(ptr_u *)(((char *)(v22)) + v28);
                    if (v29 != a2) {
                        *(ptr_u *)v27 = v29;
                        v27 = ((char *)(v27)) + 8;
                    }
                    v28 = v28 + 8;
                } while (v23 != v28);
            }
            if (v27 != v25) {
                memmove(v27, v25, v23 + a1->f0xee8_64 - (uint64_t)v25);
                a1->f0xee4_32 = a1->f0xee4_32 - (uint32_t)(((uint64_t)v25 - (uint64_t)v27) >> 3);
            }
        }
    L_b43:
        v30 = a1->f0xbf4_32;
        if (v30 != 0) {
            v31 = (void *)a1->f0xbf8_64;
            v32 = (uint64_t)v30 << 3;
            v33 = v32 - 8;
            v34 = ((char *)(v31)) + v32;
            v35 = 0;
            for (;;) {
                v36 = ((char *)(v31)) + v35;
                if (*(uint64_u *)v36 == (uint64_t)a2) break;
                v35 = v35 + 8;
                if (v32 == v35) goto L_b55;
            }
            if (v33 != v35) {
                v37 = v35 + 8;
                do {
                    v38 = *(ptr_u *)(((char *)(v31)) + v37);
                    if (v38 != a2) {
                        *(ptr_u *)v36 = v38;
                        v36 = ((char *)(v36)) + 8;
                    }
                    v37 = v37 + 8;
                } while (v32 != v37);
            }
            if (v36 != v34) {
                memmove(v36, v34, v32 + a1->f0xbf8_64 - (uint64_t)v34);
                a1->f0xbf4_32 = a1->f0xbf4_32 - (uint32_t)(((uint64_t)v34 - (uint64_t)v36) >> 3);
            }
        }
    L_b55:
        v39 = a1->f0xe14_32;
        if (v39 != 0) {
            v40 = (void *)a1->f0xe18_64;
            v41 = (uint64_t)v39 << 3;
            v42 = v41 - 8;
            v43 = ((char *)(v40)) + v41;
            v44 = 0;
            for (;;) {
                v45 = ((char *)(v40)) + v44;
                if (*(uint64_u *)v45 == (uint64_t)a2) break;
                v44 = v44 + 8;
                if (v41 == v44) goto L_b67;
            }
            if (v42 != v44) {
                v46 = v44 + 8;
                do {
                    v47 = *(ptr_u *)(((char *)(v40)) + v46);
                    if (v47 != a2) {
                        *(ptr_u *)v45 = v47;
                        v45 = ((char *)(v45)) + 8;
                    }
                    v46 = v46 + 8;
                } while (v41 != v46);
            }
            if (v45 != v43) {
                memmove(v45, v43, v41 + a1->f0xe18_64 - (uint64_t)v43);
                a1->f0xe14_32 = a1->f0xe14_32 - (uint32_t)(((uint64_t)v43 - (uint64_t)v45) >> 3);
            }
        }
    L_b67:
        sub_1408803a0(((struct s_14087fba0_0 *)(a1)), a2);
    }
    if ((a2->f0x8d_8 & 2) != 0) {
        sub_14050b320(a2, 2);
    }
    VCALL(a2, 0)(a2, 1);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void class_146499a30::vf59()
{
    ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf59();
    sub_14178e9e0(this->f0x58_32);
    this->f0xa60_8 = 0;
    return;
}

uint64_t class_146495c20::vf59()
{
    return sub_14178eab0(this->f0x980_32);
}

void sub_140509bd0(struct s_140509bd0_0 *a1)
{
    struct s_140509bd0_32 *v1;
    struct s_140509bd0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_140509bd0_34 *v5;
    uint128_t v8;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((uint8_t)sub_1452e2c90(((struct s_140100bd0_0 *)(a1->f0x1e0_64))) == 0) {
        a1->f0x8f_8 = a1->f0x8f_8 & 0xfb;
        return;
    }
    v1 = (struct s_140509bd0_32 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140509bd0_33 *)v1->f0x80_64;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    v8 = v2->f0x0_64;
                    *(ptr_u *)local_28 = &local_30;
                    *(ptr_u *)&local_28[8] = (void *)sub_14369c760;
                    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                    local_30 = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                    a1->f0x8f_8 = a1->f0x8f_8 & 0xfb;
                    return;
                }
            }
        }
    }
    sub_143ddd2c0(v2->f0x4_32, v2->f0x0_32);
    a1->f0x8f_8 = a1->f0x8f_8 & 0xfb;
    return;
}

int32_t class_1464a6520::vf106(void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_140509cd0_32 *v4;
    uint32_t local_38;
    uint8_t local_30[16];

    local_38 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_30)), 0, 0);
    v1 = this->vt->vf178(this, *(uint64_u *)a2, &local_38);
    v2 = local_38;
    if (((uint8_t)v1 & (v2 != 0)) != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_140509cd0_32 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x18_32;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return v3;
}

int32_t class_1464a6520::vf7()
{
    struct s_140509d50_32 *v1;
    struct s_140509d50_33 *v2;
    uint64_t v3;
    struct s_140509d50_34 *v4;
    struct s_14074bad0_0 *v5;
    struct s_140509d50_35 *v6;
    void *v7;
    struct s_140509d50_36 *v8;
    uint32_t v9, v10;
    struct s_140509d50_37 *v11;
    uint32_t local_1c;

    v1 = (struct s_140509d50_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_140504580(this);
    }
    v2 = (struct s_140509d50_33 *)sub_144fa4e80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1401afa90(((struct s_1401afa90_0 *)(v2->f0x1e0_64)));
        if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
            return v3;
        }
    }
    v4 = (struct s_140509d50_34 *)sub_14546d520(v1);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0xca_8 & 2) != 0), 1)) {
        v5 = (struct s_14074bad0_0 *)sub_14074ba60(v1->f0x9c_32);
        if (v5 != NULL) {
            v3 = sub_14074bad0(v5, 0x8c043a77);
            if ((uint32_t)v3 != 0) {
                return v3;
            }
        }
    }
    v6 = (struct s_140509d50_35 *)this->f0xa28_64;
    if (v6 == NULL) {
        return sub_140504580(this);
    }
    if ((v6->f0x97_8 & 0x20) == 0) {
        return sub_140504580(this);
    }
    v7 = (void *)sub_144e3bfa0(v1);
    v8 = (struct s_140509d50_36 *)sub_144e8f430(v7, *(uint32_u *)&g_14999b05c);
    if (v8 == NULL) {
        return sub_140504580(this);
    }
    if (v1->f0x30_8 == 4) {
        if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
            return sub_140504580(this);
        }
    }
    v9 = v8->f0xc_32;
    local_1c = v8->f0x8_32;
    v10 = (uint32_t)sub_142f6a610(&local_1c, v9);
    if (v10 != 0) {
        sub_144ec8b40();
        v11 = (struct s_140509d50_37 *)sub_140c1a850(sub_140c1a840(), v10);
        if (v11 != NULL) {
            return (v11->f0xa9_8 & 4) == 0 ? 0 : v10;
        }
    }
    return sub_140504580(this);
}

int32_t class_1464a6520::vf178(struct s_140001440_32 *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140509e70_32 *v3;
    struct s_14050a2d0_1 *v6;

    if (this->f0x24_32 != 0x35bf351f || this->f0x80_32 != 1) {
        return 0;
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_14050a2d0_1 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            return sub_14050a2d0(a2->f0x9c_32, v6, a3);
        }
    }
    v6 = NULL;
    return sub_14050a2d0(a2->f0x9c_32, v6, a3);
}

void sub_140509f00(void *a1, struct s_140509f00_1 *a2)
{
    struct s_140509f00_32 *v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v6;

    v1 = ((struct s_140509f00_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x16f_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v4 = 0;
    } else {
        v5 = a2->f0x1c0_32;
        if (v5 > 19) {
            v4 = 0;
        } else if (((uint32_t)0xec001 >> (v5 & 0x1f)) & 1) {
            v4 = 1;
        } else if (v5 == 6 || v5 == 7) {
            v4 = a2->f0x16e_8;
        } else {
            v4 = 0;
        }
    }
    if (__builtin_expect(!!(a2->f0x16d_8 != 0 || v4 != 0), 0)) {
        sub_140509fb0(((struct s_140509fb0_0 *)(v1)), 1);
        v1 = ((struct s_140509f00_32 *)(*(ptr_u *)a1));
        v6 = a2->f0x134_32;
        v1->f0xc34_32 = v6;
        v3 = a2->f0x16f_8;
    }
    if ((v3 & 1) != 0) {
        sub_140509fb0(((struct s_140509fb0_0 *)(v1)), 2);
        *(uint32_u *)(*(uint64_u *)a1 + 3124) = a2->f0x134_32;
    }
    return;
}

void sub_140509fb0(struct s_140509fb0_0 *a1, uint32_t a2)
{
    a1->f0xc7a_16 = 0;
    sub_140509ff0(((struct s_140509ff0_0 *)(a1)), a2 == 2);
    a1->f0xc7a_16 = a1->f0xc7a_16 | (uint16_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

void sub_140509ff0(struct s_140509ff0_0 *a1, uint32_t a2)
{
    a1->f0xc28_32 = a2;
    a1->f0xc30_64 = 0;
    return;
}

void sub_14050a010(struct s_1427f50f0_0 *a1, struct class_14619fa10 *a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1427f50f0(a1, a2, a3, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14050a060(struct s_14050a060_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0x80_32 = a2;
        return;
    }
    a1->f0x84_32 = a2;
    return;
}

void class_14619ce68::sub_14050a080(struct s_1401afbd0_36 *a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4, v6;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL || (a2->f0xc7c_8 & 8) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    sub_1413dae60(a2, __noarg);
    v2 = this->f0x130_16;
    v3 = (void *)this->f0x128_64;
    if (v2 != this->f0x132_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x132_16 = v2 + 16;
        this->f0x128_64 = (uint64_t)v5;
        v4 = this->f0x130_16;
    }
    this->f0x130_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    sub_1406fcc10(a2, 2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t class_1464a6520::vf11()
{
    struct s_1400ff2c0_3 *v1;
    bool v2;
    uint32_t v3;
    struct s_14050a240_0 *v4;
    struct s_144fa46c0_1 *v5;
    struct s_144fa46c0_0 *v6;
    struct s_142feecc0_0 *v7;
    uint64_t v8;
    uint128_t local_28;
    uint32_t local_14;

    v1 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    local_14 = 0;
    v2 = v1 == NULL;
    if (!v2) {
        if (__builtin_expect(!!((uint8_t)sub_14050a250(v1, this->f0x988_32, &local_14) != 0), 0)) {
            v3 = local_14;
            if (v3 == 2) {
                v4 = (struct s_14050a240_0 *)(uint64_t)v3;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            if (v3 == 1) {
                return 0;
            }
        }
    }
    v5 = (struct s_144fa46c0_1 *)this->f0xa28_64;
    v6 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_28 = 0;
    v4 = (struct s_14050a240_0 *)sub_144fa46c0(v6, v5, v7, v1, __unset(stack_28), __unset(stack_30));
    if (v4 != NULL) {
        v4 = (struct s_14050a240_0 *)sub_14050a240(v4);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v4 == 2), 0)) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint32_t)(uint64_t)v4 == 1), 0)) {
            return 0;
        }
    }
    if (!v2) {
        v8 = sub_144fa4c80(v1, 14);
        v4 = (struct s_14050a240_0 *)((v8 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v8 != 0) {
            return (uint64_t)v4;
        }
    }
    if (__builtin_expect(!!(this->f0x78_32 != 1), 0)) {
        v4 = (struct s_14050a240_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        if ((this->f0xbec_8 & 4) != 0) {
            return (uint64_t)v4;
        }
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((this->f0xda_8 & 8) >> 3);
}

int32_t sub_14050a240(struct s_14050a240_0 *a1)
{
    return a1->f0x40_32;
}

int32_t sub_14050a250(struct s_14050a250_0 *a1, uint32_t a2, void *a3)
{
    struct s_14050a250_32 *v1;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_14050a250_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14050a2a0(((void *)(v1->f0x1e0_64)), a2, a3);
}

int32_t sub_14050a2a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    bool v1;

    v1 = a1 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        rax = sub_1440ca850(a1, a2, a3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v1 & (uint8_t)rax);
}

int8_t sub_14050a2d0(uint32_t a1, struct s_14050a2d0_1 *a2, void *a3)
{
    struct s_14050a2d0_32 *v1;
    uint64_t v2;
    uint8_t local_30[16];

    v1 = (struct s_14050a2d0_32 *)sub_1450bb780(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x20c_32 != 0), 0)) {
        return 0;
    }
    v2 = sub_14050a390(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(&g_1464a6ac0)), 3);
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    if (((void * (*)(FD_ANYARGS))sub_144fab120)(a2->f0x9c_32, 192)   == 0) {
        return 0;
    }
    sub_1436a2190(((struct s_140008d40_0 *)(local_30)), a2, 0);
    if (!sub_overflow_s8(0, *(uint8_t *)&local_30[15]) && *(uint64_u *)local_30 != 0) {
        *(uint32_u *)a3 = 0x14581cc5;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)(a3)) + 8)), ((struct s_140008d40_0 *)(local_30)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
        return 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return 0;
}

int8_t sub_14050a390(struct s_14050a390_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v7;
    uint8_t v4;
    struct s_14050a390_32 *v5;
    struct s_14050a390_33 *v8;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return 0 & 1;
    }
    if (a3 == 0) {
        return 0 & 1;
    }
    v2 = (uint64_t)a3 << 2;
    v3 = 0;
    v4 = 1;
    do {
        v5 = ((struct s_14050a390_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 176)));
        v6 = v5->f0x24_32;
        v7 = 0;
        do {
            if (v6 != *(uint32_u *)(((char *)(a2)) + v7)) goto continue_14050a3c2;
            v8 = (struct s_14050a390_33 *)v5->f0x1f0_64;
            if (v8 == NULL || (v8->f0xc7c_8 & 0x40) == 0) break;
            return v4 & 1;
        continue_14050a3c2:
            v7 = v7 + 4;
        } while (v2 != v7);
        v3 = v3 + 1;
        v4 = v3 < v1;
    } while (v3 != v1);
    return v4 & 1;
}

void sub_14050a400(void *a1, struct s_14050a400_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_14050a400_32 *v1;
    bool v2;
    uint32_t v3;
    void *v4, *v5;
    uint64_t v6, v9, v11, v14, v16;
    uint16_t v7, v12;
    uint8_t v8, v13;
    struct s_14050a400_33 *v10, *v15;
    uint8_t local_14a8[24];
    uint8_t local_1488[2496];
    uint8_t local_a88[13];
    uint8_t local_a78[2600];

    __chkstk();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 95))(a2)   != 0) {
        return;
    }
    v1 = (struct s_14050a400_32 *)a2->f0x1f0_64;
    v2 = (a2->f0xe0_8 & 2) == 0;
    if (v1 != NULL) {
        v3 = a2->f0x28_32;
        if (v3 == 1 || v3 == 4) {
            v4 = (void *)v1->f0xc40_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xd4472091)   != 0) goto L_b2;
                v5 = *(ptr_u *)(a2->f0x1f0_64 + 3136);
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v6 = VCALL(v5, 0)(v5, 0xbec4a148);
                }
            } else {
                v6 = 0;
            }
            if (__builtin_expect(!!(((a3 ^ 1) | (uint8_t)v6) == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 152))(a2)   != 0) {
                    v7 = a2->f0x2e8_16;
                    v8 = a2->f0x2ea_8;
                    v9 = VCALL(a2, 153)(a2);
                    if ((uint32_t)v9 != 0) {
                        *(ptr_u *)&local_14a8[16] = local_1488;
                        *(uint64_u *)local_14a8 = 32;
                        *(uint64_u *)local_1488 = 0x8080808080808080;
                        *(uint64_u *)&local_1488[8] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[80] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[88] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[160] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[168] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[240] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[248] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[320] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[328] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[400] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[408] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[480] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[488] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[560] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[568] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[640] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[648] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[720] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[728] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[800] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[808] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[880] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[888] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[960] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[968] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1040] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1048] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1120] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1128] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1200] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1208] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1280] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1288] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1360] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1368] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1440] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1448] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1520] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1528] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1600] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1608] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1680] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1688] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1760] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1768] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1840] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1848] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1920] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[1928] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2000] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2008] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2080] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2088] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2160] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2168] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2240] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2248] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2320] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2328] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2400] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2408] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2480] = 0x8080808080808080;
                        *(uint64_u *)&local_1488[2488] = 0x8080808080808080;
                        sub_14369bc60(a2, ((struct s_1400056a0_0 *)(local_14a8)));
                        sub_14369bcf0(((struct s_14369bcf0_0 *)(local_a88)), v7, v8, (uint32_t)v9);
                        sub_14369be40(((struct s_1400056a0_0 *)(local_a78)), ((struct s_14037f420_0 *)(local_14a8)));
                        *(uint8_t *)&local_a88[12] = v2;
                        v10 = (struct s_14050a400_33 *)a2->f0x1e0_64;
                        if (__builtin_expect(!!(v10 == NULL), 0)) {
                            v11 = 0;
                        } else {
                            v11 = v10->f0xe0_64;
                        }
                        *(uint64_u *)&local_a78[2592] = v11;
                        sub_14369bf70(((struct s_14369bf70_0 *)(((char *)(a1)) + 7120)), ((struct s_14369bf70_1 *)(local_a88)));
                        sub_141f6ab70(((struct s_1400056a0_0 *)(local_a78)));
                        sub_141f6ab70(((struct s_1400056a0_0 *)(local_14a8)));
                    }
                }
            }
        }
    }
L_b2:
    if (a4 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 154))(a2)   == 0) {
        return;
    }
    v12 = a2->f0x2e8_16;
    v13 = a2->f0x2ea_8;
    v14 = VCALL(a2, 155)(a2);
    if ((uint32_t)v14 == 0) {
        return;
    }
    *(ptr_u *)&local_14a8[16] = local_1488;
    *(uint64_u *)local_14a8 = 32;
    *(uint64_u *)local_1488 = 0x8080808080808080;
    *(uint64_u *)&local_1488[8] = 0x8080808080808080;
    *(uint64_u *)&local_1488[80] = 0x8080808080808080;
    *(uint64_u *)&local_1488[88] = 0x8080808080808080;
    *(uint64_u *)&local_1488[160] = 0x8080808080808080;
    *(uint64_u *)&local_1488[168] = 0x8080808080808080;
    *(uint64_u *)&local_1488[240] = 0x8080808080808080;
    *(uint64_u *)&local_1488[248] = 0x8080808080808080;
    *(uint64_u *)&local_1488[320] = 0x8080808080808080;
    *(uint64_u *)&local_1488[328] = 0x8080808080808080;
    *(uint64_u *)&local_1488[400] = 0x8080808080808080;
    *(uint64_u *)&local_1488[408] = 0x8080808080808080;
    *(uint64_u *)&local_1488[480] = 0x8080808080808080;
    *(uint64_u *)&local_1488[488] = 0x8080808080808080;
    *(uint64_u *)&local_1488[560] = 0x8080808080808080;
    *(uint64_u *)&local_1488[568] = 0x8080808080808080;
    *(uint64_u *)&local_1488[640] = 0x8080808080808080;
    *(uint64_u *)&local_1488[648] = 0x8080808080808080;
    *(uint64_u *)&local_1488[720] = 0x8080808080808080;
    *(uint64_u *)&local_1488[728] = 0x8080808080808080;
    *(uint64_u *)&local_1488[800] = 0x8080808080808080;
    *(uint64_u *)&local_1488[808] = 0x8080808080808080;
    *(uint64_u *)&local_1488[880] = 0x8080808080808080;
    *(uint64_u *)&local_1488[888] = 0x8080808080808080;
    *(uint64_u *)&local_1488[960] = 0x8080808080808080;
    *(uint64_u *)&local_1488[968] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1040] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1048] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1120] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1128] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1200] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1208] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1280] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1288] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1360] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1368] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1520] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1528] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1600] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1608] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1680] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1688] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1760] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1768] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1840] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1848] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1920] = 0x8080808080808080;
    *(uint64_u *)&local_1488[1928] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2000] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2008] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2080] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2088] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2240] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2248] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2320] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2328] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2400] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2408] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2480] = 0x8080808080808080;
    *(uint64_u *)&local_1488[2488] = 0x8080808080808080;
    sub_14369bc60(a2, ((struct s_1400056a0_0 *)(local_14a8)));
    sub_14369bcf0(((struct s_14369bcf0_0 *)(local_a88)), v12, v13, (uint32_t)v14);
    sub_14369be40(((struct s_1400056a0_0 *)(local_a78)), ((struct s_14037f420_0 *)(local_14a8)));
    *(uint8_t *)&local_a88[12] = v2;
    v15 = (struct s_14050a400_33 *)a2->f0x1e0_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0xe0_64;
    }
    *(uint64_u *)&local_a78[2592] = v16;
    sub_14369bf70(((struct s_14369bf70_0 *)(((char *)(a1)) + 7120)), ((struct s_14369bf70_1 *)(local_a88)));
    sub_141f6ab70(((struct s_1400056a0_0 *)(local_a78)));
    sub_141f6ab70(((struct s_1400056a0_0 *)(local_14a8)));
    return;
}

int8_t sub_14050a870(struct s_14050a870_0 *a1)
{
    return (a1->f0xe0_8 & 0x20) >> 5;
}

int8_t sub_14050a880(struct s_14050a880_0 *a1)
{
    struct s_14050a880_32 *v1;
    struct s_14050a880_33 *v2;

    v1 = (struct s_14050a880_32 *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14050a880_33 *)v1->f0xe0_64;
        if (v2 != NULL) {
            return v2->f0x4_32 != 0;
        }
    }
    return 0;
}

void sub_14050a8b0(struct s_14050a8b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_1461a50e0 *v2;
    void *v3;

    v1 = a5;
    v2 = (struct class_1461a50e0 *)sub_144f97130(88);
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 48;
        v2->f0x8_64 = (uint64_t)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v2->f0x10_16 = 0;
        }
        v2->f0x14_32 = 0;
        v2->f0x18_8 = 2;
        v2->f0x20_8 = a1->f0x124_8 & 1;
        v2->f0x28_32 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_32 = *(uint32_u *)(((char *)(sub_1422d7fa0(a2))) + 8);
        v2->f0x3c_32 = a3;
        v2->f0x40_32 = a4;
        v2->f0x44_32 = 0;
        v2->f0x48_8 = 0;
        v2->f0x4c_32 = v1;
        v2->f0x50_32 = 0;
        v2->f0x54_8 = 255;
        if ((a1->f0xc2_8 & 0x20) != 0) {
            sub_14042de50(((struct s_14042cf90_0 *)(v3)), 0);
        }
        v2->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a50e0));
    }
    sub_14050ad60(((struct class_14619fa10 *)(a1)), v2); return;
}

uint64_t class_1464a6ad0::vf76()
{
    struct s_14050a9d0_32 *v1;
    struct s_14050a9d0_33 *v2;
    uint64_t v3, v12, v16;
    struct s_141fee1f0_1 *v4;
    struct s_14050a9d0_34 *v5;
    struct s_1450caf90_0 *v6;
    struct class_1464ebac0 *v7;
    v256_t v8;
    struct s_1450caf90_0 *v9;
    int16_t v10, v14;
    uint8_t v11, v13;
    uint32_t v15;
    struct s_1440c75b0_0 *v17;
    uint8_t local_44[3];
    uint8_t local_40[4];
    uint8_t local_3c[3];

    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf76();
    v1 = (struct s_14050a9d0_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = (struct s_14050a9d0_33 *)this->f0x1f0_64;
    if (v2 == NULL) {
        v3 = (uint64_t)v1;
    } else {
        v4 = (struct s_141fee1f0_1 *)this->f0xa28_64;
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_141fee1f0(v1, v4) != 0 && v1 != NULL), 1)) {
                if (__builtin_expect(!!(v2->f0x50_64 == 0), 1)) {
                    v5 = (struct s_14050a9d0_34 *)sub_1450da490(v1->f0x9c_32);
                    if (v5 != NULL) {
                        v6 = (struct s_1450caf90_0 *)v5->f0x1050_64;
                        if (v6 != NULL) {
                            v7 = (struct class_1464ebac0 *)sub_144f97130(112);
                            if (v7 != NULL) {
                                v7->f0x8_32 = 0;
                                v7->vt = ((struct class_1464ebac0_vtbl *)((void *)&g_1464ebac0));
                                v7->f0x10_64 = (uint64_t)v6;
                                sub_1450caf90(v6, ((char *)((void *)v7)) + 16);
                                v8 = *(v256_u *)(((char *)((void *)v5)) + 4212);
                                *(v256_u *)(((char *)((void *)v7)) + 24) = *(v256_u *)(((char *)((void *)v5)) + 4184);
                                *(v256_u *)(((char *)((void *)v7)) + 52) = v8;
                                v9 = (struct s_1450caf90_0 *)v5->f0x1098_64;
                                v7->f0x58_64 = (uint64_t)v9;
                                if (v9 != NULL) {
                                    sub_1450caf90(v9, ((char *)((void *)v7)) + 88);
                                }
                                *(uint128_t *)(((char *)((void *)v7)) + 96) = *(uint128_t *)(((char *)((void *)v5)) + 4256);
                            }
                            sub_140509800(((char *)((void *)v2)) + 80, ((struct class_1464eba00 *)(v7)));
                        }
                    }
                }
            }
        }
        sub_141ba96c0(((struct s_141b0e410_0 *)(v2)), 89);
        v3 = sub_141ba96c0(((struct s_141b0e410_0 *)(v2)), 74);
        if (this->f0x28_32 == 3) {
            v3 = sub_141ba96c0(((struct s_141b0e410_0 *)(v2)), 49);
        }
        if (this->f0x24_32 == 0x35bf351f) {
            sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_44)), 0xe6360a8e);
            v10 = *(uint16_u *)local_44;
            if (!(v10 != this->f0x2e8_16)) {
                v11 = this->f0x2ea_8;
                if (*(uint8_t *)&local_44[2] != v11) {
                    v3 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                } else {
                    sub_141ba96c0(((struct s_141b0e410_0 *)(v2)), 75);
                    ((void (*)(FD_ANYARGS))sub_140b1b050)(&g_14ab77b90, local_3c, 0xc294bf44,   &v12);
                    v13 = *(uint8_t *)&local_3c[2];
                    v14 = *(uint16_u *)local_3c;
                    if (((v14 != 0) & (v13 != 0)) != 1) {
                        v3 = (v12 & 0xffffffffffffff00) | v13;
                    } else {
                        *(uint16_u *)local_40 = v14;
                        *(uint8_t *)&local_40[2] = v13;
                        *(uint8_t *)&local_40[3] = 0;
                        v3 = sub_141b0e410(((struct s_141b0e410_0 *)(v2)), ((struct s_140143bb0_42 *)(local_40)));
                    }
                }
            } else {
                v3 = v10;
            }
        }
    }
    if (__builtin_expect(!!((this->f0x980_8 & 0x40) == 0), 1)) {
        return v3;
    }
    v15 = this->f0xbb0_32;
    if (v15 != 1) {
        v16 = v15;
    } else {
        v16 = this->f0xbc8_32;
    }
    v3 = sub_1440c75a0(v16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)v3 != 0) {
            v17 = (struct s_1440c75b0_0 *)sub_1450da490(v1->f0x9c_32);
            if (v17 != NULL) {
                return sub_1440c75b0(v17, (uint32_t)v3, this, this->f0xbc4_32);
            }
            v3 = (uint64_t)v17;
        }
    }
    return v3;
}

uint64_t sub_14050ac40(struct s_14050ac40_0 *a1, void *a2)
{
    void *v1;
    struct s_14079e350_0 *v2;

    v1 = ((char *)((void *)a1)) + 2992;
    v2 = (struct s_14079e350_0 *)sub_14050ac80(((struct s_140008d40_0 *)(v1)), a2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        v2 = (struct s_14079e350_0 *)sub_14079e350(((struct s_140008d40_0 *)(v1)), a2);
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return (uint64_t)v2;
}

uint64_t sub_14050ac80(struct s_14050ac80_0 *a1, void *a2)
{
    int8_t v1;
    uint64_t v2;
    struct s_14050ac80_0 *v3;

    v1 = a1->f0xf_8;
    if (a2 == NULL) {
        v2 = v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
    } else {
        v3 = (struct s_14050ac80_0 *)a1->f0x0_64;
        v2 = strcmp(((void *)(v1 < 0 ? (uint64_t)a1 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb))), a2);
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 != 0);
}

void sub_14050acd0(struct s_14050acd0_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    a1->f0x20_8 = a4 | 2;
    a1->f0x24_32 = a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    a1->f0x0_64 = 0;
    return;
}

uint64_t class_14649e400::vf139()
{
    struct s_14050acf0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_14050acf0_33 *v4;
    struct s_14050acf0_34 *v5;
    struct s_14050acf0_35 *v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
        v3 = (this->f0xd8_32 >> 13) & 1;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v2);
    }
    v4 = (struct s_14050acf0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = (this->f0xd8_32 >> 13) & 1;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v2);
    }
    v5 = (struct s_14050acf0_34 *)v4->f0x1098_64;
    if (v5 != NULL) {
        v6 = (struct s_14050acf0_35 *)sub_1404582a0(v5->f0x5d0_32, v5->f0x5d8_32);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x84_8 & 0x20) != 0), 0)) {
            v2 = 1;
            v3 = (this->f0xd8_32 >> 13) & 1;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v2);
        }
    }
    v2 = 0;
    v3 = (this->f0xd8_32 >> 13) & 1;
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v2);
}

void sub_14050ad60(struct s_14050ad60_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0xc40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1, 1);
    }
    a1->f0xc40_64 = (uint64_t)a2;
    return;
}

struct class_14619fa10 *class_14619fa10::ctor(struct s_14050ada0_1 *a2)
{
    void *v1, *v7;
    struct s_14050ada0_33 *v2;
    uint32_t v3;
    struct s_1450caf90_0 *v4;
    uint64_t v5, v6, v9;
    v256_t v8;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_14619fa10_vtbl *)((void *)&g_14619fa10));
    this->f0x20_8 = 1;
    v1 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v1 = 0;
    this->f0x40_32 = 0;
    v2 = (struct s_14050ada0_33 *)a2->f0x0_64;
    this->f0x50_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    this->f0x58_32 = a2->f0x8_32;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 96)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 16)));
    v4 = (struct s_1450caf90_0 *)a2->f0x50_64;
    this->f0xa0_64 = (uint64_t)v4;
    if (v4 != NULL) {
        sub_1450caf90(v4, ((char *)((void *)this)) + 160);
    }
    this->f0xb8_32 = a2->f0x68_32;
    *(uint128_u *)(((char *)((void *)this)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 88);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        this->f0xc0_64 = 0;
    }
    this->f0xc0_64 = a2->f0x70_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        this->f0xc8_64 = 0;
    }
    v7 = ((char *)((void *)this)) + 336;
    this->f0xc8_64 = a2->f0x78_64;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 148);
    *(v256_u *)(((char *)((void *)this)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 128);
    *(v256_u *)(((char *)((void *)this)) + 228) = v8;
    this->f0x110_64 = 0;
    this->f0x118_64 = 2;
    this->f0x120_32 = 0;
    this->f0x140_64 = (uint64_t)v7;
    this->f0x124_8 = (this->f0x124_8 & 0x80) | 3;
    this->f0x130_64 = 32;
    *(uint64_u *)v7 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 896) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 904) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 976) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 984) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1216) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1224) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1304) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1456) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1464) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1616) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1624) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1696) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1704) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1856) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1864) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1936) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1944) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2016) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2024) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2096) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2104) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2176) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2184) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2256) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2264) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2336) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2344) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2416) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2424) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2496) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2504) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2576) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2584) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2656) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2664) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2736) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2744) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2816) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2824) = 0x8080808080808080;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2896)), 0, 0);
    this->f0xb60_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2920)), 0, 0);
    this->f0xb78_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2944)), 0, 0);
    this->f0xb90_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2968)), 0, 0);
    this->f0xba8_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2992)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 3008)), 0, 0);
    this->f0xbd0_64 = 0;
    this->f0xbd8_32 = 1;
    this->f0xbe0_64 = 0;
    this->f0xbe8_32 = 0;
    this->f0xbf0_64 = 0;
    this->f0xbf8_64 = 0xffffffff7fffffff;
    this->f0xc00_32 = 0x7fffffff;
    this->f0xc04_8 = 0;
    this->f0xc08_64 = (uint64_t)&g_1461a4f80;
    this->f0xc10_64 = (uint64_t)v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)v5;
    if (v9 == 0) {
        this->f0xc18_16 = 0;
    }
    this->f0xc1c_32 = 0xbf800000;
    this->f0xc20_8 = this->f0xc20_8 & 0xfc;
    this->f0xc08_64 = (uint64_t)&g_1461a5020;
    *(uint64_u *)(((char *)((void *)this)) + 3112) = 2;
    *(uint64_u *)(((char *)((void *)this)) + 3120) = 0;
    this->f0xc38_8 = (this->f0xc38_8 & 0xfc) | ((this->f0x124_8 & 1) << 1);
    *(uint128_t *)(((char *)((void *)this)) + 3136) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = *(uint64_u *)v5;
    }
    if (v9 == 0) {
        this->f0xc4c_32 = 0;
    }
    this->f0xc50_64 = 0xffffffffffffffff;
    this->f0xc58_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v5;
    }
    if (v9 == 0) {
        this->f0xc60_32 = 0;
    }
    this->f0xc64_64 = 0xbf800000;
    this->f0xc6c_32 = 0xbf800000;
    this->f0xc70_64 = 0;
    this->f0xc75_64 = 0;
    this->f0xc7d_8 = this->f0xc7d_8 & 0xc0;
    this->f0xc90_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3200) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3232) = 0;
    this->f0xcb0_64 = 0;
    this->f0xcb8_32 = *(uint32_u *)&g_14abbef44;
    this->f0xcbc_64 = 0;
    sub_14050b2e0(((struct s_140508e50_0 *)(((char *)((void *)this)) + 3280)));
    this->sub_14050b300();
    return this;
}

struct s_14050b2e0_0 *sub_14050b2e0(struct s_14050b2e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x24_32 = 0;
    a1->f0x20_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

void class_14619fa10::sub_14050b300()
{
    this->f0xc7a_16 = 0;
    this->f0xc50_64 = 0xffffffffffffffff;
    this->f0xc58_32 = 0xffffffff;
    return;
}

void sub_14050b320(struct s_14050b320_0 *a1, uint32_t a2)
{
    v256_t v1, v2;
    uint8_t local_c8[64];
    uint8_t local_88[32];
    uint8_t local_68[68];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48))) == 0) {
        return;
    }
    sub_14369aed0(((struct s_14369aed0_0 *)(local_c8)));
    VCALL(a1, 42)(a1, local_c8);
    if (a2 == 2) {
        a1->f0x8d_8 = a1->f0x8d_8 & 0xfd;
    } else if (a2 == 1) {
        a1->f0x8d_8 = a1->f0x8d_8 | 2;
    }
    v1 = *(v256_u *)local_c8;
    v2 = *(v256_u *)&local_c8[32];
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_14369aef0;
    *(ptr_u *)&local_88[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(v256_u *)&local_68[32] = v2;
    *(v256_u *)local_68 = v1;
    *(uint32_u *)&local_68[64] = a2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    return;
}

void *sub_14050b3f0(struct s_14050b3f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_14050b3f0_32 *v8, *v9;
    struct s_14050b3f0_33 *v15, *v16;
    struct s_14050b3f0_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_14050b3f0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 8;
        }
        v9 = (struct s_14050b3f0_32 *)v9->f0x18_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_14050b3f0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_14050b3f0_33 *)v15->f0x18_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x18_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_14050b3f0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_14050b3f0_34 *)sub_144f97130(32);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x8_64 = 0;
        v20->f0x10_8 = 0;
        v20->f0x18_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}

void sub_14050b590(struct s_14050b590_0 *a1, struct s_140f3d010_0 *a2, struct s_145072400_1 *a3)
{
    void *v1, *v10, *v14, *v17, *v30;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v33;
    uint8_t v7;
    uint128_t v15;
    uint64_t v34;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint32_t)sub_140f3cd40(((struct s_1406ac9c0_0 *)(a1)), a2);
    local_60 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = ((uint64_t)v5 & 0xffffffffffffff00) | v7;
    for (;;) {
        v9 = a1->f0x50_32;
        if (v9 != 0) {
            v10 = (void *)a1->f0x58_64;
            v11 = v9 - 1;
            v12 = v6 & v11;
            v13 = v11;
            for (;;) {
                v14 = ((char *)(v10)) + (uint64_t)v12 * 1296;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    local_5c = v8;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + v19 * 80) != v2) goto continue_14050b6ec;
                        v20 = v9 << 4;
                        v21 = v19 | (v12 << 4);
                        if (v21 == v20) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                        }
                        v22 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf)))) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                            }
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v20 != v22);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                    continue_14050b6ec:
                        v13 = v13;
                        v24 = (v18 - 1) & v18;
                        v18 = v24;
                    } while (v18 != 0);
                    v8 = v8;
                }
                v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v25 != 0) break;
                v12 = (v12 + 1) & v13;
            }
            v26 = a1->f0x54_32;
            if (v26 == v9 * 1392 / 100) {
                v27 = v26;
                goto continue_b12;
            }
            v28 = ctz32(v25);
            *(uint8_t *)(((char *)(v14)) + v28) = v8;
            a1->f0x54_32 = a1->f0x54_32 + 1;
            v29 = (v12 << 4) | v28;
            v30 = (void *)a1->f0x58_64;
            v31 = a1->f0x50_32 << 4;
            if (v29 == v31) {
                v32 = v29;
            } else {
                v32 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 1296 + (v32 & 0xf)))) break;
                    v33 = v32 + 1;
                    if (v31 == v33) {
                        v32 = v31;
                        break;
                    }
                    v32 = v33;
                }
            }
            v34 = (v32 & 0xf) * 80 + ((uint64_t)v30 + (uint64_t)(v32 >> 4) * 1296);
            *(uint32_u *)(v34 + 16) = v2;
            sub_145072400(((struct s_1400ff690_0 *)(v34 + 32)), a3);
            break;
        }
        v27 = 0;
    continue_b12:
        sub_1456c6a80(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 80)), v27 << 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14050b7e0(struct s_14050b7e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14050b7e0_32 *v3, *v4;
    struct s_1450cb0e0_0 *v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_14050b7e0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_14050b7e0_32 *)v3->f0x18_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 24;
        v3 = v4;
    }
    v5 = (struct s_1450cb0e0_0 *)v3->f0x8_64;
    *(uint64_u *)v2 = v3->f0x18_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)v3)) + 8);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
