#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/physics/physics_140336240.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/stats/stats_1404f16b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/peds/peds_140880ac0.h"
#include "americas/src/sub_story/game/peds/peds_140880e90.h"
#include "americas/src/sub_story/game/peds/peds_140880f20.h"
#include "americas/src/sub_story/game/peds/peds_1408812a0.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e0960.h"
#include "americas/src/sub_story/game/audio/audio_14092ffc0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/network/network_140c2a750.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad30.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad70.h"
#include "americas/src/sub_story/game/peds/peds_140c2af90.h"
#include "americas/src/sub_story/game/peds/peds_140c2afe0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/peds/peds_140da0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/network/network_141921200.h"
#include "americas/src/sub_story/game/system/system_1419432d0.h"
#include "americas/src/sub_story/game/peds/peds_142074140.h"
#include "americas/src/sub_story/game/peds/peds_142074390.h"
#include "americas/src/sub_story/game/peds/peds_142074850.h"
#include "americas/src/sub_story/game/audio/audio_1420cd340.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/camera/camera_142f8f140.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_143208fd0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434e3c40.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_143626050.h"
#include "americas/src/sub_story/game/peds/CANTER.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/audio/audio_1443a3da0.h"
#include "americas/src/sub_story/game/peds/peds_1443ba190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/script/script_145170650.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1770.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1860.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145891120.h"
#include "americas/src/sub_story/game/peds/peds_145891b10.h"
#include "americas/src/sub_story/game/peds/peds_145979d90.h"

void sub_143ab9d00(struct s_143ab9d00_0 *a1, struct s_143ab9d00_1 *a2)
{
    struct s_143ab9d00_33 *v1;
    struct s_143ab9d00_34 *v2;
    struct s_143ab9d00_35 *v3;
    void *v4;
    struct s_143ab9d00_38 *v5;
    uint64_t v6, v7, v11, v12;
    struct s_143ab9d00_39 *v8;
    struct s_143ab9d00_40 *v9;
    uint16_t v10;
    struct s_143ac8f40_0 *v13;
    uint8_t local_c8[48];
    uint8_t local_98[104];

    v1 = (struct s_143ab9d00_33 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ab9d00_34 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143ab9d00_35 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return;
    }
    sub_1408812a0(a1, a2);
    if (v3->f0x35990_64 == -1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v4 = ((char *)((void *)v3)) + 0x35950;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
    }
    *(uint128_t *)&local_98[80] = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = (struct s_143ab9d00_38 *)a1->f0x8_64;
    *(uint32_u *)&local_98[96] = v5->f0x44_32;
    *(uint32_u *)&local_98[100] = v5->f0x60_32;
    v6 = v3->f0x35420_64;
    *(uint64_u *)&local_98[64] = v6 == -1 ? v6 : (v3->f0x35404_8 != 4 ? v6 : 0xffffffffffffffff);
    *(ptr_u *)&local_98[32] = a1;
    *(uint64_u *)&local_98[40] = a2->f0x8_64;
    *(ptr_u *)&local_98[48] = a2;
    sub_143ac7f50(((struct s_143ac7f50_0 *)(v4)), a1, v3);
    v7 = v3->f0x35990_64;
    if (v7 != 0x7fffffff7fffffff) {
        v8 = (struct s_143ab9d00_39 *)a2->f0x8_64;
        v9 = (struct s_143ab9d00_40 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v8->f0x0_64)), ((void *)(v8->f0x8_64)), v7);
        if (v9 != NULL) goto L_b13;
    }
    v9 = (struct s_143ab9d00_40 *)sub_143ac8180(a2, v4, v3);
    if (v3->f0x35990_64 == 0x7fffffff7fffffff) {
        sub_143ac8520(v3->f0x359a8_16, ((struct s_143ac8520_1 *)(local_98)), v3->f0x35aec_32, ((void *)(v3->f0x35af0_64)), a2->f0x10_64);
        return;
    }
    if (v9 == NULL) {
        return;
    }
L_b13:
    if (v9->f0xb0_64 == -1 || v9->f0x94_8 == 4) {
        return;
    }
    if ((uint8_t)sub_143ac87f0(v9->f0x9c_32) == 0) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_98[56] = v9;
        if ((uint8_t)sub_143ac7d80(a1, v9, ((struct s_143ac7d80_2 *)(a2))) != 0) {
            v10 = v9->f0x96_16;
            v11 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 48;
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
            sub_143ac8870(((struct s_143ac8520_1 *)(local_98)), 0);
            sub_143ac8870(((struct s_143ac8520_1 *)(local_98)), 1);
            v12 = a1->f0x14_32;
            v13 = (struct s_143ac8f40_0 *)a1->f0x18_64;
            sub_143ac8f40(v13, ((char *)((void *)v13)) + v12 * 192, v12);
        }
        a1->f0x4b_8 = a1->f0x4b_8 | (a1->f0x14_32 == 0);
    }
    return;
}

uint64_t sub_143ab9f50(struct s_143ab9f50_0 *a1, uint64_t a2)
{
    uint64_t r15;
    uint32_t v1, v3, v5, v21, v25, v26, v37, v49, v53, v55, v56, v59, v61, v62, v63, v77, v85, v90;
    uint64_t v2, v4, v6, v8, v13, v15, v16, v17, v18, v23, v42, v50, v52, v67, v87, v91, v95, v96;
    struct s_143ab9f50_32 *v7;
    struct s_143ab9f50_33 *v9;
    struct s_143ab9f50_34 *v10;
    struct s_143ab9f50_35 *v11;
    struct s_143ab9f50_36 *v12;
    uint8_t v14;
    uint32_t v19;
    struct s_143ab9f50_38 *v20;
    struct s_143ac7d80_2 *v22;
    struct s_143ab9f50_39 *v24;
    void *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v51, *v57, *v60, *v94, *v97, *v98, *v99;
    uint128_t v34, v35, v36, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v54, v58, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v86;
    struct s_143ab9f50_40 *v88;
    struct s_143ab9f50_41 *v89;
    struct s_143ab9f50_42 *v92;
    struct s_140c2b090_0 *v93;
    struct s_143ab9f50_43 *v100;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[128];

    v1 = a1->f0x14_32;
    local_158 = *(uint64_u *)a1->f0x8_64;
    if (v1 == 0) {
        v2 = a2;
        r15 = 0;
        v3 = 0;
    } else {
        v4 = 57;
        v5 = 0;
        v6 = 0;
        v3 = v1;
        do {
            v7 = ((struct s_140336270_3 *)(*(ptr_u *)(a2 + 8)));
            v8 = a1->f0x18_64 + v4;
            v9 = (struct s_143ab9f50_33 *)sub_1451f1f40(*(uint64_u *)(v8 - 57), ((void *)(*(uint64_u *)(v8 - 49))), ((struct s_14000cce0_39 *)(v7->f0x0_64)), ((void *)(v7->f0x8_64)));
            if (v9 != NULL && v9->f0xb0_64 != -1) {
                if (v9->f0x94_8 != 4) {
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    goto continue_b6;
                }
            }
            *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
            v3 = a1->f0x14_32;
            r15 = v5;
        continue_b6:
            v6 = v6 + 1;
            v4 = v4 + 192;
            v5 = r15;
        } while (v6 < v3);
        v2 = __clobbered_rdx;
    }
    v10 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    local_178 = a2;
    if (v10 != NULL) {
        v11 = (struct s_143ab9f50_35 *)sub_1450bd950(v10->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_143ab9f50_36 *)v11->f0x2148_64;
            if (v12 != NULL) {
                v13 = v12->f0x35420_64;
                if (v13 != -1) {
                    if (__builtin_expect(!!(v12->f0x35404_8 != 4), 1)) {
                        if (((uint8_t)r15 & 1) == 0) {
                            v14 = ~(uint8_t)r15 & 1;
                        } else {
                            v14 = 1;
                            if (v3 != 0) {
                                v15 = a1->f0x18_64;
                                v16 = v3;
                                v2 = v15;
                                v17 = (v16 << 6) + (v16 << 7);
                                while (v13 != *(uint64_u *)v2) {
                                    v2 = v2 + 192;
                                    if (v17 == 192) goto L_b21;
                                    v17 = v17 - 192;
                                }
                                v18 = v2 - v15;
                                v2 = v18 >> 6;
                                v19 = (uint32_t)(v18 >> 6) * 0xaaaaaaab;
                                if (v19 >= 0) {
                                    v14 = (int32_t)v3 <= v19;
                                }
                            }
                        }
                    L_b21:
                        if ((uint8_t)sub_143ac7990(v12->f0x3540c_32, (v2 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a2 + 16) + 112)) != 0 && v14 != 0) {
                            v20 = (struct s_143ab9f50_38 *)sub_143ac7a70(((struct s_143ac7a70_0 *)(v12)), ((struct s_143ac7a70_1 *)(((char *)((void *)v12)) + 0x35370)));
                            if (__builtin_expect(!!(v20 == NULL), 1)) {
                                return (uint64_t)v20;
                            }
                            v21 = v12->f0x3540c_32;
                            v22 = (struct s_143ac7d80_2 *)local_178;
                            v23 = (uint64_t)v21 & 0x1ffff;
                            if (v23 != 0x1ffff) {
                                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                                if (v24 != NULL) {
                                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                                    if (((v25 >> 17) & 0x3ff) == v21 >> 22) {
                                        v26 = v24->f0x30_32;
                                        if ((v25 & v26) == v26) {
                                            v27 = (void *)v24->f0x0_64;
                                            if (v27 != NULL) {
                                                v28 = ((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32;
                                                if (*(uint8_t *)(((char *)(v28)) + 48) == 2) {
                                                    v29 = *(ptr_u *)(((char *)(v28)) + 56);
                                                    if (!(v29 == NULL)) {
                                                        v30 = ((char *)(v29)) + 128;
                                                        v31 = ((char *)(v29)) + 96;
                                                        v32 = ((char *)(v29)) + 80;
                                                        v33 = ((char *)(v29)) + 112;
                                                    } else {
                                                        v30 = ((char *)(v28)) + 112;
                                                        v31 = ((char *)(v28)) + 80;
                                                        v32 = ((char *)(v28)) + 64;
                                                        v33 = ((char *)(v28)) + 96;
                                                    }
                                                    v34 = *(uint128_t *)v30;
                                                    v35 = *(uint128_t *)v31;
                                                    v36 = *(uint128_t *)v32;
                                                    v37 = v12->f0x35b08_32;
                                                    v38 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                                                    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v34);
                                                    v41 = *(uint128_t *)v33;
                                                    v42 = v20->f0x96_16;
                                                    v43 = v_shuffle32x4(v36, v41, 0, 4, 1, 5);
                                                    v44 = v_shuffle32x4(v_shuffle32x4(v36, v41, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                    v45 = v_shuffle32x4(v43, v38, 0, 4, 1, 5);
                                                    v46 = v_shuffle32x4(v43, v38, 2, 6, 3, 7);
                                                    v47 = (uint32_t)v40;
                                                    v48 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0)))));
                                                    if (v37 != 0) {
                                                        v49 = v37 - 1;
                                                        v50 = v42 * 0xff51afd7ed558ccd;
                                                        v51 = (void *)v12->f0x35b10_64;
                                                        v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                                                        v53 = (v52 >> 33) ^ v52;
                                                        v54 = (uint8_t)v53 & 0x7f;
                                                        v55 = v53 >> 7;
                                                        for (;;) {
                                                            v56 = v55 & v49;
                                                            v57 = ((char *)(v51)) + (uint64_t)v56 * 1296;
                                                            v58 = *(uint128_t *)v57;
                                                            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v59 != 0) {
                                                                v60 = ((char *)(v57)) + 16;
                                                                v61 = (uint16_t)v59;
                                                                do {
                                                                    v62 = ctz32(v61);
                                                                    if (*(uint64_u *)(((char *)(v60)) + v62 * 80) != v42) goto continue_143aba2e3;
                                                                    v63 = (v56 << 4) | v62;
                                                                    if (v63 == -1) goto break_b45;
                                                                    v64 = v20->f0x40_32;
                                                                    v65 = v20->f0x44_32;
                                                                    v66 = v20->f0x48_32;
                                                                    v67 = (v62 & 0xf) * 80 + ((uint64_t)v51 + (uint64_t)(v63 >> 4) * 1296);
                                                                    *(uint128_t *)(v67 + 64) = v_fmuladd32x4(v44, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v48)));
                                                                    v68 = v20->f0x50_32;
                                                                    v69 = v20->f0x54_32;
                                                                    v70 = v20->f0x58_32;
                                                                    *(uint128_t *)(v67 + 80) = v_fmuladd32x4(v44, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v48)));
                                                                    v71 = v20->f0x0_32;
                                                                    v72 = v20->f0x4_32;
                                                                    v73 = v20->f0x8_32;
                                                                    *(uint128_t *)(v67 + 32) = v_fmuladd32x4(v44, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v48)));
                                                                    v74 = v20->f0x10_32;
                                                                    v75 = v20->f0x14_32;
                                                                    v76 = v20->f0x18_32;
                                                                    *(uint128_t *)(v67 + 48) = v_fmuladd32x4(v44, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v48)));
                                                                    goto L_b47;
                                                                continue_143aba2e3:
                                                                    v77 = (v61 - 1) & v61;
                                                                    v61 = v77;
                                                                } while (v61 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                                                            v55 = v56 + 1;
                                                        }
                                                    }
                                                break_b45:
                                                    v78 = *(uint128_t *)v20;
                                                    v79 = *(uint128_t *)&v20->f0x10_32;
                                                    v80 = *(uint128_t *)&v20->f0x40_32;
                                                    v81 = *(uint128_t *)&v20->f0x50_32;
                                                    local_150 = v42;
                                                    sub_143ac7bc0(((struct s_140003fc0_0 *)(((char *)((void *)v12)) + 0x35b08)), ((struct s_1400155c0_1 *)(local_148)), &local_150);
                                                    if (__builtin_expect(!!(*(uint8_t *)&local_148[16] == 1), 1)) {
                                                        v82 = (uint32_t)v79;
                                                        v83 = (uint32_t)v78;
                                                        v84 = (uint32_t)v80;
                                                        v85 = *(uint32_u *)&local_148[12];
                                                        v86 = (uint32_t)v81;
                                                        v87 = (v85 & 0xf) * 80 + ((uint64_t)(v85 >> 4) * 1296 + *(uint64_u *)local_148);
                                                        *(uint64_u *)(v87 + 16) = v20->f0x96_16;
                                                        *(uint128_t *)(v87 + 32) = v_fmuladd32x4(v44, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v48)));
                                                        *(uint128_t *)(v87 + 48) = v_fmuladd32x4(v44, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v48)));
                                                        *(uint128_t *)(v87 + 64) = v_fmuladd32x4(v44, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v48)));
                                                        *(uint128_t *)(v87 + 80) = v_fmuladd32x4(v44, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v48)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        L_b47:
                            sub_143ac7d80(a1, v20, v22);
                            if (v12->f0x35530_64 != -1 && v12->f0x35514_8 != 4) {
                                v88 = (struct s_143ab9f50_40 *)sub_143ac7a70(((struct s_143ac7a70_0 *)(v12)), ((struct s_143ac7a70_1 *)(((char *)((void *)v12)) + 0x35480)));
                                if (v88 != NULL) {
                                    sub_143ac7d80(a1, v88, v22);
                                    v20->f0xc0_64 = v88->f0xb0_64;
                                }
                            }
                            if (v12->f0x35640_64 != -1 && v12->f0x35624_8 != 4) {
                                v89 = (struct s_143ab9f50_41 *)sub_143ac7a70(((struct s_143ac7a70_0 *)(v12)), ((struct s_143ac7a70_1 *)(((char *)((void *)v12)) + 0x35590)));
                                if (v89 != NULL) {
                                    sub_143ac7d80(a1, v89, v22);
                                    v20->f0xc8_64 = v89->f0xb0_64;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v90 = a1->f0x14_32;
    if (v90 == 0) {
        return v90;
    }
    v91 = local_178;
    v92 = (struct s_143ab9f50_42 *)local_178;
    v93 = (struct s_140c2b090_0 *)local_158;
    v94 = ((char *)((void *)a1)) + 112;
    local_160 = (uint64_t)v94;
    local_168 = (uint64_t)a1 + 80;
    local_170 = v91 + 144;
    v95 = 0;
    v96 = 0;
    v20 = (struct s_143ab9f50_38 *)(uint64_t)v90;
    for (;;) {
        v97 = (void *)(a1->f0x18_64 + v95);
        if ((*(uint8_t *)(((char *)(v97)) + 57) & 2) != 0) goto continue_b61;
        v98 = (void *)local_160;
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v98 = (void *)local_170;
        }
        v99 = (void *)local_168;
        *(uint128_t *)&local_148[32] = *(uint128_t *)v98;
        v100 = (struct s_143ab9f50_43 *)v92->f0x10_64;
        *(uint128_t *)&local_148[48] = *(uint128_t *)v99;
        *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)v100)) + 496);
        *(uint64_u *)&local_148[80] = v100->f0xd0_64;
        *(uint32_u *)&local_148[112] = v100->f0x158_32;
        *(uint64_u *)&local_148[88] = 0;
        *(uint128_t *)&local_148[96] = 0;
        *(uint32_u *)&local_148[116] = v100->f0x15c_32;
        *(uint64_u *)&local_148[120] = 0;
        sub_143abb070(v93, ((struct s_140c2a750_33 *)(v97)), a1, v92, ((uint64_t)(local_148)));
        sub_140c2b090(v93, ((struct s_140c2a750_33 *)(v97)), a1, v92, ((uint64_t)(local_148)));
        v20 = (struct s_143ab9f50_38 *)(uint64_t)a1->f0x14_32;
    continue_b61:
        v96 = v96 + 1;
        if (__builtin_expect(!!(v96 >= (uint32_t)(uint64_t)v20), 0)) {
            return (uint64_t)v20;
        }
        v95 = v95 + 192;
    }
}

void sub_143aba720(struct s_143aba720_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        a1->f0x0_64 = (uint64_t)sub_143aba770;
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = (uint64_t)sub_1403357d0;
    }
    if (__builtin_expect(!!(a1->f0x10_64 == 0), 0)) {
        a1->f0x10_64 = (uint64_t)sub_143aba780;
    }
    if (__builtin_expect(!!(a1->f0x18_64 == 0), 1)) {
        a1->f0x18_64 = (uint64_t)sub_14092ffc0;
    }
    return;
}

void sub_143aba770(struct s_143ac7930_0 *a1, struct s_143ac7930_1 *a2)
{
    sub_143ac7930(a1, a2); return;
}

void sub_143aba780(struct s_143abae80_1 *a1, struct s_143abae80_2 *a2)
{
    sub_143abae70(a1, a2); return;
}

void sub_143aba790(void *a1, uint64_t a2, struct s_143aba870_2 *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 1), 0)) {
        v1 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(logf((float)(int64_t)a2)))) << 1;
        sub_143aba7e0(a1, a2, a3, v1); return;
    }
    return;
}

void sub_143aba7e0(void *a1, uint64_t a2, struct s_143aba870_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 < 20) {
        sub_143aba870(a1, a2, a3); return;
    }
    v1 = a4 - 1;
    for (;;) {
        if (v1 == -1) break;
        v2 = sub_143aba9d0(a1, a2, a3);
        sub_143aba7e0(a1, v2, a3, v1);
        a2 = a2 - v2;
        a1 = ((char *)(a1)) + (v2 << 2);
        if (a2 <= 19) {
            sub_143aba870(a1, a2, a3); return;
        }
        v1 = v1 - 1;
    }
    sub_143aba920(a1, a2, a3);
    sub_143aba980(a1, a2, a3); return;
}

void sub_143aba870(void *a1, uint64_t a2, struct s_143aba870_2 *a3)
{
    void *v1, *v7, *v8, *v10;
    int64_t v2, v5;
    uint32_t v3, v9, v12;
    uint64_t v4;
    float v6, v11;

    if (a2 < 2) {
        return;
    }
    v1 = (void *)a3->f0x8_64;
    v2 = 1;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2));
        v4 = (uint64_t)v3 * 192 + (uint64_t)v1;
        v5 = v2;
        for (;;) {
            if ((*(uint8_t *)(v4 + 57) & 2) == 0) {
                v6 = *(float_u *)(v4 + 68);
            } else {
                v6 = -9999.0f;
            }
            v7 = ((char *)(a1)) + (v5 << 2);
            v8 = ((char *)(v7)) - 4;
            v9 = *(uint32_u *)v8;
            v10 = ((char *)(v1)) + (uint64_t)v9 * 192;
            if ((*(uint8_t *)(((char *)(v10)) + 57) & 2) == 0) {
                v11 = *(float_u *)(((char *)(v10)) + 68);
            } else {
                v11 = -9999.0f;
            }
            v12 = v6 > v11;
            if ((uint8_t)(f32_unordered(v6, v11) ? v12 : (f32_lessgreater(v6, v11) ? v12 : (uint32_t)(v3 < v9))) != 1) break;
            *(uint32_u *)v7 = v9;
            *(uint32_u *)v8 = v3;
            if (v5 <= 1) {
                v5 = 0;
                break;
            }
            v5 = v5 - 1;
        }
        v2 = v2 + 1;
        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = v3;
    } while ((uint64_t)v2 != a2);
    return;
}

void sub_143aba920(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_2c;

    v1 = (a2 >> 1) - 1;
    do {
        local_2c = *(uint32_u *)(((char *)(a1)) + (v1 << 2));
        sub_143abacf0(a1, v1, a2, &local_2c, ((uint64_t)(a3)));
        v1 = v1 - 1;
    } while (v1 != -1);
    return;
}

void sub_143aba980(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t local_24;

    v1 = a2 - 1;
    do {
        v2 = ((char *)(a1)) + (v1 << 2);
        local_24 = *(uint32_u *)v2;
        *(uint32_u *)v2 = *(uint32_u *)a1;
        sub_143abacf0(a1, 0, v1, &local_24, ((uint64_t)(a3)));
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

uint64_t sub_143aba9d0(void *a1, uint64_t a2, struct s_143aba9d0_2 *a3)
{
    void *v1, *v6, *v10, *v16, *v22;
    uint64_t v2, v3, v4, v7, v14, v21;
    uint32_t v5, v9, v12, v13, v15, v18;
    float v8, v11, v17;
    uint8_t v19;
    bool v20;

    sub_143abaaf0(a1, a2, a3);
    v1 = (void *)a3->f0x8_64;
    v2 = 0;
    v3 = a2 - 2;
    for (;;) {
        v4 = (uint64_t)a1 + (a2 << 2) - 4;
        v5 = *(uint32_u *)v4;
        v6 = ((char *)(v1)) + (uint64_t)v5 * 192;
        if ((*(uint8_t *)(((char *)(v6)) + 57) & 2) == 0) {
            v7 = v2;
            v8 = *(float_u *)(((char *)(v6)) + 68);
        } else {
            v7 = v2;
            v8 = -9999.0f;
        }
        for (;;) {
            v9 = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
            v10 = ((char *)(v1)) + (uint64_t)v9 * 192;
            if ((*(uint8_t *)(((char *)(v10)) + 57) & 2) == 0) {
                v11 = *(float_u *)(((char *)(v10)) + 68);
            } else {
                v11 = -9999.0f;
            }
            v12 = v11 > v8;
            v13 = f32_unordered(v11, v8) ? v12 : (f32_lessgreater(v11, v8) ? v12 : (uint32_t)(v9 < v5));
            v2 = v7 + 1;
            if (v7 >= v3 || (uint8_t)v13 == 0) {
                v14 = v3;
                break;
            } else {
                v7 = v2;
            }
        }
        do {
            v15 = *(uint32_u *)(((char *)(a1)) + (v14 << 2));
            v16 = ((char *)(v1)) + (uint64_t)v15 * 192;
            if ((*(uint8_t *)(((char *)(v16)) + 57) & 2) == 0) {
                v17 = *(float_u *)(((char *)(v16)) + 68);
            } else {
                v17 = -9999.0f;
            }
            v18 = v8 > v17;
            v19 = f32_unordered(v8, v17) ? v18 : (f32_lessgreater(v8, v17) ? v18 : (uint32_t)(v5 < v15));
            v3 = v14 - 1;
            v20 = v7 >= v14;
            v14 = v3;
        } while (!v20 && v19 != 0);
        if (v20) {
            v21 = v7 + v13;
            v22 = ((char *)(a1)) + (v21 << 2);
            *(uint32_u *)v4 = *(uint32_u *)v22;
            *(uint32_u *)v22 = v5;
            return v21;
        }
        *(uint32_u *)(((char *)(a1)) + (v2 << 2) - 4) = v15;
        *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 4) = v9;
    }
}

void sub_143abaaf0(void *a1, uint64_t a2, struct s_143ababa0_3 *a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5, *v7, *v8;

    v1 = a2 - 1;
    v2 = a2 >> 1;
    if (a2 > 40) {
        v3 = a2 >> 3;
        v4 = v3 << 2;
        v5 = ((char *)(a1)) + v4;
        v6 = v3 << 1;
        sub_143ababa0(a1, v5, ((char *)(a1)) + (a2 & 0xfffffffffffffff8), a3);
        v7 = ((char *)(a1)) + (v2 << 2);
        sub_143ababa0(((char *)(a1)) + ((v2 - v3) << 2), v7, ((char *)(v7)) + v4, a3);
        v8 = ((char *)(a1)) + ((v1 - v3) << 2);
        sub_143ababa0(((char *)(a1)) + ((v1 - v6) << 2), v8, ((char *)(a1)) + (v1 << 2), a3);
        a1 = v5;
    } else {
        v7 = ((char *)(a1)) + (v2 << 2);
        v8 = ((char *)(a1)) + (v1 << 2);
    }
    sub_143ababa0(a1, v7, v8, a3); return;
}

void sub_143ababa0(void *a1, void *a2, void *a3, struct s_143ababa0_3 *a4)
{
    uint32_t v1, v2, v12, v16, v20, v21, v25;
    void *v3, *v5, *v7, *v15, *v17, *v18, *v22;
    uint64_t v4, v13;
    float v6, v8, v11, v14, v19, v23, v24;
    uint8_t v9, v10;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a3;
    v3 = (void *)a4->f0x8_64;
    v4 = (uint64_t)v2 * 192;
    v5 = ((char *)(v3)) + (uint64_t)v1 * 192;
    if ((*(uint8_t *)(((char *)(v5)) + 57) & 2) == 0) {
        v6 = *(float_u *)(((char *)(v5)) + 68);
    } else {
        v6 = -9999.0f;
    }
    v7 = ((char *)(v3)) + v4;
    v8 = *(float_u *)(((char *)(v7)) + 68);
    v9 = *(uint8_t *)(((char *)(v7)) + 57) & 2;
    v10 = v9;
    if (v9 == 0) {
        v11 = v8;
    } else {
        v11 = -9999.0f;
    }
    v12 = v6 > v11;
    if ((uint8_t)(f32_unordered(v6, v11) ? v12 : (f32_lessgreater(v6, v11) ? v12 : (uint32_t)(v1 < v2))) != 1) {
        v13 = v2;
        v14 = v8;
    } else {
        *(uint32_u *)a3 = v1;
        *(uint32_u *)a1 = v2;
        v13 = *(uint32_u *)a3;
        v15 = ((char *)(v3)) + v13 * 192;
        v10 = *(uint8_t *)(((char *)(v15)) + 57) & 2;
        v14 = *(float_u *)(((char *)(v15)) + 68);
    }
    v16 = *(uint32_u *)a2;
    v17 = ((char *)(v3)) + (uint64_t)v16 * 192;
    v18 = ((char *)(v17)) + 57;
    if ((*(uint8_t *)v18 & 2) == 0) {
        v19 = *(float_u *)(((char *)(v17)) + 68);
    } else {
        v19 = -9999.0f;
    }
    if (v10 != 0) {
        v14 = -9999.0f;
    }
    v20 = v19 > v14;
    if ((uint8_t)(f32_unordered(v19, v14) ? v20 : (f32_lessgreater(v19, v14) ? v20 : (uint32_t)(v16 < (uint32_t)v13))) != 0) {
        return;
    }
    *(uint32_u *)a2 = v13;
    *(uint32_u *)a3 = v16;
    v21 = *(uint32_u *)a1;
    v22 = ((char *)(v3)) + (uint64_t)v21 * 192;
    if ((*(uint8_t *)(((char *)(v22)) + 57) & 2) == 0) {
        v23 = *(float_u *)(((char *)(v22)) + 68);
    } else {
        v23 = -9999.0f;
    }
    if ((*(uint8_t *)v18 & 2) != 0) {
        v24 = -9999.0f;
    } else {
        v24 = *(float_u *)(((char *)(v17)) + 68);
    }
    v25 = v23 > v24;
    if ((uint8_t)(f32_unordered(v23, v24) ? v25 : (f32_lessgreater(v23, v24) ? v25 : (uint32_t)(v21 < v16))) == 1) {
        *(uint32_u *)a3 = v21;
        *(uint32_u *)a1 = v16;
    }
    return;
}

void sub_143abacf0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_143abacf0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4, *v6, *v8, *v11;
    uint32_t v7, v10, v13;
    float v9, v12;

    v1 = (struct s_143abacf0_32 *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (__builtin_expect(!!((((uint32_t)a3 & 1) | (v3 ^ a2)) != 0), 0)) {
        if (v3 <= a2) {
            v2 = a2;
            sub_143abadd0(a1, v2, a2, a4, ((uint64_t)(v1))); return;
        }
        v4 = (void *)v1->f0x8_64;
        v5 = a2;
        do {
            v6 = ((char *)(a1)) + (v5 << 3);
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 192;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v8)) + 57) & 2) == 0), 0)) {
                v9 = *(float_u *)(((char *)(v8)) + 68);
            } else {
                v9 = -9999.0f;
            }
            v10 = *(uint32_u *)(((char *)(v6)) + 4);
            v11 = ((char *)(v4)) + (uint64_t)v10 * 192;
            if ((*(uint8_t *)(((char *)(v11)) + 57) & 2) == 0) {
                v12 = *(float_u *)(((char *)(v11)) + 68);
            } else {
                v12 = -9999.0f;
            }
            v13 = v9 > v12;
            if ((uint8_t)(f32_unordered(v9, v12) ? v13 : (f32_lessgreater(v9, v12) ? v13 : (uint32_t)(v7 < v10))) != 0) {
                v2 = (v5 << 1) + 1;
            } else {
                v2 = (v5 << 1) + 2;
            }
            *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v2 << 2));
            v5 = v2;
        } while (v5 < v3);
    } else {
        *(uint32_u *)(((char *)(a1)) + (a2 << 2)) = *(uint32_u *)(((char *)(a1)) + (a3 << 2) - 4);
    }
    sub_143abadd0(a1, v2, a2, a4, ((uint64_t)(v1))); return;
}

void sub_143abadd0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_143abadd0_32 *v1;
    uint64_t v2;
    void *v3, *v5, *v8;
    uint32_t v4, v7, v10;
    float v6, v9;

    v1 = (struct s_143abadd0_32 *)a5;
    if (a2 <= a3) {
        v2 = a2;
        *(uint32_u *)(((char *)(a1)) + (v2 << 2)) = *(uint32_u *)a4;
        return;
    }
    v3 = (void *)v1->f0x8_64;
    do {
        v2 = (a2 - 1) >> 1;
        v4 = *(uint32_u *)(((char *)(a1)) + (v2 << 2));
        v5 = ((char *)(v3)) + (uint64_t)v4 * 192;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v5)) + 57) & 2) == 0), 0)) {
            v6 = *(float_u *)(((char *)(v5)) + 68);
        } else {
            v6 = -9999.0f;
        }
        v7 = *(uint32_u *)a4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 192;
        if ((*(uint8_t *)(((char *)(v8)) + 57) & 2) == 0) {
            v9 = *(float_u *)(((char *)(v8)) + 68);
        } else {
            v9 = -9999.0f;
        }
        v10 = v6 > v9;
        if ((uint8_t)(f32_unordered(v6, v9) ? v10 : (f32_lessgreater(v6, v9) ? v10 : (uint32_t)(v4 < v7))) == 0) {
            v2 = a2;
            *(uint32_u *)(((char *)(a1)) + (v2 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(((char *)(a1)) + (a2 << 2)) = v4;
        a2 = v2;
    } while (a2 > a3);
    *(uint32_u *)(((char *)(a1)) + (v2 << 2)) = *(uint32_u *)a4;
    return;
}

void sub_143abae70(struct s_143abae80_1 *a1, struct s_143abae80_2 *a2)
{
    sub_143abae80(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 16)), a1, a2); return;
}

void sub_143abae80(struct s_143abae80_0 *a1, struct s_143abae80_1 *a2, struct s_143abae80_2 *a3)
{
    struct s_140c2b090_0 *v1;
    void *v2, *v6, *v8, *v11, *v12;
    uint64_t v3, v4;
    struct s_143abae80_32 *v5;
    struct s_143abae80_33 *v7;
    uint8_t v9, v10;
    struct s_143abae80_34 *v13;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[128];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = ((struct s_140c2b090_0 *)(*(ptr_u *)a2->f0x8_64));
    v2 = ((char *)((void *)a2)) + 112;
    local_100 = (uint64_t)v2;
    local_110 = (uint64_t)a3 + 144;
    local_108 = (uint64_t)a2 + 80;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_143abae80_32 *)a3->f0x8_64;
        v6 = (void *)(a1->f0x8_64 + v3);
        v7 = (struct s_143abae80_33 *)sub_1451f1f40(*(uint64_u *)v6, ((void *)(*(uint64_u *)(((char *)(v6)) + 8))), ((struct s_14000cce0_39 *)(v5->f0x0_64)), ((void *)(v5->f0x8_64)));
        if (v7 == NULL || v7->f0xb0_64 == -1 || v7->f0x94_8 == 4) {
            v8 = ((char *)(v6)) + 57;
            v9 = *(uint8_t *)v8 | 2;
            *(uint8_t *)v8 = v9;
            v10 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 57);
        }
        if ((v10 & 2) != 0) goto continue_b11;
        v11 = (void *)local_100;
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v11 = (void *)local_110;
        }
        v12 = (void *)local_108;
        *(uint128_t *)&local_f8[48] = *(uint128_t *)v12;
        *(uint128_t *)&local_f8[32] = *(uint128_t *)v11;
        v13 = (struct s_143abae80_34 *)a3->f0x10_64;
        *(uint128_t *)&local_f8[64] = *(uint128_t *)(((char *)((void *)v13)) + 496);
        *(uint32_u *)&local_f8[112] = v13->f0x158_32;
        *(uint64_u *)&local_f8[80] = v13->f0xd0_64;
        *(uint64_u *)&local_f8[88] = 0;
        *(uint128_t *)&local_f8[96] = 0;
        *(uint32_u *)&local_f8[116] = v13->f0x15c_32;
        *(uint64_u *)&local_f8[120] = 0;
        sub_143abb070(v1, ((struct s_140c2a750_33 *)(v6)), a2, a3, ((uint64_t)(local_f8)));
        sub_140c2b090(v1, ((struct s_140c2a750_33 *)(v6)), a2, a3, ((uint64_t)(local_f8)));
    continue_b11:
        v4 = v4 + 1;
        v3 = v3 + 192;
    } while (v4 < a1->f0x4_32);
    return;
}

void sub_143abb070(struct s_143abb070_0 *a1, struct s_143abb070_1 *a2, struct s_143abb070_2 *a3, struct s_143abb070_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142074140_0 *v1;
    struct s_143abb070_32 *v2, *v299;
    uint64_t v3, v6, v8, v9, v66, v128, v137, v150, v178, v190, v191, v199, v207, v219, v227, v229, v240,
        v263, v273, v277, v308, v309;
    uint128_t v4, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53,
        v54, v58, v59, v60, v61, v62, v63, v67, v68, v70, v71, v75, v76, v77, v78, v79, v80, v81, v82,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v103, v105, v106, v109,
        v110, v112, v114, v117, v120, v121, v123, v134, v152, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v165, v166, v167, v168, v169, v171, v172, v174, v175, v176, v177, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v192, v193, v195, v196, v197, v198, v201, v204, v205,
        v210, v211, v212, v213, v216, v217, v218, v220, v221, v226, v231, v232, v235, v236, v237, v238,
        v239, v244, v245, v246, v247, v248, v249, v255, v256, v257, v258, v259, v260, v264, v265, v266,
        v267, v268, v269, v284, v285, v286, v287, v289, v290, v291, v292, v294, v295, v296, v297, v298,
        v300, v301, v302, v303, v304, v305, v306, v312, v313, v315, v316, v317, v318, v319, v320, v329,
        v332, v333, v334, v336, v337, v338, v339, v340, v341, v342, v343, v345, v346, v347, v348, v349,
        v350, v351, v352, v353, v354, v355;
    uint8_t v5, v234, v241, v242, v243, v250, v251, v252, v253, v261, v271, v272, v275, v276, v279, v280,
        v281, v282, v311, v331;
    struct s_143abb070_33 *v7;
    struct s_143abb070_34 *v10;
    struct s_143abb070_35 *v11;
    void *v16, *v18, *v19, *v136, *v153, *v154, *v214, *v335;
    uint32_t v29, v31, v107, v111, v113, v122, v124, v129, v130, v164, v173, v200, v203, v225, v230, v233,
        v262, v270, v274, v278, v307, v310, v323, v324, v325, v326, v327, v328;
    float v46, v56, v57, v64, v65, v69, v72, v73, v74, v83, v84, v100, v101, v104, v108, v115, v116, v118,
        v119, v125, v126, v131, v135, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v151, v194, v206, v209, v283, v293, v321, v322, v344;
    struct s_143abb070_36 *v55;
    struct s_143abb070_37 *v99, *v132, *v133;
    struct s_143abb070_38 *v102;
    uint16_t v127;
    struct s_140c2ad30_0 *v149;
    struct s_143abb070_39 *v170;
    struct s_143abe160_0 *v189;
    struct s_143abb070_40 *v202;
    struct s_143abe160_0 *v208, *v215;
    bool v222, v223, v228, v254;
    struct s_143abb070_42 *v224;
    struct s_143abb070_43 *v288;
    struct s_143abb070_44 *v314;
    struct s_140c2ad70_3 *v330;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[104];
    uint128_t local_308;
    uint8_t local_2f8[96];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[176];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[72];
    uint64_t local_120;
    uint8_t local_114[4];
    uint64_t local_110;
    uint8_t local_104[12];
    uint8_t local_f4[8];
    uint8_t local_ea;
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_142074140_0 *)a4->f0x0_64;
    local_110 = (uint64_t)v1;
    v2 = (struct s_143abb070_32 *)a3->f0x8_64;
    v3 = sub_140c2af90(((struct s_140c2af90_0 *)(v2)));
    v4 = v2->f0x18_64;
    v5 = v2->f0x1c_8;
    *(uint32_u *)&local_1a8[24] = v3;
    local_478 = v4;
    v6 = sub_140335880(&local_478, v5);
    v7 = (struct s_143abb070_33 *)a4->f0x8_64;
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    *(uint32_u *)&local_f4[4] = v6;
    v10 = (struct s_143abb070_34 *)sub_1451f1f40(v8, ((void *)(v9)), ((struct s_14000cce0_39 *)(v7->f0x0_64)), ((void *)(v7->f0x8_64)));
    local_120 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return;
    }
    v11 = (struct s_143abb070_35 *)a5;
    if (__builtin_expect(!!(a1->f0x14_8 != 0 || (a1->f0x15_8 == 1 && v11->f0x74_32 == 0)), 1)) {
        v12 = v2->f0x60_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fmuladd32x4(v13, *(uint128_t *)(((char *)((void *)v10)) + 32), *(uint128_u *)v10);
        local_188 = v14;
        v15 = *(uint128_t *)(((char *)((void *)v10)) + 160);
        v16 = ((char *)((void *)v10)) + 16;
        v17 = v_fmuladd32x4(v13, *(uint128_t *)(((char *)((void *)v10)) + 48), *(uint128_u *)v16);
        v18 = ((char *)((void *)a2)) + 16;
        local_298 = *(uint128_t *)v18;
        v19 = ((char *)((void *)a2)) + 32;
        local_288 = *(uint128_t *)v19;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_298 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_288 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        v20 = v_fsub32x4(v17, v14);
        local_178 = v20;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
        v26 = v_fmul32x4(v20, v25);
        local_308 = v26;
        v27 = *(uint128_t *)(((char *)((void *)v11)) + 32);
        v28 = v_fmul32x4(v27, v27);
        v29 = movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        if ((~(uint8_t)v29 & 7) != 0) {
            v30 = 0;
            v31 = 0;
        } else {
            v32 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v34) > 1.1920929e-7f)) {
                v30 = 0;
                v31 = 0;
            } else {
                v35 = rsqrtps(v34);
                v30 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
                v31 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            }
        }
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v25, v23);
        local_1c8 = v30;
        *(uint128_t *)&local_168[16] = v30;
        v37 = *(uint128_t *)(((char *)((void *)v11)) + 48);
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
        *(uint128_t *)&local_168[32] = v37;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        *(uint64_u *)&local_278[144] = 0x8000000080000000;
        *(uint64_u *)&local_278[152] = 0x8000000080000000;
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v44 = v_shuffle32x4(v_fmul32x4(v43, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        if (f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46) >= 1.1920929e-7f) {
            v47 = *(uint128_t *)&local_168[32];
            v48 = v_shuffle32x4(v_fmul32x4(v43, v14), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_shuffle32x4(v_fmul32x4(v43, v47), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v53 = (uint128_t)as_u32((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) / v46);
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), u128(0xbf800000bf800000, 0x8000000080000000)), v47);
        }
        *(uint128_t *)local_168 = v37;
        v54 = v_fmul32x4(v36, v36);
        v55 = (struct s_143abb070_36 *)v11->f0x78_64;
        if (v55 == NULL) {
            v56 = 8.0f;
        } else {
            v56 = v55->f0x24_f32;
        }
        *(uint32_u *)&local_168[68] = v31;
        if ((uint8_t)v31 == 0) {
            if (!(as_f32((uint32_t)v54) > 0.0f)) {
                v57 = 0.0f;
            } else {
                v58 = v_shuffle32x4(v_fmul32x4(v20, v_fsub32x4(v37, v14)), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) / as_f32((uint32_t)v54);
            }
            v11->f0x60_f32 = v57;
            v60 = *(uint128_t *)v10;
            v61 = v_fsub32x4(*(uint128_t *)v16, v60);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v64 > 1.1920929e-7f)), 0)) {
                v65 = 0.0f;
                a2->f0x34_32 = (uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65));
                v66 = (uint64_t)&local_4c8;
            } else {
                v67 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 80), v60), v61), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) / v64;
                a2->f0x34_32 = (uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69));
                v66 = (uint64_t)&local_4c8;
            }
        } else {
            *(uint128_t *)&local_168[48] = v54;
            *(ptr_u *)&local_104[4] = v55;
            v70 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            v73 = as_f32(rsqrtss(as_u32(v72)));
            v74 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v72) & as_u32(f32_fma(f32_fma(-0.5f, v73 * v73 * v72, 0.5f), v73, v73) * v72)), v56) / v56;
            *(float_u *)&local_1a8[28] = v74;
            *(float_u *)&local_278[160] = v74 * v56;
            local_458 = *(uint128_t *)&local_168[16];
            sub_1452445a0(local_278, &local_458);
            v75 = *(uint128_t *)&local_278[16];
            v76 = *(uint128_t *)local_278;
            v77 = *(uint128_t *)&local_278[32];
            v78 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
            v79 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
            v80 = v_shuffle32x4(v78, v79, 0, 4, 1, 5);
            *(uint128_t *)&local_2f8[64] = v_shuffle32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            *(uint128_t *)&local_2f8[80] = v_shuffle32x4(v78, v79, 2, 6, 3, 7);
            v81 = v_shuffle32x4(v_fmul32x4(v14, v15), 0, 0, 1, 2, 7);
            v54 = *(uint128_t *)&local_168[48];
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            local_438 = v27;
            local_448 = *(uint128_t *)&local_168[32];
            local_428 = v_shuffle32x4(v15, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), 0, 1, 2, 7);
            sub_1450e7a40(&local_448, &local_438, ((struct s_140004550_0 *)(&local_428)), local_104, 0);
            if (!(as_f32((uint32_t)v54) > 0.0f)) {
                v83 = 0.0f;
            } else {
                v84 = *(float_u *)local_104;
                v85 = (uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(1.0f, v84));
                v86 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v27, v_fsub32x4(*(uint128_t *)&local_168[32], v14)), v20), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) / as_f32((uint32_t)v54);
            }
            a2->f0x34_f32 = v83;
            v88 = *(uint128_t *)(((char *)((void *)v10)) + 64);
            v89 = *(uint128_t *)v16;
            v90 = *(uint128_t *)v10;
            v91 = (uint32_t)~(int32_t)-(int32_t)(v83 < 0.0f) & as_u32(f32_min_x86(1.0f, v83));
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            v93 = *(uint128_t *)&local_2f8[80];
            v94 = v_fsub32x4(v_fmuladd32x4(v92, v20, v14), v37);
            v95 = *(uint128_t *)&local_2f8[64];
            v96 = v_fmuladd32x4(v92, v_fadd32x4(v_fadd32x4(v89, *(uint128_u *)(((char *)((void *)v10)) + 80)), v_fsub32x4(v_fsub32x4(v_fsub32x4(v90, v88), v89), v90)), v_fsub32x4(v88, v37));
            v97 = (uint32_t)v94;
            *(uint128_t *)local_2f8 = v_fmuladd32x4(v95, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
            v98 = (uint32_t)v96;
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v95, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
            sub_143abee00(((struct s_1400947e0_0 *)(local_1a8)), ((struct s_140008a30_3 *)(local_2f8)), ((struct s_140008a30_3 *)(local_1b8)));
            v99 = (struct s_143abb070_37 *)a5;
            v100 = *(float_u *)&local_278[160];
            *(uint32_u *)&local_1a8[8] = 0;
            v99->f0x0_64 = *(uint64_u *)local_1a8;
            v99->f0x8_32 = *(uint32_u *)&local_1a8[8];
            v99->f0xc_32 = *(uint32_u *)&local_1a8[12];
            *(uint32_u *)&local_1b8[8] = 0;
            v99->f0x10_64 = *(uint64_u *)local_1b8;
            v99->f0x18_32 = *(uint32_u *)&local_1b8[8];
            v99->f0x1c_32 = *(uint32_u *)&local_1b8[12];
            v101 = *(float_u *)&local_1a8[4];
            if (v100 != 0.0f) {
                v102 = ((struct s_14178d8a0_32 *)(*(ptr_u *)&local_104[4]));
                if (v101 != 0.0f) {
                    v103 = (uint128_t)as_u32(v101) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v104 = as_f32((uint32_t)v103) / v100;
                    v105 = ~insert128(v103, (uint32_t)-(int32_t)(v104 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v104)), 0, 32);
                } else {
                    v105 = 0;
                }
            } else {
                v102 = ((struct s_14178d8a0_32 *)(*(ptr_u *)&local_104[4]));
                v105 = 0;
            }
            v106 = *(uint128_t *)local_1a8;
            if ((v10->f0x98_8 & 0xc) == 0) {
                v107 = v106;
            } else {
                v108 = a2->f0x34_f32;
                if (1.1920929e-7f > v108 || v108 > 0.9999999f) {
                    v109 = *(uint128_t *)(((char *)((void *)a4)) + 144);
                    v110 = v15 ^ *(uint128_u *)&local_278[144];
                    *(uint128_t *)&local_278[160] = v106;
                    *(uint128_t *)local_278 = 0;
                    *(uint64_u *)&local_278[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_278[24] = 2;
                    local_418 = v109;
                    sub_1452444e0(local_278, &local_418);
                    v111 = *(uint32_u *)&local_278[16];
                    local_408 = *(uint128_t *)local_278;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_408, v111, 1,   &v112);
                    *(uint128_t *)local_378 = 0;
                    *(uint32_u *)&local_378[16] = 0;
                    local_3f8 = v110;
                    sub_1452444e0(local_378, &local_3f8);
                    v113 = *(uint32_u *)&local_378[16];
                    local_3e8 = *(uint128_t *)local_378;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_3e8, v113, 1,   &v114);
                    v115 = as_f32((uint32_t)v114) - as_f32((uint32_t)v112);
                    v116 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v115), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v117 = fmodf(v116 + v115, 6.2831855f);
                    v118 = as_f32((uint32_t)v117) - v116;
                    v119 = v118 * 57.295776f;
                    v120 = insert128(v117, as_u32(v119), 0, 32);
                    v121 = insert128(v117, (uint32_t)-(int32_t)!(v118 <= -3.1415927f), 0, 32) & ((uint128_t)(uint32_t)-(int32_t)!(0.0f < v119) & 0x3f800000);
                    if (-3.1415927f >= v118) {
                        v122 = v121;
                    } else {
                        v123 = v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v122 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(as_f32((uint32_t)v123) < 10.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), v121);
                    }
                    v54 = *(uint128_t *)&local_168[48];
                    v124 = *(uint128_t *)&local_278[160];
                    v99 = (struct s_143abb070_37 *)a5;
                    v102 = ((struct s_14178d8a0_32 *)(*(ptr_u *)&local_104[4]));
                    a2->f0x34_32 = v122;
                    v107 = v124;
                } else {
                    v107 = v106;
                }
            }
            if (v102 == NULL) {
                v125 = 1.0f;
                v66 = (uint64_t)&local_4c8;
                v99->f0x60_f32 = as_f32(v107 & 0x7fffffff) / v125;
            } else {
                v126 = v99->f0x6c_f32;
                *(uint32_u *)&local_278[4] = 0;
                v127 = v102->f0x10_16;
                v128 = (uint32_t)(v127 + ((uint64_t)v127 * 9 + (uint64_t)v127 * 18) + 15) & 0x3ffff0;
                __chkstk();
                v66 = (uint64_t)&local_4c8 - v128;
                *(uint64_u *)&local_278[8] = v66;
                *(uint32_u *)local_278 = v127;
                *(uint32_u *)(v66 - 24) = v99->f0x70_32;
                *(ptr_u *)(v66 - 32) = ((char *)((void *)v99)) + 80;
                *(ptr_u *)(v66 - 16) = local_378;
                sub_143abe560(((struct s_140072420_39 *)(local_278)), v102, v1, ((char *)((void *)v99)) + 64, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                v129 = *(uint32_u *)&local_278[4];
                v130 = v129 - 1;
                if (v129 == 1) {
                    v131 = 1.0f;
                    v132 = (struct s_143abb070_37 *)a5;
                    v132->f0x60_f32 = as_f32(v107 & 0x7fffffff) / v131;
                } else {
                    v133 = (struct s_143abb070_37 *)a5;
                    v134 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v101), v105, v105 ^ *(uint128_u *)&local_278[144]);
                    v135 = v126 * 0.5f;
                    v136 = *(ptr_u *)&local_278[8];
                    v137 = v130;
                    do {
                        v138 = *(float_u *)v136;
                        if (!(as_f32((uint32_t)v134) >= v138)) goto continue_143abbb4d;
                        v139 = *(float_u *)(((char *)(v136)) + 28);
                        if (!(as_f32((uint32_t)v134) >= v139)) goto continue_143abbb4d;
                        v140 = as_f32((uint32_t)v134) - v138;
                        if (v140 != 0.0f) {
                            v141 = v139 - v138;
                            if (v141 != 0.0f) {
                                v142 = v140 / v141;
                                v143 = as_f32((uint32_t)~(int32_t)-(int32_t)(v142 < 0.0f) & as_u32(f32_min_x86(1.0f, v142)));
                            } else {
                                v143 = 0.0f;
                            }
                        } else {
                            v143 = 0.0f;
                        }
                        v144 = as_f32(as_u32(v135) & 0x7fffffff);
                        v145 = *(float_u *)&local_1a8[28];
                        v146 = (v144 + *(float_u *)(((char *)(v136)) + 8)) * v145;
                        v147 = f32_fma(-v143, f32_fma(-v145, v144 + *(float_u *)(((char *)(v136)) + 36), v146), v146);
                        v133->f0x60_f32 = as_f32(v107 & 0x7fffffff) / v147;
                        goto L_b56;
                    continue_143abbb4d:
                        v136 = ((char *)(v136)) + 28;
                        v137 = v137 - 1;
                    } while (v137 != 0);
                    v148 = 1.0f;
                    v133->f0x60_f32 = as_f32(v107 & 0x7fffffff) / v148;
                }
            }
        }
    L_b56:
        v149 = ((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128));
        v150 = v66 - 32;
        if ((uint8_t)sub_1451f1810(v149) == 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        v151 = a2->f0x34_f32;
        v152 = ~(uint128_t)(uint32_t)-(int32_t)(v151 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v151)), 0, 32);
        if ((uint8_t)sub_140c2ad30(v149, v152) != 0) {
            a2->f0x34_32 = v152;
            if ((uint8_t)sub_140c2afe0(v149, ((char *)((void *)a2)) + 52) == 0) {
                a2->f0x39_8 = a2->f0x39_8 | 2;
                return;
            }
        }
        if (*(uint8_t *)&local_168[68] == 0) {
            v153 = ((char *)((void *)a2)) + 52;
        } else {
            v154 = (void *)a5;
            *(uint128_t *)&local_168[48] = v54;
            *(ptr_u *)&local_104[4] = ((char *)((void *)a2)) + 52;
            v155 = *(uint128_t *)(((char *)(v154)) + 32);
            v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = rsqrtps(v158);
            local_3d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v155);
            sub_1452445a0(local_278, &local_3d8);
            v160 = *(uint128_t *)&local_278[16];
            v161 = *(uint128_t *)local_278;
            v162 = *(uint128_t *)&local_278[32];
            v163 = *(uint32_u *)&local_168[32];
            v164 = a2->f0x68_32;
            v165 = v_shuffle32x4(v161, v162, 0, 4, 1, 5);
            v166 = v_shuffle32x4(v160, 0, 0, 4, 1, 5);
            v167 = v_shuffle32x4(v165, v166, 0, 4, 1, 5);
            if (a2->f0x78_64 != -1) {
                v168 = a2->f0x6c_32;
            } else {
                v168 = 0x497423f0;
            }
            v169 = *(uint128_u *)&local_168[32];
            v170 = (struct s_143abb070_39 *)a5;
            v171 = v_shuffle32x4(v165, v166, 2, 6, 3, 7);
            if (__builtin_expect(!!(v164 == -1), 0)) {
                v168 = 0x497423f0;
            }
            v172 = *(uint128_u *)&local_168[32];
            v173 = a2->f0x50_32;
            v174 = v_shuffle32x4(v_shuffle32x4(v161, v162, 2, 6, 3, 7), v_shuffle32x4(v160, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            if (a2->f0x60_64 != -1) {
                v175 = a2->f0x54_32;
            } else {
                v175 = 0xc97423f0;
            }
            v176 = v_fmuladd32x4(v174, v_shuffle32x4(v172, v172, 2, 2, 2, 2), v_fmuladd32x4(v171, v_shuffle32x4(v169, v169, 1, 1, 1, 1), v_fmul32x4(v167, v_shuffle32x4(v163, v163, 0, 0, 0, 0))));
            if (__builtin_expect(!!(v173 == -1), 0)) {
                v175 = 0xc97423f0;
            }
            v177 = local_188;
            v178 = local_110;
            v179 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v175)), v175, insert128(v168, as_u32(f32_min_x86(as_f32((uint32_t)v168), 0.0f)), 0, 32));
            v180 = local_178;
            v181 = (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v175)), 0, 32), v175, insert128(v168, as_u32(f32_min_x86(as_f32((uint32_t)v168), 1.0f)), 0, 32));
            v182 = v_fmuladd32x4(v180, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v177);
            v183 = v_fmuladd32x4(v180, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v177);
            v184 = (uint32_t)v182;
            v185 = v_fneg32x4(v167);
            v186 = v_fneg32x4(v171);
            v187 = (uint32_t)v183;
            *(uint128_t *)local_278 = v_fmuladd32x4(v174, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v186, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmuladd32x4(v185, v_shuffle32x4(v184, v184, 0, 0, 0, 0), v176))));
            *(uint128_t *)local_378 = v_fmuladd32x4(v174, v_shuffle32x4(v183, v183, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v186, v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_fmuladd32x4(v185, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v176))));
            v188 = a1->f0x18_32;
            v189 = (struct s_143abe160_0 *)v170->f0x78_64;
            v190 = v66 - 16;
            *(uint64_u *)v190 = v178;
            *(ptr_u *)v150 = local_378;
            *(ptr_u *)(v66 - 8) = local_1b8;
            v191 = v66 - 24;
            *(ptr_u *)v191 = local_2f8;
            sub_143abe990(v189, v188, ((struct s_140458130_35 *)(v170)), ((uint64_t)(local_278)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v192 = local_178;
            v193 = local_188;
            v194 = as_f32((uint32_t)*(uint128_t *)&local_168[48]);
            if (!(v194 > 0.0f)) {
                v195 = 0;
            } else {
                v196 = v_shuffle32x4(v_fmul32x4(v192, v_fsub32x4(*(uint128_t *)&local_168[32], v193)), 0, 0, 1, 2, 7);
                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                v195 = insert128(v198, as_u32(as_f32((uint32_t)v198) / v194), 0, 32);
            }
            v199 = a2->f0x78_64;
            v200 = a2->f0x68_32;
            *(ptr_u *)&local_168[48] = v149;
            if (v199 != -1) {
                v201 = a2->f0x6c_32;
            } else {
                v201 = 0x497423f0;
            }
            v202 = (struct s_143abb070_40 *)a5;
            if (v200 == -1) {
                v201 = 0x497423f0;
            }
            v203 = a2->f0x50_32;
            if (a2->f0x60_64 != -1) {
                v204 = a2->f0x54_32;
            } else {
                v204 = 0xc97423f0;
            }
            v205 = v176 ^ *(uint128_u *)&local_278[144];
            v206 = f32_min_x86(as_f32((uint32_t)v201), 1.0f);
            if (__builtin_expect(!!(v203 == -1), 0)) {
                v204 = 0xc97423f0;
            }
            v207 = local_110;
            v208 = (struct s_143abe160_0 *)v202->f0x78_64;
            v209 = f32_max_x86(as_f32((uint32_t)v204), 0.0f);
            v210 = (uint32_t)v_select32x4(insert128(v195, (uint32_t)-(int32_t)(as_f32((uint32_t)v195) < v209), 0, 32), insert128(v204, as_u32(v209), 0, 32), insert128(v201, as_u32(f32_min_x86(v206, as_f32((uint32_t)v195))), 0, 32));
            v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
            v212 = v_fmuladd32x4(v211, v192, v193);
            v213 = (uint32_t)v212;
            local_3c8 = v_fmuladd32x4(v174, v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmuladd32x4(v167, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v205)));
            *(ptr_u *)v190 = local_1a8;
            *(uint8_t *)v191 = 1;
            *(uint64_u *)v150 = v207;
            sub_143abce80(v208, v188, ((struct s_140458130_35 *)(v202)), &local_3c8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v214 = (void *)local_120;
            v215 = (struct s_143abe160_0 *)v202->f0x78_64;
            v216 = *(uint128_t *)v214;
            v217 = *(uint128_t *)(((char *)(v214)) + 64);
            v218 = *(uint128_t *)(((char *)(v214)) + 16);
            v219 = local_110;
            v220 = v_fmuladd32x4(v211, v_fadd32x4(v_fadd32x4(v218, *(uint128_u *)(((char *)(v214)) + 80)), v_fsub32x4(v_fsub32x4(v_fsub32x4(v216, v217), v218), v216)), v217);
            v221 = (uint32_t)v220;
            local_3b8 = v_fmuladd32x4(v174, v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_fmuladd32x4(v167, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v205)));
            *(ptr_u *)v190 = local_104;
            *(uint8_t *)v191 = 1;
            *(uint64_u *)v150 = v219;
            sub_143abce80(v215, v188, ((struct s_140458130_35 *)(v202)), &local_3b8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v153 = *(ptr_u *)&local_104[4];
            v149 = ((struct s_140c2ad30_0 *)(*(ptr_u *)&local_168[48]));
            if (__builtin_expect(!!(*(uint32_u *)&local_f4[4] >= 32), 1)) {
                v222 = a2->f0x68_32 != -1;
                v223 = a2->f0x78_64 != -1;
                if (__builtin_expect(!!(((a2->f0x50_32 != -1) & (a2->f0x60_64 != -1)) == 0), 1)) {
                    if ((v222 & v223) == 0) goto L_b110;
                }
                v224 = (struct s_143abb070_42 *)sub_144f3a1d0(*(uint32_u *)(local_110 + 156));
                if (v224 == NULL) {
                    v225 = 0;
                } else {
                    v225 = v224->f0x17e8_32;
                }
                v226 = local_1c8;
                v227 = a5;
                *(ptr_u *)local_378 = a2;
                *(ptr_u *)&local_378[8] = local_168;
                *(ptr_u *)&local_378[16] = &local_298;
                *(ptr_u *)&local_378[24] = &local_288;
                *(ptr_u *)&local_378[32] = a4;
                *(ptr_u *)&local_378[40] = &local_308;
                *(ptr_u *)&local_378[48] = &local_188;
                v228 = v225 == 1;
                *(ptr_u *)&local_378[56] = &local_178;
                *(ptr_u *)&local_378[64] = &local_120;
                *(uint32_u *)local_1b8 = v228 ? v225 : (uint32_t)-(int32_t)(v225 != -1);
                *(ptr_u *)&local_378[72] = local_1b8;
                *(ptr_u *)&local_378[80] = a1;
                *(uint64_u *)&local_378[88] = v227;
                *(ptr_u *)&local_378[96] = &local_110;
                local_4c8 = v226;
                *(ptr_u *)v190 = &local_4c8;
                sub_143abee70(local_378, 0, &local_ea, local_1a8, __unset(stack_28));
                local_4b8 = local_1c8;
                *(ptr_u *)v190 = &local_4b8;
                v229 = sub_143abee70(local_378, 1, &local_e9, local_104, __unset(stack_28));
                v230 = a1->f0x258_32;
                if (v230 == 0) {
                    v231 = *(uint128_t *)&local_168[16];
                    *(uint32_u *)&local_f4[4] = 0;
                } else {
                    v229 = ((uint64_t)(sub_143abd150(((struct s_143abd150_0 *)(a3)), v230)));
                    if (v229 == 0) {
                        v231 = *(uint128_t *)&local_168[16];
                        *(uint32_u *)&local_f4[4] = 0;
                    } else {
                        v232 = *(uint128_t *)(v229 + 848);
                        v231 = *(uint128_t *)&local_168[16];
                        v233 = movemask32x4(v_fcmp_olt32x4(v232 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                        v234 = ~(uint8_t)v233;
                        v229 = ((uint64_t)v233 & 0xffffffffffffff00) | v234;
                        if (__builtin_expect(!!((v234 & 7) != 0), 1)) {
                            *(uint32_u *)&local_f4[4] = 0;
                        } else {
                            v235 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                            v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v237) > 1.1920929e-7f)) {
                                *(uint32_u *)&local_f4[4] = 0;
                            } else {
                                v238 = rsqrtps(v237);
                                v239 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238), v232);
                                local_4a8 = v239;
                                *(ptr_u *)v190 = &local_4a8;
                                sub_143abee70(local_378, 0, local_114, local_278, __unset(stack_28));
                                local_498 = v239;
                                *(ptr_u *)v190 = &local_498;
                                v240 = sub_143abee70(local_378, 1, local_f4, local_2f8, __unset(stack_28));
                                v241 = local_ea;
                                v229 = (v240 & 0xffffffffffffff00) | v241;
                                v242 = local_e9;
                                if (v241 != 2 || *(uint8_t *)local_114 != 1) {
                                    if (v242 != 2 || *(uint8_t *)local_f4 != 1) {
                                        *(uint32_u *)&local_f4[4] = 0;
                                        v231 = *(uint128_t *)&local_168[16];
                                        goto L_b99;
                                    }
                                    local_e9 = 1;
                                    if (v241 == 0) {
                                        v229 = (v240 & 0xffffffffffffff00) | 64;
                                        *(uint32_u *)&local_f4[4] = v229;
                                        v231 = *(uint128_t *)&local_168[16];
                                        goto L_b99;
                                    }
                                    local_ea = 2;
                                    v229 = (v240 & 0xffffffffffffff00) | 64;
                                    *(uint32_u *)&local_f4[4] = v229;
                                } else {
                                    local_ea = 1;
                                    if (v242 != 0) {
                                        v243 = *(uint8_t *)local_f4;
                                        local_e9 = 2;
                                        if (v243 != 1) {
                                            v229 = (v240 & 0xffffffffffffff00) | 64;
                                            *(uint32_u *)&local_f4[4] = v229;
                                            v231 = *(uint128_t *)&local_168[16];
                                            goto L_b99;
                                        }
                                        local_e9 = 1;
                                        local_ea = 2;
                                        v229 = (v240 & 0xffffffffffffff00) | 64;
                                        *(uint32_u *)&local_f4[4] = v229;
                                        v231 = *(uint128_t *)&local_168[16];
                                        goto L_b99;
                                    }
                                    v229 = (v240 & 0xffffffffffffff00) | 64;
                                    *(uint32_u *)&local_f4[4] = v229;
                                }
                                v231 = *(uint128_t *)&local_168[16];
                            }
                        }
                    }
                }
            L_b99:
                *(uint32_u *)local_114 = a1->f0x18_32;
                local_3a8 = v231;
                sub_1452445a0(local_278, &local_3a8);
                v244 = *(uint128_t *)local_278;
                v245 = *(uint128_t *)&local_278[32];
                v246 = *(uint128_t *)&local_278[16];
                v247 = *(uint32_u *)local_168;
                v248 = *(uint32_u *)&local_168[4];
                v249 = *(uint32_u *)&local_168[8];
                v250 = local_ea;
                v251 = v250;
                v252 = local_e9;
                v253 = v252;
                *(uint32_u *)local_f4 = 0;
                v254 = v250 != 0;
                v255 = v_shuffle32x4(v244, v245, 0, 4, 1, 5);
                v256 = v_shuffle32x4(v246, 0, 0, 4, 1, 5);
                v257 = v_shuffle32x4(v_shuffle32x4(v244, v245, 2, 6, 3, 7), v_shuffle32x4(v246, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v258 = v_shuffle32x4(v255, v256, 0, 4, 1, 5);
                v259 = v_shuffle32x4(v255, v256, 2, 6, 3, 7);
                *(uint128_t *)local_2f8 = v258;
                *(uint128_t *)&local_2f8[16] = v259;
                *(uint128_t *)&local_2f8[32] = v257;
                v260 = v_fmuladd32x4(v_fneg32x4(v257), v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v259, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v258))));
                *(uint128_t *)&local_2f8[48] = v260;
                if (__builtin_expect(!!(((v252 != 0) & v254) != 1), 0)) {
                    v261 = v254 ? (uint32_t)v250 : (uint32_t)v252;
                    v262 = v250 == 0;
                    v149 = ((struct s_140c2ad30_0 *)(*(ptr_u *)&local_168[48]));
                    v153 = *(ptr_u *)&local_104[4];
                } else {
                    *(ptr_u *)local_278 = a2;
                    v153 = *(ptr_u *)&local_104[4];
                    *(ptr_u *)&local_278[8] = &local_188;
                    *(ptr_u *)&local_278[16] = &local_178;
                    v263 = a5;
                    *(ptr_u *)&local_278[24] = local_2f8;
                    *(uint64_u *)&local_278[32] = v263;
                    *(ptr_u *)&local_278[40] = local_114;
                    *(ptr_u *)&local_278[48] = &local_110;
                    *(ptr_u *)&local_278[56] = &local_120;
                    *(ptr_u *)&local_278[64] = a4;
                    *(ptr_u *)&local_278[72] = local_168;
                    *(ptr_u *)&local_278[80] = &local_1c8;
                    *(ptr_u *)&local_278[88] = a1;
                    *(ptr_u *)&local_278[96] = &local_ea;
                    *(ptr_u *)&local_278[104] = &local_e9;
                    *(ptr_u *)&local_278[112] = local_1a8;
                    *(ptr_u *)&local_278[120] = local_104;
                    *(ptr_u *)&local_278[128] = local_1b8;
                    if (v250 != 1) {
                        if (__builtin_expect(!!(v252 != 1), 0)) {
                            v264 = local_178;
                            v265 = local_188;
                            v266 = *(uint32_u *)((v228 ? (uint64_t)&a2->f0x50_32 : (uint64_t)&a2->f0x68_32) + 4);
                            v267 = *(uint32_u *)((v228 ? (uint64_t)&a2->f0x68_32 : (uint64_t)&a2->f0x50_32) + 4);
                            v268 = v_fmuladd32x4(v264, v_shuffle32x4(v266, v266, 0, 0, 0, 0), v265);
                            v269 = v_fmuladd32x4(v264, v_shuffle32x4(v267, v267, 0, 0, 0, 0), v265);
                            *(uint32_u *)local_f4 = !(as_f32(as_u32(f32_fma(as_f32((uint32_t)v257), as_f32((uint32_t)v_shuffle64x2(v268, v268, 1, 2)), f32_fma(as_f32((uint32_t)v259), as_f32((uint32_t)v_shuffle32x4(v268, v268, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v268), as_f32((uint32_t)v258), as_f32((uint32_t)v260))))) & 0x7fffffff) * 1.25f > as_f32(as_u32(f32_fma(as_f32((uint32_t)v257), as_f32((uint32_t)v_shuffle64x2(v269, v269, 1, 2)), f32_fma(as_f32((uint32_t)v259), as_f32((uint32_t)v_shuffle32x4(v269, v269, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v269), as_f32((uint32_t)v258), as_f32((uint32_t)v260))))) & 0x7fffffff)) ^ v228;
                            v270 = *(uint32_u *)local_f4;
                            v271 = local_e9;
                            v272 = local_ea;
                            v261 = v270 == 0 ? (uint32_t)v272 : (uint32_t)v271;
                            v262 = v270;
                            v251 = v272;
                            v253 = v271;
                            v149 = ((struct s_140c2ad30_0 *)(*(ptr_u *)&local_168[48]));
                        } else {
                            v273 = 1;
                            sub_143abf4e0(local_278, v273, local_f4);
                            v274 = *(uint32_u *)local_f4;
                            v275 = local_e9;
                            v276 = local_ea;
                            v261 = v274 == 0 ? (uint32_t)v276 : (uint32_t)v275;
                            v262 = v274;
                            v251 = v276;
                            v253 = v275;
                            v149 = ((struct s_140c2ad30_0 *)(*(ptr_u *)&local_168[48]));
                        }
                    } else {
                        v277 = 0;
                        sub_143abf4e0(local_278, v277, local_f4);
                        v278 = *(uint32_u *)local_f4;
                        v279 = local_e9;
                        v280 = local_ea;
                        v261 = v278 == 0 ? (uint32_t)v280 : (uint32_t)v279;
                        v262 = v278;
                        v251 = v280;
                        v253 = v279;
                        v149 = ((struct s_140c2ad30_0 *)(*(ptr_u *)&local_168[48]));
                    }
                }
                v281 = *(uint32_u *)&local_f4[4];
                if (v261 != 0) {
                    a2->f0x34_32 = *(uint32_u *)(v262 == 0 ? (uint64_t)&a2->f0x54_32 : (uint64_t)&a2->f0x6c_32);
                    a2->f0x40_8 = (a2->f0x40_8 & 0xf3) | (((uint8_t)((uint32_t)1 << ((uint8_t)v262 & 0x1f)) << 2) & 0xc);
                    v282 = (a2->f0x39_8 & 0xbf) | v281;
                    a2->f0x38_8 = ((v251 << 4) & 0x30) | (a2->f0x38_8 & 0xf) | (v253 << 6);
                    a2->f0x39_8 = v282;
                }
            }
        }
    L_b110:
        if ((uint8_t)sub_1451f1810(v149) == 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        v283 = *(float_u *)v153;
        v284 = ~(uint128_t)(uint32_t)-(int32_t)(v283 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v283)), 0, 32);
        if ((uint8_t)sub_140c2ad30(v149, v284) != 0) {
            *(uint32_u *)v153 = v284;
            if ((uint8_t)sub_140c2afe0(v149, v153) == 0) {
                a2->f0x39_8 = a2->f0x39_8 | 2;
                return;
            }
        }
        v285 = *(uint128_t *)local_168;
        v286 = local_188;
        v287 = local_178;
        *(ptr_u *)&local_104[4] = v153;
        v288 = (struct s_143abb070_43 *)local_120;
        v289 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
        v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
        v291 = v_shuffle32x4(v_fmul32x4(v287, v_fsub32x4(v285, v286)), 0, 0, 1, 2, 7);
        v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
        v293 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7)));
        v294 = v_fsub32x4(v286, *(uint128_u *)v18);
        v295 = (uint32_t)~(int32_t)-(int32_t)(v293 < 0.0f) & as_u32(f32_min_x86(1.0f, v293));
        v296 = v_shuffle32x4(v295, v295, 0, 0, 0, 0);
        v297 = v_fmuladd32x4(v296, v287, v286);
        v298 = v_fsub32x4(v_fsub32x4(v17, v294), *(uint128_u *)v19);
        *(uint8_t *)local_378 = 0;
        v299 = (struct s_143abb070_32 *)a3->f0x8_64;
        v300 = v_fadd32x4(v_fadd32x4(v294, v285), v_fmuladd32x4(v296, v298, v_fneg32x4(v297)));
        v301 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
        v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
        v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
        v304 = rsqrtps(v303);
        v305 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v_fmul32x4(v15, v300)), 0, 0, 1, 2, 7);
        v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
        v307 = a1->f0x268_32;
        local_398 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        v308 = v66 - 16;
        *(ptr_u *)v308 = local_378;
        v309 = v66 - 24;
        *(uint32_u *)v309 = v307;
        v310 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
        *(uint32_u *)v150 = v310;
        v311 = *(uint32_u *)&local_1a8[24];
        if ((uint8_t)sub_143abf8e0(v299, &local_398, v311, ((struct s_143abf950_0 *)(v288)), __unset(stack_28), __unset(stack_30), __unset(stack_38)) != 0) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            return;
        }
        if (*(uint8_t *)local_378 != 1) {
            v312 = 0xbf000000;
            v313 = 0x800000;
            v314 = (struct s_143abb070_44 *)a5;
        } else {
            v314 = (struct s_143abb070_44 *)a5;
            v315 = *(uint32_u *)*(uint64_u *)&local_104[4];
            v316 = v_fadd32x4(v297, v_fmuladd32x4(v_fneg32x4(v287), v_shuffle32x4(v315, v315, 0, 0, 0, 0), v_fneg32x4(v286)));
            v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
            if (!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7))))) {
                v312 = 0xbf000000;
                v313 = 0x800000;
            } else {
                v312 = 0xbf000000;
                v313 = 0x800000;
                v310 = 0x3f800000;
            }
        }
        v319 = v_fsub32x4(v297, *(uint128_u *)&local_168[32]);
        v320 = v_fmul32x4(v319, v319);
        v321 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7)));
        v322 = as_f32(rsqrtss(as_u32(v321)));
        v314->f0x68_32 = insert128(v313, (uint32_t)-(int32_t)(as_f32((uint32_t)v313) <= v321), 0, 32) & insert128(v312, as_u32(f32_fma(f32_fma(v322 * v322 * v321, as_f32((uint32_t)v312), 0.5f), v322, v322) * v321), 0, 32);
        if ((v311 & 2) != 0) {
            sub_1450bd890(((struct s_14095ce70_0 *)(local_278)), ((struct s_1400016d0_33 *)(local_110)), 0);
            v323 = *(uint32_u *)local_278;
            local_488 = v297;
            v324 = v2->f0xa8_32;
            v325 = a4->f0x7c_32;
            v326 = a4->f0x68_32;
            v327 = a4->f0x6c_32;
            v328 = v288->f0x84_32;
            v329 = v288->f0x8c_32;
            v330 = (struct s_140c2ad70_3 *)a5;
            *(ptr_u *)(v66 - 8) = &local_488;
            *(uint32_u *)v308 = v324;
            *(uint32_u *)v309 = v325;
            *(uint32_u *)v150 = v327;
            *(uint32_u *)(v66 - 40) = v326;
            *(uint32_u *)(v66 - 48) = v323;
            if ((uint8_t)sub_140c2ad70(v328, v329, a2, v330, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50)) != 0) {
                return;
            }
            v314 = (struct s_143abb070_44 *)a5;
        }
        v331 = *(uint8_t *)&local_168[68];
        a2->f0x30_32 = (uint32_t)(v297 >> 64);
        v314->f0x64_32 = v310;
        if (v331 == 0) {
            return;
        }
        local_388 = local_1c8;
        sub_1452445a0(local_278, &local_388);
        v332 = *(uint128_t *)local_278;
        v333 = *(uint128_t *)&local_278[32];
        v334 = *(uint128_t *)&local_278[16];
        v335 = (void *)local_120;
        v336 = *(uint128_t *)local_168;
        v337 = *(uint128_t *)v335;
        v338 = *(uint128_t *)(((char *)(v335)) + 64);
        v339 = *(uint128_t *)(((char *)(v335)) + 16);
        v340 = v_shuffle32x4(v332, v333, 0, 4, 1, 5);
        v341 = v_shuffle32x4(v334, 0, 0, 4, 1, 5);
        v342 = v_shuffle32x4(v340, v341, 0, 4, 1, 5);
        v343 = v_shuffle32x4(v340, v341, 2, 6, 3, 7);
        v344 = *(float_u *)*(uint64_u *)&local_104[4];
        v345 = v_shuffle32x4(v_shuffle32x4(v332, v333, 2, 6, 3, 7), v_shuffle32x4(v334, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v346 = (uint32_t)~(int32_t)-(int32_t)(v344 < 0.0f) & as_u32(f32_min_x86(1.0f, v344));
        v347 = v_shuffle32x4(v346, v346, 0, 0, 0, 0);
        v348 = v_fmuladd32x4(v347, v_fadd32x4(v_fadd32x4(v339, *(uint128_u *)(((char *)(v335)) + 80)), v_fsub32x4(v_fsub32x4(v_fsub32x4(v337, v338), v339), v337)), v_fsub32x4(v338, v336));
        v349 = v_fsub32x4(v_fmuladd32x4(v347, local_178, local_188), v336);
        v350 = (uint32_t)v348;
        v351 = (uint32_t)v349;
        v352 = v_fmuladd32x4(v345, v_shuffle32x4(v349, v349, 2, 2, 6, 6), v_fmuladd32x4(v343, v_shuffle32x4(v349, v349, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v342)));
        v353 = v_fmuladd32x4(v345, v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_fmuladd32x4(v343, v_shuffle32x4(v348, v348, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), v342)));
        v354 = v_shuffle32x4(v352, v352, 1, 1, 3, 3);
        v314->f0x0_32 = v352;
        v355 = v_shuffle32x4(v353, v353, 1, 1, 3, 3);
        v314->f0x4_32 = v_select32x4(insert128(v354, (uint32_t)-(int32_t)(as_f32((uint32_t)v354) < 0.0f), 0, 32), insert128(v355, as_u32(f32_min_x86(as_f32((uint32_t)v355), 0.0f)), 0, 32), v354);
        v314->f0x8_32 = 0;
        v314->f0xc_32 = (uint32_t)(v352 >> 96);
        *(uint128_t *)(((char *)((void *)v314)) + 16) = v_shuffle32x4(v353, 0, 0, 1, 6, 3);
        return;
    }
    local_468 = 0x3f80000000000000;
    sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128)), &local_468);
    a2->f0x39_8 = a2->f0x39_8 | 2;
    return;
}

void sub_143abcaf0(struct s_143abcaf0_0 *a1)
{
    struct s_143abcaf0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v26, v29, v36, v42, v43;
    uint8_t v9, v31, v33;
    uint64_t v13;
    float v23, v24, v25, v27, v28, v30, v32, v34, v35, v37, v38, v39, v40, v41, v44, v45, v46;

    a1->f0x70_32 = 0;
    v1 = (struct s_143abcaf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v4 = v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v4) & 7) != 0), 1)) {
        v5 = a1->f0x60_64;
        v6 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v7 = 0;
        v8 = *(uint128_t *)&a1->f0x60_64;
        v9 = 1;
    } else {
        v5 = *(uint128_t *)&a1->f0x60_64;
        v9 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v6 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v7 = 0;
        } else {
            v10 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v12) > 1.1920929e-7f)) {
                v6 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v7 = 0;
            } else {
                v6 = rsqrtps(v12);
                v4 = v_fmul32x4(v6, v6);
                v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v4, v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v3);
                v9 = 0;
            }
        }
        v8 = v5;
    }
    v13 = *(uint64_u *)atan2f;
    v14 = ((fn_t)v13)(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3), v6, v4);
    v15 = ((fn_t)v13)(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    v16 = v_fsub32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 64));
    v17 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), v8);
    v23 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v22, v22, 1, 1, 3, 3), v21, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
    v24 = as_f32((uint32_t)v14) - v23;
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, 0xc0490fdb));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v15) - v23;
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, 0xc0490fdb));
    v29 = fmodf(v28 + v27, 6.2831855f);
    v30 = v1->f0x128_f32;
    if (!(v30 > 0.0f)) {
        v31 = 0;
    } else {
        v31 = v1->f0x12c_f32 > 0.0f;
    }
    v32 = v1->f0x130_f32;
    if (!(v32 > 0.0f)) {
        v33 = 1;
    } else {
        v33 = !(v1->f0x134_f32 > 0.0f);
    }
    if (v31 == 0) {
        v34 = 1.0f;
    } else {
        v35 = as_f32((uint32_t)v26) - v25;
        v36 = insert128(v26, as_u32(v35), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v37 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x43340000, insert128(v36, as_u32(as_f32((uint32_t)v36) * 57.295776f), 0, 32))) - v30;
        if (v37 != 0.0f) {
            v38 = v1->f0x12c_f32 - v30;
            if (v38 != 0.0f) {
                v39 = v37 / v38;
                v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
            } else {
                v34 = 0.0f;
            }
        } else {
            v34 = 0.0f;
        }
    }
    if (((v9 | v33) & 1) != 0) {
        v40 = 0.0f;
    } else {
        v41 = as_f32((uint32_t)v29) - v28;
        v42 = insert128(v29, as_u32(v41), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v43 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x43340000, insert128(v42, as_u32(as_f32((uint32_t)v42) * 57.295776f), 0, 32));
        v44 = as_f32((uint32_t)v43) - v32;
        if (__builtin_expect(!!(v44 != 0.0f), 1)) {
            v45 = v1->f0x134_f32 - v32;
            if (v45 != 0.0f) {
                v46 = v44 / v45;
                v40 = as_f32((uint32_t)(~insert128(v43, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32)));
            } else {
                v40 = 0.0f;
            }
        } else {
            v40 = 0.0f;
        }
    }
    if (a1->f0x18_8 != 0) {
        a1->f0x70_f32 = v40 * v34 * v1->f0x138_f32;
    }
    return;
}

uint64_t sub_143abce80(struct s_143abe160_0 *a1, uint128_t a2, struct s_143abce80_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v7;
    uint8_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = a3->f0x6c_32;
    v3 = a3->f0x70_32;
    v4 = a5;
    v5 = a6;
    v6 = a7;
    local_18 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    local_48 = v1;
    ((float (*)(FD_ANYARGS))sub_143abe160)(a1, a2, &local_38, &local_28, &local_18, v3, v2, &local_48, v4, v5, v6,   &v7);
    return v7;
}

void sub_143abcf30(struct s_143abcf30_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5, v25;
    struct s_143abcf30_33 *v3;
    struct s_1451f2080_0 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v27;
    struct s_143abce80_2 *v12, *v23;
    struct s_143abe160_0 *v26;
    void *v28;
    uint8_t local_99[1];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[48];

    v1 = a1->f0x0_64 + (a2 != 0 ? (uint64_t)80 : 104);
    v2 = *(uint64_u *)(v1 + 16);
    if (((v2 != -1) & (*(uint32_u *)v1 != -1)) != 1) {
        return;
    }
    if (*(uint8_t *)a1->f0x8_64 != 1) {
        return;
    }
    v3 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x10_64 + 8)));
    v4 = (struct s_1451f2080_0 *)v3->f0x0_64;
    v5 = sub_1451f1f90(v4, ((void *)(v3->f0x8_64)), v2);
    if (v5 == 0) {
        return;
    }
    v6 = *(uint128_t *)a1->f0x18_64;
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(v5 + 160)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f) && (*(uint8_t *)a1->f0x20_64 != 1 || *(uint8_t *)a1->f0x28_64 == 0)) {
        local_88 = v6;
        sub_1452445a0(local_58, &local_88);
        v9 = *(uint128_t *)local_58;
        v10 = *(uint128_t *)&local_58[32];
        v11 = *(uint128_t *)&local_58[16];
        v12 = (struct s_143abce80_2 *)a1->f0x30_64;
        v13 = *(uint128_t *)(((char *)((void *)v12)) + 48);
        v14 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
        v19 = v_fsub32x4(*(uint128_t *)(v5 + 64), v13);
        v20 = v_fsub32x4(*(uint128_t *)(v5 + 80), v13);
        v21 = (uint32_t)v19;
        v22 = (uint32_t)v20;
        *(uint128_t *)local_58 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17)));
        *(uint32_u *)&local_58[8] = 0;
        *(uint128_t *)local_68 = v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17)));
        *(uint32_u *)&local_68[8] = 0;
        sub_143abe990(((struct s_14178d8a0_32 *)(*(uint64_u *)a1->f0x38_64)), *(uint32_u *)a1->f0x40_64, v12, ((uint64_t)(local_58)), ((uint64_t)(local_68)), ((uint64_t)(&local_78)), *(uint64_u *)a1->f0x48_64, ((uint64_t)(local_99)));
        v23 = (struct s_143abce80_2 *)a1->f0x30_64;
        v25 = *(uint64_u *)a1->f0x48_64;
        v24 = *(uint32_u *)a1->f0x40_64;
        v26 = ((struct s_14178d8a0_32 *)(*(ptr_u *)a1->f0x38_64));
        local_98 = local_78;
        ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v26, v24, v23, &local_98, v25, 1, local_99,   &v27);
        v28 = (void *)a1->f0x50_64;
        *(float_u *)v28 = f32_max_x86(*(float_u *)v28, as_f32((uint32_t)v27));
    }
    return;
}

void *sub_143abd150(struct s_143abd150_0 *a1, uint32_t a2)
{
    struct s_143abd150_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    if (a1->f0x0_32 != 0xeedcf721) {
        return NULL;
    }
    v1 = (struct s_143abd150_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x13c0_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + 16;
        v4 = (int64_t)v2 * 1008;
        do {
            if (*(uint32_u *)(((char *)(v3)) + 16) == a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 1008;
            v4 = v4 - 1008;
        } while (v4 != 0);
    }
    return NULL;
}

uint64_t sub_143abd1a0(struct s_143abd1a0_0 *a1, struct s_143abd1a0_1 *a2, struct s_142074140_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143abd1a0_32 *v1;
    uint64_t v2, v5, v6, v8, v42;
    uint32_t v3, v7, v9, v37, v40;
    uint16_t v4;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v34, v35, v36, v38;
    float v30, v33, v39, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v41;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_90[16];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_143abd1a0_32 *)sub_143abe140(((struct s_143abe140_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x24_32;
    *(uint32_u *)&local_90[4] = 0;
    local_80 = v3;
    v4 = v1->f0x10_16;
    v5 = (uint32_t)(v4 + ((uint64_t)v4 * 9 + (uint64_t)v4 * 18) + 15) & 0x3ffff0;
    __chkstk();
    v6 = (uint64_t)&local_d8 - v5;
    *(uint64_u *)&local_90[8] = v6;
    *(uint32_u *)local_90 = v4;
    v7 = a1->f0x3b4_32;
    v8 = v6 - 16;
    *(ptr_u *)v8 = &local_80;
    *(uint32_u *)(v6 - 24) = v7;
    *(ptr_u *)(v6 - 32) = ((char *)((void *)a1)) + 896;
    sub_143abe560(((struct s_140072420_39 *)(local_90)), v1, a3, ((char *)((void *)a1)) + 880, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v9 = *(uint32_u *)&local_90[4];
    if (v9 < 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    sub_1452445a0(local_c8, &local_d8);
    v15 = *(uint128_t *)local_c8;
    v16 = *(uint128_t *)&local_c8[16];
    v17 = *(uint128_t *)&local_c8[32];
    sub_143abe030(a1, local_c8);
    v18 = *(uint32_u *)local_c8;
    v19 = *(uint32_u *)&local_c8[4];
    v20 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v15, v17, 0, 4, 1, 5);
    v22 = *(uint32_u *)&local_c8[8];
    v23 = v_shuffle32x4(v21, v20, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v21, v20, 2, 6, 3, 7);
    v25 = v_shuffle32x4(v_shuffle32x4(v15, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v26 = a2->f0x0_32;
    v27 = a2->f0x4_32;
    v28 = a2->f0x8_32;
    v29 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v23)))))));
    v30 = as_f32(local_80);
    v31 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
    if (v30 != 0.0f) {
        if (f32_lessgreater(as_f32((uint32_t)v31), 0.0f) || f32_unordered(as_f32((uint32_t)v31), 0.0f)) {
            v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v33 = as_f32((uint32_t)v32) / v30;
            v34 = ~insert128(v32, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
        } else {
            v34 = 0;
        }
    } else {
        v34 = 0;
    }
    v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31)), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = a1->f0x360_32;
    *(uint32_u *)local_c8 = 0;
    local_7c = 0;
    v37 = v1->f0x30_32;
    v38 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v39 = as_f32((uint32_t)v38) * 0.5f;
    v40 = v1->f0x2c_32;
    *(ptr_u *)v8 = &local_7c;
    sub_143abe820(((struct s_143518d00_32 *)(a1)), v40, v37, local_c8, __unset(stack_28));
    v41 = *(ptr_u *)&local_90[8];
    v42 = v9 - 1;
    do {
        v43 = *(float_u *)v41;
        if (!(as_f32((uint32_t)v35) >= v43)) goto continue_143abd41e;
        v44 = *(float_u *)(((char *)(v41)) + 28);
        if (!(v44 > as_f32((uint32_t)v35))) goto continue_143abd41e;
        v45 = as_f32((uint32_t)v35) - v43;
        if (v45 != 0.0f) {
            v46 = v44 - v43;
            if (v46 != 0.0f) {
                v47 = v45 / v46;
                v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
            } else {
                v48 = 0.0f;
            }
        } else {
            v48 = 0.0f;
        }
        v49 = v39 + *(float_u *)(((char *)(v41)) + 8);
        v50 = *(float_u *)(((char *)(v41)) + 24);
        v51 = as_f32(local_7c);
        v52 = v39 + *(float_u *)(((char *)(v41)) + 36);
        v53 = *(float_u *)local_c8;
        v54 = *(float_u *)(((char *)(v41)) + 52);
        v55 = f32_fma(v51, v50, v49);
        v56 = f32_fma(v53, v50, -v49);
        v2 = (uint32_t)(v_fcmp_olt32x4(insert128(v38, as_u32(f32_fma(-v48, f32_fma(-v53, v54, v52 + v56), v56)), 0, 32), v29) & v_fcmp_olt32x4(v29, insert128(v38, as_u32(f32_fma(v48, f32_fma(v54, v51, v52 - v55), v55)), 0, 32)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_143abd41e:
        v41 = ((char *)(v41)) + 28;
        v42 = v42 - 1;
    } while (v42 != 0);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143abd4f0(struct s_143abd4f0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v4;
    uint32_t v2, v3;
    struct s_143abe160_0 *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x360_32;
    v3 = a1->f0x3b4_32;
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 896);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 880);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v4 = a1->f0x18_32;
    v5 = (struct s_143abe160_0 *)sub_143abe140(((struct s_143abe140_0 *)(a1)));
    local_a8 = v1;
    sub_143abe160(v5, v4, &local_98, &local_88, ((uint64_t)(&local_78)), v3, v2, ((uint64_t)(&local_a8)), a3, 1, a4);
    return;
}

int32_t sub_143abd600(struct s_143abd600_0 *a1, struct s_143abd600_1 *a2, struct s_143abd600_2 *a3, struct s_143abd600_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v18, *v42, *v44, *v45;
    int32_t v3;
    struct s_143abd600_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint8_t v17, v48;
    uint64_t v30, v43, v46, v47;
    int16_t v41;
    uint8_t local_193;
    uint8_t local_192;
    uint8_t local_191;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[64];
    uint128_t local_118;
    uint8_t local_108[96];

    v1 = (void *)a9;
    v2 = (void *)a7;
    v3 = a5;
    v4 = (struct s_143abd600_32 *)sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), ((struct s_14000cce0_39 *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)));
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v7 = v_shuffle32x4(v_fsub32x4(v5, *(uint128_u *)&a1->f0x60_32), 0, 0, 1, 6, 3);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > 0.04f)), 1)) {
            v8 = 0;
        } else {
            v12 = rsqrtps(v11);
            v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        }
    }
    v13 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = (uint8_t)(v_fcmp_olt32x4(0x3c23d70a, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) & (v3 != 1);
    local_191 = v17;
    if (v17 != 1) {
        return 0;
    }
    v18 = (void *)a6;
    local_192 = (v4->f0x98_8 & 0xc) != 0;
    local_193 = (a2->f0x39_8 >> 4) & 1;
    *(uint32_u *)&local_168[8] = 0;
    *(uint128_t *)local_168 = *(uint128_t *)v18;
    v19 = *(uint128_t *)local_168;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint128_t *)local_168 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    local_118 = v8;
    sub_1452445a0(local_108, &local_118);
    v24 = *(uint128_t *)&local_108[16];
    v25 = *(uint128_t *)local_108;
    v26 = *(uint128_t *)&local_108[32];
    v27 = a1->f0x60_32;
    v28 = a1->f0x64_32;
    v29 = a1->f0x68_32;
    *(uint32_u *)&local_178[8] = 0;
    *(uint128_t *)local_178 = v8;
    v30 = a9;
    local_180 = (uint64_t)a3 + 684;
    v31 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v34 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v31, v32, 2, 6, 3, 7);
    *(uint128_t *)local_158 = v34;
    *(uint128_t *)&local_158[16] = v35;
    *(uint128_t *)&local_158[32] = v33;
    v36 = *(uint128_t *)local_178;
    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v35, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v34))));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)local_178 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    v41 = a3->f0x308_16;
    if (__builtin_expect(!!(v41 != 0), 1)) {
        v42 = (void *)a3->f0x300_64;
        v43 = v41;
        do {
            if (__builtin_expect(!!(*(int32_u *)v42 <= v3 && *(int32_u *)(((char *)(v42)) + 4) >= v3), 1)) {
                local_180 = (uint64_t)v42;
                break;
            }
            v42 = ((char *)(v42)) + 84;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    v44 = (void *)a11;
    v45 = (void *)a10;
    *(ptr_u *)local_108 = a2;
    *(ptr_u *)&local_108[8] = &local_192;
    *(uint64_u *)&local_108[16] = v30;
    v46 = a8;
    *(ptr_u *)&local_108[24] = a4;
    *(ptr_u *)&local_108[32] = local_158;
    *(uint64_u *)&local_108[40] = v46;
    *(ptr_u *)&local_108[48] = local_178;
    *(ptr_u *)&local_108[56] = local_168;
    *(ptr_u *)&local_108[64] = &local_180;
    *(ptr_u *)&local_108[72] = &local_193;
    *(ptr_u *)&local_108[80] = v2;
    *(ptr_u *)&local_108[88] = &local_191;
    v47 = sub_143abda40(((struct s_143abda40_0 *)(local_108)), 1, &local_184, &local_188);
    if ((uint8_t)v47 != 0) {
        *(uint32_u *)v45 = local_184;
        *(uint32_u *)v44 = local_188;
    }
    v48 = (uint8_t)sub_143abda40(((struct s_143abda40_0 *)(local_108)), 0, &local_18c, &local_190);
    if (v48 != 0) {
        *(uint32_u *)v45 = local_18c;
        *(uint32_u *)v44 = local_190;
    }
    return ((uint64_t)(uint32_t)v47 & 0xffffffffffffff00) | ((uint8_t)v47 | v48);
}

uint64_t sub_143abda40(struct s_143abda40_0 *a1, uint8_t a2, void *a3, void *a4)
{
    struct s_143abda40_32 *v1;
    bool v2, v4, v78, v82;
    uint64_t v3, v5, v6, v14, v16, v38, v77;
    uint8_t v7, v58, v80;
    uint128_t v8, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v39, v40, v43, v45, v47, v49, v61, v62, v63, v65, v66, v67, v68, v69, v70,
        v71, v72, v73;
    struct s_143abda40_33 *v9;
    struct s_1451f2080_0 *v10;
    void *v11;
    struct s_1405f74a0_2 *v12;
    uint32_t v13, v53, v85;
    float v34, v41, v42, v44, v48, v50, v51, v52, v55, v56, v57, v59, v60, v74, v75, v76, v79, v81, v83,
        v84;
    struct s_143abda40_34 *v46, *v54;
    struct s_143abda40_35 *v64;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    *(uint32_u *)a3 = 0x3f800000;
    *(uint32_u *)a4 = 0x3f800000;
    v1 = (struct s_143abda40_32 *)a1->f0x0_64;
    v2 = a2 != 0;
    v3 = v2 ? (uint64_t)96 : 120;
    v4 = a2 == 0;
    if (__builtin_expect(!!(v4), 0)) {
        if (v1->f0x68_32 == -1 || v1->f0x78_64 == -1) {
            v5 = *(uint64_u *)(((char *)((void *)v1)) + v3);
            v6 = 112;
            goto L_b36;
        }
    } else if (v1->f0x50_32 == -1 || v1->f0x60_64 == -1) {
        v5 = *(uint64_u *)(((char *)((void *)v1)) + v3);
        v6 = 88;
        goto L_b36;
    }
    v5 = *(uint64_u *)(((char *)((void *)v1)) + v3);
    goto L_b7;
L_b36:
    if (v5 == -1) {
        v7 = 0;
        v5 = 0xffffffffffffffff;
    } else {
        v7 = 1.5f > as_f32((uint32_t)((uint128_t)*(uint32_u *)(((char *)((void *)v1)) + v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    if (__builtin_expect(!!(v7 == 0 && *(uint8_t *)a1->f0x8_64 == 0), 1)) {
        return 0;
    }
L_b7:
    local_148 = *(uint128_t *)a1->f0x10_64;
    v8 = *(uint128_t *)(((char *)((void *)v1)) + ((uint32_t)(a2 ^ 1) << 4) + 16);
    if (v5 != -1) {
        v9 = (struct s_143abda40_33 *)a1->f0x18_64;
        v10 = (struct s_1451f2080_0 *)v9->f0x0_64;
        v11 = (void *)sub_1451f1f90(v10, ((void *)(v9->f0x8_64)), v5);
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v12 = (struct s_1405f74a0_2 *)sub_145333a50(v10, v11, a2);
            if (v12 != NULL) {
                v13 = a2;
                v14 = v13 << 4;
                if (v2) {
                    v15 = 0;
                } else {
                    v15 = 0x3f800000;
                }
                v8 = *(uint128_t *)(((char *)(v11)) + v14 + 64);
                sub_1405f74a0(&local_148, local_118, v12, v15, 0x3f000000, v13, ((uint64_t)(v9)));
            }
        }
    }
    v16 = a1->f0x20_64;
    v17 = (uint32_t)v8;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v21 = v_fmuladd32x4(v20, *(uint128_u *)(v16 + 32), v_fmuladd32x4(v19, *(uint128_u *)(v16 + 16), v_fmuladd32x4(v18, *(uint128_t *)v16, *(uint128_u *)(v16 + 48))));
    if (*(uint8_t *)a1->f0x8_64 != 1) {
        v22 = local_148;
        v23 = *(uint128_t *)a1->f0x28_64;
    } else {
        sub_144f7ac60(&local_128);
        v24 = local_128;
        v25 = *(uint128_t *)a1->f0x30_64;
        v22 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v25, v25, 1, 2, 4, 7)));
        v16 = (uint64_t)&local_128;
    }
    local_158 = v22;
    if (__builtin_expect(!!(!v4), 0)) {
        v23 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v26 = v_shuffle32x4(v23, 0, 0, 1, 6, 3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 1.1920929e-7f)) {
        v34 = 0.0f;
    } else {
        v35 = *(uint128_t *)a1->f0x30_64;
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v34 = 0.0f;
        } else {
            v38 = *(uint64_u *)atan2f;
            v39 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v40 = ((fn_t)v38)(v16, v_shuffle32x4(v31, v31, 1, 1, 3, 3), v31, v30);
            v41 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v38))(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v35, v35, 1, 1, 3, 3))) - as_f32((uint32_t)v40);
            v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v43 = fmodf(v42 + v41, 6.2831855f);
            v44 = as_f32((uint32_t)v43) - v42;
            v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v43, as_u32(v44 * 57.295776f), 0, 32));
            v46 = ((struct s_143abda40_34 *)(*(ptr_u *)a1->f0x40_64));
            v47 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)a1->f0x38_64), 0, 0, 1, 2, 7);
            v48 = v46->f0x4c_f32;
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) - v48;
            if (v50 != 0.0f) {
                v51 = v46->f0x50_f32 - v48;
                if (v51 != 0.0f) {
                    v52 = v50 / v51;
                    v53 = (uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52));
                } else {
                    v53 = 0;
                }
            } else {
                v53 = 0;
            }
            *(uint32_u *)a4 = v53;
            v34 = as_f32((uint32_t)v45);
        }
    }
    v54 = ((struct s_143abda40_34 *)(*(ptr_u *)a1->f0x40_64));
    v55 = v54->f0x3c_f32;
    if (v4) {
        v56 = v54->f0x40_f32;
    } else {
        v55 = as_f32(as_u32(v55) ^ 0x80000000);
        v56 = as_f32(v54->f0x40_32 ^ 0x80000000);
    }
    v57 = f32_min_x86(v55, v56);
    v58 = *(uint8_t *)a1->f0x48_64;
    v59 = *(float_u *)(v58 != 0 ? (uint64_t)v54 + 40 : (uint64_t)v54 + 16);
    v60 = *(float_u *)(v58 == 0 ? (uint64_t)v54 + 20 : (uint64_t)v54 + 44);
    local_138 = local_158;
    sub_1452445a0(local_118, &local_138);
    v61 = *(uint128_t *)local_118;
    v62 = *(uint128_t *)&local_118[32];
    v63 = *(uint128_t *)&local_118[16];
    v64 = (struct s_143abda40_35 *)a1->f0x50_64;
    v65 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
    v67 = v64->f0x4_32;
    v68 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
    v69 = v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v70 = v_shuffle32x4(v65, v66, 2, 6, 3, 7);
    v71 = v64->f0x8_32;
    v72 = v64->f0x0_32;
    v73 = v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v69, v20, v_fmuladd32x4(v70, v19, v_fmul32x4(v18, v68)))))));
    v74 = as_f32((uint32_t)v73 & 0x7fffffff);
    v75 = f32_fma(v74, v54->f0x44_f32, v59);
    v76 = f32_fma(v74, v54->f0x48_f32, v60);
    if (__builtin_expect(!!(!(v34 > v57) || !(f32_max_x86(v55, v56) > v34)), 1)) {
        v77 = 0;
    } else {
        if (v4) {
            v77 = 0.0f > as_f32((uint32_t)v21);
            v78 = !(1.1920929e-7f > as_f32((uint32_t)v73));
            goto L_b44;
        }
        v77 = as_f32((uint32_t)v21) > 0.0f;
    }
    if ((a2 & *(uint8_t *)a1->f0x58_64) != 1) {
        v78 = !(1.1920929e-7f > as_f32((uint32_t)v73));
    } else {
        v78 = !(as_f32((uint32_t)v73) > 1.1920929e-7f);
    }
L_b44:
    v79 = v76 - v75;
    v80 = (uint8_t)v77 & !v78;
    v81 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
    v82 = v75 > v81;
    if (v79 != 0.0f) {
        v83 = v81 - v75;
        if (v83 != 0.0f) {
            v84 = v83 / v79;
            v85 = (uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(1.0f, v84));
        } else {
            v85 = 0;
        }
    } else {
        v85 = 0;
    }
    *(uint32_u *)a3 = v85;
    return (v77 & 0xffffffffffffff00) | (v80 & v82);
}

void sub_143abe030(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint8_t local_58[48];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 832);
    v1 = *(uint128_t *)(((char *)(a1)) + 864);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1.1920929e-7f) {
        v4 = *(uint128_t *)(((char *)(a1)) + 848);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.1920929e-7f) {
            local_68 = v9;
            sub_1452445a0(local_58, &local_68);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.5f);
            *(uint128_t *)a2 = v_fmuladd32x4(0, *(uint128_u *)&local_58[32], v_fmuladd32x4(0, *(uint128_u *)&local_58[16], v_fmuladd32x4(*(uint128_t *)local_58, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2)));
        }
    }
    return;
}

uint64_t sub_143abe140(struct s_143abe140_0 *a1)
{
    return sub_143abe7f0(((void *)(a1->f0x0_64)), a1->f0x8_16, a1->f0x3b8_32);
}

float sub_143abe160(struct s_143abe160_0 *a1, float a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v7, v9, v14, v15, v16, v19, v21, v26, v35, v43, v58;
    float v4, v12, v13, v17, v18, v20, v29, v30, v33, v34, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57;
    int32_t v5, v22, v59;
    struct s_142074140_0 *v6;
    uint64_t v8, v10, v11, v25, v31, v32;
    void *v23;
    struct s_143abe160_32 *v24;
    bool v27, v53;
    int32_t v28;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm11;
    local_38 = xmm10;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a1 == NULL) {
        return -9000.0f;
    }
    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return -9000.0f;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return -9000.0f;
    }
    v4 = a1->f0x24_f32;
    v5 = a6;
    v6 = (struct s_142074140_0 *)a9;
    v7 = *(uint128_t *)a8;
    *(uint32_u *)&local_90[4] = 0;
    local_7c = as_u32(v4);
    v8 = a1->f0x10_16;
    v9 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v10 = (uint32_t)(v8 + (v8 * 9 + v8 * 18) + 15) & 0x3ffff0;
    __chkstk();
    v11 = (uint64_t)local_98 - v10;
    *(uint64_u *)&local_90[8] = v11;
    *(uint32_u *)local_90 = __clobbered_r11;
    *(ptr_u *)(v11 - 16) = &local_7c;
    *(uint32_u *)(v11 - 24) = v5;
    *(uint64_u *)(v11 - 32) = __clobbered_r10;
    sub_143abe560(((struct s_140072420_39 *)(local_90)), a1, v6, a4, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v12 = as_f32(local_7c);
    if (!(v12 > 0.0f)) {
        v13 = 0.0f;
    } else {
        v14 = *(uint128_t *)a3;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v13 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)), v12) / v12;
    }
    if (v4 != 0.0f) {
        if (f32_lessgreater(as_f32((uint32_t)v9), 0.0f) || f32_unordered(as_f32((uint32_t)v9), 0.0f)) {
            v19 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v20 = as_f32((uint32_t)v19) / v4;
            v21 = ~insert128(v19, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
        } else {
            v21 = 0;
        }
    } else {
        v21 = 0;
    }
    v22 = *(uint32_u *)&local_90[4];
    if (__builtin_expect(!!(v22 == 0), 1)) {
        return 0.0f;
    }
    v23 = (void *)a11;
    v24 = ((struct s_143abe160_32 *)(*(ptr_u *)&local_90[8]));
    v25 = v22 - 1;
    v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = a10 == 0;
    if (v27 || !(as_f32((uint32_t)v26) > *(float_u *)(((char *)((void *)v24)) + (v25 * 9 + v25 * 18 + v25)))) {
        v28 = v22 - 2;
        v29 = as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v30 = as_f32(a7) * 0.5f;
        v31 = (uint32_t)((v28 > -1 ? v28 : -1) + 1);
        v32 = 0;
        for (;;) {
            if (__builtin_expect(!!(v31 == v32), 0)) {
                v33 = 1.0f;
                v34 = 0.0f;
                v35 = 0;
            } else {
                v36 = v24->f0x0_f32;
                v37 = v24->f0x1c_f32;
                if (v25 != v32) goto continue_143abe3c5;
            L_143abe3e5:
                v38 = as_f32((uint32_t)v26) - v36;
                if (v38 != 0.0f) {
                    v39 = v37 - v36;
                    if (v39 != 0.0f) {
                        v40 = v38 / v39;
                        v41 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40)));
                    } else {
                        v41 = 0.0f;
                    }
                } else {
                    v41 = 0.0f;
                }
                v42 = as_f32(as_u32(v30) & 0x7fffffff);
                v43 = v24->f0x10_64;
                v44 = (v42 + v24->f0x4_f32) * v13;
                v45 = -v13;
                v46 = -v41;
                v34 = f32_fma(v46, f32_fma(v45, v42 + v24->f0x20_f32, v44), v44);
                v47 = (v42 + v24->f0x8_f32) * v13;
                v33 = f32_fma(v46, f32_fma(v45, v42 + v24->f0x24_f32, v47), v47);
                v35 = v_fmuladd32x4(v_fsub32x4((uint128_t)v24->f0x2c_64, v43), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v43);
                if (v34 > v29) {
                    v48 = v24->f0xc_f32;
                    v49 = f32_fma(v24->f0x28_f32 - v48, v41, v48);
                    if (v49 > 0.0f) {
                        if ((f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) && v34 != 0.0f) {
                            v50 = v29 / v34;
                            v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50)));
                        } else {
                            v51 = 0.0f;
                        }
                        v52 = f32_fma(v51, as_f32((uint32_t)v35) - v49, v49);
                        return v52 * a2;
                    }
                }
            }
            v53 = v29 > v33;
            *(uint8_t *)v23 = v53;
            if (__builtin_expect(!!(!v27 && v53), 0)) {
                v52 = 0.0f;
                break;
            }
            v54 = v33 - v34;
            if (v54 != 0.0f) {
                v55 = v29 - v34;
                if (v55 != 0.0f) {
                    v56 = v55 / v54;
                    v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56)));
                } else {
                    v57 = 0.0f;
                }
            } else {
                v57 = 0.0f;
            }
            v58 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
            v52 = f32_fma(v57, as_f32((uint32_t)v58) - as_f32((uint32_t)v35), as_f32((uint32_t)v35));
            return v52 * a2;
        continue_143abe3c5:
            if ((((uint8_t)v_fcmp_uge32x4(v26, (uint128_t)as_u32(v37)) | (uint8_t)v_fcmp_ugt32x4((uint128_t)as_u32(v36), v26)) & 1) == 0) goto L_143abe3e5;
            v32 = v32 + 1;
            v24 = ((struct s_143abe160_32 *)(((char *)((void *)v24)) + 28));
        }
        v59 = as_u32(v52 * a2);
    } else {
        *(uint8_t *)v23 = 1;
        v59 = 0;
    }
    return as_f32(v59);
}

int32_t sub_143abe560(struct s_143abe560_0 *a1, struct s_142074140_1 *a2, struct s_142074140_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a7;
    v2 = sub_142074140(a3, a2, a4, ((void *)(a5)), a6);
    *(uint32_u *)v1 = v2;
    sub_143abe5e0(a1, a2, v2);
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v4 = v3 - 1;
        *(float_u *)v1 = *(float_u *)v1 * *(float_u *)(a1->f0x8_64 + (v4 * 9 + v4 * 18 + v4));
    }
    return v4;
}

void sub_143abe5e0(struct s_143abe5e0_0 *a1, struct s_143abe5e0_1 *a2, float a3)
{
    float v1, v3, v16, v21, v24, v26, v27, v28, v29, v30, v31;
    uint16_t v2;
    uint64_t v4, v5, v8, v11, v12, v13, v14, v15, v19, v20, v23, v33, v36, v37, v39;
    uint32_t v6, v18, v25, v32;
    void *v7, *v9, *v17;
    uint128_t v10, v22, v34, v35, v38;

    a1->f0x4_32 = 0;
    v1 = a2->f0x24_f32;
    v2 = a2->f0x10_16;
    if (__builtin_expect(!!(a3 > v1 || (v3 = a3 - v1, 0.01f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))), 1)) {
        if (v2 != 0) {
            v4 = (uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2;
            v5 = 0;
            do {
                v7 = (void *)a2->f0x8_64;
                v8 = a1->f0x8_64;
                v6 = a1->f0x4_32;
                a1->f0x4_32 = v6 + 1;
                v9 = ((char *)(v7)) + v5;
                v10 = *(uint128_u *)v9;
                v5 = v5 + 28;
                v11 = v8 + ((uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6);
                *(uint128_u *)(v11 + 12) = *(uint128_u *)(((char *)(v9)) + 12);
                *(uint128_u *)v11 = v10;
            } while (v4 != v5);
        }
    } else {
        if (v2 < 2) {
            return;
        }
        v12 = (uint32_t)v2 - 1;
        v13 = v12 * 9 + v12 * 18 + v12;
        v14 = 0;
        do {
            v15 = a2->f0x8_64 + v14;
            v16 = v1 * *(float_u *)v15;
            if (v16 > a3) {
                return;
            }
            if (a3 > v16) {
                v17 = (void *)(v15 + 28);
                v18 = a1->f0x4_32;
                v19 = a1->f0x8_64;
                if (!(v1 * *(float_u *)v17 > a3)) {
                    v20 = v18;
                    goto continue_b11;
                }
                v21 = a3 / v1;
                a1->f0x4_32 = v18 + 1;
                v23 = v19 + ((uint64_t)v18 * 9 + (uint64_t)v18 * 18 + v18);
                v22 = *(uint128_u *)v15;
                *(uint128_u *)(v23 + 12) = *(uint128_u *)(v15 + 12);
                v24 = *(float_u *)v15;
                *(uint128_u *)v23 = v22;
                v25 = *(uint32_u *)(v15 + 52);
                v26 = *(float_u *)v17 - v24;
                if (v26 != 0.0f) {
                    v27 = v21 - v24;
                    if (v27 != 0.0f) {
                        v28 = v27 / v26;
                        v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
                    } else {
                        v29 = 0.0f;
                    }
                } else {
                    v29 = 0.0f;
                }
                v30 = *(float_u *)(v15 + 20);
                v31 = *(float_u *)(v15 + 48);
                v32 = a1->f0x4_32;
                a1->f0x4_32 = v32 + 1;
                v33 = a1->f0x8_64;
                v34 = *(uint128_u *)(v15 + 32);
                v35 = *(uint128_u *)(v15 + 4);
                v36 = v33 + ((uint64_t)v32 * 9 + (uint64_t)v32 * 18 + v32);
                *(float_u *)v36 = v21;
                *(uint128_u *)(v36 + 4) = v_fmuladd32x4(v_fsub32x4(v34, v35), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v35);
                *(float_u *)(v36 + 20) = f32_fma(v29, v31 - v30, v30);
                *(uint32_u *)(v36 + 24) = v25;
                return;
            }
            v20 = a1->f0x4_32;
            v19 = a1->f0x8_64;
        continue_b11:
            v14 = v14 + 28;
            a1->f0x4_32 = v20 + 1;
            v37 = (uint32_t)v20;
            v38 = *(uint128_u *)v15;
            v39 = v19 + (v37 * 9 + v37 * 18 + v37);
            *(uint128_u *)(v39 + 12) = *(uint128_u *)(v15 + 12);
            *(uint128_u *)v39 = v38;
        } while (v13 != v14);
    }
    return;
}

uint64_t sub_143abe7f0(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v1 = a2;
    do {
        if (*(int32_u *)a1 <= a3 && *(int32_u *)(((char *)(a1)) + 4) >= a3) {
            return (uint64_t)a1;
        }
        a1 = ((char *)(a1)) + 56;
        v1 = v1 - 1;
    } while (v1 != 0);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_143abe820(struct s_143abe820_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    float v7, v9, v10, v11;

    v1 = (void *)a5;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1.1920929e-7f)) {
        v5 = 0;
    } else {
        v5 = insert128(0xc2652ee0, as_u32(f32_fma(as_f32((uint32_t)as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3))) & 0x7fffffff), -57.295776f, 90.0f)), 0, 32);
    }
    if (!(a2 > 0.0f)) {
        v6 = 0;
    } else {
        v7 = a2 - a3;
        if (v7 != 0.0f) {
            v8 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = as_f32((uint32_t)v8) - a3;
            if (v9 != 0.0f) {
                v10 = v9 / v7;
                v6 = ~insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
            } else {
                v6 = 0;
            }
        } else {
            v6 = 0;
        }
    }
    v11 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v2) != 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2 & 0x7fffffff) * 3.3333333f)));
    *(uint32_u *)a4 = as_u32(f32_fma(-v11, as_f32((uint32_t)v6), -0.0f)) & (uint32_t)-(int32_t)(a1->f0x3a0_f32 < 0.0f);
    *(uint32_u *)v1 = (uint128_t)(uint32_t)-(int32_t)(0.0f < a1->f0x3a0_f32) & insert128(v6, as_u32(as_f32((uint32_t)v6) * v11), 0, 32);
    return;
}

void sub_143abe990(struct s_143abe160_0 *a1, uint128_t a2, struct s_143abe990_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v2;
    v256_t v3;
    uint8_t local_58[32];
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a3->f0x6c_32;
    v2 = a3->f0x70_32;
    v3 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    local_18 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    *(v256_u *)local_58 = v3;
    sub_143abea10(a1, a2, &local_38, &local_28, ((uint64_t)(&local_18)), v2, v1, a4, __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60));
    return;
}

void sub_143abea10(struct s_143abe160_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v9, v21, v22, v23, v24, v30, v33;
    float v7, v8, v10, v13, v14, v16, v17, v18, v20, v25, v26, v27, v28, v29, v34;
    uint32_t v11, v12;
    uint64_t v15, v31;
    int32_t v19, v32;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a9;
    v2 = (void *)a8;
    *(uint8_t *)a12 = 0;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(*(uint128_t *)v1, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    v10 = f32_max_x86(as_f32((uint32_t)v9) * 0.1f, 0.35f);
    v11 = f32_to_i32_trunc((as_f32((uint32_t)v9) - as_f32((uint32_t)as_u128(fmodf(v9, v10)))) / v10);
    v12 = v11 < 9 ? v11 : 9;
    if (__builtin_expect(!!(v11 < -1), 0)) {
        return;
    }
    v13 = 1.0f / (float)(v12 + 1);
    v14 = 0.0f;
    v15 = 0;
    v16 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v17 = 0.0f;
    v18 = 100.0f;
    for (;;) {
        if (__builtin_expect(!!((((uint32_t)v15 == 0) | (v12 == -1)) != 0), 1)) {
            v19 = 0;
        } else {
            v20 = v13 * (float)(int32_t)v15;
            v19 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
        }
        v21 = v19;
        v22 = *(uint128_t *)a8;
        v23 = v_fsub32x4(*(uint128_t *)a9, v22);
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v22);
        v25 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (v25 != v16) {
            v26 = f32_fma(as_f32((uint32_t)v23), v14, as_f32((uint32_t)v22));
            if (v26 != 0.0f) {
                v27 = as_f32((uint32_t)v24) - v26;
                if (v27 != 0.0f) {
                    v28 = as_f32(as_u32(v26) ^ 0x80000000) / v27;
                    v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
                } else {
                    v29 = 0.0f;
                }
            } else {
                v29 = 0.0f;
            }
            v30 = (uint128_t)as_u32(f32_fma(v29, as_f32(v19) - v14, v14));
            v24 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v23, v22);
            v15 = (uint32_t)v15 - 1;
        }
        v31 = a12;
        local_f8 = *(uint128_t *)a5;
        local_108 = *(uint128_t *)a4;
        local_118 = *(uint128_t *)a3;
        v32 = a7;
        local_128 = v24;
        v33 = sub_143abe160(a1, a2, &local_118, &local_108, ((uint64_t)(&local_f8)), a6, v32, ((uint64_t)(&local_128)), a11, 1, v31);
        if (!(0.05f > as_f32(as_u32(v17 - as_f32((uint32_t)v33)) & 0x7fffffff))) {
            if (!(as_f32((uint32_t)v33) > v17)) goto continue_b19;
            v34 = as_f32((uint32_t)v24 & 0x7fffffff);
        } else {
            v34 = as_f32((uint32_t)v24 & 0x7fffffff);
            if (!(v18 + -0.05f > v34)) goto continue_b19;
            v33 = insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33), v17)), 0, 32);
        }
        *(uint128_t *)a10 = v24;
        v17 = as_f32((uint32_t)v33);
        v18 = v34;
    continue_b19:
        if ((int32_t)v15 <= v12) {
            v14 = as_f32(v19);
            v15 = (uint32_t)(v15 + 1);
            v16 = v25;
        } else {
            break;
        }
    }
    return;
}

void sub_143abee00(struct s_143abee00_0 *a1, struct s_143abee00_1 *a2, struct s_143abee00_2 *a3)
{
    float v1, v2, v3, v4;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = a2->f0x4_f32;
    if (!(0.0f > v1)) {
        return;
    }
    v2 = a3->f0x4_f32;
    if (!(0.0f > v2)) {
        v3 = v2 - v1;
        if (!(1.1920929e-7f > as_f32(as_u32(v3) & 0x7fffffff))) {
            v4 = a2->f0x0_f32;
            a1->f0x0_f32 = (v4 - a3->f0x0_f32) * v1 / v3 + v4;
            a1->f0x4_32 = 0;
            return;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    return;
}

int32_t sub_143abee70(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v18, *v30, *v61, *v74, *v81, *v82, *v97;
    bool v2, v5, v21, v77;
    uint64_t v4, v15, v16, v84, v87, v92, v96, v98, v100;
    struct s_143abee70_32 *v6;
    float v7, v59, v70, v71, v90, v93, v99, v101, v102, v103, v104, v105, v106;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v17, v20, v22, v23, v24, v25, v26, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v60, v63, v64, v65, v66, v67, v68, v69, v72, v73, v75, v76, v78,
        v79, v80;
    struct s_143abee70_33 *v19;
    struct s_143abee70_34 *v27;
    struct s_143abee70_35 *v28;
    struct s_143abee70_36 *v62, *v89;
    struct s_143abee70_38 *v83, *v86;
    struct s_143abe160_0 *v85, *v88;
    uint32_t v91;
    uint8_t v94, v95, v107;
    uint8_t local_181[41];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint8_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = *(ptr_u *)a1;
    v2 = a2 == 0;
    v3 = ((char *)(v1)) + (v2 ? (uint64_t)80 : 104);
    v4 = *(uint64_u *)(((char *)(v3)) + 16);
    v5 = *(uint32_u *)v3 != -1;
    if (__builtin_expect(!!(((v4 != -1) & v5) != 1), 0)) {
        return (uint64_t)v5;
    }
    local_f8 = *(uint128_t *)a5;
    *(uint64_u *)&local_181[1] = v4;
    sub_1452445a0(local_158, &local_f8);
    v6 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(a1)) + 8)));
    v7 = *(float_u *)(((char *)(v3)) + 4);
    v9 = *(uint128_t *)&local_158[16];
    v8 = *(uint128_t *)local_158;
    v12 = v6->f0x0_32;
    v10 = *(uint128_t *)&local_158[32];
    v11 = *(uint128_t *)v6;
    v13 = v6->f0x4_32;
    v14 = v6->f0x8_32;
    v15 = sub_140c2ad30(((struct s_140c2ad30_0 *)(((char *)(v1)) + 128)), v7 + *(float_u *)(g_146177480 + ((uint64_t)v2 << 2)));
    v16 = *(uint64_u *)&local_181[1];
    if ((uint8_t)v15 != 0) {
        return v15;
    }
    v17 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v18 = ((char *)(a1)) + 32;
    v19 = ((struct s_143abee70_33 *)(*(ptr_u *)v18));
    *(uint128_t *)&local_181[25] = v11;
    v20 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v21 = a2 != 0;
    v22 = v_shuffle32x4(v17, v20, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v17, v20, 2, 6, 3, 7);
    v24 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v22))));
    v26 = *(uint128_t *)*(uint64_u *)(((char *)(a1)) + ((uint64_t)v21 << 3) + 16);
    v27 = (struct s_143abee70_34 *)v19->f0x8_64;
    v28 = (struct s_143abee70_35 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v27->f0x0_64)), ((void *)(v27->f0x8_64)), v16);
    if (v28 == NULL) {
        v29 = (uint128_t)as_u32(v7);
    } else {
        v30 = *(ptr_u *)(((char *)(a1)) + 40);
        *(uint128_t *)&local_181[9] = (uint128_t)as_u32(v7);
        v31 = *(uint128_t *)v30;
        if (!v21) {
            v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_108 = v31;
        sub_1452445a0(local_158, &local_108);
        v32 = *(uint128_t *)local_158;
        v33 = *(uint128_t *)&local_158[32];
        v34 = *(uint128_t *)&local_158[16];
        v35 = v28->f0x48_32;
        v36 = v28->f0x58_32;
        v37 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v40 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
        v42 = (uint32_t)v26;
        v43 = v28->f0x54_32;
        v44 = v28->f0x40_32;
        v45 = v_fmuladd32x4(v39, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v46 = v28->f0x44_32;
        v47 = v_fneg32x4(v40);
        v48 = v_fneg32x4(v41);
        v49 = v28->f0x50_32;
        v50 = v_fcmp_olt32x4(v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v45)))), v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v48, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v45)))));
        v29 = *(uint128_t *)&local_181[9];
        v26 = v_select32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)&v28->f0x40_32, *(uint128_t *)&v28->f0x50_32);
    }
    v51 = (uint32_t)v29;
    v52 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_t *)*(uint64_u *)(((char *)(a1)) + 56), *(uint128_u *)*(uint64_u *)(((char *)(a1)) + 48));
    v53 = (uint32_t)v26;
    v54 = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v25)));
    v55 = (uint32_t)v52;
    v56 = v_fmuladd32x4(v24, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v25)));
    v57 = v_shuffle32x4(v54, v56, 0, 4, -1, -1);
    v58 = v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v57, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v58), v59) || f32_unordered(as_f32((uint32_t)v58), v59)) {
        v54 = v_shuffle32x4(v54, 0, 4, 1, 2, 3);
    } else if (!(as_f32((uint32_t)v56 & 0x7fffffff) > as_f32((uint32_t)v54 & 0x7fffffff))) {
        v54 = v_shuffle32x4(v54, v56, 4, 1, 2, 3);
    }
    v60 = (uint32_t)v54;
    v61 = ((char *)(a1)) + 64;
    v62 = ((struct s_140c2b090_50 *)(*(ptr_u *)*(uint64_u *)v61));
    v63 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v10, v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v9, v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v8, *(uint128_u *)&local_181[25])));
    v64 = (uint32_t)v63;
    v65 = *(uint128_t *)v62;
    v66 = v_fmuladd32x4(v24, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v25)));
    v67 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v62)) + 16), v65);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    if (!(v70 > 1.1920929e-7f)) {
        v71 = 0.0f;
    } else {
        v72 = v_shuffle32x4(v_fmul32x4(v67, v_fsub32x4(v63, v65)), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) / v70;
    }
    v74 = ((char *)(a1)) + 80;
    v75 = *(uint128_t *)(((char *)((void *)v62)) + 64);
    v76 = (uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71));
    v77 = *(uint32_u *)*(uint64_u *)(((char *)(a1)) + 72) == a2;
    v78 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v62)) + 80), v75), v75);
    v79 = (uint32_t)v78;
    v80 = *(uint32_u *)(*(uint64_u *)v74 + 24);
    *(uint8_t *)local_158 = 0;
    v81 = ((char *)(a1)) + 96;
    v82 = ((char *)(a1)) + 88;
    v83 = ((struct s_143abb070_39 *)(*(ptr_u *)v82));
    v84 = *(uint64_u *)*(uint64_u *)v81;
    v85 = (struct s_143abe160_0 *)v83->f0x78_64;
    local_118 = v66;
    sub_143abce80(v85, v80, ((struct s_140458130_35 *)(v83)), &local_118, v84, 1, ((uint64_t)(local_158)));
    *(uint8_t *)local_181 = 0;
    v86 = ((struct s_143abb070_39 *)(*(ptr_u *)v82));
    v87 = *(uint64_u *)*(uint64_u *)v81;
    v88 = (struct s_143abe160_0 *)v86->f0x78_64;
    local_128 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v24, v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v23, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v22, v25)));
    sub_143abce80(v88, v80, ((struct s_140458130_35 *)(v86)), &local_128, v87, 1, ((uint64_t)(local_181)));
    v89 = ((struct s_140c2b090_50 *)(*(ptr_u *)*(uint64_u *)v61));
    v90 = v89->f0x80_f32;
    v91 = v21 ? (uint32_t)(0.01f > as_f32((uint32_t)v66)) : (uint32_t)(as_f32((uint32_t)v66) > -0.01f);
    v92 = ((uint32_t)(*(uint32_u *)a4 == 0) << 7) + *(uint64_u *)v74;
    v93 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3));
    *(uint32_u *)a4 = *(float_u *)(*(uint64_u *)v18 + 128) > f32_fma(as_f32((uint32_t)(~insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v29))), 0, 32))), v89->f0x88_f32 - v90, v90);
    v94 = *(uint8_t *)a3;
    if (-0.5f > v93) {
        v95 = v94;
        v15 = v91;
    } else {
        v96 = v91 << 5;
        v97 = (void *)(v92 + ((uint32_t)v77 << 6));
        v98 = (uint64_t)v97 + 40 + v96;
        v99 = *(float_u *)v98;
        v100 = v96 + (uint64_t)v97;
        v101 = *(float_u *)(v100 + 48);
        v102 = *(float_u *)(v100 + 52);
        v103 = *(float_u *)(v98 + 4) - v99;
        if (v103 != 0.0f) {
            v104 = v93 - v99;
            if (v104 != 0.0f) {
                v105 = v104 / v103;
                v106 = as_f32((uint32_t)~(int32_t)-(int32_t)(v105 < 0.0f) & as_u32(f32_min_x86(1.0f, v105)));
            } else {
                v106 = 0.0f;
            }
        } else {
            v106 = 0.0f;
        }
        v107 = 2 - (uint8_t)v91;
        v95 = f32_fma(v106, v102 - v101, v101) > as_f32((uint32_t)(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? (uint32_t)v107 : (uint32_t)v94;
        v15 = v107;
    }
    if (*(uint8_t *)local_158 != 1 || *(uint8_t *)local_181 == 0) {
        *(uint8_t *)a3 = v95;
    }
    return v15;
}

void sub_143abf4e0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v7, *v8, *v12, *v13, *v16, *v20, *v25, *v29, *v56;
    uint32_t v2, v49, v51;
    struct s_143abf4e0_32 *v4, *v27;
    uint64_t v5, v6, v10, v14, v23, v34, v62;
    bool v9, v11, v46;
    uint128_t v15, v17, v18, v19, v21, v24, v26, v28, v30, v31, v33, v35, v36, v38, v40, v41, v42, v43,
        v44, v45, v47, v48, v50, v52, v55, v60;
    struct s_143abe160_0 *v22, *v32;
    float v37, v53, v54, v57, v59, v61, v63, v64, v65, v66, v67, v68;
    struct s_143abf4e0_34 *v39;
    struct s_143abf4e0_35 *v58;
    uint8_t local_11a[1];
    uint8_t local_119[1];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[20];
    uint8_t local_98[20];

    v1 = *(ptr_u *)a1;
    v2 = a2;
    v3 = ((char *)(a1)) + 32;
    v4 = ((struct s_143abb070_39 *)(*(ptr_u *)v3));
    v5 = (uint64_t)v1 + 80;
    v6 = (uint64_t)v1 + 104;
    v7 = ((char *)(a1)) + 8;
    v8 = ((char *)(a1)) + 16;
    v9 = a2 != 0;
    v10 = v9 ? v5 : v6;
    v11 = a2 == 0;
    v12 = ((char *)(a1)) + 24;
    v13 = *(ptr_u *)v12;
    v14 = (v11 ? v5 : v6) + 4;
    v15 = *(uint32_u *)v14;
    v16 = ((char *)(a1)) + 40;
    v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_t *)*(uint64_u *)v8, *(uint128_u *)*(uint64_u *)v7);
    v18 = (uint32_t)v17;
    v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)(((char *)(v13)) + 32), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)(((char *)(v13)) + 16), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_t *)v13, *(uint128_u *)(((char *)(v13)) + 48))));
    v20 = ((char *)(a1)) + 48;
    v21 = *(uint32_u *)*(uint64_u *)v16;
    v22 = (struct s_143abe160_0 *)v4->f0x78_64;
    v23 = *(uint64_u *)*(uint64_u *)v20;
    local_c8 = v19;
    ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v22, v21, v4, &local_c8, v23, 0, local_119,   &v24);
    v25 = (void *)(v10 + 4);
    v26 = *(uint32_u *)v25;
    v27 = ((struct s_143abb070_39 *)(*(ptr_u *)v3));
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_t *)*(uint64_u *)v8, *(uint128_u *)*(uint64_u *)v7);
    v29 = *(ptr_u *)v12;
    v30 = (uint32_t)v28;
    v31 = *(uint32_u *)*(uint64_u *)v16;
    v32 = (struct s_143abe160_0 *)v27->f0x78_64;
    v33 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)(((char *)(v29)) + 32), v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)(((char *)(v29)) + 16), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_t *)v29, *(uint128_u *)(((char *)(v29)) + 48))));
    v34 = *(uint64_u *)*(uint64_u *)v20;
    local_d8 = v33;
    ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v32, v31, v27, &local_d8, v34, 0, local_11a,   &v35);
    v36 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    v37 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    if (!(0.0f > v37)) {
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v36)), 0)) {
            v2 = v11;
            *(uint32_u *)a3 = v2;
            return;
        }
        v38 = v_shuffle32x4((uint128_t)*(uint32_u *)v14, (uint128_t)*(uint32_u *)v25, 0, 4, 2, 3);
        v39 = ((struct s_143abf4e0_34 *)(*(ptr_u *)*(uint64_u *)(((char *)(a1)) + 56)));
        v40 = v39->f0x80_32;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (uint128_t)as_u32(v39->f0x88_f32 - as_f32((uint32_t)v41));
        v43 = *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + 64) + 128);
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fcmp_olt32x4(v_fmuladd32x4(v_fmax_x86_32x4(0, v_fcmp_uge32x4(v38, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38)), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41), v44);
        v46 = (~v_shuffle32x4(v45, v45, 0, 0, 5, 5) & v_eq32x4(v44, v44) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
        if (as_f32((uint32_t)v35) > as_f32((uint32_t)v24) * 1.25f && v46) {
            v2 = v11;
            *(uint32_u *)a3 = v2;
            return;
        }
        v47 = v_fsub32x4(v28, *(uint128_u *)*(uint64_u *)(((char *)(a1)) + 72));
        v48 = *(uint128_t *)*(uint64_u *)(((char *)(a1)) + 80);
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
        local_e8 = v48;
        sub_1452444e0(local_98, &local_e8);
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_t *)local_b8 = 0;
        local_f8 = v47;
        sub_1452444e0(local_b8, &local_f8);
        v49 = *(uint32_u *)&local_98[16];
        local_108 = *(uint128_t *)local_98;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v49, 1,   &v50);
        v51 = *(uint32_u *)&local_b8[16];
        local_118 = *(uint128_t *)local_b8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v51, 1,   &v52);
        v53 = as_f32((uint32_t)v52) - as_f32((uint32_t)v50);
        v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v55 = fmodf(v54 + v53, 6.2831855f);
        v56 = ((char *)(a1)) + ((uint64_t)v9 << 3);
        v57 = as_f32((uint32_t)v55) - v54;
        v58 = ((struct s_143abf4e0_35 *)(*(ptr_u *)(((char *)(a1)) + 88)));
        v59 = v58->f0x140_f32;
        v60 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v57 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v57), 0, 32));
        v61 = v58->f0x13c_f32;
        v62 = ((uint32_t)(*(uint8_t *)*(uint64_u *)(((char *)(v56)) + 96) == 1) << 5) + (((uint32_t)(*(uint32_u *)*(uint64_u *)(((char *)(a1)) + 128) == a2) << 6) + (uint64_t)v58 + ((uint32_t)(*(uint32_u *)*(uint64_u *)(((char *)(v56)) + 112) == 0) << 7));
        v63 = *(float_u *)(v62 + 40);
        v64 = as_f32((uint32_t)v36) - v63;
        if (v64 != 0.0f) {
            v65 = *(float_u *)(v62 + 44) - v63;
            if (v65 != 0.0f) {
                v66 = v64 / v65;
                v67 = as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66)));
            } else {
                v67 = 0.0f;
            }
        } else {
            v67 = 0.0f;
        }
        v68 = f32_fma(v67, v59 - v61, v61);
        if ((a2 != 1 || !(v68 * -0.017453292f > as_f32((uint32_t)v60))) && (v9 || !(as_f32((uint32_t)v60) > v68 * 0.017453292f))) {
            *(uint32_u *)a3 = v2;
            return;
        }
    } else {
        if (!(0.0f > as_f32((uint32_t)v36))) {
            *(uint32_u *)a3 = v2;
            return;
        }
        if (as_f32((uint32_t)v36) >= v37) {
            *(uint32_u *)a3 = v2;
            return;
        }
    }
    v2 = v11;
    *(uint32_u *)a3 = v2;
    return;
}

int8_t sub_143abf8e0(struct s_143abf8e0_0 *a1, void *a2, uint8_t a3, struct s_143abf950_0 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1;
    void *v2;
    int32_t v3, v5;
    uint64_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a7;
    if ((a3 & 1) != 0) {
        if (as_f32(a6) >= as_f32(a5)) {
            v3 = a1->f0x60_32;
            local_18 = v1;
            v4 = sub_143abf950(a4, &local_18, v3);
            if ((uint8_t)v4 != 0) {
                *(uint8_t *)v2 = 1;
            }
            return (uint8_t)v4 ^ 1;
        }
    } else {
        v5 = a1->f0x60_32;
        local_28 = v1;
        if ((uint8_t)sub_143abf950(a4, &local_28, v5) != 0) {
            *(uint8_t *)v2 = 1;
        }
    }
    return 0;
}

int8_t sub_143abf950(struct s_143abf950_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v7, v8, v9, v11;
    uint64_t v4, v10;
    uint32_t v5, v6;

    if (a1->f0xb0_64 == -1 || a1->f0x94_8 == 4) {
        return 0;
    }
    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v5 = a1->f0x54_32;
    v6 = a1->f0x50_32;
    v7 = v_fmuladd32x4(v2, *(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)a1);
    v8 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v9 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v10 = sub_1443a3da0(v3, v8, v7, v9, (uint32_t)v4, (uint32_t)(v4 >> 32), v6, v5);
    if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
        v11 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v2, *(uint128_u *)(((char *)((void *)a1)) + 16));
        v10 = sub_1443a3da0(v3, v8, v7, v9, v6, v5, (uint32_t)v11, (uint32_t)(v11 >> 32));
        if ((uint8_t)v10 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_143abfa90(void *a1, struct s_143abfa90_1 *a2)
{
    struct s_143abfa90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v13, v16, v19, v20, v23, v60, v71, v72, v74, v77, v78, v79, v80, v95,
        v99, v110, v114, v118, v122, v127;
    void *v7, *v27, *v29, *v31, *v42, *v63, *v70, *v81, *v82, *v83, *v101, *v109, *v135, *v149;
    struct s_143abfa90_35 *v8;
    float v9, v11, v12, v52, v53, v88, v145, v146, v147, v161;
    struct s_143abfa90_36 *v10;
    int64_t v14;
    uint64_t v15, v17, v21, v22, v24, v26, v43, v55, v56, v61, v62, v75, v100, v102, v115, v116, v117,
        v119, v123, v124, v125, v126, v148;
    struct s_143abfa90_37 *v18;
    struct s_143ac1130_0 *v25;
    uint128_t v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49,
        v50, v51, v54, v57, v58, v59, v64, v65, v66, v67, v68, v69, v84, v85, v86, v87, v90, v91, v92,
        v93, v96, v97, v98, v103, v104, v105, v106, v107, v108, v112, v133, v134, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v162, v163, v164, v165;
    int32_t v73;
    struct s_143abfa90_38 *v76;
    struct s_143abfa90_39 *v89;
    struct s_143ac1130_0 *v94;
    struct s_143ac0eb0_0 *v111;
    struct s_143abfa90_41 *v113;
    struct s_143abfa90_44 *v120;
    struct s_143abfa90_45 *v121;
    uint8_t v128, v130, v131;
    bool v129;
    struct s_143abfa90_48 *v132;
    uint8_t local_33c[4];
    uint8_t local_338[8];
    uint32_t local_32c;
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[8];
    uint64_t local_310;
    uint8_t local_308[8];
    uint64_t local_300;
    uint8_t local_2f8[32];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_188[48];
    uint8_t local_158[16];

    v1 = (struct s_143abfa90_32 *)a2->f0x38_64;
    local_328 = (uint64_t)a1;
    local_300 = (uint64_t)a2;
    if (v1 == NULL) {
        return;
    }
    local_32c = *(uint32_u *)(*(uint64_u *)(local_328 + 8) + 68);
    v2 = (uint32_t)sub_141365b20();
    v3 = v1->f0x6cc44_32;
    v4 = v1->f0x6cc48_32;
    *(uint64_u *)local_338 = 0;
    v5 = v4 + v3;
    *(uint64_u *)local_318 = v5;
    if (v5 == 0) {
        v6 = v3;
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9c140(16, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        v6 = v1->f0x6cc44_32;
    }
    v8 = (struct s_143abfa90_35 *)local_328;
    *(uint32_u *)local_33c = v2;
    v9 = v8->f0x58_f32;
    v10 = (struct s_143abfa90_36 *)local_300;
    local_310 = (uint64_t)v8 + 80;
    v11 = v9 + v10->f0x68_f32;
    v12 = v9 + v10->f0x6c_f32;
    if (__builtin_expect(!!((int32_t)v6 < 1), 0)) {
        v13 = v2;
    } else {
        *(uint64_u *)local_338 = 0;
        local_320 = (uint64_t)v1 + 0x36620;
        v14 = 0;
        v13 = v2;
        do {
            if ((uint8_t)sub_143ac0860(v1, (uint32_t)v14, v13) != 0) goto continue_b37;
            v15 = v14 * 1392;
            v16 = *(uint32_u *)(local_320 + v15);
            v17 = (uint64_t)v16 & 0x1ffff;
            if (__builtin_expect(!!(v17 != 0x1ffff), 1)) {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v18 != NULL), 1)) {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (__builtin_expect(!!(((v19 >> 17) & 0x3ff) == v16 >> 22), 0)) {
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) == v20) {
                            v21 = v18->f0x0_64;
                            if (v21 != 0) {
                                v22 = v15 + local_320;
                                if (__builtin_expect(!!((*(uint8_t *)(v22 + 5) & 7) == 0), 0)) {
                                    v23 = *(uint32_u *)(v22 + 20);
                                    if (v23 != 0) {
                                        v24 = (uint32_t)v17 * v18->f0x8_32;
                                        v25 = (struct s_143ac1130_0 *)local_310;
                                        *(uint64_u *)&local_2f8[24] = v21;
                                        *(ptr_u *)local_308 = v1;
                                        v26 = v22 + (uint64_t)v23 * 112 + 32;
                                        *(uint64_u *)&local_2f8[16] = v26;
                                        v27 = (void *)(v22 + 32);
                                        do {
                                            v28 = *(uint128_t *)v27;
                                            v29 = ((char *)(v27)) + 16;
                                            v30 = *(uint128_t *)v29;
                                            v31 = ((char *)(v27)) + 48;
                                            v32 = *(uint128_t *)v31;
                                            v33 = *(uint128_t *)(((char *)(v27)) + 64);
                                            v34 = *(uint128_t *)(((char *)(v27)) + 80);
                                            v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v30, v28));
                                            v36 = (uint32_t)v35;
                                            v37 = v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)(v27)) + 96));
                                            local_228 = v28;
                                            local_238 = v30;
                                            v38 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v37));
                                            v39 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v30, v28));
                                            v40 = (uint32_t)v39;
                                            v41 = v_fmuladd32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                            local_218 = v_fadd32x4(v38, v41);
                                            local_208 = v_fsub32x4(v38, v41);
                                            if ((uint8_t)sub_143ac0880(v25, &local_208, &local_218, &local_228, ((uint64_t)(&local_238)), v12, v11) != 0) {
                                                v42 = *(ptr_u *)&local_2f8[24];
                                                *(uint32_u *)local_2f8 = 0;
                                                v43 = (uint64_t)v42 + v24 + 112;
                                                local_248 = *(uint128_t *)v43;
                                                sub_144dc3790(&local_248, local_1a8);
                                                local_1b8 = *(uint128_t *)v29;
                                                v44 = *(uint128_t *)v27;
                                                local_1c8 = v44;
                                                sub_140252350(((struct s_14521eb60_0 *)(local_158)), &local_1c8, &local_1b8, ((struct s_142adf5c0_3 *)(v31)), ((uint64_t)(&local_1a8[8])), ((uint64_t)(local_2f8)), 1);
                                                v45 = *(uint128_t *)v29;
                                                v46 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)v25);
                                                v47 = v_fmul32x4(v46, v46);
                                                v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v45, v44));
                                                v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                                v50 = v_fmul32x4(v48, v48);
                                                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                                v52 = as_f32(rsqrtss((uint32_t)v49));
                                                v53 = as_f32(rsqrtss((uint32_t)v51));
                                                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * as_f32((uint32_t)v49), 0.5f), v52, v52) * as_f32((uint32_t)v49)), 0, 32))) - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v51)), 0, 32) & insert128(v51, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v51), 0.5f), v53, v53) * as_f32((uint32_t)v51)), 0, 32))) > as_f32(local_32c))) {
                                                    *(uint64_u *)local_1a8 = 4;
                                                    v54 = *(uint128_t *)v43;
                                                    local_268 = v44;
                                                    local_258 = v54;
                                                    local_278 = v45;
                                                    sub_143ac0900(&local_258, &local_268, &local_278, ((struct s_142adf5c0_3 *)(v31)), ((uint64_t)(v25)), ((uint64_t)(local_1a8)));
                                                    if (*(uint32_u *)&local_1a8[4] == 0) {
                                                        v25 = (struct s_143ac1130_0 *)local_310;
                                                        v1 = ((struct s_143abfa90_32 *)(*(ptr_u *)local_308));
                                                    } else {
                                                        v55 = (uint64_t)local_188;
                                                        v56 = 0;
                                                        for (;;) {
                                                            v57 = *(uint128_t *)(v55 - 16);
                                                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                                                            v58 = *(uint128_t *)v55;
                                                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                                                            sub_144f7ac60(&local_1d8);
                                                            v59 = local_1d8;
                                                            v60 = *(uint64_u *)local_338;
                                                            v61 = v60;
                                                            if (v60 == *(uint32_u *)local_318) {
                                                                v62 = (v60 < 2 ? 1 : v60 >> 1) + v60;
                                                                *(uint64_u *)local_318 = v62;
                                                                v63 = (void *)sub_144d9c140(16, (v62 << 4) + (v62 << 5));
                                                                v60 = *(uint64_u *)local_338;
                                                                if (__builtin_expect(!!(v60 != 0), 1)) {
                                                                    memcpy(v63, v7, (v61 << 4) + (v61 << 5));
                                                                    v60 = *(uint64_u *)local_338;
                                                                }
                                                                if (v7 == NULL) {
                                                                    v7 = v63;
                                                                } else {
                                                                    sub_144d9c130(((uint64_t)(v7)));
                                                                    v60 = *(uint64_u *)local_338;
                                                                    v7 = v63;
                                                                }
                                                            }
                                                            v64 = v_fsub32x4(v58, v57);
                                                            v56 = v56 + 2;
                                                            *(uint64_u *)local_338 = v60 + 1;
                                                            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                                                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                                            v68 = rsqrtps(v67);
                                                            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
                                                            v70 = ((char *)(v7)) + v61 * 48;
                                                            *(uint128_t *)v70 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7)), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_shuffle32x4(v59, v59, 2, 0, 5, 7)));
                                                            *(uint128_t *)(((char *)(v70)) + 16) = v57;
                                                            *(uint128_t *)(((char *)(v70)) + 32) = v58;
                                                            if (v56 >= *(uint32_u *)&local_1a8[4]) break;
                                                            v55 = v55 + 32;
                                                        }
                                                        v25 = (struct s_143ac1130_0 *)local_310;
                                                        v1 = ((struct s_143abfa90_32 *)(*(ptr_u *)local_308));
                                                    }
                                                } else {
                                                    v1 = ((struct s_143abfa90_32 *)(*(ptr_u *)local_308));
                                                }
                                                v26 = *(uint64_u *)&local_2f8[16];
                                            }
                                            v27 = ((char *)(v27)) + 112;
                                        } while ((uint64_t)v27 != v26);
                                        v6 = v1->f0x6cc44_32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v13 = *(uint32_u *)local_33c;
        continue_b37:
            v14 = v14 + 1;
        } while (v14 < (int32_t)v6);
    }
    v71 = v1->f0x36614_32;
    v72 = v1->f0x6cc48_32 + v6;
    v73 = v72 >= v71 ? v71 : v72;
    if (__builtin_expect(!!((int32_t)v6 < v73), 1)) {
        local_320 = (uint64_t)v1 + 0x36620;
        do {
            if ((uint8_t)sub_143ac0860(v1, v6, v13) == 0) {
                v74 = *(uint32_u *)(local_320 + (uint64_t)v6 * 1392);
                v75 = (uint64_t)v74 & 0x1ffff;
                if (v75 == 0x1ffff) goto continue_b49;
                v76 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                if (v76 == NULL) goto continue_b49;
                v77 = *(uint32_u *)(v76->f0x28_64 + (v75 << 2));
                v78 = (v77 >> 17) & 0x3ff;
                if (v78 != v74 >> 22) goto continue_b49;
                v79 = v76->f0x30_32;
                v80 = v77 & v79;
                if (v80 != v79) goto continue_b49;
                v81 = (void *)v76->f0x0_64;
                if (v81 == NULL) {
                    v13 = *(uint32_u *)local_33c;
                    goto continue_b49;
                }
                v82 = ((char *)(v81)) + (uint32_t)v75 * v76->f0x8_32;
                v83 = ((char *)(v82)) + 112;
                local_288 = *(uint128_t *)v83;
                sub_144dc3790(&local_288, local_158);
                v84 = VCALL(v82, 66)(v82, local_158, v80, v78);
                v85 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_310);
                v86 = v_fmul32x4(v85, v85);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32(rsqrtss((uint32_t)v87));
                if (__builtin_expect(!!(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v87)), 0, 32) & insert128(v87, as_u32(f32_fma(f32_fma(-0.5f, v88 * v88 * as_f32((uint32_t)v87), 0.5f), v88, v88) * as_f32((uint32_t)v87)), 0, 32))) - as_f32((uint32_t)v84) > as_f32(local_32c))), 0)) {
                    v89 = (struct s_143abfa90_39 *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v82)) + 32))), *(uint32_u *)(((char *)(v82)) + 156));
                    if (__builtin_expect(!!(v89 == NULL), 0)) {
                        v13 = *(uint32_u *)local_33c;
                        goto continue_b49;
                    }
                    if ((uint8_t)(v89->f0xc_8 - 1) > 1) {
                        v13 = *(uint32_u *)local_33c;
                        goto continue_b49;
                    }
                    v90 = *(uint128_t *)v83;
                    v91 = v89->f0x28_32;
                    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    sub_144f7ac60(local_2f8);
                    *(uint128_t *)local_1a8 = v_fmuladd32x4(v_fneg32x4(v92), *(uint128_u *)local_2f8, v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v90));
                    v94 = (struct s_143ac1130_0 *)local_310;
                    if ((uint8_t)sub_143ac0ef0(v94, ((struct s_1401a1ca0_37 *)(local_1a8)), as_f32((uint32_t)(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + v89->f0xb0_f32, v12, v11) == 0) {
                        v13 = *(uint32_u *)local_33c;
                        goto continue_b49;
                    }
                    v95 = *(uint32_u *)(local_300 + 112);
                    local_298 = *(uint128_t *)v94;
                    sub_143ac0f30(((struct s_1401af390_1 *)(v82)), &local_298, local_2f8, &local_1e8, v95);
                    sub_144f7ac60(&local_1f8);
                    v96 = *(uint128_t *)local_2f8;
                    v97 = local_1e8;
                    v98 = local_1f8;
                    v99 = *(uint64_u *)local_338;
                    v100 = v99;
                    if (v99 != *(uint32_u *)local_318) {
                        v101 = v7;
                    } else {
                        v102 = (v99 < 2 ? 1 : v99 >> 1) + v99;
                        *(uint64_u *)local_318 = v102;
                        v101 = (void *)sub_144d9c140(16, (v102 << 4) + (v102 << 5));
                        v99 = *(uint64_u *)local_338;
                        if (v99 != 0) {
                            memcpy(v101, v7, (v100 << 4) + (v100 << 5));
                            v99 = *(uint64_u *)local_338;
                        }
                        if (v7 != NULL) {
                            sub_144d9c130(((uint64_t)(v7)));
                            v99 = *(uint64_u *)local_338;
                        }
                    }
                    v103 = v_fsub32x4(v97, v96);
                    *(uint64_u *)local_338 = v99 + 1;
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = rsqrtps(v106);
                    v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
                    v109 = ((char *)(v101)) + v100 * 48;
                    *(uint128_t *)v109 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7)), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_shuffle32x4(v98, v98, 2, 0, 5, 7)));
                    *(uint128_t *)(((char *)(v109)) + 16) = v96;
                    *(uint128_t *)(((char *)(v109)) + 32) = v97;
                    v13 = *(uint32_u *)local_33c;
                    v7 = v101;
                    goto continue_b49;
                }
                v13 = *(uint32_u *)local_33c;
            }
        continue_b49:
            v110 = v6 + 1;
            v6 = v110;
        } while ((uint32_t)v73 != v6);
    }
    v111 = ((struct s_140384900_35 *)(*(ptr_u *)local_300));
    local_32c = (uint32_t)sub_143ac0eb0(v111);
    v112 = sub_143ac0ed0(v111);
    v113 = (struct s_143abfa90_41 *)local_328;
    *(uint32_u *)local_308 = v112;
    v114 = v113->f0x14_32;
    if (v114 != 0) {
        v115 = *(uint32_u *)local_338;
        v116 = (v115 << 4) + (v115 << 5);
        v117 = 0;
        v118 = v114;
        do {
            v119 = *(uint64_u *)(local_328 + 24) + v117 * 192;
            if ((*(uint8_t *)(v119 + 57) & 2) != 0) break;
            local_320 = v117;
            v120 = ((struct s_140336270_3 *)(*(ptr_u *)(local_300 + 8)));
            v121 = (struct s_143abfa90_45 *)sub_1451f1f40(*(uint64_u *)v119, ((void *)(*(uint64_u *)(v119 + 8))), ((struct s_14000cce0_39 *)(v120->f0x0_64)), ((void *)(v120->f0x8_64)));
            v122 = *(uint32_u *)(local_328 + 172);
            if (v122 != 0) {
                v123 = v121->f0xb0_64;
                v124 = *(uint64_u *)(local_328 + 176);
                v125 = v124;
                v126 = (uint64_t)v122 << 3;
                while (v123 != *(uint64_u *)v125) {
                    if (v126 == 8) goto L_b73;
                    v125 = v125 + 8;
                    v126 = v126 - 8;
                }
                v127 = (uint32_t)((v125 - v124) >> 3);
                if ((((int32_t)v127 > -1) & (v118 > v127)) != 0) goto continue_b89;
            }
        L_b73:
            v128 = *(uint32_u *)(v119 + 80) != -1;
            v129 = *(uint64_u *)(v119 + 96) != -1;
            v130 = *(uint32_u *)(v119 + 104) != -1;
            v131 = *(uint64_u *)(v119 + 120) != -1;
            if (*(uint32_u *)local_338 == 0) goto continue_b89;
            v132 = (struct s_143abfa90_48 *)local_328;
            v133 = *(uint128_t *)(((char *)((void *)v121)) + 32);
            v134 = *(uint128_t *)(((char *)((void *)v121)) + 48);
            v135 = (void *)(v119 + 128);
            *(uint8_t *)local_318 = v128 & v129;
            *(uint8_t *)local_33c = v130 & v131;
            v136 = *(uint32_u *)(v132->f0x8_64 + 96);
            v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            v138 = v_fmuladd32x4(v137, v133, *(uint128_u *)v121);
            v139 = v_fsub32x4(v_fmuladd32x4(v137, v134, *(uint128_u *)(((char *)((void *)v121)) + 16)), v138);
            v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = rsqrtps(v142);
            v144 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143);
            v145 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v142)) & as_u32(as_f32((uint32_t)v144) * as_f32((uint32_t)v142)));
            v146 = v145 * as_f32(local_32c);
            v147 = v145 * *(float_u *)local_308;
            v148 = 0;
            do {
                v149 = ((char *)(v7)) + v148;
                v150 = *(uint128_t *)v149;
                v151 = *(uint128_t *)(((char *)(v149)) + 16);
                local_2b8 = v139;
                local_2a8 = v138;
                v152 = v_shuffle32x4(v_fmul32x4(v150, v151), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                local_2c8 = v_shuffle32x4(v150, v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)), 0, 1, 2, 7);
                if ((uint8_t)sub_1450e7a40(&local_2a8, &local_2b8, ((struct s_140004550_0 *)(&local_2c8)), local_158, 0) == 0) goto continue_b87;
                v154 = *(uint32_u *)local_158;
                v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                v156 = v_fsub32x4(*(uint128_t *)(((char *)(v149)) + 32), v151);
                v157 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v155, v139, v_fsub32x4(v138, v151)), v156), 0, 0, 1, 2, 7);
                v158 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v160 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v161 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)));
                if (!(v161 > -0.075f) || !(1.075f > v161)) goto continue_b87;
                v162 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v139, v144), v150), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7))))) {
                    if (*(uint8_t *)local_33c == 0) {
                        v164 = insert128(v155, as_u32(as_f32((uint32_t)v155) + v146), 0, 32);
                    } else {
                        v164 = insert128(v155, as_u32(as_f32((uint32_t)v155) + v147), 0, 32);
                    }
                    v165 = 0;
                } else if (*(uint8_t *)local_318 == 0) {
                    v165 = insert128(v155, as_u32(as_f32((uint32_t)v155) - v146), 0, 32);
                    v164 = 0x3f800000;
                } else {
                    v165 = insert128(v155, as_u32(as_f32((uint32_t)v155) - v147), 0, 32);
                    v164 = 0x3f800000;
                }
                local_2d8 = v_shuffle32x4(v165, v164, 0, 4, 2, 3);
                sub_140da0e50(((struct s_140c2ad30_0 *)(v135)), &local_2d8);
            continue_b87:
                v148 = v148 + 48;
            } while (v116 != v148);
            v118 = *(uint32_u *)(local_328 + 20);
        continue_b89:
            v117 = local_320 + 1;
        } while (v117 < v118);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return;
}

int8_t sub_143ac0860(void *a1, uint32_t a2, uint32_t a3)
{
    return (*(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 1392 + 0x36624) & a3) != 0;
}

int8_t sub_143ac0880(struct s_143ac1130_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_u *)a5;
    v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = *(uint128_u *)a4;
    v4 = v_shuffle64x2(v2, v2, 1, 2);
    return sub_143ac1130(a1, v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), v4, as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 0)) - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 0))) & 0x7fffffff) + as_f32((uint32_t)v4), a6, a7);
}

void sub_143ac0900(void *a1, void *a2, void *a3, struct s_144edb5f0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91;
    struct s_143ac0900_32 *v4;
    void *v5, *v7;
    int32_t v30, v51, v72, v92;
    uint128_t local_178;
    uint32_t local_15c;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[104];

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = (struct s_143ac0900_32 *)a6;
    v5 = (void *)a5;
    local_15c = 0;
    local_148 = v1;
    sub_144dc3790(&local_148, local_158);
    local_128 = v3;
    local_138 = v2;
    sub_140252350(((struct s_14521eb60_0 *)(local_118)), &local_138, &local_128, a4, ((uint64_t)(local_150)), ((uint64_t)(&local_15c)), 1);
    v6 = *(uint32_u *)&local_118[100];
    v7 = ((char *)((void *)v4)) + 16;
    v8 = v_shuffle32x4(*(uint128_t *)&local_118[32], v6, 0, 1, 4, 3);
    v9 = v_shuffle32x4(*(uint128_t *)&local_118[16], v6, 0, 1, 4, 3);
    sub_144f7ac60(&local_178);
    v10 = v_fsub32x4(v8, v9);
    v11 = *(uint128_t *)v5;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v9), v11);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v10);
    v18 = local_178;
    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v14, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (!(0.02f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
        v30 = v4->f0x4_32;
        if (v30 == v4->f0x0_32) {
            return;
        }
        *(uint128_t *)(((char *)(v7)) + ((uint64_t)v30 << 4)) = v9;
        v4->f0x4_32 = v30 + 2;
        *(uint128_t *)(((char *)(v7)) + ((uint64_t)(v30 + 1) << 4)) = v8;
        v11 = *(uint128_t *)v5;
    }
    v31 = v_shuffle32x4(*(uint128_t *)&local_118[48], v6, 0, 1, 4, 3);
    sub_144f7ac60(&local_178);
    v32 = v_fsub32x4(v31, v8);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    v38 = local_178;
    v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v31, v8), v11);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v39, v44), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    if (!(0.02f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) {
        v51 = v4->f0x4_32;
        if (v51 == v4->f0x0_32) {
            return;
        }
        *(uint128_t *)(((char *)(v7)) + ((uint64_t)v51 << 4)) = v8;
        v4->f0x4_32 = v51 + 2;
        *(uint128_t *)(((char *)(v7)) + ((uint64_t)(v51 + 1) << 4)) = v31;
        v11 = *(uint128_t *)v5;
    }
    v52 = v_shuffle32x4(*(uint128_t *)&local_118[64], v6, 0, 1, 4, 3);
    sub_144f7ac60(&local_178);
    v53 = v_fsub32x4(v52, v31);
    v54 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v31), v11);
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v53);
    v60 = local_178;
    v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v54, v61), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65)), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    if (!(0.02f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))))) {
        v72 = v4->f0x4_32;
        if (v72 == v4->f0x0_32) {
            return;
        }
        *(uint128_t *)(((char *)(v7)) + ((uint64_t)v72 << 4)) = v31;
        v4->f0x4_32 = v72 + 2;
        *(uint128_t *)(((char *)(v7)) + ((uint64_t)(v72 + 1) << 4)) = v52;
        v11 = *(uint128_t *)v5;
    }
    sub_144f7ac60(&local_178);
    v73 = v_fsub32x4(v9, v52);
    v74 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v52, v9), v11);
    v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v73);
    v80 = local_178;
    v81 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    v86 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v74, v81), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    if (0.02f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)))) {
        return;
    }
    v92 = v4->f0x4_32;
    if (v92 == v4->f0x0_32) {
        return;
    }
    *(uint128_t *)(((char *)(v7)) + ((uint64_t)v92 << 4)) = v52;
    v4->f0x4_32 = v92 + 2;
    *(uint128_t *)(((char *)(v7)) + ((uint64_t)(v92 + 1) << 4)) = v9;
    return;
}

float sub_143ac0eb0(struct s_143ac0eb0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0x3e99999a;
    } else {
        v1 = as_u32(f32_fma(0.3f, a1->f0x5c_f32, 0.3f));
    }
    return as_f32(v1);
}

float sub_143ac0ed0(struct s_143ac0ed0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0x3d4ccccd;
    } else {
        v1 = as_u32(f32_fma(0.05f, a1->f0x5c_f32, 0.05f));
    }
    return as_f32(v1);
}

int8_t sub_143ac0ef0(struct s_143ac1130_0 *a1, struct s_143ac0ef0_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1;

    v1 = a2->f0x8_f32;
    return sub_143ac1130(a1, a2->f0x0_32, a2->f0x4_32, v1, v1 + a3, a4, a5);
}

int8_t sub_143ac0f30(struct s_143ac0f30_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v21, v22, v23;
    struct s_143ac0f30_32 *v2;
    float v4, v5, v14, v15, v19, v20;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_143ac0f30_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)(v2->f0xc_8 - 1) > 1), 0)) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = v2->f0x70_f32;
    v5 = as_f32(a5);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3), v1), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10)), 0, 32);
    v14 = as_f32((uint32_t)v13) - v4;
    local_b8 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v7, v12);
    sub_1452445a0(local_a8, &local_b8);
    v15 = as_f32((uint32_t)v13) + -1.0f;
    v16 = *(uint128_t *)local_a8;
    v17 = *(uint128_t *)&local_a8[16];
    v18 = *(uint128_t *)&local_a8[32];
    if (v15 != 0.0f) {
        v19 = v15 * 0.25f;
        v20 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0xbf000000, as_u32(f32_fma(f32_min_x86(1.0f, v19), -0.5f, 1.5f)), 0, 32)));
    } else {
        v20 = 1.5f;
    }
    v21 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v22 = (uint128_t)as_u32(f32_fma(v20, v5, v4));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)a3 = v_fmuladd32x4(v18, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v21), v17, v_fmuladd32x4(v23, v16, v_fneg32x4(v1)))));
    *(uint128_t *)a4 = v_fmuladd32x4(v18, 0, v_fmuladd32x4(v21, v17, v_fmuladd32x4(v23, v16, v1)));
    return 1;
}

int8_t sub_143ac1130(struct s_143ac1130_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    bool v19;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a1->f0x8_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a4)), a4, (uint128_t)as_u32(f32_min_x86(v2, v3)));
    v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(as_f32(a7), as_f32((uint32_t)v4))));
    v6 = *(uint128_t *)a1;
    v7 = v_fsub32x4(v_shuffle32x4(insert128(v6, (uint64_t)v5, 64, 64), v6, 0, 1, 2, 4), v_shuffle32x4(insert128(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint64_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < as_f32((uint32_t)a4)), 0, 32), a4, (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v5)))), 64, 64), a2, 0, 1, 2, 4));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), v_fcmp_olt32x4(0, v15) & v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16))), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = !(as_f32((uint32_t)sub_140c2af30()) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    return v19;
}

void sub_143ac1250(struct s_143ac1250_0 *a1, struct s_143ac1250_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v34, v36, v37, v38, v41, v42, v43, v44, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152;
    void *v2;
    float v30, v32, v35, v114;
    bool v39, v45;
    uint64_t v40, v46;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    a1->f0x0_64 = 16;
    v2 = ((char *)((void *)a2)) + 160;
    v3 = *(uint128_t *)v2;
    v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), *(uint128_u *)a2), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a));
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), v4);
    v6 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 80));
    v7 = v_fsub32x4(v6, v5);
    v8 = v_fmul32x4(v_fadd32x4(v5, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v11) > 1.1920929e-7f)) {
        v8 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v8);
        sub_144f7ac60(&local_d8);
        v12 = local_d8;
        v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v13), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v19 = v_fadd32x4(v18, v8);
        v20 = v_fsub32x4(v8, v18);
    } else {
        v21 = rsqrtps(v11);
        v22 = v_fmul32x4(v_fmul32x4(v7, u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
        v19 = v_fadd32x4(v22, v6);
        v20 = v_fsub32x4(v5, v22);
    }
    v23 = v_fsub32x4(v1, v8);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_fmul32x4(v3, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v3)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0f)), 0)) {
        return;
    }
    v30 = a2->f0x84_f32;
    v31 = v_shuffle64x2(v19, v19, 1, 2);
    v32 = as_f32((uint32_t)v31) + a2->f0x8c_f32;
    v33 = insert128(v31, as_u32(v32), 0, 32);
    v34 = v_shuffle64x2(v20, v20, 1, 2);
    v35 = as_f32((uint32_t)v34) + v30;
    v36 = insert128(v34, as_u32(v35), 0, 32);
    if (__builtin_expect(!!(!(v35 > v32)), 0)) {
        sub_144f7ac60(local_158);
        v37 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), *(uint128_u *)local_158, v19);
        v38 = v_shuffle32x4(v_shuffle32x4(v20, v33, 0, 1, 4, 3), v20, 0, 1, 2, 4);
    } else {
        sub_144f7ac60(local_158);
        v37 = v_shuffle32x4(v_shuffle32x4(v19, v36, 0, 1, 4, 3), v19, 0, 1, 2, 4);
        v38 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), *(uint128_u *)local_158, v20);
    }
    local_198 = v37;
    v39 = !(as_f32((uint32_t)v34) >= as_f32((uint32_t)v31));
    v40 = v39 ? (uint64_t)local_e8 : (uint64_t)local_158;
    if (__builtin_expect(!!(v39), 0)) {
        v41 = v_shuffle32x4(v20, v19, 4, 5, 2, 3);
        v42 = v_shuffle32x4(v41, v41, 0, 1, 6, 4);
    } else {
        v42 = v19;
    }
    local_168 = u128(0x8000000080000000, 0x8000000080000000);
    v43 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144f7ac60(((void *)(v40)));
    v44 = v_fmuladd32x4(u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)v40, v42);
    v45 = as_f32((uint32_t)v31) > as_f32((uint32_t)v34);
    v46 = v45 ? (uint64_t)local_158 : (uint64_t)local_e8;
    if (__builtin_expect(!!(v45), 1)) {
        v47 = v20;
    } else {
        v48 = v_shuffle32x4(v19, v20, 4, 5, 2, 3);
        v47 = v_shuffle32x4(v48, v48, 0, 1, 6, 4);
    }
    sub_144f7ac60(((void *)(v46)));
    v49 = v_fmuladd32x4(u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)v46, v47);
    local_188 = v43;
    v50 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v38, v44));
    v51 = v_fsub32x4(v20, v1);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v50;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v43;
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), v43);
    v57 = v_fsub32x4(v19, v1);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), v43);
    sub_144f7ac60(&local_f8);
    v63 = local_f8;
    v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7)), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    sub_144f7ac60(&local_108);
    v69 = local_108;
    v70 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7)), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_shuffle32x4(v62, v62, 2, 0, 5, 7)));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = local_198;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v49, v38));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
    v76 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v38, v75));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v44, v75));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
    local_198 = v76;
    v77 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v49, v44));
    v78 = *(uint128_t *)v2;
    local_178 = v77;
    local_118 = v78;
    sub_1452445a0(local_158, &local_118);
    v79 = *(uint128_t *)&local_158[16];
    v80 = *(uint128_t *)local_158;
    v81 = *(uint128_t *)&local_158[32];
    v82 = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
    v83 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
    v84 = v_shuffle32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v85 = v_shuffle32x4(v82, v83, 0, 4, 1, 5);
    v86 = v_shuffle32x4(v82, v83, 2, 6, 3, 7);
    v87 = (uint32_t)v50;
    v88 = (uint32_t)v1;
    v89 = local_188;
    v90 = v_fmuladd32x4(v84, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v86), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v87, v87, 0, 0, 0, 0))))))));
    v91 = v_fmuladd32x4(v81, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmuladd32x4(0, v80, v50)));
    v92 = v_fsub32x4(v76, v91);
    v93 = v_fsub32x4(v77, v91);
    v94 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = rsqrtps(v96);
    v98 = v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
    v99 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v93);
    v104 = v_shuffle32x4(v_fmul32x4(v89, v98), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = acosf(v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
    v107 = local_168;
    v108 = v_shuffle64x2(v98, v98, 1, 2);
    v109 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), v107 ^ v106, v106);
    v110 = v_shuffle32x4(v_fmul32x4(v103, v89), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = acosf(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
    v113 = v_shuffle64x2(v103, v103, 1, 2);
    local_128 = v89;
    v114 = f32_min_x86(-0.17453292f, as_f32((uint32_t)v_select32x4(insert128(v113, (uint32_t)-(int32_t)(as_f32((uint32_t)v113) < 0.0f), 0, 32), v107 ^ v112, v112)));
    sub_1452445a0(local_158, &local_128);
    v115 = (uint128_t)as_u32(v114 * 0.63661975f);
    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    v117 = v_ftosi_rtz32x4(v_fadd32x4(v116, (v107 & v116) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v118 = v_sitof32x4(v117);
    v119 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v118, v_fmuladd32x4(v118, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v114), (uint128_t)as_u32(v114), 0, 0, 0, 0)));
    v120 = v_fmul32x4(v119, v119);
    v121 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v122 = v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v119);
    v123 = v117 & u128(0x100000001, 0x100000001);
    v124 = v_select32x4(v_eq32x4(v123, 0), v122, v121);
    v125 = v_select32x4(v_sub32x4(0, v123), v122, v121);
    v126 = v_eq32x4(v124, v124);
    v127 = v_select32x4(v_eq32x4(v_sub32x4(v117, v126) & u128(0x200000002, 0x200000002), 0), v125, v107 ^ v125);
    v128 = (uint128_t)as_u32(as_f32((uint32_t)v109) * 0.63661975f);
    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
    v130 = (uint32_t)v109;
    v131 = v_ftosi_rtz32x4(v_fadd32x4(v129, (v107 & v129) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v132 = v_sitof32x4(v131);
    v133 = v131 & u128(0x100000001, 0x100000001);
    v134 = v_fmuladd32x4(v132, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v132, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
    v135 = v_fmul32x4(v134, v134);
    v136 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v137 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
    v138 = v_select32x4(v_eq32x4(v133, 0), v137, v136);
    v139 = v_select32x4(v_sub32x4(0, v133), v137, v136);
    v140 = *(uint128_t *)&local_158[16];
    v141 = v_fmul32x4(0, *(uint128_u *)local_158);
    v142 = v_select32x4(v_eq32x4(v_sub32x4(v131, v126) & u128(0x200000002, 0x200000002), 0), v139, v107 ^ v139);
    v143 = v_fmul32x4(v_select32x4(v_eq32x4(v117 & u128(0x200000002, 0x200000002), 0), v124, v107 ^ v124), u128(0x3f800000, 0x0));
    v144 = v_fmul32x4(v_select32x4(v_eq32x4(v131 & u128(0x200000002, 0x200000002), 0), v138, v107 ^ v138), u128(0x3f800000, 0x0));
    v145 = v_fmul32x4(v_shuffle32x4(v127, v127, 3, 2, 5, 7), 0x3f80000000000000);
    v146 = v_fmul32x4(v_shuffle32x4(v142, v142, 3, 2, 5, 7), 0x3f80000000000000);
    v147 = v_fsub32x4(v146, v144);
    v148 = v_fsub32x4(v145, v143);
    v149 = v_fadd32x4(v144, v146);
    v150 = v_fadd32x4(v143, v145);
    v151 = *(uint128_t *)&local_158[32];
    *(uint128_t *)(((char *)((void *)a1)) + 112) = local_178;
    v152 = local_198;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v151, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmuladd32x4(v140, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v141));
    a1->f0x4_32 = 5;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v152;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmuladd32x4(v_fneg32x4(v151), v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v140, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v141)));
    return;
}

void sub_143ac1b80(void *a1, struct s_143ac1b80_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v27;
    uint64_t v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26;
    float v14, v20;
    bool v16;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a1)) + 128;
    if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(v2))) == 0) {
        return;
    }
    v3 = (uint64_t)a2 + ((uint64_t)v1 << 5) + 16;
    v4 = ((char *)((void *)a2)) + 16;
    v5 = ((char *)((void *)a2)) + 32;
    for (;;) {
        v6 = *(uint128_t *)v4;
        v7 = *(uint128_t *)a3;
        v8 = *(uint128_t *)v5;
        v9 = *(uint128_t *)a4;
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v6), v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v6), v8), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = !(0.0f > v14);
        if (!v16 && 0.0f > as_f32((uint32_t)v15)) {
            local_e8 = 0x3f80000000000000;
            sub_140da0e50(((struct s_140c2ad30_0 *)(v2)), &local_e8);
            return;
        }
        if (0.0f > v14 || 0.0f > as_f32((uint32_t)v15)) {
            local_148 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_f8 = *(uint128_t *)a3;
            local_118 = v6;
            local_108 = v9;
            local_128 = v8;
            if ((uint8_t)sub_143a4c8c0(&local_f8, &local_108, &local_118, &local_128, ((uint64_t)(&local_148))) != 0) {
                v17 = v_fsub32x4(v9, v7);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                if (!(v20 > 0.0f)) {
                    v21 = 0;
                } else {
                    v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_148, v7), v17), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v21 = insert128(v24, as_u32(as_f32((uint32_t)v24) / v20), 0, 32);
                }
                v25 = ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v21))), 0, 32);
                if (__builtin_expect(!!(0.01f > as_f32((uint32_t)v25)), 0)) {
                    v25 = 0;
                } else if (0.01f > 1.0f - as_f32((uint32_t)v25)) {
                    v25 = 0x3f800000;
                }
                if (v16) {
                    if (!(0.0f > as_f32((uint32_t)v15))) goto L_b18;
                    v26 = v_shuffle32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7);
                } else {
                    v26 = v_shuffle32x4(v25, v25, -1, 4, -1, -1);
                }
                local_138 = v26;
                sub_140da0e50(((struct s_140c2ad30_0 *)(v2)), &local_138);
            }
        L_b18:
            if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(v2))) == 0) {
                return;
            }
        }
        v27 = ((char *)(v4)) + 32;
        if ((uint64_t)v27 == v3) {
            return;
        }
        v5 = ((char *)(v4)) + 48;
        if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(v2))) != 0) {
            v4 = v27;
        } else {
            break;
        }
    }
    return;
}

void sub_143ac1e60(struct s_143ac1e60_0 *a1, struct s_143ac1e60_1 *a2)
{
    uint32_t v1, v11, v13, v32;
    uint64_t v2, v5, v10, v25, v27, v30;
    struct s_143ac1e60_34 *v3, *v20, *v24;
    void *v4, *v6, *v12, *v26;
    uint8_t v7, v9, v14, v15;
    bool v8;
    uint128_t v16, v17, v18;
    struct s_143ac1e60_33 *v19, *v23, *v28, *v29;
    struct s_143ac1e60_37 *v21;
    struct s_140da0e50_0 *v22;
    struct s_143ac1e60_38 *v31;
    uint8_t local_2a8[76];
    uint8_t local_25c[20];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[128];
    uint8_t local_198[8];
    uint8_t local_158[128];
    uint8_t local_d8[8];

    *(uint32_u *)local_25c = 0;
    *(ptr_u *)&local_25c[4] = a2;
    if (a2->f0x4_32 == 0) {
        return;
    }
    *(ptr_u *)&local_25c[12] = local_d8;
    v1 = 0;
    do {
        v2 = (uint64_t)v1 * 192;
        v3 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)&local_25c[4] + 8) + v2);
        v5 = ((uint64_t)(sub_1451f1f40(*(uint64_u *)v4, ((void *)(*(uint64_u *)(((char *)(v4)) + 8))), ((struct s_14000cce0_39 *)(v3->f0x0_64)), ((void *)(v3->f0x8_64)))));
        v6 = ((char *)(v4)) + 57;
        v7 = *(uint8_t *)v6;
        v8 = (v7 & 4) != 0;
        if (v8) {
            v9 = v7;
        } else {
            v10 = sub_1451f1770(((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1405c9a70_37 *)(v4)), local_25c, *(uint32_u *)a1->f0x10_64, 0, *(uint64_u *)&local_25c[4]);
            if ((uint8_t)v10 != 0) goto continue_b44;
            v9 = *(uint8_t *)v6;
        }
        if ((v9 & 2) != 0) break;
        if (*(uint8_t *)a1->f0x18_64 != 0 || *(uint8_t *)a1->f0x20_64 == 1) {
            sub_140335c30(((struct s_140335b30_0 *)(local_218)), ((struct s_140335b30_0 *)(v4)));
            *(uint32_u *)&local_198[4] = 0;
            sub_140335c30(((struct s_140335b30_0 *)(local_158)), ((struct s_140335b30_0 *)(local_218)));
            v11 = *(uint32_u *)a1->f0x28_64;
            if (((uint8_t)v11 & 4) != 0) {
                v12 = (void *)a1->f0x30_64;
                v13 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v12)) + 528) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                if ((~(uint8_t)v13 & 7) != 0) {
                    v14 = v11;
                } else {
                    if (__builtin_expect(!!(v5 == 0), 0)) {
                        v15 = 0;
                    } else {
                        v16 = *(uint128_t *)a1->f0x38_64;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v15 = 0;
                        } else {
                            v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(v5 + 160)), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            v15 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                        }
                    }
                    v19 = (struct s_143ac1e60_33 *)a1->f0x0_64;
                    v20 = (struct s_143ac1e60_34 *)v19->f0x8_64;
                    sub_143ac23a0(((struct s_143ac1e60_35 *)(*(uint64_u *)a1->f0x8_64)), ((struct s_140335b30_0 *)(local_218)), ((struct s_14000cce0_39 *)(v20->f0x0_64)), ((void *)(v20->f0x8_64)), v19->f0x0_64, ((uint64_t)(v12)), 1, v15);
                    v14 = *(uint32_u *)a1->f0x28_64;
                }
            } else {
                v14 = v11;
            }
            if ((v14 & 0x40) != 0) {
                v21 = (struct s_143ac1e60_37 *)a1->f0x40_64;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v21)) + 528) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v22 = ((struct s_140c2ad30_0 *)(*(ptr_u *)&local_25c[12]));
                    if (v21->f0x4_32 == 0) {
                        local_228 = 0x3f80000000000000;
                        sub_140da0e50(v22, &local_228);
                    } else {
                        v23 = (struct s_143ac1e60_33 *)a1->f0x0_64;
                        v24 = (struct s_143ac1e60_34 *)v23->f0x8_64;
                        sub_143ac23a0(((struct s_143ac1e60_35 *)(*(uint64_u *)a1->f0x8_64)), ((struct s_140335b30_0 *)(local_158)), ((struct s_14000cce0_39 *)(v24->f0x0_64)), ((void *)(v24->f0x8_64)), v23->f0x0_64, ((uint64_t)(v21)), 0, 0);
                    }
                    sub_143ab4840(((struct s_140c2ad30_0 *)(local_198)));
                    sub_143ab4840(v22);
                    if (*(uint32_u *)&local_d8[4] != 0) {
                        v25 = 0;
                        do {
                            local_238 = *(uint64_u *)(local_2a8 + (v25 << 3) + 472);
                            sub_140da0e50(((struct s_140c2ad30_0 *)(local_198)), &local_238);
                            v25 = v25 + 1;
                        } while (v25 < *(uint32_u *)&local_d8[4]);
                    }
                    sub_143ab4840(((struct s_140c2ad30_0 *)(local_198)));
                }
            }
            if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(local_198))) == 0 && *(uint32_u *)&local_198[4] != 0) {
                v26 = ((char *)(v4)) + 128;
                v27 = 0;
                do {
                    local_248 = *(uint64_u *)(local_2a8 + (v27 << 3) + 280);
                    sub_140da0e50(((struct s_140c2ad30_0 *)(v26)), &local_248);
                    v27 = v27 + 1;
                } while (v27 < *(uint32_u *)&local_198[4]);
            }
            if (!v8) {
                if ((uint8_t)sub_1451f1770(((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1405c9a70_37 *)(v4)), local_25c, *(uint32_u *)a1->f0x10_64, 1, *(uint64_u *)&local_25c[4]) != 0) goto continue_b44;
            }
        }
        if ((*(uint8_t *)a1->f0x28_64 & 8) != 0) {
            v28 = (struct s_143ac1e60_33 *)a1->f0x0_64;
            sub_143ac2b20(*(uint64_u *)a1->f0x8_64, ((struct s_140001440_32 *)(v28->f0x0_64)), ((struct s_143ac2b20_2 *)(v4)), ((struct s_140336270_3 *)(v28->f0x8_64)));
            if (!v8) {
                if ((uint8_t)sub_1451f1770(((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1405c9a70_37 *)(v4)), local_25c, *(uint32_u *)a1->f0x10_64, 1, *(uint64_u *)&local_25c[4]) != 0) goto continue_b44;
            }
        }
        if ((*(uint8_t *)(a1->f0x28_64 + 1) & 8) != 0) {
            sub_143ac41c0(((struct s_140007de0_32 *)(*(uint64_u *)(*(uint64_u *)a1->f0x8_64 + 8))), ((struct s_140007b80_0 *)(v4)), ((struct s_143ac1e60_33 *)(a1->f0x0_64)));
            if (!v8) {
                if ((uint8_t)sub_1451f1770(((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1405c9a70_37 *)(v4)), local_25c, *(uint32_u *)a1->f0x10_64, 1, *(uint64_u *)&local_25c[4]) != 0) goto continue_b44;
            }
        }
        v29 = (struct s_143ac1e60_33 *)a1->f0x0_64;
        v30 = sub_143ac44a0(((struct s_14004d3c0_1 *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1400847e0_1 *)(v4)), ((struct s_140001440_32 *)(v29->f0x0_64)), ((void *)(v29->f0x10_64)));
        if (!v8 && (uint8_t)v30 != 0) {
            if ((uint8_t)sub_1451f1770(((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1405c9a70_37 *)(v4)), local_25c, *(uint32_u *)a1->f0x10_64, 1, *(uint64_u *)&local_25c[4]) != 0) goto continue_b44;
        }
        if (*(int8_t *)(a1->f0x28_64 + 1) > -1) goto continue_b44;
        sub_143ac4900(((struct s_143ac1e60_35 *)(*(uint64_u *)a1->f0x8_64)), ((struct s_143ac4900_1 *)(v4)), ((struct s_143ac1e60_33 *)(a1->f0x0_64)));
        if (!v8) {
            sub_1451f1770(((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_1405c9a70_37 *)(v4)), local_25c, *(uint32_u *)a1->f0x10_64, 1, *(uint64_u *)&local_25c[4]);
        }
    continue_b44:
        v31 = ((struct s_140001550_33 *)(*(ptr_u *)&local_25c[4]));
        v32 = *(uint32_u *)local_25c + 1;
        *(uint32_u *)local_25c = v32;
        v1 = v32;
    } while (v1 < v31->f0x4_32);
    return;
}

void sub_143ac23a0(struct s_143ac23a0_0 *a1, struct s_143ac23a0_1 *a2, struct s_1451f2080_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_143ac23a0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v8, v9, v10, v14, v19, v20, v21, v24, v25, v26, v27, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v60, v61, v62, v63, v64, v65, v66, v68, v70, v71;
    struct s_143ac23a0_34 *v6;
    struct s_140d110c0_0 *v7;
    uint64_t v11, v59, v69, v72;
    struct s_143ac23a0_33 *v12;
    struct s_143ac55c0_3 *v13;
    bool v15;
    float v16, v22, v23, v28, v57, v67;
    uint32_t v17, v18;
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint8_t local_33c[36];
    uint128_t local_318;
    uint8_t local_308[32];
    uint128_t local_2e8;
    uint8_t local_2d8[48];
    uint8_t local_258[64];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_108[64];

    v1 = (struct s_143ac23a0_32 *)sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), a3, a4);
    if (((v1 == NULL) | ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128))) ^ 1)) != 0 || v1->f0xb0_64 == -1) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x94_8 == 4), 0)) {
        return;
    }
    v2 = a7;
    if (a8 == 0) {
        v3 = *(uint32_u *)(a1->f0x8_64 + 96);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        *(uint128_t *)local_368 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)v1)) + 32), *(uint128_u *)v1);
        *(uint128_t *)local_358 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)v1)) + 48), *(uint128_u *)(((char *)((void *)v1)) + 16));
    } else {
        *(uint128_t *)local_368 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    }
    v5 = *(uint128_t *)local_358;
    v6 = (struct s_143ac23a0_34 *)a6;
    *(uint128_t *)local_308 = *(uint128_t *)local_368;
    local_318 = v5;
    if (v2 != 0) {
        v7 = (struct s_140d110c0_0 *)a5;
        v8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        v11 = sub_140d110c0(v7, 1);
        v12 = (struct s_143ac23a0_33 *)a1->f0x8_64;
        local_2e8 = *(uint128_u *)(((char *)((void *)v12)) + ((uint32_t)(uint8_t)v11 << 4) + 116);
        v13 = (struct s_143ac55c0_3 *)sub_140be2d00(((uint32_t)(v12)));
        local_198 = *(uint128_t *)local_368;
        local_1a8 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        sub_143ac55c0(local_2d8, &local_1a8, &local_198, v13);
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v15 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
        if (__builtin_expect(!!(!v15), 0)) {
            v14 = v10;
        }
        v16 = *(float_u *)&local_2d8[8];
        v17 = *(uint32_u *)local_358;
        v18 = *(uint32_u *)&local_358[4];
        v19 = *(uint32_u *)local_368;
        v20 = *(uint32_u *)&local_368[4];
        *(uint64_u *)&local_308[16] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_308[24] = 0x7fffffff7fffffff;
        if (v15) {
            v21 = a1->f0x64_32;
        } else {
            v21 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        }
        v22 = as_f32((uint32_t)sub_143ac5790(sub_143ac56d0(v14, v21, v19, v20, v17, v18), ((struct s_141921210_1 *)(&local_2e8))));
        v23 = v16 - *(float_u *)&local_368[8];
        v24 = *(uint32_u *)local_368;
        v25 = *(uint32_u *)&local_368[4];
        v26 = *(uint32_u *)&local_368[8];
        v27 = *(uint32_u *)local_358;
        v28 = v16 - *(float_u *)&local_358[8];
        v29 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(v22 + v1->f0x84_f32, v23));
        v30 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_368);
        v31 = *(uint32_u *)&local_358[8];
        v32 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(v22 + v1->f0x8c_f32, v28));
        v33 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_358);
        v34 = *(uint32_u *)&local_358[4];
        *(uint128_t *)local_308 = v30;
        *(uint128_t *)&local_33c[4] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        *(uint128_t *)&local_33c[20] = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        local_318 = v33;
        local_1b8 = *(uint128_t *)(((char *)((void *)v6)) + 544);
        sub_1452445a0(local_2d8, &local_1b8);
        v35 = *(uint128_t *)local_2d8;
        v36 = *(uint128_t *)&local_2d8[32];
        v37 = *(uint128_t *)&local_2d8[16];
        v38 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
        v40 = v6->f0x238_32;
        v41 = v_shuffle32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v42 = v6->f0x230_32;
        v43 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
        v45 = v6->f0x234_32;
        v46 = v_fsub32x4(*(uint128_t *)&v6->f0x230_32, *(uint128_u *)(((char *)((void *)v6)) + 528));
        v47 = v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v49 = v_fneg32x4(v43);
        v50 = v_fneg32x4(v44);
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v52 = v_fmuladd32x4(v41, *(uint128_u *)&local_33c[4], v_fneg32x4(v_fmuladd32x4(v50, *(uint128_u *)&local_33c[20], v_fmuladd32x4(v49, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v47))));
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = v_fmuladd32x4(v41, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v50, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v47))));
        v55 = rsqrtps(v53);
        *(uint128_t *)local_2d8 = v54;
        local_188 = v52;
        v56 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
        v57 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
        v58 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v53);
        *(uint128_t *)&local_33c[4] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        if (__builtin_expect(!!(!(0.0f > v57) || !(0.0f > as_f32((uint32_t)v56))), 1)) {
            v59 = 0.0f > v57 ? (uint64_t)local_2d8 : (!(0.0f > as_f32((uint32_t)v56)) ? 0 : (uint64_t)&local_188);
            if (v59 != 0) {
                v60 = v_fsub32x4(v52, v54);
                *(uint128_t *)&local_33c[20] = v60;
                local_1d8 = v60;
                local_1c8 = v54;
                local_1e8 = 0x3f80000000000000;
                sub_1450e7a40(&local_1c8, &local_1d8, ((struct s_140004550_0 *)(&local_1e8)), local_33c, 0);
                v61 = *(uint32_u *)local_33c;
                *(uint128_t *)v59 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_33c[20], v54);
            }
        }
        v62 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = (uint32_t)v30;
        v64 = (uint32_t)v33;
        v65 = v_fmuladd32x4(v41, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v62)));
        *(uint128_t *)local_2d8 = v65;
        v66 = v_fmuladd32x4(v41, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v62)));
        v67 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
        v68 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
        local_188 = v66;
        if (!(0.0f > v67) || !(0.0f > as_f32((uint32_t)v68))) {
            v69 = 0.0f > v67 ? (uint64_t)local_2d8 : (!(0.0f > as_f32((uint32_t)v68)) ? 0 : (uint64_t)&local_188);
            if (v69 != 0) {
                v70 = v_fsub32x4(v66, v65);
                local_208 = v70;
                local_1f8 = v65;
                local_218 = 0x3f80000000000000;
                sub_1450e7a40(&local_1f8, &local_208, ((struct s_140004550_0 *)(&local_218)), local_33c, 0);
                v71 = *(uint32_u *)local_33c;
                *(uint128_t *)v69 = v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v65);
            }
        }
        *(uint128_t *)local_308 = v30;
        local_318 = v33;
    }
    sub_140335c30(((struct s_140335b30_0 *)(local_2d8)), a2);
    sub_143ac1b80(local_2d8, ((struct s_140001550_33 *)(v6)), local_308, &local_318);
    if (__builtin_expect(!!((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(local_258))) == 0), 1)) {
        sub_140335c30(((struct s_140335b30_0 *)(&local_188)), a2);
        sub_143ac1b80(&local_188, ((struct s_140001550_33 *)(v6)), local_368, local_358);
        if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(local_108))) != 0) {
            v72 = (uint64_t)&local_188;
            sub_140335b30(a2, ((struct s_140335b30_0 *)(v72)));
            return;
        }
    }
    v72 = (uint64_t)local_2d8;
    sub_140335b30(a2, ((struct s_140335b30_0 *)(v72)));
    return;
}

void sub_143ac2b20(uint64_t a1, struct s_143ac2b20_1 *a2, struct s_143ac2b20_2 *a3, struct s_143ac2b20_3 *a4)
{
    struct s_1451f2080_0 *v1;
    struct s_143ac2b20_32 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v64, v65,
        v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v109, v111, v112, v113, v117, v118, v119, v120, v121, v122, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163,
        v164, v165, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v202, v204, v206, v207, v209, v210, v211, v214, v215, v216, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331;
    struct s_143ac2b20_33 *v5;
    struct s_143ac2b20_34 *v12;
    uint64_t v49, v63, v213, v218, v332, v333, v335, v337, v342, v343;
    float v56, v57, v67, v68, v108, v114, v115, v116, v123, v124, v125, v157, v166, v167, v168, v201,
        v203, v205, v208, v293;
    uint32_t v106, v110, v292, v334, v336, v339, v341;
    struct s_143ac2b20_35 *v107;
    bool v212, v217;
    struct s_143ac2b20_36 *v258;
    void *v338;
    uint8_t v340;
    uint8_t local_5a8[192];
    uint8_t local_4e8[128];
    uint8_t local_468[128];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[112];

    *(uint64_u *)&local_5a8[72] = a1;
    if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(((char *)((void *)a3)) + 128))) == 0 && (a3->f0x39_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_1451f2080_0 *)a4->f0x0_64;
    v2 = (struct s_143ac2b20_32 *)sub_1451f1f40(a3->f0x0_64, ((void *)(a3->f0x8_64)), v1, ((void *)(a4->f0x8_64)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = *(uint128_t *)&a3->f0x10_32;
    v4 = *(uint128_t *)&a3->f0x20_32;
    v5 = ((struct s_143ac2b20_33 *)(*(ptr_u *)&local_5a8[72]));
    v6 = a3->f0x10_32;
    v7 = a3->f0x14_32;
    v8 = a3->f0x18_32;
    v9 = a3->f0x20_32;
    v10 = a3->f0x24_32;
    v11 = a3->f0x28_32;
    v12 = (struct s_143ac2b20_34 *)v5->f0x8_64;
    v13 = v5->f0x60_32;
    v14 = v5->f0x64_32;
    v15 = v5->f0x68_32;
    v16 = v_fsub32x4(v4, v3);
    *(uint128_t *)&local_5a8[80] = v3;
    *(uint128_t *)&local_5a8[96] = v16;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    *(uint128_t *)&local_5a8[128] = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v19 = v12->f0x60_32;
    *(uint128_t *)&local_5a8[160] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_468[80] = *(uint128_t *)v2;
    *(uint128_t *)&local_468[112] = *(uint128_t *)(((char *)((void *)v2)) + 16);
    *(uint128_t *)&local_468[64] = *(uint128_t *)(((char *)((void *)v2)) + 32);
    *(uint128_t *)&local_468[96] = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v20 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = *(uint128_t *)&v5->f0x60_32;
    v26 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v4, v3), v_fneg32x4(v25));
    *(uint128_t *)&local_5a8[112] = v25;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    local_338 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20));
    sub_1452445a0(local_2f8, &local_338);
    v31 = *(uint128_t *)&local_2f8[16];
    v32 = *(uint128_t *)local_2f8;
    v33 = *(uint128_t *)&local_2f8[32];
    v34 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
    *(uint128_t *)&local_5a8[176] = v33;
    v35 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
    *(uint128_t *)&local_5a8[48] = v31;
    *(uint128_t *)&local_5a8[144] = v32;
    v36 = v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v37 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
    v39 = v_fmuladd32x4(v36, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v37)));
    v40 = v_fneg32x4(v37);
    v41 = v_fneg32x4(v38);
    v42 = v_fmuladd32x4(v36, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v41, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v39))));
    v43 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v44 = v_fmuladd32x4(v36, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v41, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v39))));
    v45 = (uint32_t)v_fcmp_olt32x4(v42, v44);
    v46 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v42, v44);
    v47 = (uint32_t)v_fcmp_olt32x4(v44, v42);
    v48 = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42, v44);
    v49 = ((uint64_t)(sub_145333a50(v1, v2, 0)));
    if (v49 == 0) {
        v50 = *(uint128_t *)&local_5a8[160];
        v51 = v46;
        v52 = *(uint128_t *)&local_5a8[112];
    } else {
        v50 = *(uint128_t *)&local_5a8[160];
        v53 = v_fmuladd32x4(v50, *(uint128_u *)(v49 + 32), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v50), *(uint128_t *)&local_468[64], v_fneg32x4(*(uint128_u *)&local_468[80])), *(uint128_u *)v49));
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if (!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) {
            v51 = v46;
            v52 = *(uint128_t *)&local_5a8[112];
        } else {
            v52 = *(uint128_t *)&local_5a8[112];
            v56 = as_f32((uint32_t)*(uint128_t *)&local_5a8[128]);
            if (!(v56 > 0.001f)) {
                v57 = 0.0f;
            } else {
                v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v49 + 64), *(uint128_u *)&local_5a8[80]), *(uint128_u *)&local_5a8[96]), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) / v56;
            }
            v60 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), *(uint128_u *)&local_5a8[96], *(uint128_t *)&local_5a8[80]);
            v61 = (uint32_t)v60;
            v51 = v_fmuladd32x4(v36, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v43)));
            if (!(as_f32((uint32_t)v46) > as_f32((uint32_t)v51))) {
                v62 = (uint32_t)v_fcmp_olt32x4(v48, v51);
                v48 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v51, v48);
                v51 = v46;
            }
        }
    }
    v63 = ((uint64_t)(sub_145333a50(v1, v2, 1)));
    if (v63 != 0 && (v64 = v_fmuladd32x4(v50, *(uint128_u *)(v63 + 48), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v50), *(uint128_t *)&local_468[96], v_fneg32x4(*(uint128_u *)&local_468[112])), *(uint128_u *)(v63 + 16))), v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7), v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), 1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) {
        v67 = as_f32((uint32_t)*(uint128_t *)&local_5a8[128]);
        if (!(v67 > 0.001f)) {
            v68 = 0.0f;
        } else {
            v69 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v63 + 80), *(uint128_u *)&local_5a8[80]), *(uint128_u *)&local_5a8[96]), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) / v67;
        }
        v71 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), *(uint128_t *)&local_5a8[96], *(uint128_u *)&local_5a8[80]);
        v72 = (uint32_t)v71;
        v73 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v36, v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v38, v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v37, v43)));
        if (!(as_f32((uint32_t)v51) > as_f32((uint32_t)v73))) {
            v74 = (uint32_t)v_fcmp_olt32x4(v48, v73);
            v48 = v_select32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v73, v48);
        } else {
            v51 = v73;
        }
    }
    v75 = (uint32_t)v51;
    v76 = *(uint128_t *)&local_5a8[144];
    v77 = *(uint128_t *)&local_5a8[48];
    v78 = *(uint128_t *)&local_5a8[176];
    v79 = *(uint128_t *)(((char *)((void *)v2)) + 160);
    v80 = (uint32_t)v48;
    v81 = v_fmuladd32x4(v78, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v52)));
    v82 = v_fmuladd32x4(v78, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v52)));
    v83 = v_fsub32x4(v82, v81);
    v84 = v_fmul32x4(v_fadd32x4(v82, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v87) > 1.1920929e-7f)) {
        v84 = v_fmuladd32x4(v_fneg32x4(v79), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v84);
        sub_144f7ac60(&local_308);
        v88 = local_308;
        v89 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_shuffle32x4(v79, v79, 1, 2, 4, 7)));
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = v_fmul32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v89), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93));
        v95 = v_fsub32x4(v84, v94);
        v96 = v_fadd32x4(v94, v84);
    } else {
        v97 = rsqrtps(v87);
        v98 = v_fmul32x4(v_fmul32x4(v83, u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
        v95 = v_fsub32x4(v81, v98);
        v96 = v_fadd32x4(v98, v82);
    }
    v99 = v_fsub32x4(v52, v84);
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = v_shuffle32x4(v_fmul32x4(v79, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v102), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99), v79)), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > 0.0f)) {
        return;
    }
    v106 = a2->f0x9c_32;
    *(uint128_t *)&local_5a8[176] = v79;
    v107 = (struct s_143ac2b20_35 *)sub_144e63d10(v106);
    if (v107 == NULL) {
        v108 = 0.3f;
    } else {
        v108 = v107->f0xa60_f32 + 0.05f;
    }
    v109 = v_fsub32x4(v95, v96);
    v110 = a3->f0x50_32;
    v111 = v_fsub32x4(v96, v95);
    *(uint128_t *)&local_5a8[48] = v96;
    v112 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
    v115 = as_f32(rsqrtss(as_u32(v114)));
    v116 = 1.2f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v114) & as_u32(f32_fma(f32_fma(-0.5f, v115 * v115 * v114, 0.5f), v115, v115) * v114));
    v117 = insert128(0x3f99999a, as_u32(v116), 0, 32);
    if (__builtin_expect(!!(v110 != -1 && a3->f0x60_64 != -1 && (v118 = v_shuffle32x4(v_fmul32x4(v111, v_fsub32x4(v52, v95)), 0, 0, 1, 2, 7), v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v120 = v_fsub32x4(v95, v52);
        v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
        v124 = as_f32(rsqrtss(as_u32(v123)));
        v125 = as_f32((uint32_t)as_u128(asinf(v108 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v123) & as_u32(f32_fma(f32_fma(-0.5f, v124 * v124 * v123, 0.5f), v124, v124) * v123)))));
        if (__builtin_expect(!!((int32_t)(as_u32(v125) & 0x7fffffff) <= 2139095039), 0)) {
            v126 = (uint128_t)as_u32(v125 * 0.63661975f);
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            v128 = (v127 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v129 = v_ftosi_rtz32x4(v_fadd32x4(v127, v128));
            v130 = v_sitof32x4(v129);
            *(uint128_t *)&local_5a8[144] = v_sub32x4(v129, v_eq32x4(v128, v128));
            v131 = v_fmuladd32x4(v130, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v130, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v125), (uint128_t)as_u32(v125), 0, 0, 0, 0)));
            v132 = v_fmul32x4(v131, v131);
            v133 = v_fmuladd32x4(v_fmul32x4(v132, v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v131);
            v134 = v129 & u128(0x100000001, 0x100000001);
            v135 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v136 = v_select32x4(v_eq32x4(v134, 0), v133, v135);
            v137 = v_select32x4(v_sub32x4(0, v134), v133, v135);
            v138 = v_fmul32x4(v_select32x4(v_eq32x4(v129 & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000)), v120);
            v139 = v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_5a8[144] & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000)), v120);
            v140 = v_shuffle32x4(v139, v139, 1, 0, 7, 7);
            v141 = v_fadd32x4(v138, v140);
            v142 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v140, v138), v141, 0, 4, 1, 5), v_shuffle32x4(v120, v141, 2, 1, 5, 7), 2, 1, 4, 6);
            sub_144f7ac60(local_2f8);
            v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = rsqrtps(v145);
            v147 = *(uint128_t *)local_2f8;
            local_358 = v111;
            local_348 = v95;
            v148 = v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146));
            v149 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7)), v_shuffle32x4(v147, v147, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_shuffle32x4(v147, v147, 2, 0, 5, 7)));
            v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = rsqrtps(v152);
            v154 = v_fmul32x4(v149, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153));
            v155 = v_shuffle32x4(v_fmul32x4(v52, v154), 0, 0, 1, 2, 7);
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            local_368 = v_shuffle32x4(v154, v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7)), 0, 1, 2, 7);
            sub_1450e7a40(&local_348, &local_358, ((struct s_140004550_0 *)(&local_368)), local_4e8, 0);
            v157 = *(float_u *)local_4e8;
            v158 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
            v159 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v157 < as_f32((uint32_t)v158)), v158, (uint128_t)as_u32(f32_min_x86(0.0f, v157)));
            v95 = v_fmuladd32x4(v111, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v95);
        }
    }
    if (__builtin_expect(!!(a3->f0x68_32 == -1), 0)) {
        v160 = *(uint128_t *)&local_5a8[48];
    } else if (a3->f0x78_64 == -1) {
        v160 = *(uint128_t *)&local_5a8[48];
    } else {
        v161 = v_fsub32x4(*(uint128_t *)&local_5a8[48], v52);
        v162 = v_shuffle32x4(v_fmul32x4(v111, v161), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7))) > 0.0f)) {
            v160 = *(uint128_t *)&local_5a8[48];
        } else {
            v164 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)));
            v167 = as_f32(rsqrtss(as_u32(v166)));
            v168 = as_f32((uint32_t)as_u128(asinf(v108 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v166) & as_u32(f32_fma(f32_fma(v167 * v167 * v166, -0.5f, 0.5f), v167, v167) * v166)))));
            if ((int32_t)(as_u32(v168) & 0x7fffffff) < 2139095040) {
                v169 = (uint128_t)as_u32(v168 * -0.63661975f);
                v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                v171 = (v170 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v172 = v_ftosi_rtz32x4(v_fadd32x4(v170, v171));
                v173 = v_sitof32x4(v172);
                v174 = v_fmuladd32x4(v173, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v173), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v168), (uint128_t)as_u32(v168), 0, 0, 0, 0))));
                v175 = v_fmul32x4(v174, v174);
                v176 = v_fmuladd32x4(v_fmul32x4(v175, v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v174);
                v177 = v172 & u128(0x100000001, 0x100000001);
                v178 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v179 = v_select32x4(v_eq32x4(v177, 0), v176, v178);
                v180 = v_select32x4(v_sub32x4(0, v177), v176, v178);
                v181 = v_fmul32x4(v_select32x4(v_eq32x4(v172 & u128(0x200000002, 0x200000002), 0), v179, v179 ^ u128(0x8000000080000000, 0x8000000080000000)), v161);
                v182 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v172, v_eq32x4(v171, v171)) & u128(0x200000002, 0x200000002), 0), v180, v180 ^ u128(0x8000000080000000, 0x8000000080000000)), v161);
                v183 = v_shuffle32x4(v182, v182, 1, 0, 7, 7);
                v184 = v_fadd32x4(v181, v183);
                v185 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v183, v181), v184, 0, 4, 1, 5), v_shuffle32x4(v161, v184, 2, 1, 5, 7), 2, 1, 4, 6);
                sub_144f7ac60(local_2f8);
                v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v189 = rsqrtps(v188);
                v190 = *(uint128_t *)local_2f8;
                v191 = v_fmul32x4(v185, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189));
                v192 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7)), v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_shuffle32x4(v190, v190, 2, 0, 5, 7)));
                v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                v196 = rsqrtps(v195);
                v197 = v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196));
                v198 = v_fsub32x4(*(uint128_t *)&local_5a8[48], v95);
                v199 = v_shuffle32x4(v_fmul32x4(v52, v197), 0, 0, 1, 2, 7);
                local_388 = v198;
                local_378 = v95;
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                local_398 = v_shuffle32x4(v197, v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), 0, 1, 2, 7);
                sub_1450e7a40(&local_378, &local_388, ((struct s_140004550_0 *)(&local_398)), local_4e8, 0);
                v201 = *(float_u *)local_4e8;
                v202 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v201 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f99999a, as_u32(f32_min_x86(v116 + 1.0f, v201)), 0, 32));
                v160 = v_fmuladd32x4(v198, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v95);
            } else {
                v160 = *(uint128_t *)&local_5a8[48];
            }
        }
    }
    v203 = v2->f0x84_f32;
    v204 = v_shuffle64x2(v160, v160, 1, 2);
    v205 = as_f32((uint32_t)v204) + v2->f0x8c_f32;
    v206 = insert128(v204, as_u32(v205), 0, 32);
    v207 = v_shuffle64x2(v95, v95, 1, 2);
    v208 = as_f32((uint32_t)v207) + v203;
    v209 = insert128(v207, as_u32(v208), 0, 32);
    if (__builtin_expect(!!(!(v208 > v205)), 1)) {
        sub_144f7ac60(local_2f8);
        v210 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v203), (uint128_t)as_u32(v203), 0, 0, 0, 0), *(uint128_u *)local_2f8, v160);
        v211 = v_shuffle32x4(v_shuffle32x4(v95, v206, 0, 1, 4, 3), v95, 0, 1, 2, 4);
    } else {
        sub_144f7ac60(local_2f8);
        v210 = v_shuffle32x4(v_shuffle32x4(v160, v209, 0, 1, 4, 3), v160, 0, 1, 2, 4);
        v211 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v203), (uint128_t)as_u32(v203), 0, 0, 0, 0), *(uint128_u *)local_2f8, v95);
    }
    *(uint128_t *)&local_5a8[128] = v210;
    v212 = !(as_f32((uint32_t)v207) >= as_f32((uint32_t)v204));
    v213 = v212 ? (uint64_t)local_4e8 : (uint64_t)local_2f8;
    if (__builtin_expect(!!(v212), 0)) {
        v214 = v_shuffle32x4(v95, v160, 4, 5, 2, 3);
        v215 = v_shuffle32x4(v214, v214, 0, 1, 6, 4);
    } else {
        v215 = v160;
    }
    sub_144f7ac60(((void *)(v213)));
    v216 = v_fmuladd32x4(u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)v213, v215);
    v217 = as_f32((uint32_t)v204) > as_f32((uint32_t)v207);
    v218 = v217 ? (uint64_t)local_2f8 : (uint64_t)local_4e8;
    if (v217) {
        v219 = v95;
    } else {
        v220 = v_shuffle32x4(v160, v95, 4, 5, 2, 3);
        v219 = v_shuffle32x4(v220, v220, 0, 1, 6, 4);
    }
    sub_144f7ac60(((void *)(v218)));
    v221 = v_fmuladd32x4(u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)v218, v219);
    v222 = *(uint128_u *)&local_5a8[176] ^ u128(0x8000000080000000, 0x8000000080000000);
    local_3a8 = v222;
    sub_1452445a0(local_2f8, &local_3a8);
    v223 = *(uint128_t *)&local_2f8[16];
    v224 = *(uint128_t *)&local_5a8[112];
    *(uint64_u *)&local_5a8[80] = 0x8000000080000000;
    *(uint64_u *)&local_5a8[88] = 0x8000000080000000;
    *(uint128_t *)&local_5a8[144] = v223;
    *(uint128_t *)&local_5a8[48] = *(uint128_t *)&local_2f8[32];
    v225 = v_fmul32x4(0, *(uint128_u *)local_2f8);
    *(uint32_u *)local_2f8 = 16;
    *(uint128_t *)&local_5a8[160] = v225;
    v226 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v216, v211));
    v227 = v_fsub32x4(v95, v224);
    *(uint128_t *)&local_2f8[16] = v226;
    *(uint128_t *)&local_2f8[32] = v222;
    v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
    v231 = rsqrtps(v230);
    v232 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v230), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v227), v222);
    v233 = v_fsub32x4(v160, v224);
    v234 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = rsqrtps(v236);
    v238 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v236), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v233), v222);
    sub_144f7ac60(&local_318);
    v239 = local_318;
    v240 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v232, v232, 2, 0, 5, 7)), v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v232, v232, 1, 2, 4, 7), v_shuffle32x4(v239, v239, 2, 0, 5, 7)));
    v241 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
    v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
    v244 = rsqrtps(v243);
    sub_144f7ac60(&local_328);
    v245 = local_328;
    v246 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v245, v245, 2, 0, 5, 7)), v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v245, v245, 1, 2, 4, 7), v_shuffle32x4(v238, v238, 2, 0, 5, 7)));
    v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
    v250 = rsqrtps(v249);
    v251 = *(uint128_t *)&local_5a8[128];
    *(uint128_t *)&local_2f8[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v221, v211));
    *(uint128_t *)&local_2f8[64] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v244, v244), v243), u128(0x3f0000003f000000, 0x3f0000003f000000)), v244, v244), v240);
    *(uint32_u *)&local_2f8[4] = 3;
    v252 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v251, v211));
    *(uint128_t *)&local_2f8[80] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v216, v251));
    *(uint128_t *)&local_2f8[96] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v250, v250), v249), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250), v246);
    *(uint128_t *)&local_5a8[112] = v252;
    v253 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v221, v216));
    v254 = *(uint128_t *)&local_5a8[176];
    *(uint128_t *)&local_5a8[96] = v253;
    local_3b8 = v254;
    sub_1452445a0(local_4e8, &local_3b8);
    v255 = *(uint128_t *)&local_4e8[16];
    v256 = *(uint128_t *)local_4e8;
    v257 = *(uint128_t *)&local_4e8[32];
    v258 = ((struct s_143ac2b20_36 *)(*(ptr_u *)&local_5a8[72]));
    v259 = v258->f0x68_32;
    v260 = v_shuffle32x4(v255, 0, 0, 4, 1, 5);
    v261 = v_shuffle32x4(v256, v257, 0, 4, 1, 5);
    v262 = v_shuffle32x4(v_shuffle32x4(v256, v257, 2, 6, 3, 7), v_shuffle32x4(v255, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v263 = v_shuffle32x4(v261, v260, 0, 4, 1, 5);
    v264 = v_shuffle32x4(v261, v260, 2, 6, 3, 7);
    v265 = (uint32_t)v226;
    v266 = v258->f0x60_32;
    v267 = v258->f0x64_32;
    v268 = v_fmuladd32x4(v262, v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v264), v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v263), v_shuffle32x4(v266, v266, 0, 0, 0, 0), v_fmuladd32x4(v262, v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fmuladd32x4(v264, v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v263, v_shuffle32x4(v265, v265, 0, 0, 0, 0))))))));
    v269 = v_fmuladd32x4(v257, v_shuffle32x4(v268, v268, 2, 2, 6, 6), v_fmuladd32x4(v255, v_shuffle32x4(v268, v268, 1, 1, 5, 5), v_fmuladd32x4(0, v256, v226)));
    v270 = v_fsub32x4(v252, v269);
    v271 = v_fsub32x4(v253, v269);
    v272 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
    v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
    v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
    v275 = rsqrtps(v274);
    v276 = v_fmul32x4(v270, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275));
    v277 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
    v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
    v280 = rsqrtps(v279);
    v281 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v280, v280), v279), u128(0x3f0000003f000000, 0x3f0000003f000000)), v280, v280), v271);
    v282 = v_shuffle32x4(v_fmul32x4(v222, v276), 0, 0, 1, 2, 7);
    v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
    v284 = acosf(v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7)));
    v285 = *(uint128_t *)&local_5a8[80];
    v286 = v_shuffle64x2(v276, v276, 1, 2);
    v287 = v_select32x4(insert128(v286, (uint32_t)-(int32_t)(as_f32((uint32_t)v286) < 0.0f), 0, 32), v285 ^ v284, v284);
    v288 = v_shuffle32x4(v_fmul32x4(v222, v281), 0, 0, 1, 2, 7);
    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
    v290 = acosf(v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
    v291 = v_shuffle64x2(v281, v281, 1, 2);
    v292 = *(uint32_u *)&local_2f8[4];
    v293 = f32_min_x86(-0.17453292f, as_f32((uint32_t)v_select32x4(insert128(v291, (uint32_t)-(int32_t)(as_f32((uint32_t)v291) < 0.0f), 0, 32), v285 ^ v290, v290)));
    v294 = (uint128_t)as_u32(v293 * 0.63661975f);
    v295 = v_shuffle32x4(v294, v294, 0, 0, 0, 0);
    v296 = v_ftosi_rtz32x4(v_fadd32x4(v295, (v285 & v295) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v297 = v_sitof32x4(v296);
    v298 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v297, v_fmuladd32x4(v297, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v293), (uint128_t)as_u32(v293), 0, 0, 0, 0)));
    v299 = v_fmul32x4(v298, v298);
    v300 = v_fmuladd32x4(v_fmul32x4(v299, v298), v_fmuladd32x4(v299, v_fmuladd32x4(v299, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v298);
    v301 = v_fmuladd32x4(v299, v_fmuladd32x4(v299, v_fmuladd32x4(v299, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v302 = v296 & u128(0x100000001, 0x100000001);
    v303 = v_select32x4(v_eq32x4(v302, 0), v300, v301);
    v304 = v_select32x4(v_sub32x4(0, v302), v300, v301);
    v305 = v_eq32x4(v303, v303);
    v306 = v_select32x4(v_eq32x4(v_sub32x4(v296, v305) & u128(0x200000002, 0x200000002), 0), v304, v285 ^ v304);
    v307 = (uint128_t)as_u32(as_f32((uint32_t)v287) * 0.63661975f);
    v308 = v_shuffle32x4(v307, v307, 0, 0, 0, 0);
    v309 = (uint32_t)v287;
    v310 = v_ftosi_rtz32x4(v_fadd32x4(v308, (v285 & v308) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v311 = v_sitof32x4(v310);
    v312 = v_fmuladd32x4(v311, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v311, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v309, v309, 0, 0, 0, 0)));
    v313 = v_fmul32x4(v312, v312);
    v314 = *(uint128_t *)&local_5a8[160];
    v315 = v_fmuladd32x4(v313, v_fmuladd32x4(v313, v_fmuladd32x4(v313, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v316 = *(uint128_t *)&local_5a8[144];
    v317 = v_fmuladd32x4(v_fmul32x4(v313, v312), v_fmuladd32x4(v313, v_fmuladd32x4(v313, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v312);
    v318 = v310 & u128(0x100000001, 0x100000001);
    v319 = v_select32x4(v_eq32x4(v318, 0), v317, v315);
    v320 = v_select32x4(v_sub32x4(0, v318), v317, v315);
    v321 = v_select32x4(v_eq32x4(v_sub32x4(v310, v305) & u128(0x200000002, 0x200000002), 0), v320, v285 ^ v320);
    v322 = v_fmul32x4(v_select32x4(v_eq32x4(v296 & u128(0x200000002, 0x200000002), 0), v303, v285 ^ v303), u128(0x3f800000, 0x0));
    v323 = v_fmul32x4(v_select32x4(v_eq32x4(v310 & u128(0x200000002, 0x200000002), 0), v319, v285 ^ v319), u128(0x3f800000, 0x0));
    v324 = v_fmul32x4(v_shuffle32x4(v306, v306, 3, 2, 5, 7), 0x3f80000000000000);
    v325 = v_fmul32x4(v_shuffle32x4(v321, v321, 3, 2, 5, 7), 0x3f80000000000000);
    v326 = v_fsub32x4(v324, v322);
    v327 = v_fadd32x4(v322, v324);
    v328 = *(uint128_t *)&local_5a8[48];
    v329 = v_fsub32x4(v325, v323);
    v330 = v_fadd32x4(v323, v325);
    v331 = *(uint128_t *)&local_5a8[112];
    v332 = (uint64_t)local_5a8 + ((uint64_t)v292 << 5);
    *(uint128_t *)(v332 + 704) = *(uint128_t *)&local_5a8[96];
    *(uint128_t *)(v332 + 720) = v_fmuladd32x4(v328, v_shuffle32x4(v327, v327, 1, 1, 5, 5), v_fmuladd32x4(v316, v_shuffle32x4(v326, v326, 2, 2, 6, 6), v314));
    *(uint32_u *)&local_2f8[4] = v292 + 2;
    v333 = (uint64_t)local_5a8 + ((uint64_t)(v292 + 1) << 5);
    *(uint128_t *)(v333 + 704) = v331;
    *(uint128_t *)(v333 + 720) = v_fmuladd32x4(v_fneg32x4(v328), v_shuffle32x4(v330, v330, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v316, v_shuffle32x4(v329, v329, 2, 2, 6, 6), v314)));
    v334 = v258->f0x14_32;
    if (v334 == 0) {
        return;
    }
    v335 = 0;
    v336 = v334;
    do {
        v337 = *(uint64_u *)(*(uint64_u *)&local_5a8[72] + 24) + v335 * 192;
        if ((*(uint8_t *)(v337 + 57) & 2) != 0) break;
        if ((uint8_t)sub_1423179f0(a3->f0x0_64, *(uint64_u *)v337) != 0) goto continue_b54;
        v338 = (void *)(v337 + 128);
        if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(v338))) == 0) goto continue_b54;
        *(uint64_u *)local_4e8 = 0xffffffffffffffff;
        *(uint64_u *)&local_4e8[8] = 0;
        v340 = *(uint8_t *)&local_4e8[64];
        v339 = *(uint32_u *)&local_4e8[60];
        *(uint32_u *)&local_4e8[80] = 0;
        *(uint64_u *)&local_4e8[84] = 0xc2c80000;
        *(uint64_u *)&local_4e8[96] = 0xffffffffffffffff;
        *(uint32_u *)&local_4e8[104] = 1;
        *(uint64_u *)&local_4e8[108] = 0x42c80000;
        *(uint64_u *)&local_4e8[120] = 0xffffffffffffffff;
        *(v256_u *)&local_468[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_468[4] = v256(0, 0, 0, 0);
        *(uint32_u *)local_468 = 5;
        *(uint32_u *)&local_468[48] = 0xffffffff;
        *(uint64_u *)&local_4e8[16] = 0x7f8000007f800000;
        *(uint64_u *)&local_4e8[24] = 0x7f8000007f800000;
        *(uint64_u *)&local_4e8[32] = 0x7f8000007f800000;
        *(uint32_u *)&local_4e8[48] = 0x7f7fffff;
        *(uint64_u *)&local_4e8[40] = 0x7f8000007f800000;
        *(uint32_u *)&local_4e8[52] = 0;
        *(uint16_u *)&local_4e8[56] = 0;
        *(uint32_u *)&local_4e8[60] = v339 | 3;
        *(uint8_t *)&local_4e8[64] = v340 & 0xf0;
        *(uint32_u *)&local_4e8[68] = 0;
        *(uint64_u *)local_4e8 = *(uint64_u *)v337;
        *(uint32_u *)&local_468[48] = *(uint32_u *)(v337 + 176);
        local_3c8 = *(uint128_t *)(v337 + 16);
        local_3d8 = *(uint128_t *)(v337 + 32);
        sub_143ac1b80(local_4e8, ((struct s_140001550_33 *)(local_2f8)), &local_3c8, &local_3d8);
        sub_143ab4840(((struct s_140c2ad30_0 *)(local_468)));
        v341 = *(uint32_u *)&local_468[4];
        if (v341 != 0) {
            v342 = (uint64_t)v341 << 3;
            v343 = 0;
            do {
                local_3e8 = *(uint64_u *)(local_5a8 + v343 + 328);
                sub_140da0e50(((struct s_140c2ad30_0 *)(v338)), &local_3e8);
                v343 = v343 + 8;
            } while (v342 != v343);
        }
        v336 = *(uint32_u *)(*(uint64_u *)&local_5a8[72] + 20);
    continue_b54:
        v335 = v335 + 1;
    } while (v335 < v336);
    return;
}

void sub_143ac41c0(struct s_143ac41c0_0 *a1, struct s_143ac41c0_1 *a2, struct s_143ac41c0_2 *a3)
{
    struct s_143ac41c0_32 *v1;
    int32_t v2;
    struct s_143ac41c0_33 *v3;
    uint64_t v4, v18, v19, v22, v25, v26, v28;
    uint128_t v5, v6, v7, v8, v12, v15, v16, v27;
    float v9, v10, v11, v13, v14;
    void *v17, *v21, *v23;
    struct s_143ac41c0_34 *v20;
    uint8_t v24;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[80];
    uint128_t local_b8;

    v1 = (struct s_143ac41c0_32 *)a3->f0x40_64;
    v2 = v1->f0x40_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143ac41c0_33 *)a3->f0x8_64;
    v4 = ((uint64_t)(sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), ((struct s_14000cce0_39 *)(v3->f0x0_64)), ((void *)(v3->f0x8_64)))));
    v5 = a1->f0x60_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v4 + 48), *(uint128_u *)(v4 + 32)), v_fsub32x4(*(uint128_t *)(v4 + 16), *(uint128_u *)v4));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    if (!(v11 > 1.1920929e-7f)) {
        v12 = 0;
    } else {
        v13 = (a3->f0x70_f32 + 0.01f) / v11;
        v12 = ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
    }
    v14 = as_f32((uint32_t)v12) + 1.0f;
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v16 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v17 = ((char *)((void *)a2)) + 128;
    v18 = (int64_t)v2 << 2;
    v19 = 0;
    do {
        v20 = (struct s_143ac41c0_34 *)sub_144f1f810(*(uint32_u *)(((char *)((void *)v1)) + v19));
        if (v20 == NULL) goto continue_b16;
        local_b8 = v15;
        v21 = (void *)v20->f0x18_64;
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            local_138 = v16;
        } else {
            v22 = VCALL(v21, 8)(v21, &local_b8);
            v23 = (void *)v20->f0x18_64;
            local_138 = v16;
            if (v23 == NULL) {
                if ((uint8_t)v22 == 0) goto continue_b16;
            } else {
                v24 = ((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, &local_138);
                if (((uint8_t)v22 & v24) == 1) {
                    local_118 = 0x3f80000000000000;
                    v25 = (uint64_t)&local_118;
                    sub_140da0e50(((struct s_140c2ad30_0 *)(v17)), ((void *)(v25)));
                    goto continue_b16;
                }
                if ((uint8_t)v22 == 0) {
                    if (v24 == 0) goto continue_b16;
                    local_13c = 0;
                    *(uint128_t *)&local_108[32] = v16;
                    *(uint128_t *)&local_108[16] = v15;
                    if ((uint8_t)sub_1402b7370(((void *)(v20->f0x18_64))) == 0) goto continue_b16;
                    *(uint128_t *)local_108 = v_shuffle32x4((uint128_t)as_u32(as_f32(local_13c) - as_f32((uint32_t)v12)), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7);
                    v26 = (uint64_t)local_108;
                    sub_140da0e50(((struct s_140c2ad30_0 *)(v17)), ((void *)(v26)));
                    goto continue_b16;
                }
            }
            local_13c = 0;
            *(uint128_t *)&local_108[64] = v15;
            *(uint128_t *)&local_108[48] = v16;
            if ((uint8_t)sub_1402b7370(((void *)(v20->f0x18_64))) == 0) goto continue_b16;
            v27 = insert128(v12, as_u32(v14 - as_f32(local_13c)), 0, 32);
            local_128 = v_shuffle32x4(v27, v27, -1, 4, -1, -1);
            v28 = (uint64_t)&local_128;
            sub_140da0e50(((struct s_140c2ad30_0 *)(v17)), ((void *)(v28)));
        }
    continue_b16:
        v19 = v19 + 4;
    } while (v18 != v19);
    return;
}

int8_t sub_143ac44a0(struct s_143ac44a0_0 *a1, struct s_143ac44a0_1 *a2, struct s_143ac44a0_2 *a3, void *a4)
{
    struct s_143ac44a0_33 *v1;
    struct s_143ac44a0_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t local_68;

    if (a3 != NULL) {
        v1 = (struct s_143ac44a0_33 *)sub_1450bd950(a3->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_143ac44a0_34 *)v1->f0x2148_64;
            if (v2 != NULL && v2->f0x35bdc_8 != 0) {
                return 0;
            }
        }
    }
    v3 = v_fsub32x4(u128(0x44a2000040200000, 0xc218000044a20000), *(uint128_u *)(((char *)(a4)) + 192));
    v4 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(!(900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149251000 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149251000);
        if (*(uint32_u *)&g_149251000 == -1) {
            *(uint64_u *)&g_149250ff0 = 0x3f720d7fbea6b0ed;
            *(uint64_u *)(((char *)((void *)&g_149250ff0)) + 8) = 0;
            sub_1455db934(&g_149251000);
        }
    }
    v5 = *(uint128_t *)&g_149250ff0;
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v7, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v6, 0x3f800000));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), 0)) {
        v8 = v_fmuladd32x4(v6, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v7, 0x3f800000));
    }
    v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = a1->f0x58_32;
    v16 = a1->f0x54_32;
    v17 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v8);
    v18 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v7));
    v19 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v20, v19, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v20, v19, 2, 6, 3, 7);
    v23 = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v24 = v_fmuladd32x4(v23, u128(0xc0400000c0400000, 0xc0400000c0400000), v_fmuladd32x4(v22, u128(0x425c0000425c0000, 0x425c0000425c0000), v_fmul32x4(v21, u128(0xc4a3a000c4a3a000, 0xc4a3a000c4a3a000))));
    v25 = v_fsub32x4(u128(0xc0900000c0b9999a, 0xc1a40000c0900000), v24);
    v26 = v_fsub32x4(u128(0x4090000040b9999a, 0x41a4000040900000), v24);
    v27 = a1->f0x50_32;
    v28 = v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v28) & v_fcmp_ole32x4(v28, v26)) & 7) == 0), 0)) {
        return 0;
    }
    v29 = a2->f0x10_32;
    v30 = a2->f0x14_32;
    v31 = a2->f0x18_32;
    v32 = v_fmuladd32x4(v23, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v21)));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v32) & v_fcmp_ole32x4(v32, v26)) & 7) != 0) {
        v33 = a2->f0x20_32;
        v34 = a2->f0x24_32;
        v35 = a2->f0x28_32;
        v36 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v23, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v22, v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v21)));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v25, v36) & v_fcmp_ole32x4(v36, v26)) & 7) != 7) {
            return 0;
        }
    }
    local_68 = 0x3f80000000000000;
    sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128)), &local_68);
    return 1;
}

void sub_143ac4900(struct s_143ac4900_0 *a1, struct s_143ac4900_1 *a2, struct s_143ac4900_2 *a3)
{
    struct s_143ac4900_32 *v1;
    struct s_143ac4900_33 *v2;
    void *v3;
    int64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v23, v24, v25, v26, v27, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54,
        v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v108, v109, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v134, v135, v136, v137,
        v141, v144, v146, v147, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158;
    float v15, v16, v17, v19, v20, v28, v29, v70, v105, v138, v139, v140, v142, v145, v148;
    struct s_143ac4900_34 *v21;
    uint64_t v22, v56, v69, v104;
    int32_t v36;
    uint32_t v40, v106, v111, v143;
    uint8_t v52, v72, v107, v110, v132, v133;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint8_t local_27c[148];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143ac4900_32 *)a3->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_143ac4900_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if ((int32_t)v2->f0x1280_32 < 1) {
        return;
    }
    *(ptr_u *)&local_27c[36] = ((char *)((void *)a2)) + 128;
    v3 = ((char *)((void *)v2)) + 4464;
    v4 = 0;
    do {
        if (*(uint8_t *)v3 != 1) goto continue_b63;
        v5 = *(uint128_t *)(((char *)(v3)) - 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b63;
        v6 = *(uint128_t *)(((char *)(v3)) - 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b63;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = v_fsub32x4(v7, v5);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, v8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) goto continue_b63;
        v15 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        v16 = v15 + -1.8f;
        v17 = v15 + 1.8f;
        v18 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        *(uint128_t *)&local_27c[52] = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v19 = a2->f0x18_f32;
        if (!(v19 >= v16) || !(v17 >= v19)) {
            v20 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
            if (!(v20 >= v16) || !(v17 >= v20)) goto continue_b63;
        }
        v21 = (struct s_143ac4900_34 *)a3->f0x8_64;
        v22 = ((uint64_t)(sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), ((struct s_14000cce0_39 *)(v21->f0x0_64)), ((void *)(v21->f0x8_64)))));
        if (v22 == 0) goto continue_b63;
        v23 = v_fsub32x4(v18, v5);
        v24 = v_fsub32x4(*(uint128_t *)&local_27c[52], v5);
        v25 = v_shuffle32x4(v24, v23, 0, 5, 2, 3);
        v26 = v_fmuladd32x4(v6, v_shuffle32x4(v23, v24, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 6, 7), v_shuffle32x4(v6, v6, 1, 0, 6, 7)));
        v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        if (as_f32((uint32_t)v27) >= 0.0f && as_f32((uint32_t)v26) >= 0.0f) goto continue_b63;
        v28 = *(float_u *)(((char *)(v3)) - 16);
        if (v4 != 3) {
            v29 = v28;
        } else {
            v29 = f32_max_x86(v28 - *(float_u *)&g_149c3b68c, 0.0f);
        }
        *(uint128_t *)&local_27c[4] = (uint128_t)as_u32(v28);
        v30 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), 0x3f800000));
        v31 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v30);
        v32 = v_fadd32x4(v_fsub32x4(v5, v7), v31);
        v33 = v_fsub32x4(v5, v_fadd32x4(v7, v31));
        *(uint128_t *)&local_27c[20] = v32;
        *(uint128_t *)&local_27c[68] = v33;
        v34 = v_fmul32x4(v32, v_shuffle32x4(v33, v33, 1, 0, 6, 7));
        v35 = v_fsub32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) == 0.0f), 0, 32) & 0x3f800000)));
        if (v36 == 0) goto continue_b63;
        v37 = *(uint128_t *)&local_27c[52];
        v38 = *(uint128_t *)&local_27c[20];
        v39 = v_fsub32x4(v18, v7);
        *(uint128_t *)&local_27c[132] = v27;
        v40 = -v36;
        v41 = v_fsub32x4(v37, v7);
        v42 = (uint32_t)v38;
        v43 = v_shuffle32x4(v39, v41, 5, 1, -1, -1);
        v44 = v_shuffle32x4(v41, v39, 0, 4, -1, -1);
        v45 = v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v44)));
        v46 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v45, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v45) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if ((uint32_t)v46 == (uint32_t)(v46 >> 32) && (uint32_t)v46 == v40) goto continue_b63;
        v47 = *(uint128_t *)&local_27c[68];
        v48 = (uint32_t)v47;
        v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v43, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 3, 3), v44)));
        v50 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v49, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v49) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if ((uint32_t)v50 == (uint32_t)(v50 >> 32) && (uint32_t)v50 == (uint32_t)v36) goto continue_b63;
        if ((uint32_t)v46 == (uint32_t)v36) {
            v51 = v_fcmp_olt32x4(v26, 0);
            v52 = movemask64x2(v_shuffle32x4(v51, v51, 0, 0, 5, 5));
            if (__builtin_expect(!!((v52 & 1) != 0 && v52 >> 1 != 0 && (uint32_t)(v50 >> 32) == v40), 0)) {
                local_1e8 = 0x3f80000000000000;
                sub_140da0e50(((struct s_140c2ad30_0 *)(*(uint64_u *)&local_27c[36])), &local_1e8);
                goto continue_b63;
            }
        }
        v53 = *(uint32_u *)&local_27c[4];
        v54 = *(uint128_t *)&local_27c[52];
        *(uint32_u *)&local_27c[48] = v46;
        *(uint32_u *)local_27c = 0x7f7fffff;
        local_118 = v5;
        v55 = v_fsub32x4(v18, v54);
        local_138 = v54;
        local_108 = v_fadd32x4(v5, u128(0x3fe66666, 0x0));
        local_128 = v55;
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v30, v5);
        v56 = sub_1420cd340(&local_138, &local_128, &local_118, &local_108, ((uint64_t)(&local_f8)), ((uint64_t)(local_27c)), 0);
        v57 = *(uint32_u *)local_27c;
        *(uint8_t *)&local_27c[4] = v56;
        *(uint128_t *)&local_27c[116] = v57;
        sub_144f7ac60(&local_148);
        v58 = local_148;
        v59 = *(uint128_t *)&local_27c[20];
        v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7)), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v59, v59, 1, 2, 4, 7)));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
        sub_144f7ac60(&local_158);
        v66 = local_158;
        local_280 = 0x7f7fffff;
        local_284 = 0x7f7fffff;
        *(uint128_t *)&local_27c[100] = v66;
        local_178 = v55;
        local_168 = v54;
        v67 = v_shuffle32x4(v_fmul32x4(v7, v65), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        local_188 = v_shuffle32x4(v65, v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), 0, 1, 2, 7);
        local_288 = 0;
        v69 = sub_1450e7a40(&local_168, &local_178, ((struct s_140004550_0 *)(&local_188)), &local_280, 0);
        v70 = as_f32(local_280);
        *(uint128_t *)&local_27c[84] = v55;
        if ((uint8_t)v69 == 0) {
            v71 = (uint128_t)as_u32(v70);
            v72 = *(uint8_t *)&local_27c[4];
        } else {
            v72 = *(uint8_t *)&local_27c[4];
            if (!(v70 >= 0.0f) || !(1.0f >= v70)) {
                v71 = (uint128_t)as_u32(v70);
            } else {
                v73 = v_fmuladd32x4(v55, v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0), *(uint128_u *)&local_27c[52]);
                v74 = v_fsub32x4(v73, v5);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = rsqrtps(v77);
                v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v_fmul32x4(v6, v74));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) >= 0.0f) {
                    local_288 = 0;
                    v71 = 0x7f7fffff;
                } else {
                    v80 = *(uint128_t *)&local_27c[20];
                    v81 = v_fsub32x4(v73, v7);
                    local_288 = (v69 & 0xffffffffffffff00) | 1;
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v80);
                    v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v90 = rsqrtps(v89);
                    v91 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v89), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v81), v88), v88), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))))) {
                        v71 = (uint128_t)as_u32(v70);
                    } else {
                        local_288 = 0;
                        v71 = 0x7f7fffff;
                    }
                }
            }
        }
        v93 = *(uint128_t *)&local_27c[116];
        v94 = *(uint128_t *)&local_27c[68];
        v95 = *(uint128_t *)&local_27c[100];
        *(uint128_t *)&local_27c[20] = v71;
        *(uint8_t *)&local_27c[4] = v72 & (uint8_t)((uint32_t)v_fcmp_ole32x4(0, v93) & (uint32_t)v_fcmp_ole32x4(v93, 0x3f800000));
        v96 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
        v102 = v_shuffle32x4(v_fmul32x4(v7, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        local_1a8 = *(uint128_t *)&local_27c[84];
        local_198 = *(uint128_t *)&local_27c[52];
        local_1b8 = v_shuffle32x4(v101, v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), 0, 1, 2, 7);
        v104 = sub_1450e7a40(&local_198, &local_1a8, ((struct s_140004550_0 *)(&local_1b8)), &local_284, 0);
        v105 = as_f32(local_284);
        if ((uint8_t)v104 == 0 || !(v105 >= 0.0f)) {
            v106 = ((uint64_t)&local_284 & 0xffffffffffffff00) | *(uint8_t *)&local_27c[4];
            v107 = local_288;
            v108 = (uint128_t)as_u32(v105);
            v109 = *(uint128_t *)&local_27c[20];
        } else {
            v110 = *(uint8_t *)&local_27c[4];
            v106 = ((uint64_t)&local_284 & 0xffffffffffffff00) | v110;
            v111 = local_288;
            if (__builtin_expect(!!(!(1.0f >= v105)), 0)) {
                v107 = v111;
                v108 = (uint128_t)as_u32(v105);
                v109 = *(uint128_t *)&local_27c[20];
            } else {
                v112 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0), *(uint128_t *)&local_27c[84], *(uint128_u *)&local_27c[52]);
                v113 = v_fsub32x4(v112, v5);
                v109 = *(uint128_t *)&local_27c[20];
                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = rsqrtps(v116);
                v118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v_fmul32x4(v6, v113));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) >= 0.0f) && (v119 = *(uint128_t *)&local_27c[68], v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7), v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), v123 = rsqrtps(v122), v124 = v_fsub32x4(v112, v7), v125 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v119), v126 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7), v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)), v129 = rsqrtps(v128), v130 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v128), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v124), v125), v125), 0, 0, 1, 2, 7), v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)))))) {
                    v107 = v111;
                    v132 = 1;
                    v133 = v110 | (uint8_t)v111;
                    v108 = (uint128_t)as_u32(v105);
                    goto L_b44;
                }
                v107 = v111;
                v108 = 0x7f7fffff;
            }
        }
        if (((uint8_t)v106 | v107) == 1) {
            v132 = 0;
            v133 = 1;
        L_b44:
            v134 = *(uint32_u *)(a1->f0x8_64 + 96);
            v135 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v22 + 48), *(uint128_u *)(v22 + 32)), v_fsub32x4(*(uint128_t *)(v22 + 16), *(uint128_u *)v22));
            v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
            v139 = as_f32(rsqrtss(as_u32(v138)));
            v140 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v138) & as_u32(f32_fma(f32_fma(v139 * v139 * v138, -0.5f, 0.5f), v139, v139) * v138));
            if (!(v140 > 1.1920929e-7f)) {
                v141 = 0;
            } else {
                v142 = (0.01f + a3->f0x70_f32) / v140;
                v141 = ~insert128(0x3c23d70a, (uint32_t)-(int32_t)(v142 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v142)), 0, 32);
            }
            v143 = *(uint32_u *)&local_27c[48];
            if ((v107 | v132 | ((uint8_t)v106 ^ 1)) != 1 || ((v107 ^ 1) | v132 | (uint8_t)v106) != 1 || (v133 | (v132 ^ 1)) == 0) {
                if (v107 != 0) {
                    v144 = v109;
                } else {
                    v144 = v108;
                }
                if ((uint8_t)v106 != 0) {
                    v144 = v93;
                }
                if (as_f32((uint32_t)v144) >= 0.0f) {
                    if (1.0f >= as_f32((uint32_t)v144)) {
                        if (__builtin_expect(!!(!(0.0f > *(float_u *)&local_27c[132]) || v143 != (uint32_t)v36), 0)) {
                            v145 = as_f32((uint32_t)v144) - as_f32((uint32_t)v141);
                            v146 = ~insert128(v144, (uint32_t)-(int32_t)(v145 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v145)), 0, 32);
                            v147 = 0x3f800000;
                        } else {
                            v148 = as_f32((uint32_t)v141) + as_f32((uint32_t)v144);
                            v146 = 0;
                            v147 = ~insert128(v141, (uint32_t)-(int32_t)(v148 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v148)), 0, 32);
                        }
                        local_1c8 = v_shuffle32x4(v146, v147, 0, 4, 2, 3);
                        sub_140da0e50(((struct s_140c2ad30_0 *)(*(uint64_u *)&local_27c[36])), &local_1c8);
                    }
                }
            }
            v149 = v93 & insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) < 3.4028235e38f), 0, 32);
            v150 = insert128(v149, as_u32(f32_max_x86(as_f32((uint32_t)v149), as_f32((uint32_t)v109 & -(int32_t)(as_f32((uint32_t)v109) < 3.4028235e38f)))), 0, 32);
            v151 = v_shuffle32x4(v93, v108, 0, 4, 2, 3);
            v152 = v_select32x4(v_fcmp_olt32x4(v151, v_shuffle32x4(v109, 0x7f7fffff00000000, 0, 5, 6, 7)), v151, v_shuffle32x4(0, v109, 4, 1, 2, 3));
            v153 = v_select32x4(v_fcmp_olt32x4(v152, v_shuffle32x4(v108, v150, 0, 4, 2, 3)), v_shuffle32x4(v152, v150, 0, 4, 2, 3), v_shuffle32x4(v152, v108, 4, 1, 2, 3));
            v154 = (uint64_t)v153;
            v155 = v_shuffle64x2(v154, v154, 0, 0);
            if ((~v_shuffle32x4(v_fcmp_ole32x4(0x3f8000003f800000, v155), v_fcmp_ole32x4(v155, 0x3f8000003f800000), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v156 = (uint32_t)v141;
                v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                v158 = v_shuffle32x4(v_fsub32x4(v153, v157), v_fadd32x4(v153, v157), 0, 5, 2, 3);
                local_1d8 = v_fcmp_uge32x4(v158, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v158);
                sub_140da0e50(((struct s_140c2ad30_0 *)(*(uint64_u *)&local_27c[36])), &local_1d8);
            }
        }
    continue_b63:
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 64;
    } while (v4 < (int32_t)v2->f0x1280_32);
    return;
}

void sub_143ac55c0(void *a1, void *a2, void *a3, struct s_143ac55c0_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    float v8;
    uint128_t local_38;
    uint128_t local_28;

    if (a4 == NULL) {
        sub_1451fccf0(&local_28);
        sub_144f2b0e0(&local_38);
    } else {
        v1 = (a4->f0x29c_8 & 2) == 0 ? (uint64_t)a4 + 32 : (uint64_t)a4 + 208;
        local_28 = *(uint128_t *)(v1 + 16);
        v2 = *(uint128_t *)(v1 + 48);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    v4 = *(uint128_t *)a2;
    v5 = local_28;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (!(1.1920929e-7f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) {
        v9 = local_38;
        v10 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = (uint128_t)as_u32((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) / v8);
        v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v5, v9);
    } else {
        v15 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
    *(uint128_t *)a1 = v15;
    return;
}

uint128_t sub_143ac56d0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v6, v7, v9;
    uint128_t v4, v5, v8, v10, v11, v12;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = v1 - as_f32((uint32_t)a3);
    v4 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v1), 0, 4, 2, 3);
    v5 = v_shuffle32x4(a4, a3, 0, 4, 2, 3);
    v6 = as_f32((uint32_t)-(int32_t)(0.0f != v3) & as_u32((v2 - as_f32((uint32_t)a4)) / v3));
    v7 = f32_fma(-v6, as_f32((uint32_t)a3), as_f32((uint32_t)a4));
    v8 = v_fmin_x86_32x4(v5, v4);
    v9 = f32_fma(v6, as_f32((uint32_t)a2) - v7, as_f32((uint32_t)a1)) / f32_fma(v6, v6, 1.0f);
    v10 = v_shuffle32x4(insert128(a3, as_u32(f32_fma(v9, v6, v7)), 0, 32), insert128(a2, as_u32(v9), 0, 32), 0, 4, 2, 3);
    v11 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v10, v8), v8, v_fmin_x86_32x4(v_fmax_x86_32x4(v5, v4), v10)), v_shuffle32x4(a2, a1, 0, 4, 2, 3));
    v12 = v_fmul32x4(v11, v11);
    return v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
}

uint128_t sub_143ac5790(float a1, struct s_143ac5790_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = a2->f0x0_64;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v4 = powf(f32_max_x86(0.0f, f32_min_x86(1.0f, (as_f32((uint32_t)v2) - a1) / as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= as_f32((uint32_t)v2)), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v2)), 0, 32))) + 1.0f)), a2->f0x8_32);
    v5 = as_f32((uint32_t)v4) * a2->f0xc_f32;
    return ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v5)), 0, 32);
}

void sub_143ac5820(struct s_143ac5820_0 *a1, struct s_143ac5820_1 *a2, struct s_143ac5c20_1 *a3, struct s_143ac5820_3 *a4)
{
    uint128_t v1, v12;
    uint64_t v2;
    struct s_143ac5820_32 *v3;
    struct s_143ac5820_33 *v4;
    uint8_t v5, v6, v8;
    float v7, v11;
    uint32_t v9, v10;
    uint8_t local_e0[104];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint32_u *)&local_e0[56] = 5;
    *(uint64_u *)&local_e0[72] = 0xffffffffffffffff;
    *(uint32_u *)&local_e0[84] = 0;
    *(uint64_u *)&local_e0[88] = 0xffffffffffffffff;
    *(uint32_u *)&local_e0[100] = 0;
    *(ptr_u *)local_e0 = a2;
    v1 = *(uint128_u *)(a1->f0x8_64 + 72);
    *(uint128_u *)&local_e0[20] = v_shuffle32x4(v1, v1, 1, 3, 4, 6);
    *(uint64_u *)&local_e0[8] = 0;
    *(uint64_u *)&local_e0[40] = a4->f0x8_64;
    v2 = a4->f0x58_64;
    *(uint64_u *)&local_e0[60] = v2;
    *(uint32_u *)&local_e0[16] = a4->f0x60_32;
    *(uint32_u *)&local_e0[36] = a4->f0x7c_32;
    v3 = (struct s_143ac5820_32 *)a4->f0x50_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_14050f8e0(v3->f0x4a1_8) != 0) {
            *(uint32_u *)&local_e0[56] = *(uint32_u *)sub_1434e3c40(v3);
        }
    }
    *(ptr_u *)&local_e0[48] = ((char *)((void *)a1)) + 16;
    v4 = (struct s_143ac5820_33 *)a4->f0x10_64;
    v5 = v4->f0x70_8;
    v6 = v4->f0x71_8;
    *(uint32_u *)local_68 = (uint32_t)(v1 >> 32);
    v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
    *(float_u *)&local_68[4] = v7;
    v8 = v5 >> 6;
    *(uint32_u *)&local_68[8] = v4->f0x50_32;
    v9 = (int8_t)v5 < 0 ? (uint32_t)(v8 | 2) : (uint32_t)(v8 & 1);
    v10 = v4->f0x58_32;
    *(uint32_u *)local_78 = v1;
    v11 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    *(float_u *)&local_78[4] = v11;
    *(uint32_u *)&local_68[12] = v10;
    *(uint32_u *)&local_78[8] = v4->f0x54_32;
    *(uint32_u *)&local_78[12] = v4->f0x5c_32;
    v12 = sub_140e1be40((uint32_t)v2, a2->f0x5c_f32 + 1.0f, v4->f0x120_8 & 1, (v5 & 0x20) >> 5, ((v6 << 2) & 0x78) | (uint8_t)((v6 & 1) == 0 ? v9 : v9 + 4), ((uint64_t)(local_68)), ((uint64_t)(local_78)));
    if ((uint32_t)v2 != 0) {
        v7 = v11;
    }
    *(float_u *)&local_e0[8] = f32_max_x86(f32_fma(v7, 2.0f, 0.45f), as_f32((uint32_t)v12)) + 0.1f;
    sub_143ac5c20(a1, a3, ((struct s_143ac5c20_2 *)(local_e0)), v4);
    return;
}

uint64_t sub_143ac5a30(struct s_143ac5a30_0 *a1, uint64_t a2)
{
    int32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v7, v11, v14, v15, v16, v17, v18, v20;
    struct s_1408e08a0_0 *v8, *v10, *v12, *v13;
    struct s_143ac5a30_32 *v19;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        if (v1 <= (uint32_t)a2) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            v4 = (uint32_t)a2;
            v2 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
            v5 = (v4 << 6) + (v4 << 7);
            do {
                *(uint64_u *)(v3 + v5 + 128) = 5;
                v5 = v5 + 192;
            } while (v2 != v5);
        }
    } else {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
            v6 = a2;
            v7 = (uint32_t)a2;
            v8 = (struct s_1408e08a0_0 *)a1->f0x8_64;
        } else {
            v6 = (uint32_t)a2;
            v8 = (struct s_1408e08a0_0 *)sub_144d9c140(16, (v6 << 6) + (v6 << 7));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (struct s_1408e08a0_0 *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 6) + ((uint64_t)v9 << 7);
                v12 = v8;
                v13 = v10;
                v14 = v11;
                do {
                    if (v12 != NULL) {
                        sub_1408e08a0(v12, v13);
                    }
                    v12 = ((struct s_1408e08a0_0 *)(((char *)((void *)v12)) + 192));
                    v13 = ((struct s_1408e08a0_0 *)(((char *)((void *)v13)) + 192));
                    v14 = v14 - 192;
                } while (v14 != 0);
                v15 = 0;
                do {
                    *(uint64_u *)(((char *)((void *)v10)) + v15 + 128) = 5;
                    v15 = v15 + 192;
                } while (v11 != v15);
            }
            v16 = a1->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = a2;
            v2 = a1->f0x4_32;
            v7 = v6;
        }
        if (__builtin_expect(!!((uint32_t)v2 == (uint32_t)v6), 1)) {
            a2 = v6;
            a1->f0x4_32 = a2;
            return v2;
        }
        v17 = (uint32_t)v2;
        v18 = (v17 << 6) + (v17 << 7);
        v19 = ((struct s_143ac5a30_32 *)(((char *)((void *)v8)) + v18));
        v20 = (v7 << 6) + (v7 << 7) - v18;
        for (;;) {
            if (v19 != NULL) {
                v19->f0x0_64 = 0xffffffffffffffff;
                v19->f0x8_64 = 0;
                v19->f0x50_32 = 0;
                v19->f0x54_64 = 0xc2c80000;
                v19->f0x60_64 = 0xffffffffffffffff;
                v19->f0x68_32 = 1;
                v19->f0x6c_64 = 0x42c80000;
                v19->f0x78_64 = 0xffffffffffffffff;
                *(v256_u *)(((char *)((void *)v19)) + 132) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v19)) + 144) = v256(0, 0, 0, 0);
                v19->f0x80_32 = 5;
                v19->f0xb0_32 = 0xffffffff;
                *(uint64_u *)(((char *)((void *)v19)) + 16) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)((void *)v19)) + 24) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)((void *)v19)) + 32) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)((void *)v19)) + 40) = 0x7f8000007f800000;
                v19->f0x30_64 = 0x7f7fffff;
                v19->f0x38_16 = 0;
                v19->f0x3c_8 = v19->f0x3c_8 | 3;
                v19->f0x40_8 = v19->f0x40_8 & 0xf0;
                v19->f0x44_32 = 0;
            }
            v2 = v20 - 192;
            if (v20 != 192) {
                v19 = ((struct s_143ac5a30_32 *)(((char *)((void *)v19)) + 192));
                v20 = v2;
            } else {
                a2 = v6;
                break;
            }
        }
    }
    a1->f0x4_32 = a2;
    return v2;
}

void sub_143ac5c20(void *a1, struct s_143ac5c20_1 *a2, struct s_143ac5c20_2 *a3, void *a4)
{
    struct s_143ac5c20_32 *v1;
    struct s_143ac5c20_33 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143ac5c20_32 *)a3->f0x28_64;
    v2 = (struct s_143ac5c20_33 *)sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), ((struct s_14000cce0_39 *)(v1->f0x0_64)), ((void *)(v1->f0x8_64)));
    if (v2 == NULL) {
        local_48 = 0x3f80000000000000;
        sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128)), &local_48);
    } else if ((v2->f0x98_32 & 3) != 1) {
        sub_143ac5cd0(((uint64_t)(a1)), a2, v2, a3, ((uint64_t)(a4)));
    } else {
        local_38 = 0x3f80000000000000;
        sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128)), &local_38);
        a2->f0x39_8 = a2->f0x39_8 | 4;
    }
    return;
}

void sub_143ac5cd0(uint64_t a1, void *a2, void *a3, struct s_143ac5cd0_3 *a4, uint64_t a5)
{
    struct s_143ac5cd0_32 *v1;
    uint8_t v2, v3, v5, v12, v61, v63, v76, v77, v83, v95, v96, v101, v117, v119, v120, v121, v123, v126,
        v127, v128, v130, v150, v152, v154, v155, v157, v158, v159, v161, v162, v163;
    uint128_t v4, v8, v42, v44, v45, v46, v52, v54, v115, v116, v140, v147;
    uint32_t v6, v7, v9, v10, v11, v13, v15, v34, v35, v38, v49, v56, v57, v60, v65, v69, v78, v113, v114,
        v151;
    uint64_t v14, v16, v17, v18, v23, v26, v27, v32, v50, v53, v58, v62, v99, v153;
    struct s_143ac5cd0_33 *v19, *v28, *v40;
    struct s_1451f2080_0 *v20, *v29;
    struct s_143ac5cd0_34 *v21;
    struct s_143ac5cd0_35 *v22;
    float v24, v25, v33, v47, v48, v51, v55, v59, v66, v67, v68, v70, v71, v72, v74, v75, v79, v80, v81,
        v82, v84, v85, v86, v87, v90, v91, v92, v93, v94, v100, v102, v103, v104, v105, v106, v109, v110,
        v111, v112, v124, v125, v129, v131, v132, v134, v135, v136, v138, v141, v142, v143, v144, v145,
        v148, v149;
    struct s_143ac5cd0_36 *v30;
    struct s_143ac5cd0_37 *v31;
    struct s_143ac5cd0_38 *v36;
    struct s_143ac5cd0_39 *v37;
    bool v39, v41, v43, v88, v89, v97, v98, v107, v108, v118, v133, v137, v139, v146, v156;
    struct s_143ac5cd0_41 *v64;
    struct s_143ac5cd0_42 *v73;
    struct s_143ac5cd0_43 *v122;
    void *v160;
    uint8_t local_219;
    uint8_t local_218[4];
    uint32_t local_214;
    uint8_t local_20f;
    uint8_t local_20e;
    uint8_t local_20d;
    uint8_t local_20c[4];
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f1[25];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint8_t local_1c4[28];
    uint32_t local_1a8;
    uint8_t local_1a4[12];
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];

    v1 = (struct s_143ac5cd0_32 *)a5;
    *(ptr_u *)local_1d8 = a3;
    *(uint64_u *)&local_1a4[4] = a1;
    *(ptr_u *)&local_1c4[12] = a2;
    v2 = v1->f0x70_8;
    v3 = v1->f0x71_8;
    v4 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a4)) + 20), (uint128_t)v1->f0x50_32, 0, 1, 4, 3), (uint128_t)v1->f0x58_32, 0, 1, 2, 4);
    *(uint8_t *)local_20c = v3;
    v5 = v2 >> 6;
    local_178 = v4;
    v6 = (int8_t)v2 < 0 ? (uint32_t)(v5 | 2) : (uint32_t)(v5 & 1);
    v7 = a4->f0x24_32;
    v8 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a4)) + 28), (uint128_t)v1->f0x54_32, 0, 1, 4, 3), (uint128_t)v1->f0x5c_32, 0, 1, 2, 4);
    *(uint32_u *)&local_1d8[12] = (v3 & 1) == 0 ? v6 : v6 + 4;
    local_188 = v8;
    v9 = a4->f0x38_32;
    v10 = a4->f0x40_32;
    if (v10 == 1) {
        v11 = v10;
    } else {
        v11 = a4->f0x3c_32;
    }
    v12 = v1->f0x120_8;
    *(uint64_u *)&local_1f1[1] = 0xffffffffffffffff;
    *(uint32_u *)local_218 = 0;
    *(ptr_u *)local_100 = &local_18c;
    local_18c = v9 != 5 ? v9 : v11;
    *(ptr_u *)&local_100[8] = local_1d8;
    *(ptr_u *)&local_100[16] = a4;
    local_148 = 0xffffffffffffffff;
    local_140 = 0xffffffffffffffff;
    local_150 = 0xffffffffffffffff;
    local_158 = 0xffffffffffffffff;
    local_219 = v12;
    sub_143ac6b10(((struct s_143ac6b10_0 *)(local_100)), 0, &local_1f8, &local_190, ((uint64_t)(&local_150)), ((uint64_t)(&local_140)), ((uint64_t)(local_1a4)));
    sub_143ac6b10(((struct s_143ac6b10_0 *)(local_100)), 1, &local_1fc, &local_194, ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_1a8)));
    v13 = local_190;
    v14 = local_150;
    v15 = local_194;
    v16 = local_140;
    v17 = local_148;
    local_208 = local_158;
    *(uint64_u *)&local_1c4[4] = v14;
    *(uint32_u *)&local_1c4[24] = v13;
    if (v13 != 16) {
        v18 = local_208;
        *(uint64_u *)&local_1f1[17] = v14;
        *(uint64_u *)&local_1f1[9] = v16;
        local_214 = v13;
    } else {
        v19 = (struct s_143ac5cd0_33 *)a4->f0x28_64;
        v20 = (struct s_1451f2080_0 *)v19->f0x0_64;
        v21 = (struct s_143ac5cd0_34 *)sub_1451f1f90(v20, ((void *)(v19->f0x8_64)), v14);
        local_214 = 16;
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            v18 = local_208;
            *(uint32_u *)local_218 = 0;
            *(uint64_u *)&local_1f1[17] = v14;
            *(uint64_u *)&local_1f1[9] = v16;
        } else {
            v18 = local_208;
            if (((uint8_t)~v21->f0x98_32 & 3) == 0) {
                v22 = (struct s_143ac5cd0_35 *)sub_145333a50(v20, v21, 1);
                if (v22 != NULL) {
                    *(uint64_u *)&local_1f1[17] = v22->f0xb0_64;
                    ((void (*)(FD_ANYARGS))sub_143ab46b0)(v21, v19, local_168, local_1c4, &local_200,   &v23);
                    v24 = as_f32(local_1f8);
                    local_214 = 4;
                    v25 = v24 - *(float_u *)local_168;
                    v18 = local_208;
                    *(uint32_u *)local_218 = (v23 & 0xffffffffffffff00) | 1;
                    v26 = *(uint64_u *)&local_1c4[4];
                    *(uint64_u *)&local_1f1[9] = v26;
                    *(uint64_u *)&local_1f1[1] = v26;
                    local_1f8 = as_u32(v25);
                    goto L_b10;
                }
            }
            v27 = *(uint64_u *)&local_1c4[4];
            *(uint32_u *)local_218 = 0;
            *(uint64_u *)&local_1f1[17] = v27;
            *(uint64_u *)&local_1f1[9] = v16;
        }
    }
L_b10:
    if (v15 == 16) {
        v28 = (struct s_143ac5cd0_33 *)a4->f0x28_64;
        v29 = (struct s_1451f2080_0 *)v28->f0x0_64;
        v30 = (struct s_143ac5cd0_36 *)sub_1451f1f90(v29, ((void *)(v28->f0x8_64)), v18);
        if (__builtin_expect(!!(v30 != NULL && ((uint8_t)~v30->f0x98_32 & 3) == 0), 1)) {
            v31 = (struct s_143ac5cd0_37 *)sub_145333a50(v29, v30, 0);
            if (__builtin_expect(!!(v31 != NULL), 1)) {
                v32 = v31->f0xb0_64;
                sub_143ab46b0(v30, v28, local_168, local_1c4, ((uint64_t)(&local_200)));
                v33 = as_f32(local_1fc);
                *(uint64_u *)&local_1f1[1] = v18;
                local_1fc = as_u32(v33 - *(float_u *)local_168);
                v34 = v15;
                v35 = 4;
                goto L_b16;
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)local_218 == 0), 1)) {
        v34 = v15;
        v36 = ((struct s_1405b87a0_40 *)(*(ptr_u *)local_1d8));
        v35 = v15;
        v32 = v18;
        v18 = v17;
        goto L_b19;
    }
    v34 = v15;
    v35 = v15;
    v32 = v18;
    v18 = v17;
L_b16:
    v36 = ((struct s_1405b87a0_40 *)(*(ptr_u *)local_1d8));
    if (__builtin_expect(!!(v36->f0xb0_64 == *(uint64_u *)&local_1f1[1]), 0)) {
        v37 = ((struct s_1405c9a70_37 *)(*(ptr_u *)&local_1c4[12]));
        local_138 = 0x3f80000000000000;
        sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)v37)) + 128)), &local_138);
        v37->f0x39_8 = v37->f0x39_8 | 4;
        return;
    }
L_b19:
    v38 = *(uint32_u *)&local_1c4[24];
    a4->f0x50_32 = 0;
    *(uint8_t *)local_20c = *(uint8_t *)local_20c << 2;
    v39 = v34 == 16;
    local_20d = v39;
    a4->f0x54_32 = v38;
    a4->f0x48_64 = v16;
    a4->f0x60_32 = 1;
    a4->f0x64_32 = v34;
    a4->f0x58_64 = v17;
    v40 = (struct s_143ac5cd0_33 *)a4->f0x28_64;
    v41 = v38 == 16;
    v42 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v36)) + 16), *(uint128_u *)v36);
    v43 = v38 == 1;
    local_20e = v43;
    local_20f = v34 == 1;
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    sub_143ab46b0(v36, v40, local_1c4, &local_200, ((uint64_t)(&local_1c8)));
    v47 = as_f32(local_1fc);
    v48 = as_f32(local_1f8);
    v49 = local_214;
    v50 = *(uint64_u *)&local_1f1[9];
    *(float_u *)&local_1f1[1] = v47;
    v51 = v48 + v47 + *(float_u *)local_1c4;
    *(ptr_u *)local_168 = a4;
    *(ptr_u *)&local_168[8] = local_1f1;
    ((__regs_t (*)(FD_ANYARGS))sub_143ac6e10)(local_168, 0, v49, v50, *(uint64_u *)&local_1f1[17], v49 != v38,   &v52);
    v53 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_143ac6e10)(local_168, 1, v35, v18, v32, v35 != v34,   &v54)).reg[0]);
    *(uint32_u *)local_218 = v54;
    v55 = v51 + (as_f32((uint32_t)v52) + as_f32((uint32_t)v54));
    if (((uint8_t)v38 & 0xe) == 0) {
        v56 = 0;
        v57 = v34;
        v58 = *(uint32_u *)&local_1d8[12];
    } else {
        v58 = *(uint32_u *)&local_1d8[12];
        v57 = v34;
        if (v39 || v34 == 1) {
            v56 = (v53 & 0xffffffffffffff00) | (uint8_t)(0.45f > v55);
        } else {
            v56 = 0;
        }
    }
    v59 = as_f32(rsqrtss((uint32_t)v46));
    v60 = local_214;
    v61 = *(uint8_t *)local_20c & 0x78;
    if (((uint8_t)v57 & 0xe) == 0 || (!v41 && v38 != 1)) {
        v62 = 0;
    } else {
        v62 = (v18 & 0xffffffffffffff00) | (uint8_t)(0.45f > v55);
    }
    v63 = (uint8_t)v58 | v61;
    v64 = (struct s_143ac5cd0_41 *)((v58 & 0xffffffffffffff00) | v63);
    v65 = *(uint32_u *)local_1a4;
    v66 = v59 * v59;
    if (v60 == 16) {
        v67 = *(float_u *)(*(uint64_u *)(*(uint64_u *)&local_1a4[4] + 8) + ((uint64_t)(v65 != 1) << 2) + 88);
    } else if (v60 != 4) {
        v67 = 0.0f;
    } else {
        v67 = as_f32((uint32_t)sub_140e1be40(v65, v7, local_219 & 1, ((uint8_t)v56 | (uint8_t)v62) & 1, v63, ((uint64_t)(&local_178)), ((uint64_t)(&local_188))));
        v64 = (struct s_143ac5cd0_41 *)(uint64_t)(uint32_t)(uint64_t)v64;
    }
    v68 = v67 + as_f32((uint32_t)v52);
    v69 = local_1a8;
    v70 = as_f32((uint32_t)v46) * v66;
    v71 = f32_max_x86(v68, 0.0f);
    if (v35 == 16) {
        v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_1a4[4]));
        v72 = *(float_u *)(v64->f0x8_64 + ((uint64_t)(v69 != 1) << 2) + 88);
        v73 = ((struct s_143ac5cd0_42 *)(*(ptr_u *)&local_1c4[12]));
    } else {
        v73 = ((struct s_143ac5cd0_42 *)(*(ptr_u *)&local_1c4[12]));
        if (v35 != 4) {
            v72 = 0.0f;
        } else {
            v72 = as_f32((uint32_t)sub_140e1be40(v69, v7, local_219 & 1, ((uint8_t)v56 | (uint8_t)v62) & 1, (uint8_t)(uint64_t)v64, ((uint64_t)(&local_178)), ((uint64_t)(&local_188))));
            v64 = (struct s_143ac5cd0_41 *)__clobbered_rdx;
        }
    }
    v74 = v72 + *(float_u *)local_218;
    v75 = f32_fma(v70, -0.5f, 0.5f);
    v76 = v41 | local_20e;
    v77 = local_20d | local_20f;
    v78 = ((uint64_t)v64 & 0xffffffffffffff00) | v77;
    v79 = f32_max_x86(v74, 0.0f);
    *(float_u *)local_20c = v74;
    v80 = v71 - v51 + v79;
    if (!(v80 > 0.0f)) {
        v81 = v79;
        v82 = v71;
    } else {
        v83 = v78;
        if (!v43 && !v41) {
            if (v57 != 16 && v57 != 1) {
                v82 = v71;
                v81 = v79;
                v84 = v80;
                goto L_b57;
            }
            v83 = 0;
        }
        if (v76 == 0) {
            v85 = -0.0f;
        } else {
            v85 = as_f32(as_u32(v71) ^ 0x80000000);
        }
        if (!(v77 != 0)) {
            v86 = 0.0f;
        } else {
            v86 = v79;
        }
        v84 = f32_max_x86(v80 + (v85 - v86), 0.0f);
        v87 = v80 - v84;
        if (__builtin_expect(!!((v83 & 1) != 0), 0)) {
            v87 = v87 * 0.5f;
        }
        if (v41 || v38 == 1) {
            v82 = v71 - v87;
        } else {
            v82 = v71;
        }
        if (v57 == 16) {
            v81 = v79 - v87;
        } else if (v57 != 1) {
            v81 = v79;
        } else {
            v81 = v79 - v87;
        }
    L_b57:
        v88 = v38 == 4;
        v89 = v57 == 4;
        if ((v89 | v88) == 1) {
            if (v88) {
                v90 = v82;
            } else {
                v90 = 0.0f;
            }
            if (v89) {
                v91 = v81;
            } else {
                v91 = 0.0f;
            }
            v92 = f32_min_x86(v90 + v91, v84);
            if (v89) {
                v93 = v92 * 0.5f;
            } else {
                v93 = v92;
            }
            if (!v88) {
                v93 = v92;
            }
            if (v38 == 4) {
                v82 = v82 - v93;
            }
            if (v57 == 4) {
                v81 = v81 - v93;
            }
        }
    }
    v94 = f32_fma(v75, v59, v59);
    v95 = (uint8_t)v62 | (uint8_t)v56;
    local_214 = v56;
    v96 = v95 & 1;
    v97 = v96 == 0;
    if (v97) {
        v98 = ((v38 ^ 0x10) | (v57 ^ 0x10)) == 0;
        if (v38 != 4 && v57 != 4 && !v98) {
            v99 = local_208;
            goto L_b109;
        }
    }
    v100 = v51 - (v81 + v82);
    if (!(0.05f > v100)) {
        v99 = local_208;
    } else {
        v101 = v78;
        v102 = as_f32((uint32_t)((uint128_t)as_u32(v100 + -0.05f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!v43 && !v41) {
            if (v57 != 16 && v57 != 1) {
                v103 = v102;
                v99 = local_208;
                goto L_b95;
            }
            v101 = 0;
        }
        if (v77 == 0) {
            v104 = -0.0f;
        } else {
            v104 = as_f32(as_u32(v81) ^ 0x80000000);
        }
        if (v76 != 0) {
            v105 = v82;
        } else {
            v105 = 0.0f;
        }
        v103 = f32_max_x86(v102 + (v104 - v105), 0.0f);
        v106 = v102 - v103;
        if ((v101 & 1) != 0) {
            v106 = v106 * 0.5f;
        }
        if (__builtin_expect(!!(v41 || v38 == 1), 0)) {
            v82 = v82 - v106;
        }
        if (__builtin_expect(!!(v57 == 16), 1)) {
            v81 = v81 - v106;
            v99 = local_208;
        } else if (v57 != 1) {
            v99 = local_208;
        } else {
            v81 = v81 - v106;
            v99 = local_208;
        }
    L_b95:
        v107 = v38 == 4;
        v108 = v57 == 4;
        if ((v108 | v107) == 1) {
            if (v107) {
                v109 = v82;
            } else {
                v109 = 0.0f;
            }
            if (v108) {
                v110 = v81;
            } else {
                v110 = 0.0f;
            }
            v111 = f32_min_x86(v109 + v110, v103);
            if (v108) {
                v112 = v111 * 0.5f;
            } else {
                v112 = v111;
            }
            if (!v107) {
                v112 = v111;
            }
            if (v38 == 4) {
                v82 = v82 - v112;
            }
            if (v57 == 4) {
                v81 = v81 - v112;
            }
        }
    }
L_b109:
    v113 = a4->f0x54_32;
    v114 = a4->f0x64_32;
    v115 = insert128(v46, as_u32(v94 * as_f32((uint32_t)v46)), 0, 32);
    v116 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32);
    v117 = (uint8_t)v113 & 0xe;
    v118 = v117 != 0;
    v119 = (uint8_t)v114 & 0xe;
    v120 = v119 != 0;
    v121 = (uint8_t)v113 & 0x10;
    if (v121 != 0) {
        v122 = ((struct s_140015330_32 *)(*(ptr_u *)local_1d8));
        v123 = v122->f0xb0_64 == *(uint64_u *)&local_1c4[4];
    } else {
        v123 = 0;
    }
    v124 = *(float_u *)&local_1f1[1];
    v125 = as_f32((uint32_t)(v116 & v115));
    v126 = v118 & v120;
    v127 = (uint8_t)v114 & 0x10;
    if (v127 != 0) {
        v128 = *(uint64_u *)(*(uint64_u *)local_1d8 + 176) == v99;
    } else {
        v128 = 0;
    }
    v129 = v81 + v82;
    if (v126 == 0) {
        v130 = 0;
    } else {
        v131 = v125 + v48;
        v132 = v124 + v131;
        v133 = v82 > v132;
        v130 = v133;
        if (v82 > v132) {
            v82 = as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(v131 + -0.025f, v82)));
        }
        if (v81 > v132) {
            v73->f0x54_32 = 0;
            v73->f0x60_64 = a4->f0x48_64;
            if (!v133) {
                v81 = as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(v125 + (v124 + -0.025f), v81)));
                goto L_b133;
            }
            v73->f0x6c_32 = 0x3f800000;
            v73->f0x78_64 = a4->f0x58_64;
            goto L_143ac691c;
        }
    }
    v134 = v48 - v82;
    if (!(0.0f > v134)) {
        if (!(1.1920929e-7f > v134) || (v113 & 0xe) == 0 || !(0.0f > v68)) {
            if (v121 != 0 && (~v123 & !(as_f32(local_200) > 1.1920929e-7f)) == 0) goto L_b129;
            if (v117 == 0 || !(v48 > v71)) goto L_b130;
            v73->f0x50_32 = 0xffffffff;
            v73->f0x58_f32 = v48 + as_f32((uint32_t)v52);
            v73->f0x60_64 = a4->f0x48_64;
            goto L_b130;
        }
    }
    v135 = as_f32(as_u32(v134) & 0x7fffffff) / v125;
    v136 = f32_min_x86(1.0f, v135);
    v137 = v135 < 0.0f;
    v138 = as_f32(local_200);
    v139 = v121 == 0;
    if (v139) {
        v140 = (uint128_t)as_u32(v138);
    } else {
        v140 = 0;
    }
    v141 = v138 + as_f32((uint32_t)~(int32_t)-(int32_t)v137 & as_u32(v136));
    v73->f0x54_f32 = v141;
    v73->f0x60_64 = a4->f0x48_64;
    local_118 = v_shuffle32x4(v140, (uint128_t)as_u32(v141), 0, 4, 2, 3);
    sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)v73)) + 128)), &local_118);
    v73->f0x39_8 = v73->f0x39_8 | 4;
    if (!v139) {
    L_b129:
        v73->f0x50_32 = 0xffffffff;
        v73->f0x40_8 = v73->f0x40_8 | 1;
    }
L_b130:
    if (__builtin_expect(!!(v130 != 0), 0)) {
        v73->f0x6c_32 = 0x3f800000;
        v73->f0x78_64 = a4->f0x58_64;
        goto L_143ac691c;
    }
L_b133:
    v142 = v124 - v81;
    if (0.0f > v142 || (0.0f > *(float_u *)local_20c && 1.1920929e-7f > v142 && (v114 & 0xe) != 0)) {
        v143 = as_f32(as_u32(v142) & 0x7fffffff) / v125;
        v144 = as_f32(local_1c8);
        v145 = v144 - as_f32((uint32_t)~(int32_t)-(int32_t)(v143 < 0.0f) & as_u32(f32_min_x86(1.0f, v143)));
        v146 = v127 == 0;
        if (v146) {
            v147 = (uint128_t)as_u32(v144);
        } else {
            v147 = 0x3f800000;
        }
        v73->f0x6c_f32 = v145;
        v73->f0x78_64 = a4->f0x58_64;
        local_128 = v_shuffle32x4((uint128_t)as_u32(v145), v147, 0, 4, 2, 3);
        sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)v73)) + 128)), &local_128);
        v73->f0x39_8 = v73->f0x39_8 | 4;
        if (v146) goto L_143ac691c;
    } else if (v127 == 0 || (~v128 & !(0.9999999f > as_f32(local_1c8))) != 0) {
        if (v119 == 0 || !(v124 > v79)) goto L_143ac691c;
        v148 = v124 + *(float_u *)local_218;
        v73->f0x68_32 = 0xffffffff;
        v73->f0x70_f32 = v148;
        v73->f0x78_64 = a4->f0x58_64;
        goto L_143ac691c;
    }
    v73->f0x68_32 = 0xffffffff;
    v73->f0x40_8 = v73->f0x40_8 | 2;
L_143ac691c:
    v149 = v51 - v129;
    v150 = (uint8_t)local_214 ^ 1;
    v151 = (v113 ^ 1) | (v114 ^ 1);
    v73->f0x3c_32 = (v73->f0x3c_32 & 0xfffffffc) | (v96 != 0 ? (uint32_t)v150 : 3);
    if (__builtin_expect(!!(v126 != 0 || v151 == 0), 1)) {
        v152 = 0;
        v153 = v150;
    } else {
        v154 = v114 == 1;
        if (((v113 == 1) & v120) != 0) {
            v152 = 0;
            v153 = v118;
        } else {
            v155 = v118 & v154;
            if (v155 != 0) {
                v152 = 0;
                v153 = v155;
            } else {
                if ((a4->f0x54_8 & 0x1e) == 0) goto L_b148;
                v152 = (a4->f0x64_8 & 0x1e) == 0;
                v153 = v155;
            }
        }
    }
    if (((v152 | v95) & 1) == 0) {
        v156 = 0.45f > v149;
        v157 = v156 << 4;
        v158 = (v73->f0x39_8 & 0xef) | v157;
        v159 = v158;
        v73->f0x39_8 = v158;
        if (__builtin_expect(!!(v156), 0)) {
            v160 = ((char *)((void *)v73)) + 57;
            v161 = (0.15f > v149) << 5;
            *(uint8_t *)v160 = (v159 & 0xdf) | v161;
            return;
        }
        v160 = ((char *)((void *)v73)) + 57;
        v161 = 0;
        *(uint8_t *)v160 = (v159 & 0xdf) | v161;
        return;
    }
L_b148:
    v162 = v96 << 4;
    v163 = (v73->f0x39_8 & 0xef) | v162;
    v159 = v163;
    v73->f0x39_8 = v163;
    if (__builtin_expect(!!(v97), 0)) {
        v160 = ((char *)((void *)v73)) + 57;
        v161 = 0;
        *(uint8_t *)v160 = (v159 & 0xdf) | v161;
        return;
    }
    v160 = ((char *)((void *)v73)) + 57;
    v161 = (0.15f > v149) << 5;
    *(uint8_t *)v160 = (v159 & 0xdf) | v161;
    return;
}

void sub_143ac6b10(struct s_143ac6b10_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v17;
    struct s_143ac6b10_32 *v4, *v7, *v8, *v19;
    uint32_t v5, v9, v10, v11, v12, v18;
    float v13, v14, v15, v16, v20, v21;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[4];
    uint8_t local_6c[8];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    local_78 = a2;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint64_u *)v1 = 0xffffffffffffffff;
    *(uint64_u *)v2 = 0xffffffffffffffff;
    *(uint32_u *)v3 = *(uint32_u *)a1->f0x0_64;
    v4 = ((struct s_1405b87a0_40 *)(*(ptr_u *)a1->f0x8_64));
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v4->f0x98_32 & 3) == 1), 0)) {
        return;
    }
    *(uint64_u *)a5 = v4->f0xb0_64;
    if (__builtin_expect(!!(!(2.5f >= *(float_u *)a3)), 0)) {
        return;
    }
    v5 = local_78;
    v6 = *(ptr_u *)(a1->f0x10_64 + 40);
    v7 = ((struct s_1405b87a0_40 *)(*(ptr_u *)a1->f0x8_64));
    v8 = (struct s_143ac6b10_32 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)v6)), v7, v5);
    v9 = ~v5 & 1;
    *(uint32_u *)&local_6c[4] = shl32(128, (uint8_t)v9);
    v10 = 0;
    for (;;) {
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            *(uint32_u *)a4 = 1;
            return;
        }
        if (*(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v9 << 1) + 144) != v7->f0x96_16) {
            return;
        }
        v11 = v8->f0x98_32;
        if ((v11 & 3) == 1) {
            sub_143ab46b0(v8, v6, &local_74, local_6c, ((uint64_t)(local_70)));
            *(uint32_u *)a4 = 4;
            *(uint64_u *)a6 = v8->f0xb0_64;
            if (*(uint32_u *)a1->f0x0_64 != 0) {
                v12 = 1;
                break;
            }
            v13 = v8->f0x80_f32;
            v14 = v8->f0x88_f32 - v13;
            if (local_78 == 0) {
                v15 = 1.0f;
                v16 = v13;
            } else {
                v15 = 0.0f;
                v16 = v13;
            }
        } else {
            if ((*(uint32_u *)&local_6c[4] & v11) == 0) {
                sub_143ab46b0(v8, v6, &local_74, local_6c, ((uint64_t)(local_70)));
                v17 = (void *)a5;
                v18 = local_78;
                *(float_u *)a3 = *(float_u *)a3 + as_f32(local_74);
                *(uint64_u *)v17 = v8->f0xb0_64;
                v6 = *(ptr_u *)(a1->f0x10_64 + 40);
                v19 = (struct s_143ac6b10_32 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)v6)), v8, v18);
                if (v10 <= 7) goto continue_143ac6c89;
                return;
            }
            sub_143ab46b0(v8, v6, &local_74, local_6c, ((uint64_t)(local_70)));
            *(uint32_u *)a4 = 16;
            *(uint64_u *)a6 = v8->f0xb0_64;
            sub_143ab46b0(v7, ((void *)(*(uint64_u *)(a1->f0x10_64 + 40))), local_5c, local_60, ((uint64_t)(local_64)));
            if (*(uint32_u *)a1->f0x0_64 != 0) {
                v12 = 1;
                break;
            }
            v20 = v7->f0x80_f32;
            v21 = *(float_u *)(local_78 == 0 ? (uint64_t)local_60 : (uint64_t)local_64);
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
            v14 = v7->f0x88_f32 - v20;
            v16 = v20;
        }
        v12 = !(f32_fma(v14, v15, v16) > *(float_u *)(a1->f0x10_64 + 16));
        *(uint32_u *)a7 = v12;
        return;
    continue_143ac6c89:
        if (!(2.5f >= *(float_u *)a3)) {
            return;
        }
        v7 = v8;
        v10 = v10 + 1;
        v8 = v19;
    }
    *(uint32_u *)a7 = v12;
    return;
}

__regs_t sub_143ac6e10(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1405f74a0_2 *rax;
    uint64_t v1, v54, v64, v81;
    struct s_143ac6e10_33 *v2, *v23;
    struct s_1451f2080_0 *v3, *v24;
    void *v4, *v25, *v31;
    struct s_143ab46b0_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v30, v32, v33, v34, v35, v36,
        v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51, v52, v60, v61, v62, v70, v71, v72,
        v73, v74, v75, v76, v77, v80;
    float v14, v15, v21, v22, v78, v79;
    struct s_143ac6e10_34 *v26, *v48;
    uint32_t v27, v50, v53, v56, v57, v63, v66, v67, v82;
    bool v28, v29;
    uint8_t v38, v83;
    struct s_143ac6e10_35 *v55;
    struct s_143ac6e10_36 *v58;
    struct s_143ac6e10_37 *v59;
    struct s_143ac6e10_38 *v65;
    struct s_143ac6e10_39 *v68;
    struct s_143ac6e10_40 *v69;
    uint128_t local_158;
    uint8_t local_13c[4];
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    if (__builtin_expect(!!(a3 == 16), 0)) {
        v2 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)a1 + 40)));
        v3 = (struct s_1451f2080_0 *)v2->f0x0_64;
        v4 = (void *)v2->f0x8_64;
        v5 = (struct s_143ab46b0_0 *)sub_1451f1f90(v3, v4, a4);
        rax = (struct s_1405f74a0_2 *)sub_1451f1f90(v3, v4, v1);
        if (__builtin_expect(!!(v5 == NULL || rax == NULL), 0)) {
            v6 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_143ab46b0)(v5, v2, local_138, &local_158, &local_108,   &rax);
            v7 = *(uint128_t *)v5;
            v8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
            v9 = *(uint32_u *)(a2 == 0 ? (uint64_t)&local_108 : (uint64_t)&local_158);
            v10 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 16), v7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7);
            v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 80), v8);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            if (!(v14 > 1.1920929e-7f)) {
                v15 = 0.0f;
            } else {
                v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, v8), v11), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) / v14;
            }
            v18 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v11, v_fsub32x4(v8, v10));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v6 = (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        if (a3 != 4) {
            return __regs(  (uint64_t)rax,   0);
        }
        v23 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)a1 + 40)));
        v24 = (struct s_1451f2080_0 *)v23->f0x0_64;
        v25 = (void *)v23->f0x8_64;
        v26 = (struct s_143ac6e10_34 *)sub_1451f1f90(v24, v25, a4);
        rax = (struct s_1405f74a0_2 *)sub_1451f1f90(v24, v25, v1);
        if (((rax == NULL) | (v26 == NULL)) != 0) {
            return __regs(  (uint64_t)rax,   0);
        }
        v27 = ~a2 & 1;
        v28 = a2 != 0;
        v29 = a2 == 0;
        if (v29) {
            v30 = 0;
        } else {
            v30 = 0x3f800000;
        }
        sub_1405f74a0(&local_108, local_13c, rax, v30, 0x3f000000, v27, ((uint64_t)(v23)));
        v31 = ((char *)((void *)rax)) + ((uint32_t)v28 << 4);
        v32 = *(uint32_u *)v31;
        v33 = *(uint32_u *)(((char *)(v31)) + 4);
        v34 = *(uint32_u *)(((char *)(v31)) + 8);
        sub_144f7ac60(local_138);
        v35 = *(uint128_t *)local_138;
        v36 = local_108;
        v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v35, v35, 2, 0, 5, 7))));
        if (!v29) {
            v37 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v38 = a6;
        local_f8 = v37;
        sub_1452445a0(local_138, &local_f8);
        v39 = *(uint128_t *)local_138;
        v40 = *(uint128_t *)&local_138[32];
        v41 = *(uint128_t *)&local_138[16];
        v42 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
        v44 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v46 = v_shuffle32x4(v42, v43, 2, 6, 3, 7);
        v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v46, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v32, v32, 0, 0, 0, 0)))));
        v48 = v26;
        v49 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v50 = 0;
        while (v48 == v26 || (v48->f0x98_32 & 3) == 1) {
            v51 = *(uint128_t *)(((char *)((void *)v48)) + 64);
            v52 = *(uint128_t *)(((char *)((void *)v48)) + 80);
            if (v38 != 0) {
                if (__builtin_expect(!!(v48->f0xb0_64 != 0x7fffffff7fffffff), 1)) {
                    if (v48->f0xb8_64 != 0) {
                        v53 = v48->f0xc8_32;
                        v54 = (uint64_t)v53 & 0x1ffff;
                        if (__builtin_expect(!!(v54 != 0x1ffff), 1)) {
                            v55 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                            if (v55 == NULL) goto L_b22;
                            v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                            if (((v56 >> 17) & 0x3ff) != v53 >> 22) goto L_b22;
                            v57 = v55->f0x30_32;
                            if ((v56 & v57) != v57 || v55->f0x0_64 == 0) goto L_b22;
                        }
                        v58 = (struct s_143ac6e10_36 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v48)) + 184)));
                        if (v58 != NULL) {
                            v59 = (struct s_143ac6e10_37 *)v58->f0x0_64;
                            v60 = v_shuffle32x4((uint128_t)v59->f0x6c_64, (uint128_t)v59->f0x6c_32, 0, 1, 5, 4);
                            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 1.1920929e-7f))) {
                                sub_145337d80(v59, v58->f0x10_32, local_138, 0);
                                v51 = *(uint128_t *)local_138;
                            } else {
                                sub_144edb2c0(v58, local_138, 0);
                                v38 = a6;
                                sub_1451c7370(v58, &local_158);
                                v51 = v_fmuladd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), local_158, *(uint128_u *)local_138);
                            }
                        }
                    }
                L_b22:
                    if (__builtin_expect(!!(v48->f0xb0_64 != 0x7fffffff7fffffff), 1)) {
                        if (__builtin_expect(!!(v48->f0xe0_64 != 0), 1)) {
                            v63 = v48->f0xf0_32;
                            v64 = (uint64_t)v63 & 0x1ffff;
                            if (__builtin_expect(!!(v64 != 0x1ffff), 1)) {
                                v65 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
                                if (v65 == NULL) goto L_b33;
                                v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                                if (((v66 >> 17) & 0x3ff) != v63 >> 22) goto L_b33;
                                v67 = v65->f0x30_32;
                                if ((v66 & v67) != v67 || v65->f0x0_64 == 0) goto L_b33;
                            }
                            v68 = (struct s_143ac6e10_39 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v48)) + 224)));
                            if (v68 != NULL) {
                                v69 = (struct s_143ac6e10_40 *)v68->f0x0_64;
                                v70 = v_shuffle32x4((uint128_t)v69->f0x6c_64, (uint128_t)v69->f0x6c_32, 0, 1, 5, 4);
                                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 1.1920929e-7f))) {
                                    sub_145337d80(v69, v68->f0x10_32, local_138, 0);
                                    v52 = *(uint128_t *)local_138;
                                } else {
                                    sub_144edb2c0(v68, local_138, 0);
                                    v38 = a6;
                                    sub_1451c7370(v68, &local_158);
                                    v52 = v_fmuladd32x4(u128(0x3eb333333eb33333, 0x3eb333333eb33333), local_158, *(uint128_u *)local_138);
                                }
                            }
                        }
                    }
                }
            }
        L_b33:
            v73 = (uint32_t)v51;
            v74 = (uint32_t)v52;
            v75 = v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v47)));
            v76 = v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v44, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v47)));
            v77 = v_shuffle32x4(v75, v75, 1, 1, 3, 3);
            v78 = as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 3, 3));
            v79 = f32_min_x86(as_f32((uint32_t)v77), v78);
            v80 = insert128(v77, as_u32(v79), 0, 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)) > v79) {
                if (v78 > as_f32((uint32_t)v77)) {
                    v81 = v_shuffle64x2(v75, v75, 1, 2);
                } else {
                    v81 = v_shuffle64x2(v76, v76, 1, 2);
                }
                v49 = insert128(v_shuffle32x4(v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < v78), 0, 32), v75, v76), v80, 0, 4, -1, -1), v81, 64, 64);
            }
            v48 = (struct s_143ac6e10_34 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)a1 + 40))), v48, a2);
            if (v50 > 2) break;
            if (v48 == NULL) break;
            v50 = v50 + 1;
        }
        v82 = movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v83 = ~(uint8_t)v82;
        rax = (struct s_1405f74a0_2 *)(((uint64_t)v82 & 0xffffffffffffff00) | v83);
        if ((v83 & 7) == 0) {
            v6 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
        } else {
            v6 = 0;
        }
    }
    return __regs(  (uint64_t)rax,   v6);
}

int8_t sub_143ac7540(struct s_143ac7540_0 *a1, struct s_143ac7540_1 *a2, void *a3)
{
    struct s_143ac7540_33 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5;

    v1 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    v2 = ((uint64_t)(sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), ((struct s_14000cce0_39 *)(v1->f0x0_64)), ((void *)(v1->f0x8_64)))));
    v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1->f0x8_64, *(uint128_u *)(v2 + 160)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v5 >= 0.0f) {
        sub_140335a70(((struct s_1400095e0_32 *)(*(uint64_u *)a1->f0x10_64 + 16)), a3, (uint8_t)*(uint32_u *)a1->f0x18_64);
    }
    return v5 >= 0.0f;
}

int8_t sub_143ac75e0(struct s_143ac75e0_0 *a1, struct s_140336270_2 *a2, void *a3)
{
    struct s_143ac75e0_33 *v1;
    struct s_140336270_3 *v2;
    struct s_140336270_0 *v3;
    uint128_t local_28;

    v1 = ((struct s_143ac75e0_33 *)(*(ptr_u *)a1->f0x0_64));
    v2 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x8_64 + 8)));
    v3 = (struct s_140336270_0 *)v1->f0x8_64;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    sub_140336270(v3, &local_28, a2, v2);
    return sub_1451f1770(((void *)(*(uint64_u *)a1->f0x0_64)), ((struct s_1405c9a70_37 *)(a2)), a3, *(uint32_u *)a1->f0x10_64, 0, 0);
}

int8_t sub_143ac7650(struct s_143ac7650_0 *a1, struct s_1451f1770_1 *a2, void *a3)
{
    sub_143ac7780(((struct s_143ac7780_0 *)(*(uint64_u *)a1->f0x0_64)), a2);
    return sub_1451f1770(((void *)(*(uint64_u *)a1->f0x0_64)), a2, a3, *(uint32_u *)a1->f0x10_64, 0, 0);
}

int8_t sub_143ac76a0(struct s_143ac76a0_0 *a1, struct s_140da0ca0_2 *a2, void *a3)
{
    struct s_143ac76a0_32 *v1;
    struct s_143ac76a0_33 *v2;
    struct s_140da0ca0_3 *v3;
    uint128_t v4;
    struct s_140da0ca0_0 *v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143ac76a0_32 *)a1->f0x8_64;
    v2 = ((struct s_143ac76a0_33 *)(*(ptr_u *)a1->f0x0_64));
    v3 = (struct s_140da0ca0_3 *)v1->f0x8_64;
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v5 = (struct s_140da0ca0_0 *)v2->f0x8_64;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    local_28 = v4;
    sub_140da0ca0(v5, &local_28, a2, v3, ((uint64_t)(&local_38)));
    return sub_1451f1770(((void *)(*(uint64_u *)a1->f0x0_64)), ((struct s_1405c9a70_37 *)(a2)), a3, *(uint32_u *)a1->f0x10_64, 0, 0);
}

int32_t sub_143ac7720(struct s_143ac7720_0 *a1, struct s_142074850_1 *a2)
{
    sub_142074850(((struct s_140007de0_32 *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 8))), a2, ((struct s_140336270_3 *)(*(uint64_u *)(a1->f0x8_64 + 8))));
    return 0;
}

int32_t sub_143ac7750(struct s_143ac7750_0 *a1, struct s_142074390_1 *a2)
{
    struct s_143ac7750_32 *v1;

    v1 = (struct s_143ac7750_32 *)a1->f0x8_64;
    sub_142074390(((struct s_142074390_0 *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 8))), a2, ((struct s_140336270_3 *)(v1->f0x8_64)), v1->f0x7c_32);
    return 0;
}

void sub_143ac7780(struct s_143ac7780_0 *a1, void *a2)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    struct s_143ac7780_32 *v3;
    uint64_t v4, v19;
    v256_t v5;
    struct s_140da0e50_0 *v17;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = *(uint128_t *)(((char *)(a2)) + 32);
    v3 = (struct s_143ac7780_32 *)sub_140be2d00(((uint32_t)(a1)));
    if (v3 == NULL) {
        sub_14520bd90(local_78);
    } else {
        v4 = (v3->f0x29c_8 & 2) != 0 ? (uint64_t)v3 + 208 : (uint64_t)v3 + 32;
        v5 = *(v256_u *)v4;
        *(v256_u *)&local_78[16] = *(v256_u *)(v4 + 16);
        *(v256_u *)local_78 = v5;
    }
    v6 = *(uint128_t *)&local_78[16];
    v7 = *(uint32_u *)(a1->f0x8_64 + 152);
    v8 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96));
    v9 = v_fmul32x4(v_fsub32x4(v1, v8), v6);
    v10 = v_fmul32x4(v_fsub32x4(v2, v8), v6);
    v11 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0, 4, -1, -1);
    v12 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v11, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((uint32_t)v12 != (uint32_t)(v12 >> 32)) {
        v13 = v_shuffle32x4(v_fmul32x4(v8, v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        local_98 = v_fsub32x4(v2, v1);
        local_88 = v1;
        local_a8 = v_shuffle32x4(v6, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0, 1, 2, 7);
        sub_1450e7a40(&local_88, &local_98, ((struct s_140004550_0 *)(&local_a8)), &local_cc, 0);
        v15 = local_cc;
        if ((int32_t)v12 < 0) {
            v16 = 0;
        } else {
            v16 = v15;
        }
        if (!((v12 >> 31) & 1)) {
            v15 = 0x3f800000;
        }
        v17 = ((struct s_140c2ad30_0 *)(((char *)(a2)) + 128));
        v18 = v_shuffle32x4(v16, v15, 0, 4, 2, 3);
        v19 = (uint64_t)local_b8;
    } else {
        if ((int32_t)v12 > -1) {
            return;
        }
        v17 = ((struct s_140c2ad30_0 *)(((char *)(a2)) + 128));
        v18 = 0x3f80000000000000;
        v19 = (uint64_t)local_c8;
    }
    *(uint128_t *)v19 = v18;
    sub_140da0e50(v17, ((void *)(v19)));
    return;
}

void sub_143ac7930(struct s_143ac7930_0 *a1, struct s_143ac7930_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    struct s_140880ac0_1 *v3;

    sub_1408812a0(a1, a2);
    if (a1->f0x90_32 != 0) {
        v1 = ((char *)((void *)a1)) + 16;
        v2 = 0;
        do {
            v3 = (struct s_140880ac0_1 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)a2->f0x8_64)), (uint16_t)v2);
            if (v3 == NULL) break;
            sub_140880ac0(a1, v3, ((struct s_14001a900_33 *)(a2)), ((struct s_140880ac0_3 *)(v1)), 0);
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < a1->f0x90_32);
    }
    return;
}

int32_t sub_143ac7990(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_143ac7990_32 *v4;
    void *v7, *v8;
    struct s_143ac7990_33 *v9;
    uint128_t v10;

    v1 = (uint8_t)a2 ^ 1;
    v3 = a1 & 0x1ffff;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v1;
    if (v3 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
    if (((v5 >> 17) & 0x3ff) != a1 >> 22) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = ((char *)(v7)) + v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 4) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (struct s_143ac7990_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9->f0x40_64 + 234),   &v10);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v10)), 0)) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v2 = !(0.005f > as_f32((uint32_t)v10)) ? 0 : (uint32_t)v1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_143ac7a70(struct s_143ac7a70_0 *a1, struct s_143ac7a70_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x35aec_32;
    if (__builtin_expect(!!(v1 == a1->f0x35ae8_32), 0)) {
        return NULL;
    }
    v2 = (void *)a1->f0x35af0_64;
    a1->f0x35aec_32 = v1 + 1;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 272;
    if (v2 != NULL) {
        *(uint16_u *)(((char *)(v3)) + 150) = 255;
        *(uint64_u *)(((char *)(v3)) + 152) = 0x1ffff00000000;
        *(uint64_u *)(((char *)(v3)) + 176) = 0xffffffffffffffff;
    }
    *(uint128_t *)(((char *)(v3)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    *(uint128_t *)v3 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(v3)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)(v3)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)(v3)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)(v3)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)(v3)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint8_t *)(((char *)(v3)) + 148) = 3;
    *(uint64_u *)(((char *)(v3)) + 176) = 0x7fffffff7fffffff;
    *(uint16_u *)(((char *)(v3)) + 150) = v1 + 256;
    *(uint64_u *)(((char *)(v3)) + 184) = a2->f0xb0_64;
    *(uint16_u *)(((char *)(v3)) + 144) = a2->f0x90_16;
    *(uint16_u *)(((char *)(v3)) + 146) = a2->f0x92_16;
    *(uint32_u *)(((char *)(v3)) + 132) = a2->f0x84_32;
    *(uint32_u *)(((char *)(v3)) + 140) = a2->f0x8c_32;
    *(uint32_u *)(((char *)(v3)) + 128) = a2->f0x80_32;
    *(uint32_u *)(((char *)(v3)) + 136) = a2->f0x88_32;
    *(uint32_u *)(((char *)(v3)) + 156) = a2->f0x9c_32;
    return v3;
}

void sub_143ac7bc0(struct s_143ac7bc0_0 *a1, struct s_143ac7bc0_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v6 = (v5 >> 33) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 1296;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + v15 * 80) != v2) goto continue_143ac7c7a;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 1296 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b24;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b24:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_143ac7c7a:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b10;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v28 = a1->f0x0_32 << 4;
            v27 = (void *)a1->f0x8_64;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1296 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b10:
        sub_145891b10(a1, v24 << 1);
    }
    return;
}

int8_t sub_143ac7d80(struct s_143ac7d80_0 *a1, struct s_143ac7d80_1 *a2, struct s_143ac7d80_2 *a3)
{
    uint32_t v1, v3, v11;
    uint16_t v2;
    void *v4, *v5, *v6, *v7;
    uint64_t v8;
    uint128_t v9, v10, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0xb0_64 == -1 || a2->f0x94_8 == 4) {
        return 0;
    }
    v1 = a2->f0x98_32;
    if ((((v1 & 3) == 1) | ((v1 & 0xa00) != 0)) != 0) {
        return 0;
    }
    v2 = a2->f0x96_16;
    if (v2 == a2->f0x90_16 || v2 == a2->f0x92_16) {
        return 0;
    }
    v4 = (void *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    a1->f0x14_32 = v3 + 1;
    v5 = ((char *)(v4)) + (uint64_t)v3 * 192;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v5)) + 8) = 0;
        *(uint32_u *)(((char *)(v5)) + 80) = 0;
        *(uint64_u *)(((char *)(v5)) + 84) = 0xc2c80000;
        *(uint64_u *)(((char *)(v5)) + 96) = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v5)) + 104) = 1;
        *(uint64_u *)(((char *)(v5)) + 108) = 0x42c80000;
        *(uint64_u *)(((char *)(v5)) + 120) = 0xffffffffffffffff;
        *(v256_u *)(((char *)(v5)) + 132) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v5)) + 144) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)(v5)) + 128) = 5;
        *(uint32_u *)(((char *)(v5)) + 176) = 0xffffffff;
        *(uint64_u *)(((char *)(v5)) + 16) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v5)) + 24) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v5)) + 32) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v5)) + 40) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v5)) + 48) = 0x7f7fffff;
        *(uint16_u *)(((char *)(v5)) + 56) = 0;
        v6 = ((char *)(v5)) + 60;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 3;
        v7 = ((char *)(v5)) + 64;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf0;
        *(uint32_u *)(((char *)(v5)) + 68) = 0;
    }
    sub_140880e90(((struct s_140880ea0_0 *)(v5)));
    *(uint32_u *)(((char *)(v5)) + 176) = a2->f0x96_16;
    v8 = a2->f0xb0_64;
    *(uint64_u *)v5 = v8;
    if (v8 == 0x7fffffff7fffffff) {
        *(ptr_u *)(((char *)(v5)) + 8) = a2;
    }
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_38 = *(uint128_u *)(((char *)((void *)a2)) + 160) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = a3->f0x70_32;
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    local_58 = v10;
    local_48 = v9;
    local_68 = v12;
    sub_140880f20(((char *)(v5)) + 16, &local_48, &local_58, &local_68, v11, ((uint64_t)(&local_38)));
    return 1;
}

void sub_143ac7f50(struct s_143ac7f50_0 *a1, struct s_143ac7f50_1 *a2, struct s_143ac7f50_2 *a3)
{
    uint32_t v1, v30, v32, v35;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    float v3, v7;
    uint64_t v4, v34;
    struct s_1451f2080_0 *v31;
    struct s_143ac7f50_33 *v33;

    if (a1->f0x40_64 != 0x7fffffff7fffffff) {
        return;
    }
    v1 = (uint32_t)a1->f0x58_16 - 256;
    if (v1 >= a3->f0x35aec_32) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v3 = *(float_u *)(a2->f0x8_64 + 68);
    v4 = a3->f0x35af0_64 + (uint64_t)v1 * 272;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)(v4 + 16);
    v7 = v3 * v3;
    v8 = v_fsub32x4(v5, v2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v11) > v7) && (v12 = v_fsub32x4(v6, v2), v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v7))) {
        return;
    }
    v15 = v_fsub32x4(v6, v5);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        v20 = v_shuffle32x4(v_fmul32x4(v8, v15), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmuladd32x4(v22, v22, v_fmul32x4(v18, v_fsub32x4(v19, v11)));
        if ((v_fcmp_uge32x4(v23, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((v_fcmp_uge32x4(v19, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v24 = rcpps(v18);
                v25 = rsqrtps(v23);
                v26 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v23), v22), v_fmuladd32x4(v_fmuladd32x4(v24, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v26, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26)) != 0) {
                        return;
                    }
                }
            } else if ((v_fcmp_uge32x4(v18, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v27 = v_fadd32x4(v8, v15);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v19, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) == 0), 1)) {
                    return;
                }
            }
        }
    }
    v30 = a2->f0x90_32;
    if (v30 == 0) {
        return;
    }
    v31 = (struct s_1451f2080_0 *)a3->f0x0_64;
    v32 = 0;
    do {
        v33 = (struct s_143ac7f50_33 *)sub_1451f2080(v31, (uint16_t)v32);
        if (v33 == NULL) goto continue_b9;
        v34 = v33->f0xb0_64;
        if (v34 != 0x7fffffff7fffffff) {
            a1->f0x40_64 = v34;
            return;
        }
    continue_b9:
        v35 = v32 + 1;
        v32 = v35;
    } while (v30 != v32);
    return;
}

void *sub_143ac8180(struct s_143ac8180_0 *a1, void *a2, void *a3)
{
    void *v1, *v13;
    float v2, v3, v11, v17, v18, v25, v26, v32, v33;
    uint128_t v4, v12, v14, v15, v16, v19, v20, v21, v22, v23, v24, v28, v29, v30, v31, v34, v35, v37;
    struct s_143ac8180_32 *v5;
    uint64_t v6;
    struct s_143ac8180_33 *v7;
    uint32_t v8, v9;
    struct s_143ac8180_34 *v10;
    struct s_143ac8180_35 *v27;
    struct s_1405fbfa0_0 *v36;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[8];
    uint128_t local_f8;

    v1 = ((char *)(a2)) + 16;
    local_180 = (uint64_t)a2;
    local_188 = (uint64_t)a3;
    sub_1406e6310(((struct s_1405f3db0_0 *)(v1)), &local_f8);
    local_178 = (uint64_t)v1;
    sub_1406e69e0(((struct s_1405f3db0_0 *)(v1)), local_108);
    v2 = *(float_u *)local_108;
    v3 = *(float_u *)&local_108[4];
    v4 = local_f8;
    v5 = ((struct s_140001550_33 *)(*(ptr_u *)a1->f0x8_64));
    v6 = sub_1451f20e0(v5);
    v7 = (struct s_143ac8180_33 *)a1->f0x0_64;
    v8 = 0;
    for (;;) {
        if ((uint8_t)v6 == 0) {
            v9 = 0;
        } else {
            v9 = v5->f0x4_32;
        }
        if (v8 >= v9) {
            v10 = NULL;
            break;
        }
        v10 = (struct s_143ac8180_34 *)sub_1451f2080(((struct s_14000cce0_39 *)(v5)), (uint16_t)v8);
        if (v10 == NULL) goto continue_b9;
        v11 = f32_fma(v3, v10->f0xa4_f32, v2 * v10->f0xa0_f32);
        local_168 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_168, &local_138);
        v12 = *(uint128_t *)v10;
        v13 = ((char *)((void *)v10)) + 16;
        v14 = v_fsub32x4(*(uint128_t *)v13, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (!(v17 > 1.1920929e-7f)) {
            v18 = 0.0f;
        } else {
            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_138, v12), v14), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) / v17;
        }
        v21 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18));
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14, v_fsub32x4(v12, v4));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32(rsqrtss((uint32_t)v24));
        v26 = f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f);
        if (!(v11 >= 0.95f)) goto continue_b9;
        if (!(0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(v26, v25, v25) * as_f32((uint32_t)v24)), 0, 32))))) goto continue_b9;
        memcpy(((void *)(local_188 + 0x35370)), v10, 272);
        v27 = (struct s_143ac8180_35 *)local_180;
        v27->f0x40_64 = v10->f0xb0_64;
        v27->f0x58_16 = v10->f0x96_16;
        *(uint128_t *)(((char *)((void *)v27)) + 48) = *(uint128_t *)&v10->f0xa0_32;
        sub_1411774c0(local_170, ((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x0_64 + 56))));
        local_148 = *(uint128_t *)&v10->f0xa0_32;
        local_128 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_128, &local_158);
        v28 = *(uint128_t *)v10;
        v29 = v_fsub32x4(*(uint128_t *)v13, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        if (!(v32 > 1.1920929e-7f)) {
            v33 = 0.0f;
        } else {
            v34 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_158, v28), v29), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) / v32;
        }
        v36 = (struct s_1405fbfa0_0 *)local_178;
        v37 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33));
        local_118 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29, v28);
        sub_1405fbfa0(v36, &local_118, ((struct s_140005030_32 *)(&local_148)), ((struct s_140233cc0_35 *)(local_170)));
        break;
    continue_b9:
        v8 = v8 + 1;
    }
    return (void *)v10;
}

void sub_143ac8520(uint16_t a1, struct s_143ac8520_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_143ac8520_39 *v1;
    uint32_t v2, v11, v15, v16, v19, v21, v22, v24, v28, v29, v30;
    void *v3, *v4;
    uint64_t v5, v8, v12, v13, v17, v25, v26;
    struct s_143ac8520_33 *v6, *v9;
    struct s_143ac8520_34 *v7, *v10;
    struct s_143ac8520_35 *v14;
    struct s_143ac8520_32 *v18;
    struct s_143ac8520_38 *v20;
    struct s_143ac8520_36 *v23;
    struct s_143ac8520_37 *v27;

    v1 = (struct s_143ac8520_39 *)a5;
    v2 = (uint32_t)a1 - 256;
    if (v2 >= a3) {
        return;
    }
    v3 = ((char *)(a4)) + (uint64_t)v2 * 272;
    v4 = ((char *)(v3)) + 156;
    if ((uint8_t)sub_143ac7990(*(uint32_u *)v4, ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x70_8) == 0) {
        return;
    }
    sub_143ac7d80(((struct s_140880870_0 *)(a2->f0x20_64)), ((struct s_1405f6f70_3 *)(v3)), ((struct s_143ac7d80_2 *)(a2->f0x30_64)));
    v5 = *(uint64_u *)(((char *)(v3)) + 192);
    if (v5 == -1) {
        *(uint16_u *)(((char *)(v3)) + 144) = 255;
    } else {
        v6 = (struct s_143ac8520_33 *)a2->f0x28_64;
        v7 = (struct s_143ac8520_34 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v6->f0x0_64)), ((void *)(v6->f0x8_64)), v5);
        if (v7 != NULL) {
            *(uint16_u *)(((char *)(v3)) + 144) = v7->f0x96_16;
            sub_143ac7d80(((struct s_140880870_0 *)(a2->f0x20_64)), v7, ((struct s_143ac7d80_2 *)(a2->f0x30_64)));
            *(v256_u *)a2 = v256(0, 0, 0, 0);
            a2->f0x38_64 = (uint64_t)v7;
            sub_143ac8870(a2, 0);
        }
    }
    v8 = *(uint64_u *)(((char *)(v3)) + 200);
    if (v8 == -1) {
        *(uint16_u *)(((char *)(v3)) + 146) = 255;
    } else {
        v9 = (struct s_143ac8520_33 *)a2->f0x28_64;
        v10 = (struct s_143ac8520_34 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v9->f0x0_64)), ((void *)(v9->f0x8_64)), v8);
        if (v10 != NULL) {
            *(uint16_u *)(((char *)(v3)) + 146) = v10->f0x96_16;
            sub_143ac7d80(((struct s_140880870_0 *)(a2->f0x20_64)), v10, ((struct s_143ac7d80_2 *)(a2->f0x30_64)));
            *(v256_u *)a2 = v256(0, 0, 0, 0);
            a2->f0x38_64 = (uint64_t)v10;
            sub_143ac8870(a2, 1);
        }
    }
    if (*(uint8_t *)(((char *)(v3)) + 148) != 3) {
        return;
    }
    v11 = *(uint32_u *)v4;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                v13 = 0;
            } else {
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    v13 = 0;
                } else {
                    v17 = v14->f0x0_64;
                    if (v17 == 0) {
                        v13 = 0;
                    } else {
                        v13 = v17 + (uint32_t)v12 * v14->f0x8_32;
                    }
                }
            }
        }
    }
    v18 = (struct s_143ac8520_32 *)a2->f0x20_64;
    if (v18->f0x90_32 == 0) {
        return;
    }
    if (v13 == 0) {
        v19 = 0;
        for (;;) {
            v20 = (struct s_143ac8520_38 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)a2->f0x28_64)), (uint16_t)v19);
            if (v20 != NULL && *(uint64_u *)(((char *)(v3)) + 184) == v20->f0xb0_64) {
                sub_143ac7d80(v18, v20, ((struct s_143ac7d80_2 *)(a2->f0x30_64)));
                v18 = (struct s_143ac8520_32 *)a2->f0x20_64;
            }
            v21 = v19 + 1;
            if (v21 >= v18->f0x90_32) {
                return;
            }
            v19 = v21;
        }
    }
    v22 = 0;
    do {
        v23 = (struct s_143ac8520_36 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)a2->f0x28_64)), (uint16_t)v22);
        if (v23 == NULL) goto continue_b28;
        v24 = v23->f0x9c_32;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (__builtin_expect(!!(v25 == 0x1ffff), 0)) {
            v26 = 0;
        } else {
            v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                v26 = 0;
            } else {
                v28 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                v29 = v27->f0x30_32;
                v26 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v29) ^ v29)) != 0 ? 0 : v27->f0x8_32 * (uint32_t)v25 + v27->f0x0_64;
            }
        }
        if (v26 == v13) {
            sub_143ac7d80(v18, v23, ((struct s_143ac7d80_2 *)(a2->f0x30_64)));
            v18 = (struct s_143ac8520_32 *)a2->f0x20_64;
        }
    continue_b28:
        v30 = v22 + 1;
        v22 = v30;
    } while (v22 < v18->f0x90_32);
    return;
}

int32_t sub_143ac87f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143ac87f0_32 *v2;
    void *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v6 = (void *)v2->f0x0_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (*(uint8_t *)(((char *)(v6)) + v1 * v2->f0x8_32 + 177) & 4) >> 2;
        }
    }
    return v5;
}

void sub_143ac8870(struct s_143ac8870_0 *a1, uint32_t a2)
{
    struct s_143ac8870_32 *v1;
    void *v2, *v9, *v46, *v52;
    int32_t v3, v35, v57;
    uint64_t v4, v54;
    uint16_t v5, v51;
    uint128_t v6, v7, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v39, v40, v41, v44, v45;
    float v8, v12, v42, v43;
    bool v34;
    uint32_t v36, v48, v50, v55, v56;
    uint8_t v37, v47;
    struct s_143ac8870_33 *v38, *v53;
    struct s_143ac8870_35 *v49;
    uint8_t local_268[32];
    uint8_t local_244[4];
    uint8_t local_240[4];
    uint8_t local_23c[4];
    uint8_t local_238[180];
    uint128_t local_178;
    uint8_t local_168[64];

    *(uint64_u *)local_268 = 0xffffffffffffffff;
    v1 = (struct s_143ac8870_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_268[8] = (uint32_t)sub_140c2af90(((struct s_140c2af90_0 *)(*(uint64_u *)(a1->f0x20_64 + 8))));
    *(uint64_u *)&local_268[24] = a2;
    v2 = ((char *)((void *)a1)) + 80;
    *(ptr_u *)&local_268[16] = v2;
    *(uint32_u *)&local_268[12] = (uint32_t)128 << ((uint8_t)a2 & 0x1f);
    v3 = 0;
    v4 = 0xffffffffffffffff;
    do {
        v5 = v1->f0x96_16;
        if (v5 == *(uint16_u *)(((char *)((void *)v1)) + (*(uint64_u *)&local_268[24] << 1) + 144)) break;
        if (__builtin_expect(!!((uint64_t)v1 != a1->f0x38_64), 1)) {
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) break;
            v6 = *(uint128_t *)v2;
            v7 = *(uint128_t *)v1;
            v8 = a1->f0x60_f32;
            v9 = ((char *)((void *)v1)) + 16;
            v10 = *(uint128_t *)v9;
            v11 = v_fsub32x4(v7, v6);
            v12 = v8 * v8;
            v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v15) > v12 || (v16 = v_fsub32x4(v10, v6), v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v12)), 0)) {
                v19 = v_fsub32x4(v10, v7);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v23 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
                v24 = v_shuffle32x4(v_fmul32x4(v19, v11), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fmuladd32x4(v26, v26, v_fmul32x4(v_fsub32x4(v23, v15), v22));
                if ((v_fcmp_uge32x4(v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                if (!((v_fcmp_uge32x4(v23, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    if ((v_fcmp_uge32x4(v22, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v31 = v_fadd32x4(v19, v11);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v23, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) != 0) break;
                } else {
                    v28 = rcpps(v22);
                    v29 = rsqrtps(v27);
                    v30 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v27, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), v26), v_fmuladd32x4(v_fmuladd32x4(v28, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)));
                    if ((v_fcmp_uge32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30)) == 0) break;
                }
            }
            v34 = (v1->f0x98_32 & 3) == 1;
            if ((uint8_t)sub_143ac87f0(v1->f0x9c_32) != 0) break;
            v35 = v3 + (uint32_t)v34;
            if (v35 > 1) break;
            if (v35 == 0) {
                if ((uint8_t)sub_143ac9900(v1, ((void *)(a1->f0x28_64))) != 0) break;
            }
            *(uint64_u *)local_238 = 0xffffffffffffffff;
            *(uint64_u *)&local_238[8] = 0;
            v36 = *(uint32_u *)&local_238[60];
            v37 = *(uint8_t *)&local_238[64];
            *(uint32_u *)&local_238[80] = 0;
            *(uint64_u *)&local_238[84] = 0xc2c80000;
            *(uint64_u *)&local_238[96] = 0xffffffffffffffff;
            *(uint32_u *)&local_238[104] = 1;
            *(uint64_u *)&local_238[108] = 0x42c80000;
            *(uint64_u *)&local_238[120] = 0xffffffffffffffff;
            *(v256_u *)&local_238[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[132] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_238[128] = 5;
            *(uint32_u *)&local_238[176] = 0xffffffff;
            *(uint64_u *)&local_238[16] = 0x7f8000007f800000;
            *(uint64_u *)&local_238[24] = 0x7f8000007f800000;
            *(uint64_u *)&local_238[32] = 0x7f8000007f800000;
            *(uint64_u *)&local_238[40] = 0x7f8000007f800000;
            *(uint32_u *)&local_238[48] = 0x7f7fffff;
            *(uint32_u *)&local_238[52] = 0;
            *(uint16_u *)&local_238[56] = 0;
            *(uint32_u *)&local_238[60] = v36 | 3;
            *(uint8_t *)&local_238[64] = v37 & 0xf0;
            *(uint32_u *)&local_238[68] = 0;
            sub_140880e90(((struct s_140880ea0_0 *)(local_238)));
            *(uint64_u *)local_238 = 0xffffffffffffffff;
            v38 = (struct s_143ac8870_33 *)a1->f0x20_64;
            v39 = v_fsub32x4(*(uint128_t *)v9, v7);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            if (!(v42 > 1.1920929e-7f)) {
                v43 = 0.0f;
            } else {
                v44 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v38)) + 80), v7), v39), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) / v42;
            }
            v46 = *(ptr_u *)&local_268[16];
            v47 = *(uint8_t *)&local_268[8] & 2;
            v48 = (uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43));
            *(uint32_u *)&local_238[52] = v48;
            *(uint32_u *)&local_238[176] = v1->f0x96_16;
            *(uint128_t *)&local_168[48] = *(uint128_t *)v46;
            if (v47 != 0) {
                v49 = (struct s_143ac8870_35 *)a1->f0x30_64;
                v50 = *(uint32_u *)(v49->f0x10_64 + 644);
                local_178 = v_fmuladd32x4(v39, v_shuffle32x4((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0), v7);
                if ((uint8_t)sub_140c2ad70(v1->f0x84_32, v1->f0x8c_32, ((struct s_140c2a750_33 *)(local_238)), ((struct s_140218480_32 *)(local_168)), v50, v49->f0x68_32, v49->f0x6c_32, v49->f0x7c_32, *(uint32_u *)(v38->f0x8_64 + 168), ((uint64_t)(&local_178))) != 0) break;
                v38 = (struct s_143ac8870_33 *)a1->f0x20_64;
            }
            if ((v1->f0x98_32 & 3) != 1 || *(uint8_t *)(v38->f0x8_64 + 66) == 1) {
                if ((uint8_t)sub_143ac7d80(v38, v1, ((struct s_143ac7d80_2 *)(a1->f0x30_64))) == 0) break;
            }
            v51 = v1->f0x96_16;
            v52 = ((char *)((void *)a1)) + ((uint64_t)((uint32_t)v51 >> 5) << 2);
            *(uint32_u *)v52 = *(uint32_u *)v52 | ((uint32_t)1 << ((uint8_t)v51 & 0x1f));
            v3 = v35;
        }
        if (v3 >= 1) {
            v53 = (struct s_143ac8870_33 *)a1->f0x20_64;
            v54 = v53->f0x18_64 + (uint64_t)(v53->f0x14_32 - 1) * 192 + 57;
            *(uint8_t *)v54 = *(uint8_t *)v54 | 0x80;
        }
        v55 = v1->f0x98_32;
        if ((*(uint32_u *)&local_268[12] & v55) == 0) goto continue_b35;
        if (v3 > 0) {
            v56 = v55;
        } else {
            *(uint64_u *)local_238 = v1->f0xb0_64;
            sub_1405f7830(a2, v1, 0.5f, 0.0f, a1->f0x64_32, a1->f0x28_64, ((uint64_t)(local_238)), ((uint64_t)(local_268)), ((uint64_t)(local_168)), ((uint64_t)(local_244)), ((uint64_t)(local_23c)), ((uint64_t)(local_240)));
            v56 = v1->f0x98_32;
        }
        v57 = v3 + (uint32_t)((v56 & 3) != 1);
        if (v57 > 1) break;
        v4 = *(uint64_u *)local_268;
        v3 = v57;
    continue_b35:
        v4 = v1->f0xb0_64 == v4 ? 0xffffffffffffffff : v4;
        *(uint64_u *)local_268 = v4;
        v1 = (struct s_143ac8870_32 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)a1->f0x28_64)), v1, a2);
    } while (v1 != NULL);
    return;
}

void sub_143ac8f40(struct s_143ac8f40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v14, v26;
    void *v2, *v3;
    struct s_143ac8f40_0 *v4, *v12, *v13, *v22;
    struct s_1408e0960_1 *v7;
    uint64_t v9, v10;
    struct s_1408e0960_0 *v11;
    uint8_t v15, v16, v17, v18, v19, v20, v21, v23, v24, v25;
    uint8_t local_108[58];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 6335), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143ac9360(((uint64_t)(local_108)), a1, a2);
                v3 = *(ptr_u *)local_108;
                v4 = ((struct s_1408e08a0_0 *)(*(ptr_u *)&local_108[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143ac8f40(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143ac8f40(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 6336) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 >> 1;
        v7 = ((struct s_1408e08a0_0 *)(((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 6) - 192));
        v8 = v6 + 1;
        do {
            v9 = v8 - 2;
            sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v7);
            sub_143ac9200(a1, v9, v5, ((struct s_1405c9a70_37 *)(local_108)));
            v8 = v8 - 1;
            v7 = ((struct s_1408e08a0_0 *)(((char *)((void *)v7)) - 192));
        } while (v8 > 1);
        v10 = (uint64_t)a2 - (uint64_t)a1;
        if (v10 < 193) {
            return;
        }
        v11 = ((struct s_1408e08a0_0 *)(((char *)(a2)) - 192));
        for (;;) {
            sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v11);
            sub_1408e0960(v11, a1);
            v10 = v10 - 192;
            sub_143ac9200(a1, 0, (v10 >> 6) * -6148914691236517205, ((struct s_1405c9a70_37 *)(local_108)));
            if (v10 <= 192) {
                return;
            }
            v11 = ((struct s_1408e08a0_0 *)(((char *)((void *)v11)) - 192));
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v12 = ((struct s_1408e08a0_0 *)(((char *)((void *)a1)) + 192));
    if (v12 == a2) {
        return;
    }
    v13 = a1;
    v14 = 0xffffffffffffff40;
    do {
        sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v12);
        v15 = *(uint8_t *)&local_108[57];
        v16 = a1->f0x39_8;
        v17 = ~v15;
        v18 = (v15 >> 1) & 1;
        v19 = (v16 & 2) >> 1;
        if ((uint8_t)(v18 == v19 ? (uint32_t)((int8_t)(v16 & v17) < 0) : (uint32_t)v19) == 0) {
            v20 = *(uint8_t *)(((char *)((void *)v12)) - 135);
            v21 = (v20 & 2) >> 1;
            if ((uint8_t)(v18 == v21 ? (uint32_t)((int8_t)(v20 & v17) < 0) : (uint32_t)v21) != 1) {
                v22 = v12;
                goto continue_b11;
            }
            v22 = v13;
            for (;;) {
                sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)((void *)v22)) + 192)), v22);
                v23 = *(uint8_t *)&local_108[57];
                v24 = *(uint8_t *)(((char *)((void *)v22)) - 135);
                v25 = (v24 & 2) >> 1;
                if ((uint8_t)(((v23 >> 1) & 1) == v25 ? (uint32_t)((int8_t)(v24 & ~v23) < 0) : (uint32_t)v25) != 0) {
                    v22 = ((struct s_1408e08a0_0 *)(((char *)((void *)v22)) - 192));
                } else {
                    break;
                }
            }
        } else {
            v26 = 0;
            do {
                sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)((void *)v12)) + v26)), ((struct s_1408e08a0_0 *)(((char *)((void *)v13)) + v26)));
                v26 = v26 - 192;
            } while (v14 != v26);
            v22 = a1;
        }
    continue_b11:
        sub_1408e0960(v22, ((struct s_1408e08a0_0 *)(local_108)));
        v12 = ((struct s_1408e08a0_0 *)(((char *)((void *)v12)) + 192));
        v13 = ((struct s_1408e08a0_0 *)(((char *)((void *)v13)) + 192));
        v14 = v14 - 192;
    } while (v12 != a2);
    return;
}

void sub_143ac9200(void *a1, int64_t a2, uint64_t a3, struct s_143ac9200_3 *a4)
{
    int64_t v1, v2, v3, v4, v10;
    uint64_t v5;
    uint8_t v6, v7, v8, v9, v12, v13;
    void *v11;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            v6 = *(uint8_t *)(((char *)(a1)) + v4 * 384 + 441);
            v7 = *(uint8_t *)(((char *)(a1)) + v3 * 192 + 57);
            v8 = (v7 & 2) >> 1;
            if ((uint8_t)(((v6 >> 1) & 1) == v8 ? (uint32_t)((int8_t)(v7 & ~v6) < 0) : (uint32_t)v8) == 0) {
                v3 = v5 + 2;
            }
            sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)(a1)) + v4 * 192)), ((struct s_1408e08a0_0 *)(((char *)(a1)) + v3 * 192)));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)(a1)) + v2 * 192)), ((struct s_1408e08a0_0 *)(((char *)(a1)) + v1 * 192)));
        v3 = v1;
    }
    if (v3 > a2) {
        do {
            v9 = a4->f0x39_8;
            v10 = (v3 - 1) >> 1;
            v11 = ((char *)(a1)) + v10 * 192;
            v12 = *(uint8_t *)(((char *)(v11)) + 57);
            v13 = (v9 & 2) >> 1;
            if ((uint8_t)(((v12 >> 1) & 1) == v13 ? (uint32_t)((int8_t)(v9 & ~v12) < 0) : (uint32_t)v13) != 1) {
                v10 = v3;
                sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)(a1)) + v10 * 192)), ((struct s_1408e08a0_0 *)(a4))); return;
            }
            sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)(a1)) + v3 * 192)), ((struct s_1408e08a0_0 *)(v11)));
            v3 = v10;
        } while (v3 > a2);
        sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)(a1)) + v10 * 192)), ((struct s_1408e08a0_0 *)(a4))); return;
    }
    v10 = v3;
    sub_1408e0960(((struct s_1408e08a0_0 *)(((char *)(a1)) + v10 * 192)), ((struct s_1408e08a0_0 *)(a4))); return;
}

void sub_143ac9360(uint64_t a1, struct s_143ac9360_1 *a2, void *a3)
{
    struct s_143ac97d0_1 *v1, *v5;
    uint64_t v2, v6, v7, v8, v10, v11;
    struct s_143ac9360_1 *v3, *v4, *v12, *v23, *v32, *v33, *v35;
    void *v9;
    uint8_t v13, v14, v15, v16, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_143ac9360_32 *v17, *v22;
    struct s_143ac9360_33 *v34;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[200];

    local_110 = a1;
    v1 = ((struct s_1408e08a0_0 *)(((char *)(a3)) - 192));
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_1408e08a0_0 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6) * -6148914691236517205) >> 1) * 192));
    if ((int64_t)v2 < 7681) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = ((v2 >> 6) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v7 = v6 << 1;
        v8 = (v6 << 6) + (v6 << 7);
        v9 = ((char *)((void *)a2)) + v8;
        local_118 = (uint64_t)v9;
        sub_143ac97d0(a2, ((struct s_1408e08a0_0 *)(v9)), ((struct s_1408e08a0_0 *)(((char *)((void *)a2)) + v6 * 384)));
        v10 = -v6;
        v11 = (v10 << 6) + (v10 << 7);
        sub_143ac97d0(((struct s_1408e08a0_0 *)(((char *)((void *)v3)) + v11)), v3, ((struct s_1408e08a0_0 *)(((char *)((void *)v3)) + v8)));
        v5 = ((struct s_1408e08a0_0 *)(((char *)((void *)v1)) + v11));
        sub_143ac97d0(((struct s_1408e08a0_0 *)(((char *)((void *)v1)) + (((-v7 << 1) - v7) << 6))), v5, v1);
        v4 = (struct s_143ac9360_1 *)local_118;
    }
    sub_143ac97d0(v4, v3, v5);
    v12 = v3;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = *(uint8_t *)(((char *)((void *)v12)) - 135);
        v14 = v12->f0x39_8;
        v15 = (v13 >> 1) & 1;
        v16 = (v14 & 2) >> 1;
        if ((uint8_t)(v15 == v16 ? (uint32_t)((int8_t)(v14 & ~v13) < 0) : (uint32_t)v16) != 0) break;
        if ((uint8_t)(((v14 >> 1) & 1) == v15 ? (uint32_t)((int8_t)(v13 & ~v14) < 0) : (uint32_t)v15) == 1) break;
        v12 = ((struct s_1408e08a0_0 *)(((char *)((void *)v12)) - 192));
    }
    v17 = ((struct s_1405c9a70_37 *)(((char *)((void *)v3)) + 192));
    while ((uint64_t)v17 < (uint64_t)a3) {
        v19 = v12->f0x39_8;
        v18 = v17->f0x39_8;
        v20 = (v18 >> 1) & 1;
        v21 = (v19 & 2) >> 1;
        if ((uint8_t)(v20 == v21 ? (uint32_t)((int8_t)(v19 & ~v18) < 0) : (uint32_t)v21) != 0) break;
        if ((uint8_t)(((v19 >> 1) & 1) == v20 ? (uint32_t)((int8_t)(v18 & ~v19) < 0) : (uint32_t)v20) == 1) break;
        v17 = ((struct s_1405c9a70_37 *)(((char *)((void *)v17)) + 192));
    }
    v22 = v17;
    v23 = v12;
    for (;;) {
        if ((uint64_t)v17 < (uint64_t)a3) {
            v25 = v17->f0x39_8;
            v24 = v12->f0x39_8;
            v26 = (v24 >> 1) & 1;
            v27 = (v25 & 2) >> 1;
            if ((uint8_t)(v26 == v27 ? (uint32_t)((int8_t)(v25 & ~v24) < 0) : (uint32_t)v27) == 0) {
                if ((uint8_t)(((v25 >> 1) & 1) == v26 ? (uint32_t)((int8_t)(v24 & ~v25) < 0) : (uint32_t)v26) != 0) goto L_b19;
                if (v17 != v22) {
                    sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), ((struct s_1408e08a0_0 *)(v22)));
                    sub_1408e0960(((struct s_1408e08a0_0 *)(v22)), ((struct s_1408e08a0_0 *)(v17)));
                    sub_1408e0960(((struct s_1408e08a0_0 *)(v17)), ((struct s_1408e08a0_0 *)(local_108)));
                }
                v22 = ((struct s_1405c9a70_37 *)(((char *)((void *)v22)) + 192));
            }
            v17 = ((struct s_1405c9a70_37 *)(((char *)((void *)v17)) + 192));
            continue;
        }
    L_b19:
        if ((uint64_t)v23 > (uint64_t)a2) {
            v23 = ((struct s_1408e08a0_0 *)(((char *)((void *)v23)) - 192));
            for (;;) {
                v29 = v12->f0x39_8;
                v28 = v23->f0x39_8;
                v30 = (v28 >> 1) & 1;
                v31 = (v29 & 2) >> 1;
                if ((uint8_t)(v30 == v31 ? (uint32_t)((int8_t)(v29 & ~v28) < 0) : (uint32_t)v31) != 0) goto continue_b26;
                v32 = ((struct s_1408e08a0_0 *)(((char *)((void *)v23)) + 192));
                if ((uint8_t)(((v29 >> 1) & 1) == v30 ? (uint32_t)((int8_t)(v28 & ~v29) < 0) : (uint32_t)v30) != 0) goto L_b29;
                v33 = ((struct s_1408e08a0_0 *)(((char *)((void *)v12)) - 192));
                if (v32 != v12) {
                    sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v33);
                    sub_1408e0960(v33, v23);
                    sub_1408e0960(v23, ((struct s_1408e08a0_0 *)(local_108)));
                }
                v12 = v33;
            continue_b26:
                if ((uint64_t)v23 > (uint64_t)a2) {
                    v23 = ((struct s_1408e08a0_0 *)(((char *)((void *)v23)) - 192));
                } else {
                    break;
                }
            }
        }
        v32 = v23;
    L_b29:
        if (v17 == a3 && v32 == a2) {
            v34 = (struct s_143ac9360_33 *)local_110;
            v34->f0x0_64 = (uint64_t)v12;
            v34->f0x8_64 = (uint64_t)v22;
            return;
        }
        if (v32 == a2) {
            if (v22 != v17) {
                sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v12);
                sub_1408e0960(v12, ((struct s_1408e08a0_0 *)(v22)));
                sub_1408e0960(((struct s_1408e08a0_0 *)(v22)), ((struct s_1408e08a0_0 *)(local_108)));
            }
            v22 = ((struct s_1405c9a70_37 *)(((char *)((void *)v22)) + 192));
            sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v12);
            sub_1408e0960(v12, ((struct s_1408e08a0_0 *)(v17)));
            sub_1408e0960(((struct s_1408e08a0_0 *)(v17)), ((struct s_1408e08a0_0 *)(local_108)));
            v17 = ((struct s_1405c9a70_37 *)(((char *)((void *)v17)) + 192));
            v12 = ((struct s_1408e08a0_0 *)(((char *)((void *)v12)) + 192));
            v23 = a2;
        } else {
            v23 = ((struct s_1408e08a0_0 *)(((char *)((void *)v32)) - 192));
            if (v17 == a3) {
                v35 = ((struct s_1408e08a0_0 *)(((char *)((void *)v12)) - 192));
                if (__builtin_expect(!!(v32 != v12), 0)) {
                    sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v23);
                    sub_1408e0960(v23, v35);
                    sub_1408e0960(v35, ((struct s_1408e08a0_0 *)(local_108)));
                }
                v22 = ((struct s_1405c9a70_37 *)(((char *)((void *)v22)) - 192));
                sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), v35);
                sub_1408e0960(v35, ((struct s_1408e08a0_0 *)(v22)));
                sub_1408e0960(((struct s_1408e08a0_0 *)(v22)), ((struct s_1408e08a0_0 *)(local_108)));
                v12 = v35;
            } else {
                sub_1408e08a0(((struct s_1408e08a0_0 *)(local_108)), ((struct s_1408e08a0_0 *)(v17)));
                sub_1408e0960(((struct s_1408e08a0_0 *)(v17)), v23);
                sub_1408e0960(v23, ((struct s_1408e08a0_0 *)(local_108)));
                v17 = ((struct s_1405c9a70_37 *)(((char *)((void *)v17)) + 192));
            }
        }
    }
}

void sub_143ac97d0(struct s_143ac97d0_0 *a1, struct s_143ac97d0_1 *a2, struct s_143ac97d0_2 *a3)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_e8[200];

    v1 = a2->f0x39_8;
    v2 = a1->f0x39_8;
    v3 = (v2 & 2) >> 1;
    if ((uint8_t)(((v1 >> 1) & 1) == v3 ? (uint32_t)((int8_t)(v2 & ~v1) < 0) : (uint32_t)v3) != 1) {
        v4 = v1;
    } else {
        sub_1408e08a0(((struct s_1408e08a0_0 *)(local_e8)), a2);
        sub_1408e0960(a2, a1);
        sub_1408e0960(a1, ((struct s_1408e08a0_0 *)(local_e8)));
        v4 = a2->f0x39_8;
    }
    v5 = a3->f0x39_8;
    v6 = (v4 >> 1) & 1;
    if ((uint8_t)(((v5 >> 1) & 1) == v6 ? (uint32_t)((int8_t)(v4 & ~v5) < 0) : (uint32_t)v6) == 1) {
        sub_1408e08a0(((struct s_1408e08a0_0 *)(local_e8)), a3);
        sub_1408e0960(a3, a2);
        sub_1408e0960(a2, ((struct s_1408e08a0_0 *)(local_e8)));
        v7 = a2->f0x39_8;
        v8 = a1->f0x39_8;
        v9 = (v8 & 2) >> 1;
        if ((uint8_t)(((v7 >> 1) & 1) == v9 ? (uint32_t)((int8_t)(v8 & ~v7) < 0) : (uint32_t)v9) == 1) {
            sub_1408e08a0(((struct s_1408e08a0_0 *)(local_e8)), a2);
            sub_1408e0960(a2, a1);
            sub_1408e0960(a1, ((struct s_1408e08a0_0 *)(local_e8)));
        }
    }
    return;
}

int32_t sub_143ac9900(struct s_143ac9900_0 *a1, void *a2)
{
    uint64_t rsi;
    uint16_t v1, v3;
    struct s_1451f2080_0 *v2;
    struct s_143ac9900_32 *v4;
    uint64_t v5, v8;
    struct s_143ac9900_33 *v6;
    uint8_t v7;

    if (a1->f0xb0_64 != 0x7fffffff7fffffff) {
        v1 = a1->f0x90_16;
        v2 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2));
        v3 = a1->f0x92_16;
        v4 = (struct s_143ac9900_32 *)sub_1451f2080(v2, v1);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = (rsi & 0xffffffffffffff00) | (uint8_t)(a1->f0x96_16 != v4->f0x92_16);
        }
        v6 = (struct s_143ac9900_33 *)sub_1451f2080(v2, v3);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = a1->f0x96_16 != v6->f0x90_16;
        }
        v8 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v7);
    } else {
        v8 = 0;
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void sub_143ac9990(struct s_143ac9990_0 *a1)
{
    uint64_t r13;
    uint64_t v1;
    uint128_t v2, v4, v5;
    void *v3, *v7, *v10, *v11;
    int32_t v6, v9;
    int64_t v8;
    uint8_t v12;
    uint32_t v13, v14;
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_1451f1f90(((struct s_14000cce0_39 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), a1->f0x35990_64);
    if (v1 == 0) {
        return;
    }
    v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)(v1 + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = ((char *)((void *)a1)) + 0x35950;
    v4 = v_fsub32x4(v2, *(uint128_u *)v3);
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1.1920929e-7f)) {
        return;
    }
    v6 = a1->f0x308d4_32;
    if (v6 < 1) {
        *(uint128_t *)v3 = v2;
        return;
    }
    v7 = ((char *)((void *)a1)) + 0x308e0;
    v8 = 0;
    v9 = v6;
    do {
        v10 = ((char *)(v7)) + v8 * 80;
        v11 = ((char *)(v10)) + 72;
        v12 = *(uint8_t *)v11;
        r13 = (r13 & 0xffffffffffffff00) | v12;
        if (v12 == 0) goto continue_b10;
        v13 = 0;
        do {
            if ((uint8_t)sub_140efd8e0(((struct s_1402b1050_0 *)(v10)), v13, &local_88) != 0) {
                local_88 = v_fadd32x4(v4, local_88);
                local_78 = local_88;
                sub_1452e73e0(((struct s_1402b1050_0 *)(v10)), v13, &local_78, 0);
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v11;
            }
            v14 = v13 + 1;
            v13 = v14;
        } while (v13 < (uint8_t)r13);
        v9 = a1->f0x308d4_32;
    continue_b10:
        v8 = v8 + 1;
    } while (v8 < v9);
    *(uint128_t *)v3 = v2;
    return;
}

void sub_143ac9ac0(struct s_145384c10_0 *a1)
{
    sub_145384c10(a1, 1, 0); return;
}

void sub_143ac9ad0(void *a1, struct s_143ac9ad0_1 *a2, void *a3)
{
    void *v1, *v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f8000007f800000;
    if ((int32_t)a2->f0x308d4_32 >= 1) {
        v1 = ((char *)((void *)a2)) + 0x308d0;
        if (0.01f > as_f32((uint32_t)sub_140e1b3f0(((struct s_140513ef0_32 *)(v1))))) {
            local_58 = *(uint128_t *)a3;
            sub_143ac9c20(((struct s_140a1ff30_0 *)(local_48)), &local_58, ((struct s_140513ef0_32 *)(v1)));
            sub_143ac9cb0(*(uint32_u *)&local_48[16], *(uint32_u *)&local_48[20], &local_68, v1);
            v2 = local_68;
            v3 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
            return;
        }
    }
    if ((a2->f0x30510_8 & 4) != 0) {
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 0x30700);
    } else {
        v9 = ((char *)((void *)a2)) + 0x357a0;
        sub_140066dc0(((struct s_140066dc0_0 *)(v9)));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return;
        }
        sub_140066dc0(((struct s_140066dc0_0 *)(v9)));
        v8 = *(uint128_t *)v9;
    }
    *(uint128_t *)a1 = v8;
    return;
}

struct s_143ac9c20_0 *sub_143ac9c20(struct s_143ac9c20_0 *a1, void *a2, struct s_144e2e750_0 *a3)
{
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x3f800000ffffffff;
    local_2c = 0xffffffff;
    local_30 = 0x3f800000;
    local_28 = 0;
    local_18 = *(uint128_t *)a2;
    if ((uint8_t)sub_144e2e750(a3, &local_18, &local_28, &local_30, ((uint64_t)(&local_2c))) != 0) {
        *(uint128_t *)a1 = local_28;
        a1->f0x14_32 = local_30;
        a1->f0x10_32 = local_2c;
    }
    return a1;
}

void sub_143ac9cb0(int32_t a1, float a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_18;

    if (a1 < 0) {
        *(uint64_u *)a3 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
    } else {
        v1 = (uint128_t)as_u32(a2);
        local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        sub_1451ba8a0(((struct s_1402b1050_0 *)(((char *)(a4)) + (uint64_t)(uint32_t)a1 * 80 + 16)), a3, &local_18);
    }
    return;
}

int32_t sub_143ac9d00(struct s_1452c44c0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v8, v9, v10;
    uint32_t v2, v11;
    uint128_t v3, v4, v5, v6, v7;
    bool v12;
    void *v13;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_b8[24] = a4;
    *(uint64_u *)&local_b8[16] = a3;
    local_80 = 0xffffffffffffffff;
    local_88 = 0xffffffffffffffff;
    local_90 = 0xffffffffffffffff;
    local_98 = 0xffffffffffffffff;
    v1 = sub_143ac9ee0(a1, 0, local_b8, &local_80, ((uint64_t)(&local_88)));
    if (__builtin_expect(!!((uint8_t)v1 == (uint8_t)sub_143ac9ee0(a1, 1, &local_78, &local_90, ((uint64_t)(&local_98)))), 1)) {
        if ((uint8_t)v1 == 0) {
            return 0xffffffff;
        }
        v2 = (uint32_t)sub_1434a15d0(a1);
        if (__builtin_expect(!!(v2 > 1), 1)) {
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v3 = local_58;
            v4 = v_fsub32x4(v3, *(uint128_u *)local_b8);
            v5 = v_fsub32x4(v3, local_78);
            v6 = v_fmul32x4(v4, v4);
            v7 = v_fmul32x4(v5, v5);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
                v8 = (uint64_t)&local_78;
                v9 = (uint64_t)&local_90;
                v10 = (uint64_t)&local_98;
                v11 = 1;
            } else {
                v8 = (uint64_t)local_b8;
                v9 = (uint64_t)&local_80;
                v10 = (uint64_t)&local_88;
                v11 = 0;
            }
        } else if (v2 == 0) {
            v8 = (uint64_t)local_b8;
            v9 = (uint64_t)&local_80;
            v10 = (uint64_t)&local_88;
            v11 = 0;
        } else {
            v8 = (uint64_t)&local_78;
            v9 = (uint64_t)&local_90;
            v10 = (uint64_t)&local_98;
            v11 = 1;
        }
    } else {
        v12 = (uint8_t)v1 != 0;
        v8 = v12 ? (uint64_t)local_b8 : (uint64_t)&local_78;
        v9 = v12 ? (uint64_t)&local_80 : (uint64_t)&local_90;
        v11 = (uint8_t)v1 ^ 1;
        v10 = v12 ? (uint64_t)&local_88 : (uint64_t)&local_98;
    }
    *(uint128_t *)a2 = *(uint128_t *)v8;
    v13 = *(ptr_u *)&local_b8[16];
    *(uint64_u *)*(uint64_u *)&local_b8[24] = *(uint64_u *)v10;
    *(uint64_u *)v13 = *(uint64_u *)v9;
    return v11;
}

uint128_t sub_143ac9e70(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == -1) {
        v1 = 0x461c4000;
    } else {
        local_38 = *(uint128_t *)a1;
        v2 = *(uint128_t *)a3;
        sub_144dc3790(&local_38, &local_28);
        v3 = v_fsub32x4(local_28, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    }
    return v1;
}

int32_t sub_143ac9ee0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_143ac9ee0_32 *v1;
    void *v2;
    uint64_t v3, v10, v13;
    struct s_1451f2080_0 *v4;
    struct s_143ac9ee0_33 *v5;
    uint32_t v6, v7, v8, v9, v11;
    uint8_t v12;
    uint8_t local_68[16];
    uint128_t local_58;

    *(ptr_u *)local_68 = a1;
    v1 = (struct s_143ac9ee0_32 *)sub_145170650(local_68);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)a5;
    local_58 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_58, local_68);
    *(uint128_t *)a3 = *(uint128_t *)local_68;
    *(uint64_u *)a4 = 0xffffffffffffffff;
    *(uint64_u *)v2 = 0xffffffffffffffff;
    v3 = v1->f0x35990_64;
    if (__builtin_expect(!!(v3 == 0x7fffffff7fffffff), 1)) {
        return 0;
    }
    v4 = (struct s_1451f2080_0 *)v1->f0x0_64;
    v5 = (struct s_143ac9ee0_33 *)sub_1451f1f90(v4, ((void *)(v1->f0x8_64)), v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x98_32;
    v7 = (uint32_t)128 << ((uint8_t)a2 & 0x1f);
    if ((v6 & v7) == 0) {
        v8 = (uint32_t)128 << (~(uint8_t)a2 & 1);
        v9 = v6;
        v10 = 0;
        for (;;) {
            if ((v9 & v7) != 0) {
                v2 = (void *)a5;
                goto L_b4;
            }
            v5 = (struct s_143ac9ee0_33 *)sub_145333a50(v4, v5, a2);
            if (v5 == NULL) {
                return 0;
            }
            v11 = v5->f0x98_32;
            v12 = ((v11 & 3) != 1) & ((v11 & v8) == 0);
            if (v12 != 1) break;
            if ((uint32_t)v10 < 2) {
                v9 = v11;
                v10 = (uint32_t)(v10 + 1);
            } else {
                break;
            }
        }
        if (v12 == 0) {
            return 0;
        }
        v2 = (void *)a5;
    }
L_b4:
    v13 = sub_1405f6f70(a1, a2, a3, v5, ((uint64_t)(a4)), ((uint64_t)(v2)));
    return v13;
}

struct s_143aca040_0 *sub_143aca040(struct s_143aca040_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t local_38;

    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 44) = v256(0, 0, 0, 0);
    a1->f0x4c_32 = 6;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x7f8000007f800000;
    a1->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe0_32 = 0;
    local_38 = 0;
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 240)), &local_38);
    local_38 = 0;
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 288)), &local_38);
    local_38 = 0;
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 336)), &local_38);
    a1->f0x216_16 = 255;
    a1->f0x218_64 = 0x1ffff00000000;
    a1->f0x230_64 = 0xffffffffffffffff;
    a1->f0x290_64 = 0;
    return a1;
}

void sub_143aca140(struct s_143aca140_0 *a1)
{
    struct s_143aca140_32 *v1;
    struct s_143aca140_33 *v2;
    uint32_t v3, v7, v29, v36, v43, v50, v57;
    void *v4, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v28, *v35, *v42, *v49, *v56;
    uint64_t v5, v6, v9, v10, v27, v30, v31, v32, v34, v37, v38, v39, v41, v44, v45, v46, v48, v51, v52,
        v53, v55, v58, v59, v60;
    uint16_t v33, v40, v47, v54, v61;

    v1 = (struct s_143aca140_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143aca140_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        v2->f0x4_32 = 0;
        v3 = v2->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
            v6 = 0;
            do {
                *(uint64_u *)(((char *)(v4)) + v6 + 128) = 5;
                v6 = v6 + 192;
            } while (v5 != v6);
        }
        v2->f0x14_32 = 0;
        v7 = v2->f0x20_32;
        if (v7 != 0) {
            v8 = (void *)v2->f0x28_64;
            v9 = (uint64_t)v7 * 1296;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v11)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v11)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v11)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v11)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v11)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v11)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v11)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v11)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v11)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v11)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v11)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v11)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v11)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v11)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v11)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v10 = v10 + 1296;
            } while (v9 != v10);
        }
        v2->f0x24_32 = 0;
        v1->f0x0_64 = 0;
    }
    v1->f0x13a4_32 = 0;
    v27 = v1->f0x13a8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v1->f0x13a0_32 = 0;
    v1->f0x13a8_64 = 0;
    v28 = (void *)v1->f0x1398_64;
    v29 = v1->f0x1394_32;
    if (v29 != 0) {
        v30 = ((uint64_t)v29 << 6) + ((uint64_t)v29 << 7);
        v31 = 0;
        do {
            *(uint64_u *)(((char *)(v28)) + v31 + 128) = 5;
            v31 = v31 + 192;
        } while (v30 != v31);
    }
    v1->f0x1394_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    v1->f0x1390_32 = 0;
    v1->f0x1398_64 = 0;
    if (v1->f0x12da_16 != 0) {
        v32 = v1->f0x12d0_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    v33 = v1->f0xfda_16;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        sub_145979d90(((void *)(v1->f0xfd0_64)), v33);
    }
    v1->f0xfb4_32 = 0;
    v34 = v1->f0xfb8_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    v1->f0xfb0_32 = 0;
    v1->f0xfb8_64 = 0;
    v35 = (void *)v1->f0xfa8_64;
    v36 = v1->f0xfa4_32;
    if (v36 != 0) {
        v37 = ((uint64_t)v36 << 6) + ((uint64_t)v36 << 7);
        v38 = 0;
        do {
            *(uint64_u *)(((char *)(v35)) + v38 + 128) = 5;
            v38 = v38 + 192;
        } while (v37 != v38);
    }
    v1->f0xfa4_32 = 0;
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    v1->f0xfa0_32 = 0;
    v1->f0xfa8_64 = 0;
    if (v1->f0xeea_16 != 0) {
        v39 = v1->f0xee0_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    v40 = v1->f0xbea_16;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        sub_145979d90(((void *)(v1->f0xbe0_64)), v40);
    }
    v1->f0xbc4_32 = 0;
    v41 = v1->f0xbc8_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    v1->f0xbc0_32 = 0;
    v1->f0xbc8_64 = 0;
    v42 = (void *)v1->f0xbb8_64;
    v43 = v1->f0xbb4_32;
    if (v43 != 0) {
        v44 = ((uint64_t)v43 << 6) + ((uint64_t)v43 << 7);
        v45 = 0;
        do {
            *(uint64_u *)(((char *)(v42)) + v45 + 128) = 5;
            v45 = v45 + 192;
        } while (v44 != v45);
    }
    v1->f0xbb4_32 = 0;
    if (v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    v1->f0xbb0_32 = 0;
    v1->f0xbb8_64 = 0;
    if (v1->f0xafa_16 != 0) {
        v46 = v1->f0xaf0_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    v47 = v1->f0x7fa_16;
    if (__builtin_expect(!!(v47 != 0), 0)) {
        sub_145979d90(((void *)(v1->f0x7f0_64)), v47);
    }
    v1->f0x7d4_32 = 0;
    v48 = v1->f0x7d8_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    v1->f0x7d0_32 = 0;
    v1->f0x7d8_64 = 0;
    v49 = (void *)v1->f0x7c8_64;
    v50 = v1->f0x7c4_32;
    if (v50 != 0) {
        v51 = ((uint64_t)v50 << 6) + ((uint64_t)v50 << 7);
        v52 = 0;
        do {
            *(uint64_u *)(((char *)(v49)) + v52 + 128) = 5;
            v52 = v52 + 192;
        } while (v51 != v52);
    }
    v1->f0x7c4_32 = 0;
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    v1->f0x7c0_32 = 0;
    v1->f0x7c8_64 = 0;
    if (v1->f0x70a_16 != 0) {
        v53 = v1->f0x700_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    v54 = v1->f0x40a_16;
    if (__builtin_expect(!!(v54 != 0), 0)) {
        sub_145979d90(((void *)(v1->f0x400_64)), v54);
    }
    v1->f0x3e4_32 = 0;
    v55 = v1->f0x3e8_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    v1->f0x3e0_32 = 0;
    v1->f0x3e8_64 = 0;
    v56 = (void *)v1->f0x3d8_64;
    v57 = v1->f0x3d4_32;
    if (v57 != 0) {
        v58 = ((uint64_t)v57 << 6) + ((uint64_t)v57 << 7);
        v59 = 0;
        do {
            *(uint64_u *)(((char *)(v56)) + v59 + 128) = 5;
            v59 = v59 + 192;
        } while (v58 != v59);
    }
    v1->f0x3d4_32 = 0;
    if (v56 != NULL) {
        sub_144d9c130(((uint64_t)(v56)));
    }
    v1->f0x3d0_32 = 0;
    v1->f0x3d8_64 = 0;
    if (v1->f0x31a_16 != 0) {
        v60 = v1->f0x310_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    v61 = v1->f0x1a_16;
    if (__builtin_expect(!!(v61 != 0), 0)) {
        sub_145979d90(((void *)(v1->f0x10_64)), v61);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    a1->f0xb8_64 = 0;
    return;
}

void sub_143aca6b0(struct s_143aca6b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 6) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_143aca710(struct class_1462e6510 *a1, struct s_143aca710_1 *a2, struct s_143acc390_3 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v12, v41, v49;
    uint64_t v3, v11, v14, v15, v16, v17, v19, v21, v23, v31, v34, v45, v46, v51;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_143aca710_33 *v10;
    void *v13, *v44, *v47;
    uint16_t v18, v43;
    struct s_143aca710_35 *v20, *v22;
    uint128_t v24, v25, v27, v28, v29, v30, v32, v33, v35, v36, v37, v38, v39, v40, v42, v48;
    int32_t v26, v50;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint8_t local_1158[40];
    uint8_t local_1130[8];
    uint8_t local_1128[2032];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    __chkstk();
    v1 = a6;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1158)));
    if (*(uint8_t *)(*(uint64_u *)local_1158 + 30) != 3) {
        memcpy(local_928, local_1158, 1296);
    } else {
        v2 = *(uint32_u *)&local_1158[36];
        *(v256_u *)local_928 = *(v256_u *)local_1158;
        *(uint64_u *)&local_928[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_928[32] = v2;
            }
            memcpy(local_900, local_1130, v3);
            *(uint32_u *)&local_928[36] = v2;
        }
        v4 = *(v256_u *)&local_1128[1048];
        v5 = *(v256_u *)&local_1128[1080];
        v6 = *(v256_u *)&local_1128[1016];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_1128[1093];
        *(v256_u *)&local_900[1088] = v5;
        *(v256_u *)&local_900[1056] = v4;
        v7 = *(v256_u *)&local_1128[1136];
        v8 = *(v256_u *)&local_1128[1168];
        *(v256_u *)&local_900[1024] = v6;
        *(v256_u *)local_488 = v7;
        *(v256_u *)&local_488[32] = v8;
        v9 = *(v256_u *)&local_1128[1216];
        *(v256_u *)&local_488[64] = *(v256_u *)&local_1128[1200];
        *(v256_u *)&local_488[80] = v9;
    }
    v10 = (struct s_143aca710_33 *)a7;
    *(ptr_u *)local_1158 = local_1128;
    *(uint128_u *)&local_1158[8] = 0;
    *(uint64_u *)&local_1158[24] = 0x20ffffffff;
    *(ptr_u *)local_928 = local_488;
    *(uint32_u *)&local_1158[32] = 0;
    *(uint8_t *)&local_1158[36] = 0;
    v11 = a5;
    *(v256_u *)&local_1128[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1128 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[40] = 0xffff;
    *(v256_u *)&local_1128[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[104] = 0xffff;
    *(v256_u *)&local_1128[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[168] = 0xffff;
    *(v256_u *)&local_1128[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[232] = 0xffff;
    *(v256_u *)&local_1128[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[296] = 0xffff;
    *(v256_u *)&local_1128[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[360] = 0xffff;
    *(v256_u *)&local_1128[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[424] = 0xffff;
    *(v256_u *)&local_1128[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[488] = 0xffff;
    *(v256_u *)&local_1128[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[552] = 0xffff;
    *(v256_u *)&local_1128[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[616] = 0xffff;
    *(v256_u *)&local_1128[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[680] = 0xffff;
    *(v256_u *)&local_1128[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[744] = 0xffff;
    *(v256_u *)&local_1128[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[808] = 0xffff;
    *(v256_u *)&local_1128[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[872] = 0xffff;
    *(v256_u *)&local_1128[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[936] = 0xffff;
    *(v256_u *)&local_1128[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1000] = 0xffff;
    *(v256_u *)&local_1128[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1064] = 0xffff;
    *(v256_u *)&local_1128[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1128] = 0xffff;
    *(v256_u *)&local_1128[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1192] = 0xffff;
    *(v256_u *)&local_1128[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1256] = 0xffff;
    *(v256_u *)&local_1128[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1320] = 0xffff;
    *(v256_u *)&local_1128[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1384] = 0xffff;
    *(v256_u *)&local_1128[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1448] = 0xffff;
    *(v256_u *)&local_1128[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1512] = 0xffff;
    *(v256_u *)&local_1128[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1576] = 0xffff;
    *(v256_u *)&local_1128[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1640] = 0xffff;
    *(v256_u *)&local_1128[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1704] = 0xffff;
    *(v256_u *)&local_1128[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1768] = 0xffff;
    *(v256_u *)&local_1128[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1832] = 0xffff;
    *(v256_u *)&local_1128[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1896] = 0xffff;
    *(v256_u *)&local_1128[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[1960] = 0xffff;
    *(v256_u *)&local_1128[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1128[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1128[2024] = 0xffff;
    sub_143acc390(a1, a2->f0x118_32, a2->f0x130_32, a3, a4, v11, v1, ((uint64_t)(local_928)));
    *(ptr_u *)&local_488[376] = local_1158;
    v12 = *(uint32_u *)&local_1158[32];
    if (__builtin_expect(!!(v12 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1158[24]);
        *(uint16_u *)&local_1158[30] = 0;
        *(uint32_u *)&local_1158[32] = 0;
        v13 = *(ptr_u *)local_1158;
        if (v13 == NULL) goto L_b33;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_1158[28] << 6);
        if (*(uint16_u *)&local_1158[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_1158 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_1158[28]);
        }
    }
    v17 = *(uint64_u *)local_1158;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b33:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_1158[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_143aca710_35 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 == 0 || v20 == NULL), 0)) {
            v19 = v18;
        } else {
            v21 = (uint64_t)v20 + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while ((uint64_t)v22 != v21);
        }
        *(ptr_u *)local_1158 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_1158[36] = 1;
        v17 = *(uint64_u *)local_1158;
    } else {
        v19 = (uint64_t)local_1128;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(v17)), *(uint16_u *)&local_1158[28], 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_1158;
    v23 = ((uint64_t)(sub_14010a570(local_928)));
    v24 = *(uint128_t *)(v23 + 48);
    v25 = *(uint128_t *)(v23 + 64);
    v26 = v10->f0x140_32;
    v27 = v_fsub32x4(v25, v24);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = *(uint128_t *)(v23 + 80);
        v31 = (int64_t)v26 << 4;
        v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v33 = rcpps(v32);
        v34 = 0;
        do {
            v35 = *(uint128_t *)(((char *)((void *)v10)) + v34);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b13;
            v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, v24), v27), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fsub32x4(v_fmuladd32x4(v27, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24), v35);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fmul32x4(v30, v30)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                v41 = 0;
                goto L_b24;
            }
        continue_b13:
            v34 = v34 + 16;
        } while (v31 != v34);
    }
    v42 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v41 = (v19 & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.75f) {
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0) {
            v43 = *(uint16_u *)&local_1158[28];
            if (v43 != 0) {
                v44 = *(ptr_u *)local_1158;
                v45 = (uint32_t)v43 << 6;
                v46 = 0;
                for (;;) {
                    v47 = ((char *)(v44)) + v46;
                    v48 = *(uint128_t *)v47;
                    v49 = *(uint32_u *)(((char *)(v47)) + 32);
                    local_1178 = v24;
                    local_1168 = v48;
                    local_1188 = v25;
                    if ((uint8_t)sub_143acc630(&local_1168, v49, &local_1178, &local_1188) != 0) break;
                    v46 = v46 + 64;
                    if (v45 == v46) goto L_b24;
                }
                v50 = v10->f0x140_32;
                if (v50 == 20) {
                    v41 = 0;
                } else {
                    v10->f0x140_32 = v50 + 1;
                    *(uint128_t *)(((char *)((void *)v10)) + ((int64_t)v50 << 4)) = v48;
                    v41 = 0;
                }
            }
        }
    }
L_b24:
    sub_144e510e0(((struct class_1463708a0 *)(local_1158)));
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v51 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v51 && v51 != 0), 1)) {
        sub_144d9c130(v51);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return v41;
}

int8_t sub_143acb0d0(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 369571874), 0)) {
        if (a1 == 369571875) {
            return 4;
        }
        if (__builtin_expect(!!(a1 == 425442900), 0)) {
            return 6;
        }
        if (a1 == 578507042) {
            return 3;
        }
    } else {
        if (a1 == -1781317179) {
            return 2;
        }
        if (a1 == -900680048) {
            return 5;
        }
        if (a1 == -98696126) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143acb120(struct s_1406ffcb0_0 *a1, struct s_143acb120_1 *a2, uint8_t a3)
{
    struct s_143ab7c40_3 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint128_t local_30;
    uint8_t local_1d[1];
    uint32_t local_1c;

    local_1c = 0;
    v1 = (struct s_143ab7c40_3 *)sub_143acb1a0(a1, ((struct s_143acb1a0_1 *)(a2)), &local_1c);
    if (v1 == NULL) {
        v2 = 0xbf800000bf800000;
    } else {
        v3 = a2->f0x305f8_32;
        v4 = local_1c;
        local_30 = 0;
        v2 = sub_143ab7c40(a1, ((struct s_143ab7c40_1 *)(a2)), a3, v1, v4, v3, ((uint64_t)(local_1d)), __unset(stack_40), __unset(stack_48));
    }
    return v2;
}

void *sub_143acb1a0(struct s_143acb9e0_0 *a1, struct s_143acb1a0_1 *a2, void *a3)
{
    struct s_140066dc0_0 *v1, *v5;
    uint32_t v2, v6, v8;
    uint8_t v3, v4, v7, v9;
    void *v10;
    float v11;
    uint64_t v12;
    uint128_t v13, v14, v15, v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140066dc0_0 *)(((char *)((void *)a2)) + 0x30560));
    v2 = a2->f0x3050c_32;
    local_78 = *(uint128_t *)v1;
    v3 = a2->f0x30510_8;
    v4 = v3;
    if ((v3 & 4) == 0) {
        if ((v3 & 2) != 0) goto L_b10;
        if ((a2->f0x35c16_8 & 0x18) == 0) goto L_b10;
    }
    v5 = ((struct s_140066dc0_0 *)(((char *)((void *)a2)) + 0x306f0));
    v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v7 = ~(uint8_t)v6;
    if ((v7 & 7) != 0) {
        v5 = ((struct s_140066dc0_0 *)(((char *)((void *)a2)) + 0x35740));
        sub_140066dc0(v5);
        v8 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v9 = ~(uint8_t)v8;
        if ((v9 & 7) != 0) {
            v5 = v1;
        } else {
            sub_140066dc0(v5);
        }
    }
    local_78 = *(uint128_t *)v5;
    v4 = a2->f0x30510_8;
L_b10:
    v10 = ((char *)((void *)a2)) + 0x359c0;
    if ((v4 & 1) == 0) {
        if (v2 <= 1 && (a2->f0x305c0_8 & 0x10) == 0) {
            v11 = f32_max_x86(as_f32((uint32_t)sub_143208fd0(a2->f0x305e0_32, 0, 0, 0, 0)), 0.22500001f);
            local_58 = local_78;
            v12 = sub_143acb3f0(a2, &local_58, v11, v2);
            if ((((uint32_t)v12 == -1) | ((v12 & 0x300000000) != 0x100000000)) == 0) {
                local_68 = local_78;
                sub_143acb6a0(&local_78, ((struct s_143ac9ee0_32 *)(a2)), (uint32_t)v12, 0.5f, ((uint64_t)(&local_68)));
                goto L_143acb3ba;
            }
        }
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 0x304a0);
    }
    v13 = *(uint128_t *)v10;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v14 = v_fsub32x4(local_78, v13), v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0.0064f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
        local_78 = *(uint128_t *)v10;
    }
L_143acb3ba:
    *(uint128_t *)v10 = local_78;
    return (void *)sub_143acb9e0(a1, a2, a3, &local_78);
}

uint64_t sub_143acb3f0(struct s_143acb3f0_0 *a1, void *a2, uint128_t a3, int32_t a4)
{
    int32_t v1, v8;
    int8_t v2, v7;
    int32_t v3, v9, v11, v12, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v31;
    int64_t v4, v6, v30, v33, v34, v35;
    void *v5, *v10, *v20, *v23, *v36;
    uint128_t v17, v21;
    float v32, v38, v39;
    uint16_t v37;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a1->f0x308d4_32;
    if (v1 < 1) {
        v2 = a1->f0x35c16_8 & 0x18;
        v3 = a4 | -(int32_t)(v2 == 0);
        v4 = (uint64_t)(v2 != 0) << 32;
    } else {
        v5 = ((char *)((void *)a1)) + 0x308d0;
        local_78 = *(uint128_t *)a2;
        sub_143ac9c20(((struct s_140a1ff30_0 *)(local_68)), &local_78, ((struct s_140513ef0_32 *)(v5)));
        v6 = sub_143acc340(((struct s_140003340_34 *)(local_68)), ((struct s_140513ef0_32 *)(v5)), a3, 0);
        v7 = (uint8_t)sub_143acc340(((struct s_140003340_34 *)(local_68)), ((struct s_140513ef0_32 *)(v5)), a3, 1);
        v8 = (uint8_t)v6 != v7 ? (uint32_t)v7 : (uint32_t)((uint8_t)v6 == 0 ? -1 : (v7 == 0 ? -1 : a4));
        if (v8 == -1) {
            v3 = v8;
            return (uint64_t)v3 | 0;
        }
        v9 = a1->f0x31330_32;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = (void *)a1->f0x31338_64;
            v11 = v9 << 4;
        } else {
            v12 = v9 - 1;
            v13 = (v1 - 1) * v8;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v10 = (void *)a1->f0x31338_64;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & v12;
                v20 = ((char *)(v10)) + (uint64_t)v19 * 5136;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + v25 * 320) != v13) goto continue_143acb526;
                        v26 = v25 | (v19 << 4);
                        if (v26 == -1) {
                            v11 = v9 << 4;
                            goto L_b19;
                        }
                        v27 = v9 << 4;
                        if (__builtin_expect(!!(v26 == v27), 0)) {
                            v11 = v26;
                            goto L_b19;
                        }
                        v11 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v11 >> 4) * 5136 + (v11 & 0xf)))) goto L_b19;
                            v28 = v11 + 1;
                            if (v27 == v28) {
                                v11 = v27;
                                goto L_b19;
                            }
                            v11 = v28;
                        }
                    continue_143acb526:
                        v29 = (v24 - 1) & v24;
                        v24 = v29;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v11 = v9 << 4;
        }
    L_b19:
        v30 = (uint64_t)(v11 >> 4) * 5136 + (v11 & 0xf) * 320;
        if (__builtin_expect(!!(v30 == (uint64_t)(v9 & 0xfffffff) * 5136), 0)) {
            v3 = v8;
            return (uint64_t)v3 | 0x300000000;
        }
        v31 = *(uint32_u *)(((char *)(v10)) + (v30 + 16) + 20);
        if (__builtin_expect(!!(v31 == 0), 0)) {
            v3 = v8;
            return (uint64_t)v3 | 0x300000000;
        }
        v32 = (float)v8;
        v33 = (uint64_t)v10 + v30 + 64;
        v34 = (uint64_t)v31 << 5;
        v35 = 0;
        do {
            v36 = (void *)(v33 + v35);
            v37 = *(uint32_u *)(((char *)(v36)) + 8);
            if (((uint8_t)v37 & 0x60) != 0 && (v38 = *(float_u *)v36 - v32, 1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38))) {
                v3 = v8;
                return (uint64_t)v3 | 0x100000000;
            }
            if ((v37 >> 9) & 1 && (v39 = *(float_u *)v36 - v32, 1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39))) {
                v3 = v8;
                return (uint64_t)v3 | 0x200000000;
            }
            v35 = v35 + 32;
        } while (v34 != v35);
        v3 = v8;
        v4 = 0x300000000;
    }
    return v3 | v4;
}

void sub_143acb6a0(void *a1, struct s_143acb6a0_1 *a2, int32_t a3, float a4, uint64_t a5)
{
    struct s_1451f2080_0 *v1, *v25;
    void *v2, *v10;
    struct s_1405f4f70_1 *v3;
    struct s_143acb6a0_32 *v4;
    uint32_t v5;
    int32_t v6;
    struct s_1405f74a0_2 *v7;
    float v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint64_t v32, v34;
    struct s_143acb6a0_33 *v35;
    uint8_t local_158[60];
    uint8_t local_11c[4];
    uint128_t local_118;
    uint8_t local_108[48];
    uint128_t local_d8;

    v1 = (struct s_1451f2080_0 *)a2->f0x0_64;
    v2 = (void *)a5;
    v3 = (struct s_1405f4f70_1 *)sub_1451f1f90(v1, ((void *)(a2->f0x8_64)), a2->f0x35990_64);
    if (v3 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)v2;
        return;
    }
    v4 = (struct s_143acb6a0_32 *)sub_1405f4f70(v1, v3, (uint32_t)a3, 1, 2);
    if (v4 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)v2;
        return;
    }
    v5 = a3 + 1;
    v6 = v5 - ((uint32_t)((uint32_t)a3 + (uint64_t)(v5 >> 31) + 1) & 0xfffffffe);
    v7 = (struct s_1405f74a0_2 *)sub_145333a50(v1, v4, (uint32_t)v6);
    if (v7 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)v2;
        return;
    }
    v8 = (float)a3;
    sub_1405f74a0(&local_d8, local_11c, v7, v8, a4, v6, ((uint64_t)(a2)));
    v9 = local_d8;
    v10 = ((char *)((void *)v4)) + ((int64_t)v6 << 4);
    v11 = *(uint128_t *)v10;
    v12 = *(uint32_u *)v10;
    v13 = *(uint32_u *)(((char *)(v10)) + 4);
    v14 = *(uint32_u *)(((char *)(v10)) + 8);
    v15 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = (uint128_t)as_u32(f32_fma(v8, 2.0f, -1.0f));
    v21 = v_fmul32x4(v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    local_118 = v21;
    sub_1452445a0(local_108, &local_118);
    v22 = *(uint128_t *)&local_108[16];
    v23 = *(uint128_t *)local_108;
    v24 = *(uint128_t *)&local_108[32];
    v25 = (struct s_1451f2080_0 *)a2->f0x0_64;
    v26 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v26, v27, 2, 6, 3, 7);
    v30 = v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v31 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v12, v12, 0, 0, 0, 0)))));
    v32 = 0;
    while ((v4->f0x98_32 & 3) == 1 && v32 != 4) {
        *(ptr_u *)(local_158 + (v32 << 3) + 88) = v4;
        v32 = v32 + 1;
        v4 = (struct s_143acb6a0_32 *)sub_145333a50(v25, v4, (uint32_t)a3);
        if (v4 == NULL) break;
    }
    if (__builtin_expect(!!((uint32_t)v32 == 0), 0)) {
        v33 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v34 = 0;
        v33 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v35 = ((struct s_14349a310_32 *)(*(ptr_u *)(local_158 + (v34 << 3) + 88)));
            v34 = v34 + 1;
            v36 = v35->f0x40_32;
            v37 = v35->f0x44_32;
            v38 = v35->f0x48_32;
            v39 = v35->f0x50_32;
            v40 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31)));
            v41 = v35->f0x58_32;
            v42 = v_fcmp_olt32x4(v40, v33);
            v43 = v_select32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v40, v33);
            v44 = v35->f0x54_32;
            v45 = v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v31)));
            v46 = v_fcmp_olt32x4(v45, v43);
            v33 = v_select32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v45, v43);
        } while (v32 != v34);
    }
    v47 = (uint128_t)as_u32(a4);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v47, v47, 0, 0, 0, 0)), v21, v11);
    return;
}

void *sub_143acb9e0(struct s_143acb9e0_0 *a1, struct s_143acb9e0_1 *a2, void *a3, void *a4)
{
    void *v1, *v24, *v26;
    struct s_143acb9e0_32 *v2, *v81, *v116;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v59, v60, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v82, v83, v84, v85,
        v86, v88, v89, v90, v95, v96, v97, v98, v100, v101, v102, v105, v106, v107, v108, v110, v111,
        v112, v118, v119, v120, v121, v125, v126, v127;
    float v7, v18, v19, v56, v63, v72, v79, v80, v87, v91, v99, v103, v109, v113, v122, v128;
    uint32_t v12, v94, v104, v115, v117, v123;
    struct s_143acb9e0_33 *v13;
    int32_t v22, v25;
    uint64_t v23, v29, v31, v32, v54, v55, v57;
    struct s_143acb9e0_34 *v27;
    struct s_143acb9e0_35 *v28;
    struct s_1451f2080_0 *v30, *v92, *v114;
    struct s_143acb9e0_36 *v58;
    struct s_143acb9e0_37 *v93;
    bool v124;
    uint8_t local_1b8[48];
    uint32_t local_188;
    uint8_t local_184[44];
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_118[8];
    uint8_t local_110[40];

    local_188 = 0xffffffff;
    *(uint32_u *)local_184 = 0x3f800000;
    local_158 = *(uint128_t *)a4;
    if ((uint8_t)sub_144e2e750(((struct s_140513ef0_32 *)(((char *)((void *)a2)) + 0x308d0)), &local_158, local_148, local_184, ((uint64_t)(&local_188))) == 0) {
        if ((a2->f0x35c16_8 & 0x18) == 0) {
            return NULL;
        }
        v1 = ((char *)((void *)a2)) + 0x35740;
        sub_140066dc0(((struct s_140066dc0_0 *)(v1)));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return NULL;
        }
        v2 = (struct s_143acb9e0_32 *)sub_1451f1f90(((struct s_14000cce0_39 *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), a2->f0x35990_64);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = *(uint128_t *)v2;
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        if (!(v7 > 1.1920929e-7f)) {
            v8 = 0;
        } else {
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v3), v4), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v8 = insert128(v11, as_u32(as_f32((uint32_t)v11) / v7), 0, 32);
        }
        v12 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
    } else {
        if (a2->f0x337d4_32 == 0) {
            return NULL;
        }
        *(uint32_u *)a3 = 0x3f000000;
        v2 = (struct s_143acb9e0_32 *)sub_1451f1f90(((struct s_14000cce0_39 *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), a2->f0x35990_64);
        if (v2 != NULL) {
            v13 = (struct s_143acb9e0_33 *)sub_1450bd950(a1->f0x9c_32);
            if (v13 != NULL) {
                if ((uint8_t)sub_140e18bf0(v13->f0x8_64, ((struct s_1405f3a40_33 *)(v13->f0x2148_64))) != 0) {
                    v14 = *(uint128_t *)v2;
                    v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), v14);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                    if (!(v18 > 1.1920929e-7f)) {
                        v19 = 0.0f;
                    } else {
                        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v14), v15), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) / v18;
                    }
                    *(float_u *)a3 = v19;
                    return (void *)v2;
                }
            }
        }
        v22 = local_188;
        v23 = (int64_t)v22 * 144;
        v24 = ((char *)((void *)a2)) + v23;
        if (*(uint8_t *)(((char *)(v24)) + 0x33860) == 1) {
            if (v22 >= 1) {
                v25 = v22 + 1;
                if (__builtin_expect(!!(v25 < (int32_t)a2->f0x337d4_32), 1)) {
                    v26 = ((char *)((void *)a2)) + 0x337e0;
                    v27 = ((struct s_143acb9e0_34 *)(*(ptr_u *)(((char *)(v26)) + v23 - 24)));
                    v28 = ((struct s_143acb9e0_35 *)(*(ptr_u *)(((char *)(v26)) + (uint64_t)(uint32_t)v25 * 144 + 120)));
                    if (v27 != NULL || v28 == NULL) {
                        if (v27 != NULL && v28 == NULL) {
                            v28 = (struct s_143acb9e0_35 *)sub_145333a50(((struct s_14000cce0_39 *)(a2->f0x0_64)), v27, 1);
                        }
                    } else {
                        v27 = (struct s_143acb9e0_34 *)sub_145333a50(((struct s_14000cce0_39 *)(a2->f0x0_64)), v28, 0);
                    }
                    if (v27 == NULL || v28 == NULL) {
                        return (void *)v2;
                    }
                    *(ptr_u *)&local_184[12] = v27;
                    *(ptr_u *)&local_184[20] = v28;
                    if (v27->f0x92_16 == v28->f0x96_16) {
                        v29 = 2;
                    } else if (v28->f0x90_16 == v27->f0x96_16) {
                        v29 = 2;
                    } else {
                        v30 = (struct s_1451f2080_0 *)a2->f0x0_64;
                        v31 = ((uint64_t)(sub_145333a50(v30, v27, 1)));
                        v32 = ((uint64_t)(sub_145333a50(v30, v28, 0)));
                        if (v31 == 0) {
                            return NULL;
                        }
                        if (v32 == 0) {
                            return NULL;
                        }
                        *(uint64_u *)&local_184[28] = v31;
                        *(uint64_u *)&local_184[36] = v32;
                        v29 = 4;
                    }
                    v33 = *(uint128_t *)(((char *)(v24)) + 0x33800);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v34 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v35 = *(uint128_t *)(((char *)(v24)) + 0x33810);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v34 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        } else {
                            sub_144f7ac60(&local_138);
                            v36 = v_fsub32x4(v35, v33);
                            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = rsqrtps(v39);
                            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                            v42 = local_138;
                            v43 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v42, v42, 2, 0, 5, 7)));
                            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = rsqrtps(v46);
                            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                        }
                    }
                    v48 = v_shuffle32x4(v34, 0, 0, 1, 6, 3);
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = rsqrtps(v51);
                    v53 = *(uint128_t *)a4;
                    v54 = 0;
                    v55 = (uint64_t)local_110;
                    v56 = 0.0f;
                    v57 = 0;
                    do {
                        v58 = ((struct s_1400b6b50_32 *)(*(ptr_u *)(local_1b8 + (v54 << 3) + 64)));
                        v59 = *(uint128_t *)v58;
                        v60 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v58)) + 16), v59);
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                        if (!(v63 > 1.1920929e-7f)) {
                            v64 = 0;
                        } else {
                            v65 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v53, v59), v60), 0, 0, 1, 2, 7);
                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                            v64 = insert128(v67, as_u32(as_f32((uint32_t)v67) / v63), 0, 32);
                        }
                        *(uint32_u *)(v55 - 8) = v64;
                        v68 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v64) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v64)));
                        v69 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v60, v_fsub32x4(v59, v53));
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                        *(float_u *)(v55 - 4) = v72;
                        v73 = v58->f0xa0_64;
                        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = rsqrtps(v76);
                        v78 = v_fmul32x4(v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v76, v_fmul32x4(v77, v77)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48));
                        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                        v80 = f32_fma(v79, 2.0f, as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) <= 1.0f), 0, 32), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v64)) & 0xc0000000, u128(0xc0000000c0000000, 0xc0000000c0000000))) - v72);
                        *(float_u *)v55 = v79;
                        v57 = v80 > v56 ? (uint32_t)v54 : (uint32_t)v57;
                        v54 = v54 + 1;
                        v55 = v55 + 12;
                        v56 = f32_max_x86(v80, v56);
                    } while (v29 != v54);
                    v12 = *(uint32_u *)(local_118 + v57 * 12);
                    v2 = ((struct s_140183fc0_32 *)(*(ptr_u *)(local_1b8 + (v57 << 3) + 64)));
                    *(uint32_u *)a3 = v12;
                    return (void *)v2;
                }
            }
        }
        v81 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v24)) + 0x33858)));
        v2 = v81 != NULL ? v81 : v2;
        if (v2 == NULL) {
            v82 = *(uint32_u *)a3;
            v2 = NULL;
        } else {
            v83 = *(uint128_t *)v2;
            v84 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), v83);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
            if (!(v87 > 1.1920929e-7f)) {
                v82 = 0;
                v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                *(uint32_u *)a3 = v12;
                return (void *)v2;
            }
            v88 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v83), v84), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = as_f32((uint32_t)v90) / v87;
            v82 = insert128(v90, as_u32(v91), 0, 32);
            *(float_u *)a3 = v91;
            if (__builtin_expect(!!(!(0.0f > v91)), 0)) {
                if (!(v91 > 1.0f)) {
                    v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                    *(uint32_u *)a3 = v12;
                    return (void *)v2;
                }
                v92 = (struct s_1451f2080_0 *)a2->f0x0_64;
                v93 = (struct s_143acb9e0_37 *)sub_145333a50(v92, v2, 1);
                if (v93 != NULL) {
                    v94 = v93->f0x98_32;
                    if ((((v94 & 0x880) != 0) | ((v94 & 3) == 1)) != 0) {
                        v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                        *(uint32_u *)a3 = v12;
                        return (void *)v2;
                    }
                    v95 = *(uint128_t *)v93;
                    v96 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v93)) + 16), v95);
                    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(v99 > 1.1920929e-7f), 1)) {
                        v100 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v95), v96), 0, 0, 1, 2, 7);
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = as_f32((uint32_t)v102) / v99;
                        v82 = insert128(v102, as_u32(v103), 0, 32);
                        *(float_u *)a3 = v103;
                        if (!(v103 > 1.0f)) {
                            v2 = (struct s_143acb9e0_32 *)v93;
                            v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                            *(uint32_u *)a3 = v12;
                            return (void *)v2;
                        }
                        v2 = (struct s_143acb9e0_32 *)sub_145333a50(v92, v93, 1);
                        if (v2 == NULL) {
                            v2 = (struct s_143acb9e0_32 *)v93;
                            v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                            *(uint32_u *)a3 = v12;
                            return (void *)v2;
                        }
                        v104 = v2->f0x98_32;
                        if (__builtin_expect(!!((((v104 & 0x880) != 0) | ((v104 & 3) == 1)) != 0), 0)) {
                            v2 = (struct s_143acb9e0_32 *)v93;
                            v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                            *(uint32_u *)a3 = v12;
                            return (void *)v2;
                        }
                        v105 = *(uint128_t *)v2;
                        v106 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), v105);
                        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
                        if (!(v109 > 1.1920929e-7f)) {
                            v82 = 0;
                            v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                            *(uint32_u *)a3 = v12;
                            return (void *)v2;
                        }
                        v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v105), v106), 0, 0, 1, 2, 7);
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                        v113 = as_f32((uint32_t)v112) / v109;
                        *(float_u *)a3 = v113;
                        v82 = insert128(v112, as_u32(v113), 0, 32);
                        v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                        *(uint32_u *)a3 = v12;
                        return (void *)v2;
                    }
                    v82 = 0;
                    v2 = (struct s_143acb9e0_32 *)v93;
                }
            } else {
                v114 = (struct s_1451f2080_0 *)a2->f0x0_64;
                v115 = 0;
                for (;;) {
                    v116 = (struct s_143acb9e0_32 *)sub_145333a50(v114, v2, 0);
                    if (v116 == NULL) break;
                    v117 = v116->f0x98_32;
                    if ((v117 & 3) == 1) break;
                    if ((v117 & 0x900) != 0) {
                        v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                        *(uint32_u *)a3 = v12;
                        return (void *)v2;
                    }
                    v118 = *(uint128_t *)v116;
                    v119 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v116)) + 16), v118);
                    v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
                    if (!(v122 > 1.1920929e-7f)) {
                        v82 = 0;
                    } else {
                        v123 = v115 - 1;
                        v124 = v115 == 0;
                        v125 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v118), v119), 0, 0, 1, 2, 7);
                        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                        v128 = as_f32((uint32_t)v127) / v122;
                        v82 = insert128(v127, as_u32(v128), 0, 32);
                        *(float_u *)a3 = v128;
                        if (0.0f > v128) goto continue_143acbdc6;
                    }
                    v2 = v116;
                    v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                    *(uint32_u *)a3 = v12;
                    return (void *)v2;
                continue_143acbdc6:
                    if (!v124) {
                        v2 = v116;
                        v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
                        *(uint32_u *)a3 = v12;
                        return (void *)v2;
                    }
                    v2 = v116;
                    v115 = v123;
                }
            }
        }
        v12 = ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v82))), 0, 32);
    }
    *(uint32_u *)a3 = v12;
    return (void *)v2;
}

int32_t sub_143acc340(struct s_143acc340_0 *a1, struct s_140e1b420_0 *a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        v1 = 0;
    } else if (a4 == 0) {
        local_18 = *(uint128_t *)a1;
        v1 = sub_140e1b420(a2, &local_18, a3);
    } else {
        local_28 = *(uint128_t *)a1;
        v1 = sub_140e1b4e0(a2, &local_28, a3);
    }
    return v1;
}

void sub_143acc390(struct class_1462e6510 *a1, uint32_t a2, uint128_t a3, struct s_143acc390_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v4, v5, v6, v7, v11;
    void *v2, *v25;
    struct s_143acc390_32 *v3;
    uint128_t v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_143acc390_33 *v9;
    uint8_t local_e8[16];
    uint8_t local_d8[32];

    v1 = as_f32(a7);
    v2 = (void *)a6;
    v3 = (struct s_143acc390_32 *)a5;
    if (a2 != 0) {
        v4 = 0.0f;
    } else {
        v5 = a4->f0x8_f32 - v3->f0x8_f32;
        v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
        if (!(v6 > 1.1920929e-7f)) {
            v4 = 0.0f;
        } else {
            v4 = as_f32((uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), 17, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6 * 0.33333334f)), 0, 32))) * 0.6f;
        }
    }
    v7 = as_f32((uint32_t)a3) + -0.01f;
    v8 = *(uint128_t *)a4;
    v9 = (struct s_143acc390_33 *)a8;
    v10 = (uint128_t)as_u32(v7 + v4);
    v11 = as_f32((uint32_t)a3) + 0.24f;
    v12 = v_select32x4(insert128(0x3f666666, (uint32_t)-(int32_t)(0.9f < v11), 0, 32), insert128(a3, as_u32(v11), 0, 32), insert128(0x3f666666, as_u32(f32_min_x86(0.9f, v1 - v7)), 0, 32));
    sub_144f7ac60(local_d8);
    v13 = (uint32_t)v12;
    v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)v3);
    v15 = v_shuffle32x4(v_fsub32x4(v8, v14), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = *(uint128_t *)v2;
    v22 = v_shuffle32x4(v_fmul32x4(v20, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
        v21 = v20;
    }
    v24 = (uint128_t)as_u32(as_f32((uint32_t)a3) + 0.09f);
    v25 = (void *)sub_144febb80(v9);
    *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v8);
    *(uint128_t *)local_e8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14);
    sub_1453159b0(v25, local_d8, local_e8);
    v9->f0x478_64 = 0x800000;
    v9->f0x470_64 = 8324;
    v9->f0x480_64 = 0x10000;
    *(uint32_u *)local_e8 = 0;
    ((struct class_1462e6510 *)(a1))->vf86(local_d8, local_e8, 8, 8324, 0xffffffffffffffff, 0);
    sub_1451ae770(v9, local_d8, *(uint32_u *)local_e8, 0);
    return;
}

int8_t sub_143acc630(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14;
    uint64_t v6;
    void *v7;
    struct s_1443ba310_0 *v8;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a4;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = (void *)(v6 + ((uint32_t)(uint16_t)a2 << 4));
    if (*(uint16_u *)(((char *)(v7)) + 8) == (uint16_t)(a2 >> 16)) {
        v8 = ((struct s_1443ba310_0 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v6 = (uint64_t)v7;
        } else {
            v6 = sub_1443ba310(v8, 1);
            if ((uint8_t)v6 != 0) {
                return 0;
            }
        }
    }
    v9 = v_fsub32x4(v1, v4);
    v10 = v_fsub32x4(v5, v4);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
}

void sub_143acc710(struct s_143acc710_0 *a1, struct s_143acc710_1 *a2)
{
    struct s_143acc710_32 *v1;
    struct s_143acc710_33 *v2, *v8;
    int32_t v3, v7, v29, v42, v44, v45, v48;
    struct s_1408e08a0_0 *v4, *v28, *v30, *v32, *v33;
    uint64_t v5, v6, v10, v11, v31, v34, v35, v36, v38, v40;
    void *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v39, *v41, *v43, *v46;
    int32_t v37;
    struct s_143acc710_34 *v47;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_143acc710_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_143acc710_33 *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_143acd590(((struct s_143ac5820_33 *)(a2->f0x10_64))) != 0) {
                v2->f0x4_32 = 0;
                v3 = v2->f0x14_32;
                if (__builtin_expect(!!(v3 != 0), 1)) {
                    v4 = (struct s_1408e08a0_0 *)v2->f0x18_64;
                    v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
                    v6 = 0;
                    do {
                        *(uint64_u *)(((char *)((void *)v4)) + v6 + 128) = 5;
                        v6 = v6 + 192;
                    } while (v5 != v6);
                }
                v2->f0x14_32 = 0;
                v7 = v2->f0x20_32;
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v8 = v2;
                } else {
                    v9 = (void *)v2->f0x28_64;
                    v10 = (uint64_t)v7 * 1296;
                    v11 = 0;
                    do {
                        v12 = ((char *)(v9)) + v11;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 1)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = ((char *)(v12)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v12)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v12)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v12)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v12)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v12)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v12)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v12)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v12)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v12)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v12)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v12)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v12)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v12)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v12)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v11 = v11 + 1296;
                    } while (v10 != v11);
                    v8 = (struct s_143acc710_33 *)v1->f0x0_64;
                }
                v2->f0x24_32 = 0;
                if (__builtin_expect(!!(v8->f0x0_32 < 64), 0)) {
                    sub_1458915b0(v8);
                    v8 = (struct s_143acc710_33 *)v1->f0x0_64;
                }
                if (v8->f0x10_32 <= 63) {
                    v28 = (struct s_1408e08a0_0 *)sub_144d9c140(16, 0x3000);
                    v29 = v8->f0x14_32;
                    if (v29 != 0) {
                        v30 = (struct s_1408e08a0_0 *)v8->f0x18_64;
                        local_48 = (uint64_t)v28;
                        v31 = ((uint64_t)v29 << 6) + ((uint64_t)v29 << 7);
                        local_50 = (uint64_t)v30;
                        v32 = v28;
                        v33 = v30;
                        v34 = v31;
                        do {
                            if (v32 != NULL) {
                                sub_1408e08a0(v32, v33);
                            }
                            v32 = ((struct s_1408e08a0_0 *)(((char *)((void *)v32)) + 192));
                            v33 = ((struct s_1408e08a0_0 *)(((char *)((void *)v33)) + 192));
                            v34 = v34 - 192;
                        } while (v34 != 0);
                        v35 = 0;
                        do {
                            *(uint64_u *)(((char *)((void *)v30)) + v35 + 128) = 5;
                            v35 = v35 + 192;
                        } while (v31 != v35);
                    }
                    v36 = v8->f0x18_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    v8->f0x18_64 = (uint64_t)v28;
                    v8->f0x10_32 = 64;
                    v8 = (struct s_143acc710_33 *)v1->f0x0_64;
                }
                if (__builtin_expect(!!(v8->f0x20_32 * 1392 < 6400), 0)) {
                    sub_145891b10(((struct s_140003fc0_0 *)(((char *)((void *)v8)) + 32)), 64);
                }
            }
        }
        v37 = v1->f0x13c0_32;
        if (v37 != 0) {
            v38 = (int64_t)v37 * 1008;
            v39 = ((char *)((void *)v1)) + 864;
            v40 = 0;
            do {
                v41 = ((char *)(v39)) + v40;
                *(v256_u *)(((char *)(v41)) - 16) = *(v256_u *)(((char *)(v41)) - 48);
                v40 = v40 + 1008;
            } while (v38 != v40);
        }
    }
    sub_1408812a0(a1, a2);
    v42 = a1->f0x90_32;
    if (v42 == 0) {
        return;
    }
    v43 = ((char *)((void *)a1)) + 16;
    v44 = 0;
    v45 = v42;
    do {
        v46 = (void *)a2->f0x8_64;
        v47 = (struct s_143acc710_34 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)v46)), (uint16_t)v44);
        if (v47 == NULL) break;
        if ((uint8_t)sub_143ac9900(v47, v46) != 0) goto continue_b64;
        if ((uint8_t)sub_143ac87f0(v47->f0x9c_32) == 0) {
            sub_140880ac0(a1, ((struct s_140880ac0_1 *)(v47)), ((struct s_14001a900_33 *)(a2)), ((struct s_140880ac0_3 *)(v43)), 1);
            v45 = a1->f0x90_32;
        }
    continue_b64:
        v48 = v44 + 1;
        v44 = v48;
    } while (v44 < v45);
    return;
}

uint64_t sub_143acca50(struct s_143acca50_0 *a1, struct s_143acca50_1 *a2)
{
    struct s_143acca50_32 *v1;
    uint8_t v2, v6;
    uint64_t v3, v4, v7, v21, v22, v24, v25, v26, v27;
    void *v5, *v10, *v23, *v30, *v31, *v32, *v33, *v34;
    int32_t v8, v12, v13, v14, v16, v17, v19, v28, v35;
    struct s_143acca50_33 *v9;
    struct s_143acca50_34 *v11;
    struct s_143acca50_35 *v15;
    struct s_1408e08a0_0 *v18, *v20, *v29;
    uint128_t v36, v37;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_143acca50_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    local_98 = v1->f0x18_64;
    v3 = sub_140335880(&local_98, v2);
    v4 = sub_1403358c0(v1, ((struct s_140001440_32 *)(a1->f0x290_64)));
    sub_1451f1860(a1, a2, (uint32_t)v4, (uint32_t)v3);
    local_100 = v3;
    sub_140335cf0(a1, a2, (uint8_t)v4, (uint32_t)v3);
    v5 = (void *)a1->f0xb8_64;
    if (v5 == NULL || *(uint64_u *)v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_143acd590(((struct s_143ac5820_33 *)(a2->f0x10_64)));
    }
    if ((v4 >> 12) & 1) {
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = *(uint64_u *)v5;
        }
        sub_143ace850(a1, a2, v7);
    }
    *(uint32_u *)local_f8 = 0;
    local_fc = v4;
    if (__builtin_expect(!!(a1->f0x14_32 != 0), 1)) {
        v8 = 0;
        do {
            v9 = (struct s_143acca50_33 *)a2->f0x8_64;
            v10 = (void *)(a1->f0x18_64 + (uint64_t)v8 * 192);
            v11 = (struct s_143acca50_34 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v9->f0x0_64)), ((void *)(v9->f0x8_64)), *(uint64_u *)v10);
            if (v11 != NULL) {
                v12 = v11->f0x98_32;
                if (!((v12 >> 11) & 1) && ((v12 & 3) != 1 || *(uint8_t *)(a1->f0x8_64 + 66) != 0)) goto continue_b16;
            }
            local_a8 = 0x3f80000000000000;
            sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v10)) + 128)), &local_a8);
            sub_1451f1770(a1, ((struct s_1405c9a70_37 *)(v10)), local_f8, local_100, 0, 0);
        continue_b16:
            v13 = *(uint32_u *)local_f8 + 1;
            *(uint32_u *)local_f8 = v13;
            v8 = v13;
        } while (v8 < a1->f0x14_32);
    }
    if (v6 == 0) {
        v14 = local_100;
        sub_140335de0(a1, ((struct s_1402c7eb0_48 *)(a2)), local_fc, v14);
        return sub_1403359a0(a1, v14);
    }
    v15 = ((struct s_143acca50_35 *)(*(ptr_u *)v5));
    v16 = v15->f0x4_32;
    if (v15->f0x10_32 >= v16) {
        v17 = v16;
    } else {
        v18 = (struct s_1408e08a0_0 *)sub_144d9c140(16, ((uint64_t)v16 << 6) + ((uint64_t)v16 << 7));
        v19 = v15->f0x14_32;
        if (v19 != 0) {
            v20 = (struct s_1408e08a0_0 *)v15->f0x18_64;
            v21 = ((uint64_t)v19 << 6) + ((uint64_t)v19 << 7);
            *(ptr_u *)&local_f8[16] = v20;
            *(ptr_u *)&local_f8[24] = v18;
            v22 = v21;
            do {
                if (v18 != NULL) {
                    sub_1408e08a0(v18, v20);
                }
                v18 = ((struct s_1408e08a0_0 *)(((char *)((void *)v18)) + 192));
                v20 = ((struct s_1408e08a0_0 *)(((char *)((void *)v20)) + 192));
                v22 = v22 - 192;
            } while (v22 != 0);
            v18 = ((struct s_1408e08a0_0 *)(*(ptr_u *)&local_f8[24]));
            v23 = *(ptr_u *)&local_f8[16];
            v24 = 0;
            do {
                *(uint64_u *)(((char *)(v23)) + v24 + 128) = 5;
                v24 = v24 + 192;
            } while (v21 != v24);
        }
        v25 = v15->f0x18_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v15->f0x18_64 = (uint64_t)v18;
        v15->f0x10_32 = v16;
        v17 = v15->f0x4_32;
    }
    if (v17 == 0) {
        v14 = local_100;
        sub_140335de0(a1, ((struct s_1402c7eb0_48 *)(a2)), local_fc, v14);
        return sub_1403359a0(a1, v14);
    }
    v26 = 0;
    v27 = 0;
    do {
        v29 = (struct s_1408e08a0_0 *)v15->f0x18_64;
        v28 = v15->f0x14_32;
        v30 = (void *)v15->f0x8_64;
        v15->f0x14_32 = v28 + 1;
        v31 = ((char *)((void *)v29)) + (uint64_t)v28 * 192;
        if (v29 != NULL) {
            *(uint64_u *)v31 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v31)) + 8) = 0;
            *(uint32_u *)(((char *)(v31)) + 80) = 0;
            *(uint64_u *)(((char *)(v31)) + 84) = 0xc2c80000;
            *(uint64_u *)(((char *)(v31)) + 96) = 0xffffffffffffffff;
            *(uint32_u *)(((char *)(v31)) + 104) = 1;
            *(uint64_u *)(((char *)(v31)) + 108) = 0x42c80000;
            *(uint64_u *)(((char *)(v31)) + 120) = 0xffffffffffffffff;
            *(v256_u *)(((char *)(v31)) + 132) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v31)) + 144) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v31)) + 128) = 5;
            *(uint32_u *)(((char *)(v31)) + 176) = 0xffffffff;
            *(uint64_u *)(((char *)(v31)) + 16) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v31)) + 24) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v31)) + 32) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v31)) + 40) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v31)) + 48) = 0x7f7fffff;
            *(uint16_u *)(((char *)(v31)) + 56) = 0;
            v32 = ((char *)(v31)) + 60;
            *(uint8_t *)v32 = *(uint8_t *)v32 | 3;
            v33 = ((char *)(v31)) + 64;
            *(uint8_t *)v33 = *(uint8_t *)v33 & 0xf0;
            *(uint32_u *)(((char *)(v31)) + 68) = 0;
        }
        v34 = ((char *)(v30)) + v26;
        sub_140880e90(((struct s_140880ea0_0 *)(v31)));
        *(uint32_u *)(((char *)(v31)) + 176) = v27 + 256;
        *(uint64_u *)v31 = 0x7fffffff7fffffff;
        *(ptr_u *)(((char *)(v31)) + 8) = v34;
        *(uint128_t *)local_f8 = *(uint128_u *)(((char *)(v34)) + 160) ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = a2->f0x70_32;
        v36 = *(uint128_t *)(((char *)(v34)) + 64);
        v37 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        local_c8 = *(uint128_t *)(((char *)(v34)) + 80);
        local_b8 = v36;
        local_d8 = v37;
        sub_140880f20(((char *)(v31)) + 16, &local_b8, &local_c8, &local_d8, v35, ((uint64_t)(local_f8)));
        sub_143ac5820(a1, ((struct s_140384900_35 *)(a2->f0x0_64)), ((struct s_143aa9340_34 *)(v31)), a2);
        v27 = v27 + 1;
        v26 = v26 + 272;
    } while (v27 < v15->f0x4_32);
    v14 = local_100;
    sub_140335de0(a1, ((struct s_1402c7eb0_48 *)(a2)), local_fc, v14);
    return sub_1403359a0(a1, v14);
}

void sub_143accea0(struct s_143accea0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_143accea0_32 *v1;
    struct s_143accea0_33 *v2;
    uint64_t v3, v4, v5, v9, v10, v13, v14, v18, v21, v22, v24, v26, v29, v32, v35, v36, v44, v45, v46,
        v53, v54, v57, v61, v62, v66, v68, v71, v74, v75, v76;
    int32_t v6, v23, v40, v48, v50, v51, v55;
    struct s_143accea0_35 *v7, *v8;
    int32_t v11, v16, v43, v60, v65, v69, v77;
    struct s_1408e08a0_0 *v12, *v15, *v17, *v19, *v20;
    void *v25, *v28, *v31, *v34, *v37, *v38, *v41, *v52, *v56, *v58, *v73, *v78;
    int64_t v27;
    uint128_t v30;
    struct s_143accea0_37 *v33;
    uint8_t v39;
    float v42, v47, v59, v63;
    struct s_143accea0_39 *v49;
    struct s_143accea0_42 *v64;
    struct s_1408e08a0_0 *v67, *v70, *v72;
    uint8_t local_148[8];
    uint8_t local_140[12];
    uint8_t local_130[12];
    uint64_t local_120;
    uint8_t local_118[44];
    uint8_t local_e8[32];
    uint8_t local_c8[80];
    uint8_t local_78[16];
    uint8_t local_68[16];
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
    local_58 = xmm6;
    *(ptr_u *)local_78 = a1;
    *(uint64_u *)&local_c8[72] = a2;
    v1 = (struct s_143accea0_32 *)a1->f0xb8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_143accea0_33 *)v1->f0x0_64;
    if (v2 == NULL) {
        *(uint64_u *)&local_78[8] = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = sub_143acd590(((struct s_143ac5820_33 *)(*(uint64_u *)(*(uint64_u *)&local_c8[72] + 16))));
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            *(uint64_u *)&local_78[8] = 0;
            v2 = NULL;
            v3 = 0;
        } else {
            v3 = v2->f0x14_32;
            *(uint64_u *)&local_78[8] = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = a1->f0x14_32;
    v6 = v1->f0x13c0_32;
    v7 = ((struct s_143accea0_35 *)(((char *)((void *)v1)) + 16));
    *(ptr_u *)&local_c8[40] = v1;
    *(ptr_u *)&local_c8[48] = v2;
    *(uint64_u *)&local_c8[64] = v3;
    *(ptr_u *)&local_c8[32] = v7;
    *(uint64_u *)&local_c8[8] = v5;
    if (v6 == 0) {
        *(ptr_u *)local_c8 = local_68;
        v8 = v7;
    } else {
        v9 = (uint32_t)(v5 + v3);
        *(ptr_u *)&local_e8[24] = a1;
        *(uint64_u *)&local_c8[16] = v9;
        v10 = (uint64_t)v1 + (int64_t)v6 * 1008 + 16;
        *(uint64_u *)&local_c8[56] = v10;
        *(uint64_u *)&local_c8[24] = (v9 << 6) + (v9 << 7);
        v8 = v7;
        do {
            v11 = v7->f0x3c4_32;
            if (v11 != 0) {
                v12 = (struct s_1408e08a0_0 *)v7->f0x3c8_64;
                v13 = ((uint64_t)v11 << 6) + ((uint64_t)v11 << 7);
                v14 = 0;
                do {
                    *(uint64_u *)(((char *)((void *)v12)) + v14 + 128) = 5;
                    v14 = v14 + 192;
                } while (v13 != v14);
            }
            v7->f0x3c4_32 = 0;
            if (v7->f0x3c0_32 >= (uint32_t)v9) goto continue_b22;
            v15 = (struct s_1408e08a0_0 *)sub_144d9c140(16, *(uint64_u *)&local_c8[24]);
            v16 = v7->f0x3c4_32;
            v17 = (struct s_1408e08a0_0 *)v7->f0x3c8_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v18 = ((uint64_t)v16 << 6) + ((uint64_t)v16 << 7);
                v19 = v15;
                v20 = v17;
                v21 = v18;
                do {
                    if (v19 != NULL) {
                        sub_1408e08a0(v19, v20);
                    }
                    v19 = ((struct s_1408e08a0_0 *)(((char *)((void *)v19)) + 192));
                    v20 = ((struct s_1408e08a0_0 *)(((char *)((void *)v20)) + 192));
                    v21 = v21 - 192;
                } while (v21 != 0);
                v22 = 0;
                do {
                    *(uint64_u *)(((char *)((void *)v17)) + v22 + 128) = 5;
                    v22 = v22 + 192;
                } while (v18 != v22);
                v17 = (struct s_1408e08a0_0 *)v7->f0x3c8_64;
                v10 = *(uint64_u *)&local_c8[56];
                v1 = ((struct s_143accea0_32 *)(*(ptr_u *)&local_c8[40]));
                v8 = ((struct s_143accea0_35 *)(*(ptr_u *)&local_c8[32]));
                v2 = ((struct s_14035c1a0_32 *)(*(ptr_u *)&local_c8[48]));
            }
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            v9 = *(uint64_u *)&local_c8[16];
            v7->f0x3c8_64 = (uint64_t)v15;
            v7->f0x3c0_32 = v9;
        continue_b22:
            v7 = ((struct s_143accea0_35 *)(((char *)((void *)v7)) + 1008));
        } while ((uint64_t)v7 != v10);
        v23 = v1->f0x13c0_32;
        v24 = (int64_t)v23 << 4;
        __chkstk();
        a1 = ((struct s_143accea0_0 *)(*(ptr_u *)&local_e8[24]));
        *(ptr_u *)local_c8 = ((char *)((void *)local_148)) - v24;
        if (v23 >= 1) {
            v25 = ((char *)((void *)v1)) + 1008;
            v26 = 0;
            v27 = 0;
            do {
                v28 = ((char *)(v25)) - 992;
                sub_145891930(((struct s_145891930_0 *)(&local_120)));
                v29 = sub_143abe140(((struct s_143abe140_0 *)(v28)));
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    local_120 = *(uint64_u *)v29;
                    sub_145891890(((struct s_140123730_33 *)(local_118)), ((struct s_140040120_33 *)(v29 + 8)));
                    v30 = *(uint128_u *)(v29 + 36);
                    v2 = ((struct s_14035c1a0_32 *)(*(ptr_u *)&local_c8[48]));
                    *(uint128_u *)&local_118[16] = *(uint128_u *)(v29 + 24);
                    *(uint128_u *)&local_118[28] = v30;
                }
                v31 = *(ptr_u *)&local_c8[72];
                sub_143acd960(((struct s_143acd960_0 *)(v28)), ((struct s_1400016d0_33 *)(*(uint64_u *)v31)), ((struct s_14178d8a0_32 *)(&local_120)));
                *(ptr_u *)v25 = v31;
                sub_143abe030(v28, local_e8);
                *(uint128_t *)(*(uint64_u *)local_c8 + v26) = *(uint128_t *)local_e8;
                if (*(uint16_u *)&local_118[10] == 0) goto continue_143acd14b;
                v32 = *(uint64_u *)local_118;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            continue_143acd14b:
                v27 = v27 + 1;
                v25 = ((char *)(v25)) + 1008;
                v26 = v26 + 16;
            } while (v27 < *(int32_u *)(*(uint64_u *)&local_c8[40] + 5056));
            v8 = ((struct s_143accea0_35 *)(*(ptr_u *)&local_c8[32]));
            a1 = ((struct s_143accea0_0 *)(*(ptr_u *)local_78));
            v1 = ((struct s_143accea0_32 *)(*(ptr_u *)&local_c8[40]));
        }
    }
    local_120 = *(uint64_u *)&local_c8[72];
    *(ptr_u *)local_118 = v8;
    *(ptr_u *)&local_118[8] = local_c8;
    *(ptr_u *)&local_118[16] = local_78;
    *(uint32_u *)&local_140[8] = *(uint64_u *)&local_c8[8];
    *(uint64_u *)local_140 = a1->f0x18_64;
    sub_143acd5a0(((struct s_143acd5a0_0 *)(&local_120)), ((struct s_140004ce0_1 *)(local_140)));
    if (*(uint8_t *)&local_78[8] != 0) {
        *(uint64_u *)local_130 = v2->f0x18_64;
        *(uint32_u *)&local_130[8] = *(uint64_u *)&local_c8[64];
        sub_143acd5a0(((struct s_143acd5a0_0 *)(&local_120)), ((struct s_140004ce0_1 *)(local_130)));
    }
    v33 = ((struct s_143accea0_37 *)(*(ptr_u *)local_78));
    if (v33->f0x14_32 != 0) {
        v34 = ((char *)((void *)v1)) + 984;
        v35 = 0;
        do {
            v36 = v35 * 192;
            v37 = (void *)(v33->f0x18_64 + v36);
            v38 = ((char *)(v37)) + 57;
            v39 = *(uint8_t *)v38;
            if ((v39 & 2) != 0) goto continue_b49;
            v40 = v1->f0x13c0_32;
            if (v40 >= 1) {
                v41 = v34;
                v42 = *(float_u *)(v33->f0x8_64 + 112);
                v43 = 0xffffffff;
                v44 = 0;
                do {
                    v45 = *(uint64_u *)v41 + v36;
                    v46 = *(uint64_u *)v45;
                    if (v46 == 0x7fffffff7fffffff || *(uint64_u *)v37 != v46) goto continue_b45;
                    v47 = *(float_u *)(v45 + 68);
                    if ((*(uint8_t *)(v45 + 57) & 2) != 0) {
                        v43 = f32_unordered(v47, 0.0f) ? (uint32_t)v44 : (f32_lessgreater(v47, 0.0f) ? (uint32_t)v44 : v43);
                    } else {
                        v43 = v47 > v42 ? (uint32_t)v44 : v43;
                        v42 = f32_max_x86(v47, v42);
                    }
                continue_b45:
                    v44 = v44 + 1;
                    v41 = ((char *)(v41)) + 1008;
                } while ((uint64_t)v40 != v44);
                if ((int32_t)v43 >= 0) {
                    sub_143ace210(v37, ((void *)(v36 + *(uint64_u *)(((char *)((void *)v8)) + (uint64_t)v43 * 1008 + 968))));
                    goto continue_b49;
                }
            }
            *(uint8_t *)v38 = v39 | 2;
        continue_b49:
            v33 = ((struct s_143accea0_37 *)(*(ptr_u *)local_78));
            v35 = v35 + 1;
        } while (v35 < v33->f0x14_32);
    }
    v48 = v33->f0x10_32 - *(uint32_u *)&local_c8[8];
    v49 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_c8[48]));
    v50 = *(uint64_u *)&local_c8[64];
    v51 = v48 >= v50 ? v50 : v48;
    if ((((uint8_t)*(uint64_u *)&local_78[8] ^ 1) | (v51 < 1)) != 0) {
        return;
    }
    v52 = ((char *)((void *)v1)) + 984;
    *(uint64_u *)&local_c8[56] = (uint32_t)v51;
    *(ptr_u *)&local_c8[64] = v52;
    v53 = 0;
    v54 = (uint32_t)v51;
    do {
        v55 = v1->f0x13c0_32;
        v56 = (void *)(v53 * 192 + v49->f0x18_64);
        if (__builtin_expect(!!(v55 >= 1), 1)) {
            v57 = (uint64_t)(uint32_t)(*(uint64_u *)&local_c8[8] + v53) * 192;
            v58 = v52;
            v59 = *(float_u *)(*(uint64_u *)(*(uint64_u *)local_78 + 8) + 112);
            v60 = 0xffffffff;
            v61 = 0;
            do {
                v62 = *(uint64_u *)v58 + v57;
                if (*(uint64_u *)v62 == 0x7fffffff7fffffff && *(uint32_u *)(v62 + 176) == *(uint32_u *)(((char *)(v56)) + 176) && (*(uint8_t *)(v62 + 57) & 2) == 0) {
                    v63 = *(float_u *)(v62 + 68);
                    v60 = v63 > v59 ? (uint32_t)v61 : v60;
                    v59 = f32_max_x86(v63, v59);
                }
                v61 = v61 + 1;
                v58 = ((char *)(v58)) + 1008;
            } while ((uint64_t)v55 != v61);
            if ((int32_t)v60 >= 0) {
                sub_143ace210(v56, ((void *)(v57 + *(uint64_u *)(*(uint64_u *)&local_c8[32] + (uint64_t)v60 * 1008 + 968))));
                v64 = ((struct s_143accea0_42 *)(*(ptr_u *)local_78));
                v65 = v64->f0x14_32;
                if (v65 != v64->f0x10_32) {
                    v66 = v65;
                    v67 = (struct s_1408e08a0_0 *)v64->f0x18_64;
                } else {
                    v68 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                    *(uint64_u *)&local_78[8] = v68;
                    v67 = (struct s_1408e08a0_0 *)sub_144d9c140(16, (v68 << 6) + (v68 << 7));
                    v69 = v64->f0x14_32;
                    if (v69 != 0) {
                        v70 = (struct s_1408e08a0_0 *)v64->f0x18_64;
                        *(ptr_u *)&local_c8[16] = v67;
                        v71 = ((uint64_t)v69 << 6) + ((uint64_t)v69 << 7);
                        *(uint64_u *)&local_c8[72] = v71;
                        *(ptr_u *)&local_c8[24] = v70;
                        do {
                            if (v67 != NULL) {
                                sub_1408e08a0(v67, v70);
                            }
                            v72 = ((struct s_1408e08a0_0 *)(*(ptr_u *)&local_c8[16]));
                            v73 = *(ptr_u *)&local_c8[24];
                            v74 = *(uint64_u *)&local_c8[72];
                            v67 = ((struct s_1408e08a0_0 *)(((char *)((void *)v67)) + 192));
                            v70 = ((struct s_1408e08a0_0 *)(((char *)((void *)v70)) + 192));
                            v71 = v71 - 192;
                        } while (v71 != 0);
                        v49 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_c8[48]));
                        v54 = *(uint64_u *)&local_c8[56];
                        v52 = *(ptr_u *)&local_c8[64];
                        v75 = 0;
                        do {
                            *(uint64_u *)(((char *)(v73)) + v75 + 128) = 5;
                            v75 = v75 + 192;
                        } while (v74 != v75);
                        v67 = v72;
                    }
                    v76 = v64->f0x18_64;
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                        v54 = *(uint64_u *)&local_c8[56];
                    }
                    v77 = *(uint64_u *)&local_78[8];
                    v64->f0x18_64 = (uint64_t)v67;
                    v64->f0x10_32 = v77;
                    v66 = v64->f0x14_32;
                }
                v64->f0x14_32 = v66 + 1;
                v1 = ((struct s_143accea0_32 *)(*(ptr_u *)&local_c8[40]));
                if (v67 == NULL) goto continue_b75;
                sub_140335c30(((struct s_140335b30_0 *)(((char *)((void *)v67)) + (uint64_t)(uint32_t)v66 * 192)), ((struct s_140335b30_0 *)(v56)));
                goto continue_b75;
            }
        }
        v78 = ((char *)(v56)) + 57;
        *(uint8_t *)v78 = *(uint8_t *)v78 | 2;
    continue_b75:
        v53 = v53 + 1;
    } while (v53 != v54);
    return;
}

int8_t sub_143acd590(struct s_143acd590_0 *a1)
{
    return (a1->f0x120_8 & 2) >> 1;
}

void sub_143acd5a0(struct s_143acd5a0_0 *a1, struct s_143acd5a0_1 *a2)
{
    uint64_t v1, v9, v10, v20;
    struct s_143acd5a0_32 *v2;
    void *v3, *v5, *v7, *v12, *v13, *v15, *v16, *v17, *v18, *v21, *v22, *v24;
    struct s_143acd5a0_33 *v4;
    struct s_143acd5a0_34 *v6;
    struct s_143acd5a0_35 *v8;
    int64_t v11;
    uint32_t v14, v19;
    uint8_t v23, v28, v29;
    uint128_t v25, v26, v27, v30, v31, v32;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[128];

    if (a2->f0x8_32 == 0) {
        return;
    }
    local_138 = (uint64_t)a2;
    v1 = 0;
    do {
        v2 = (struct s_143acd5a0_32 *)a1->f0x0_64;
        v3 = (void *)a2->f0x0_64;
        local_130 = v1;
        v4 = (struct s_143acd5a0_33 *)v2->f0x8_64;
        v5 = ((char *)(v3)) + v1 * 192;
        v6 = (struct s_143acd5a0_34 *)sub_1451f1f40(*(uint64_u *)v5, ((void *)(*(uint64_u *)(((char *)(v5)) + 8))), ((struct s_14000cce0_39 *)(v4->f0x0_64)), ((void *)(v4->f0x8_64)));
        if (v6 == NULL || v6->f0xb0_64 == -1 || v6->f0x94_8 == 4) {
            v7 = ((char *)(v5)) + 57;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
        }
        v8 = (struct s_143acd5a0_35 *)a1->f0x8_64;
        if ((int32_t)v8->f0x13b0_32 < 1) goto continue_b18;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((char *)((void *)v8)) + v9;
            v13 = ((char *)(v12)) + 964;
            v14 = *(uint32_u *)v13;
            v15 = *(ptr_u *)(((char *)(v12)) + 968);
            *(uint32_u *)v13 = v14 + 1;
            v16 = ((char *)(v15)) + (uint64_t)v14 * 192;
            if (v15 != NULL) {
                *(uint64_u *)v16 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v16)) + 8) = 0;
                *(uint32_u *)(((char *)(v16)) + 80) = 0;
                *(uint64_u *)(((char *)(v16)) + 84) = 0xc2c80000;
                *(uint64_u *)(((char *)(v16)) + 96) = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v16)) + 104) = 1;
                *(uint64_u *)(((char *)(v16)) + 108) = 0x42c80000;
                *(uint64_u *)(((char *)(v16)) + 120) = 0xffffffffffffffff;
                *(v256_u *)(((char *)(v16)) + 132) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v16)) + 144) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v16)) + 128) = 5;
                *(uint32_u *)(((char *)(v16)) + 176) = 0xffffffff;
                *(uint64_u *)(((char *)(v16)) + 16) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v16)) + 24) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v16)) + 32) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v16)) + 40) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v16)) + 48) = 0x7f7fffff;
                *(uint16_u *)(((char *)(v16)) + 56) = 0;
                v17 = ((char *)(v16)) + 60;
                *(uint8_t *)v17 = *(uint8_t *)v17 | 3;
                v18 = ((char *)(v16)) + 64;
                *(uint8_t *)v18 = *(uint8_t *)v18 & 0xf0;
                *(uint32_u *)(((char *)(v16)) + 68) = 0;
            }
            sub_140880e90(((struct s_140880ea0_0 *)(v16)));
            sub_140335b30(((struct s_140335b30_0 *)(v16)), ((struct s_140335b30_0 *)(v5)));
            v19 = *(uint32_u *)(((char *)(v12)) + 16);
            v20 = sub_143acb0d0(v19);
            v21 = ((char *)(v16)) + 56;
            v22 = ((char *)(v16)) + 57;
            v23 = *(uint8_t *)v22;
            *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xf0) | (uint8_t)v20;
            v24 = ((char *)(v12)) + 848;
            v25 = *(uint128_t *)v24;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
                v28 = v23;
            } else {
                v29 = v23 | 2;
                *(uint8_t *)v22 = v29;
                v28 = v29;
            }
            if ((v28 & 2) != 0) goto continue_b17;
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_128[32] = *(uint128_t *)v24;
            *(uint128_t *)&local_128[48] = *(uint128_t *)(*(uint64_u *)a1->f0x10_64 + v10);
            *(uint32_u *)&local_128[108] = *(uint32_u *)(((char *)(v12)) + 864);
            *(uint128_t *)&local_128[64] = *(uint128_t *)(((char *)(v12)) + 880);
            *(uint128_t *)&local_128[80] = *(uint128_t *)(((char *)(v12)) + 896);
            *(uint32_u *)&local_128[112] = *(uint32_u *)(((char *)(v12)) + 948);
            *(uint64_u *)&local_128[96] = 0;
            *(uint32_u *)&local_128[104] = 0;
            *(uint64_u *)&local_128[120] = sub_143abe140(((struct s_143abe140_0 *)(v12)));
            *(uint32_u *)&local_128[116] = (uint32_t)sub_143626050(*(uint32_u *)(((char *)(v12)) + 952));
            v30 = *(uint128_t *)&local_128[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                sub_143ace230(((struct s_143ace230_0 *)(v12)), ((struct s_140c2a750_1 *)(a1->f0x0_64)), ((struct s_143ace230_2 *)(v16)));
            }
            sub_143abb070(((struct s_140c2b090_0 *)(v12)), ((struct s_140c2a750_33 *)(v16)), ((struct s_140880870_0 *)(*(uint64_u *)a1->f0x18_64)), ((struct s_140c2a750_1 *)(a1->f0x0_64)), ((uint64_t)(local_128)));
            sub_140c2b090(((struct s_140c2b090_0 *)(v12)), ((struct s_140c2a750_33 *)(v16)), ((struct s_140880870_0 *)(*(uint64_u *)a1->f0x18_64)), ((struct s_140c2a750_1 *)(a1->f0x0_64)), ((uint64_t)(local_128)));
        continue_b17:
            v8 = (struct s_143acd5a0_35 *)a1->f0x8_64;
            v11 = v11 + 1;
            v9 = v9 + 1008;
            v10 = v10 + 16;
        } while (v11 < (int32_t)v8->f0x13b0_32);
    continue_b18:
        a2 = (struct s_143acd5a0_1 *)local_138;
        v1 = local_130 + 1;
    } while (v1 < a2->f0x8_32);
    return;
}

void sub_143acd960(struct s_143acd960_0 *a1, struct s_142074140_0 *a2, struct s_143acd960_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v20, v25, v26, v27, v29, v42, v43, v44, v45, v46, v47, v48,
        v49, v64, v65, v66, v67, v68, v69, v70, v71, v72, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v102, v103, v104, v105, v106, v107, v108, v109, v110;
    uint32_t v9, v13, v15, v17, v18, v21, v23, v28, v30, v34, v51, v54, v55, v73, v76, v77, v93, v96,
        v97, v111, v114, v115;
    uint16_t v10;
    uint64_t v11, v12, v14, v24, v52, v56, v58, v60, v61, v74, v78, v94, v98, v112, v116;
    float v16, v19, v31, v32, v33, v36, v37, v38, v39, v40, v41, v50, v63, v81, v82, v86;
    void *v22, *v53, *v57, *v62, *v75, *v79, *v80, *v95, *v99, *v101, *v113, *v117;
    struct s_143acd960_32 *v35;
    uint32_t v59;
    uint64_t v100;
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_104[12];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    a1->f0x3d4_32 = 0;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4)), 0, 32);
    if (1.1920929e-7f > as_f32((uint32_t)v7)) {
        return;
    }
    v8 = v_fmul32x4(v6, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v9 = a3->f0x24_32;
    *(uint32_u *)&local_128[4] = 0;
    *(uint32_u *)local_f8 = v9;
    v10 = a3->f0x10_16;
    v11 = (uint32_t)(v10 + ((uint64_t)v10 * 9 + (uint64_t)v10 * 18) + 15) & 0x3ffff0;
    __chkstk();
    v12 = (uint64_t)local_168 - v11;
    *(uint64_u *)&local_128[8] = v12;
    *(uint32_u *)local_128 = v10;
    v13 = a1->f0x3b4_32;
    v14 = v12 - 16;
    *(ptr_u *)v14 = local_f8;
    *(uint32_u *)(v12 - 24) = v13;
    *(ptr_u *)(v12 - 32) = ((char *)((void *)a1)) + 896;
    sub_143abe560(((struct s_140072420_39 *)(local_128)), a3, a2, ((char *)((void *)a1)) + 880, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v15 = *(uint32_u *)&local_128[4];
    if (v15 < 2) {
        return;
    }
    v16 = *(float_u *)local_f8;
    v17 = a1->f0x3d0_32;
    v18 = v15 << 1;
    v19 = f32_min_x86(as_f32((uint32_t)v7), v16) / v16;
    v20 = insert128(v7, as_u32(v19), 0, 32);
    *(float_u *)&local_f8[12] = v19 * v16;
    if (v17 >= v18) {
        v21 = v17;
    } else {
        v22 = (void *)sub_144d9c140(16, (uint64_t)v18 << 5);
        v23 = a1->f0x3d4_32;
        if (v23 != 0) {
            memcpy(v22, ((void *)(a1->f0x3d8_64)), (uint64_t)v23 << 5);
        }
        v24 = a1->f0x3d8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x3d8_64 = (uint64_t)v22;
        a1->f0x3d0_32 = v18;
        v21 = v18;
    }
    local_138 = v8;
    sub_1452445a0(local_168, &local_138);
    v25 = *(uint128_t *)local_168;
    v26 = *(uint128_t *)&local_168[16];
    v27 = *(uint128_t *)&local_168[32];
    sub_143abe030(a1, local_168);
    v28 = a1->f0x360_32;
    v29 = *(uint128_t *)local_168;
    *(uint32_u *)local_168 = 0;
    *(uint32_u *)local_104 = 0;
    v30 = a3->f0x30_32;
    v31 = as_f32(v28 & 0x7fffffff);
    v32 = v31 * 0.5f;
    v33 = f32_fma(-v31, 0.5f, -0.0f);
    v34 = a3->f0x2c_32;
    *(ptr_u *)v14 = local_104;
    sub_143abe820(((struct s_143518d00_32 *)(a1)), v34, v30, local_168, __unset(stack_28));
    v35 = ((struct s_143acd960_32 *)(*(ptr_u *)&local_128[8]));
    v36 = *(float_u *)local_104;
    v37 = *(float_u *)local_168;
    v38 = *(float_u *)&local_f8[12];
    v39 = v19 * v35->f0x8_f32;
    v40 = v35->f0x18_f32;
    v41 = v38 * v35->f0x0_f32;
    *(float_u *)&local_f8[4] = v36;
    v42 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
    v43 = (uint128_t)as_u32(f32_fma(v36, v40, v32 + v39));
    v44 = (uint128_t)as_u32(f32_fma(v37, v40, v33 - v39));
    v45 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v42, v26, v_fmuladd32x4(v25, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v29)));
    v46 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v42, v_fmuladd32x4(v25, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
    v47 = v_fsub32x4(v45, v46);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 1.1920929e-7f)) {
        v50 = v38;
    } else {
        v51 = a1->f0x3d4_32;
        if (v51 != v21) {
            v52 = v51;
            v53 = (void *)a1->f0x3d8_64;
            v50 = v38;
        } else {
            v54 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v53 = (void *)sub_144d9c140(16, (uint64_t)v54 << 5);
            v55 = a1->f0x3d4_32;
            if (v55 != 0) {
                memcpy(v53, ((void *)(a1->f0x3d8_64)), (uint64_t)v55 << 5);
            }
            v56 = a1->f0x3d8_64;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            v50 = *(float_u *)&local_f8[12];
            a1->f0x3d8_64 = (uint64_t)v53;
            a1->f0x3d0_32 = v54;
            v52 = a1->f0x3d4_32;
        }
        a1->f0x3d4_32 = v52 + 1;
        v57 = ((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 5);
        *(uint128_t *)v57 = v45;
        *(uint128_t *)(((char *)(v57)) + 16) = v46;
    }
    v58 = v15 - 1;
    if ((int32_t)v15 < 2) {
        v59 = v15;
    } else {
        *(uint64_u *)&local_104[4] = v15;
        *(float_u *)&local_f8[8] = v33;
        *(uint128_t *)&local_128[16] = v20;
        v60 = v58 * 9 + v58 * 18 + v58;
        v61 = 0;
        do {
            v62 = ((char *)((void *)v35)) + v61;
            v63 = as_f32(as_u32(v19) ^ 0x80000000);
            v64 = (uint128_t)as_u32(f32_fma(v37, *(float_u *)(((char *)(v62)) + 24), -f32_fma(-*(float_u *)(((char *)(v62)) + 8), v63, v32)));
            v65 = (uint128_t)as_u32(v50 * *(float_u *)v62);
            v66 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v29)));
            v67 = (uint128_t)as_u32(f32_fma(v37, *(float_u *)(((char *)(v62)) + 52), -f32_fma(-*(float_u *)(((char *)(v62)) + 36), v63, v32)));
            v68 = (uint128_t)as_u32(v50 * *(float_u *)(((char *)(v62)) + 28));
            v69 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v29)));
            v70 = v_fsub32x4(v66, v69);
            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 1.1920929e-7f)) goto continue_b29;
            v73 = a1->f0x3d4_32;
            if (v73 != a1->f0x3d0_32) {
                v74 = v73;
                v75 = (void *)a1->f0x3d8_64;
            } else {
                v76 = (v73 < 2 ? 1 : v73 >> 1) + v73;
                v75 = (void *)sub_144d9c140(16, (uint64_t)v76 << 5);
                v77 = a1->f0x3d4_32;
                if (v77 != 0) {
                    memcpy(v75, ((void *)(a1->f0x3d8_64)), (uint64_t)v77 << 5);
                }
                v78 = a1->f0x3d8_64;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                v50 = *(float_u *)&local_f8[12];
                a1->f0x3d8_64 = (uint64_t)v75;
                a1->f0x3d0_32 = v76;
                v74 = a1->f0x3d4_32;
            }
            a1->f0x3d4_32 = v74 + 1;
            v79 = ((char *)(v75)) + ((uint64_t)(uint32_t)v74 << 5);
            *(uint128_t *)v79 = v66;
            *(uint128_t *)(((char *)(v79)) + 16) = v69;
        continue_b29:
            v61 = v61 + 28;
        } while (v60 != v61);
        v19 = as_f32((uint32_t)*(uint128_t *)&local_128[16]);
        v33 = *(float_u *)&local_f8[8];
        v59 = *(uint64_u *)&local_104[4];
    }
    v80 = ((char *)((void *)v35)) + (v58 * 9 + v58 * 18 + v58);
    v81 = v19 * *(float_u *)(((char *)(v80)) + 8);
    v82 = *(float_u *)(((char *)(v80)) + 24);
    v83 = (uint128_t)as_u32(v50 * *(float_u *)v80);
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = (uint128_t)as_u32(f32_fma(v82, v37, v33 - v81));
    v86 = *(float_u *)&local_f8[4];
    v87 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v84, v26, v_fmuladd32x4(v25, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v29)));
    v88 = (uint128_t)as_u32(f32_fma(v86, v82, v32 + v81));
    v89 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v84, v_fmuladd32x4(v25, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v29)));
    v90 = v_fsub32x4(v87, v89);
    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 1.1920929e-7f) {
        v93 = a1->f0x3d4_32;
        if (v93 != a1->f0x3d0_32) {
            v94 = v93;
            v95 = (void *)a1->f0x3d8_64;
        } else {
            v96 = (v93 > 1 ? v93 >> 1 : 1) + v93;
            v95 = (void *)sub_144d9c140(16, (uint64_t)v96 << 5);
            v97 = a1->f0x3d4_32;
            if (v97 != 0) {
                memcpy(v95, ((void *)(a1->f0x3d8_64)), (uint64_t)v97 << 5);
            }
            v98 = a1->f0x3d8_64;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            v50 = *(float_u *)&local_f8[12];
            a1->f0x3d8_64 = (uint64_t)v95;
            a1->f0x3d0_32 = v96;
            v94 = a1->f0x3d4_32;
        }
        a1->f0x3d4_32 = v94 + 1;
        v99 = ((char *)(v95)) + ((uint64_t)(uint32_t)v94 << 5);
        *(uint128_t *)v99 = v87;
        *(uint128_t *)(((char *)(v99)) + 16) = v89;
    }
    if (v59 < 2) {
        return;
    }
    v100 = v58 + 1;
    do {
        v101 = ((char *)(v80)) - 28;
        v102 = (uint128_t)as_u32(f32_fma(v86, *(float_u *)(((char *)(v80)) + 24), f32_fma(*(float_u *)(((char *)(v80)) + 8), v19, v32)));
        v103 = (uint128_t)as_u32(v50 * *(float_u *)v80);
        v104 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v29)));
        v105 = (uint128_t)as_u32(f32_fma(v86, *(float_u *)(((char *)(v80)) - 4), f32_fma(*(float_u *)(((char *)(v80)) - 20), v19, v32)));
        v106 = (uint128_t)as_u32(v50 * *(float_u *)v101);
        v107 = v_fmuladd32x4(v27, 0, v_fmuladd32x4(v26, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v29)));
        v108 = v_fsub32x4(v104, v107);
        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > 1.1920929e-7f)) goto continue_b51;
        v111 = a1->f0x3d4_32;
        if (v111 != a1->f0x3d0_32) {
            v112 = v111;
            v113 = (void *)a1->f0x3d8_64;
        } else {
            v114 = (v111 < 2 ? 1 : v111 >> 1) + v111;
            v113 = (void *)sub_144d9c140(16, (uint64_t)v114 << 5);
            v115 = a1->f0x3d4_32;
            if (v115 != 0) {
                memcpy(v113, ((void *)(a1->f0x3d8_64)), (uint64_t)v115 << 5);
            }
            v116 = a1->f0x3d8_64;
            if (v116 != 0) {
                sub_144d9c130(v116);
            }
            v50 = *(float_u *)&local_f8[12];
            a1->f0x3d8_64 = (uint64_t)v113;
            a1->f0x3d0_32 = v114;
            v112 = a1->f0x3d4_32;
        }
        a1->f0x3d4_32 = v112 + 1;
        v117 = ((char *)(v113)) + ((uint64_t)(uint32_t)v112 << 5);
        *(uint128_t *)v117 = v104;
        *(uint128_t *)(((char *)(v117)) + 16) = v107;
    continue_b51:
        v100 = v100 - 1;
        v80 = v101;
    } while (v100 > 1);
    return;
}

void sub_143ace210(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)(a1)) + 16) = v1;
    return;
}

void sub_143ace230(struct s_143ace230_0 *a1, struct s_143ace230_1 *a2, struct s_143ace230_2 *a3)
{
    uint128_t v1, v2, v3, v7, v10, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_143ace230_32 *v4, *v30, *v33;
    uint64_t v5, v9, v11, v12, v19, v29, v31, v32, v34, v36, v38;
    uint32_t v6, v17, v35;
    void *v8, *v13, *v37;
    uint8_t local_4c8[32];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[128];
    uint8_t local_3c8[52];
    uint128_t local_388;
    uint8_t local_378[128];
    uint8_t local_2f8[52];
    uint8_t local_2b8[8];
    uint8_t local_2a8[512];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return;
    }
    if (sub_143abe140(((struct s_143abe140_0 *)(a1))) == 0) {
        return;
    }
    v4 = (struct s_143ace230_32 *)a2->f0x8_64;
    v5 = a3->f0x0_64;
    if (sub_1451f1f40(v5, ((void *)(a3->f0x8_64)), ((struct s_14000cce0_39 *)(v4->f0x0_64)), ((void *)(v4->f0x8_64))) == 0) {
        return;
    }
    *(uint64_u *)&local_448[8] = 0;
    *(uint64_u *)local_2b8 = 16;
    *(uint32_u *)&local_448[80] = 0;
    *(uint64_u *)&local_448[84] = 0xc2c80000;
    *(uint64_u *)&local_448[96] = 0xffffffffffffffff;
    *(uint32_u *)&local_448[104] = 1;
    *(uint64_u *)&local_448[108] = 0x42c80000;
    *(uint64_u *)&local_448[120] = 0xffffffffffffffff;
    *(v256_u *)&local_3c8[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3c8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_3c8 = 5;
    *(uint32_u *)&local_3c8[48] = 0xffffffff;
    *(uint64_u *)&local_448[16] = 0x7f8000007f800000;
    *(uint64_u *)&local_448[24] = 0x7f8000007f800000;
    *(uint64_u *)&local_448[32] = 0x7f8000007f800000;
    *(uint64_u *)&local_448[40] = 0x7f8000007f800000;
    *(uint64_u *)&local_448[48] = 0x7f7fffff;
    *(uint16_u *)&local_448[56] = 0;
    *(uint32_u *)&local_448[60] = 0xffffffff;
    *(uint8_t *)&local_448[64] = 0;
    *(uint32_u *)&local_448[68] = 0;
    *(uint64_u *)local_448 = v5;
    local_478 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    local_488 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    sub_144f7ac60(&local_498);
    v6 = a1->f0x3d4_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = local_498;
        v8 = (void *)a1->f0x3d8_64;
        v9 = (uint64_t)v6 << 5;
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((char *)(v8)) + v11;
            v14 = *(uint128_t *)v13;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b8;
            v15 = *(uint128_t *)(((char *)(v13)) + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v16 = v_fsub32x4(v15, v14);
                v17 = v12 + 1;
                *(uint32_u *)&local_2b8[4] = v17;
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = (uint64_t)local_2a8 + ((uint64_t)(uint32_t)v12 << 5);
                *(uint128_t *)v19 = v_fmul32x4(v_fadd32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v16);
                v24 = v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                *(uint128_t *)(v19 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                v12 = v17;
            }
        continue_b8:
            v11 = v11 + 32;
        } while (v9 != v11);
    }
    sub_143ac1b80(local_448, ((struct s_140001550_33 *)(local_2b8)), &local_478, &local_488);
    if (a1->f0x310_8 == 0) {
        if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(local_3c8))) != 0) {
            return;
        }
        v29 = a3->f0x60_64;
        if (((v29 != -1) & (a3->f0x50_32 != -1)) == 1) {
            v30 = (struct s_143ace230_32 *)a2->f0x8_64;
            v31 = sub_1451f1f90(((struct s_14000cce0_39 *)(v30->f0x0_64)), ((void *)(v30->f0x8_64)), v29);
            if (v31 != 0) {
                *(uint64_u *)&local_378[8] = 0;
                *(uint32_u *)&local_378[80] = 0;
                *(uint64_u *)&local_378[84] = 0xc2c80000;
                *(uint64_u *)&local_378[96] = 0xffffffffffffffff;
                *(uint32_u *)&local_378[104] = 1;
                *(uint64_u *)&local_378[108] = 0x42c80000;
                *(uint64_u *)&local_378[120] = 0xffffffffffffffff;
                *(v256_u *)&local_2f8[4] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2f8[16] = v256(0, 0, 0, 0);
                *(uint32_u *)local_2f8 = 5;
                *(uint32_u *)&local_2f8[48] = 0xffffffff;
                *(uint64_u *)&local_378[16] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[24] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[32] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[40] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[48] = 0x7f7fffff;
                *(uint16_u *)&local_378[56] = 0;
                *(uint32_u *)&local_378[60] = 0xffffffff;
                *(uint8_t *)&local_378[64] = 0;
                *(uint32_u *)&local_378[68] = 0;
                *(uint64_u *)local_378 = v29;
                local_458 = *(uint128_t *)(v31 + 64);
                local_468 = *(uint128_t *)(v31 + 80);
                sub_143ac1b80(local_378, ((struct s_140001550_33 *)(local_2b8)), &local_458, &local_468);
                if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(local_2f8))) != 0) {
                    return;
                }
            }
        }
        v32 = a3->f0x78_64;
        if (((v32 != -1) & (a3->f0x68_32 != -1)) == 1) {
            v33 = (struct s_143ace230_32 *)a2->f0x8_64;
            v34 = sub_1451f1f90(((struct s_14000cce0_39 *)(v33->f0x0_64)), ((void *)(v33->f0x8_64)), v32);
            if (v34 != 0) {
                *(uint64_u *)&local_378[8] = 0;
                *(uint32_u *)&local_378[80] = 0;
                *(uint64_u *)&local_378[84] = 0xc2c80000;
                *(uint64_u *)&local_378[96] = 0xffffffffffffffff;
                *(uint32_u *)&local_378[104] = 1;
                *(uint64_u *)&local_378[108] = 0x42c80000;
                *(uint64_u *)&local_378[120] = 0xffffffffffffffff;
                *(v256_u *)&local_2f8[4] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2f8[16] = v256(0, 0, 0, 0);
                *(uint32_u *)local_2f8 = 5;
                *(uint32_u *)&local_2f8[48] = 0xffffffff;
                *(uint64_u *)&local_378[16] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[24] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[32] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[40] = 0x7f8000007f800000;
                *(uint64_u *)&local_378[48] = 0x7f7fffff;
                *(uint16_u *)&local_378[56] = 0;
                *(uint32_u *)&local_378[60] = 0xffffffff;
                *(uint8_t *)&local_378[64] = 0;
                *(uint32_u *)&local_378[68] = 0;
                *(uint64_u *)local_378 = v32;
                local_458 = *(uint128_t *)(v34 + 64);
                local_468 = *(uint128_t *)(v34 + 80);
                sub_143ac1b80(local_378, ((struct s_140001550_33 *)(local_2b8)), &local_458, &local_468);
                if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(local_2f8))) != 0) {
                    return;
                }
            }
        }
        local_388 = 0x3f80000000000000;
        sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)a3)) + 128)), &local_388);
    } else {
        v35 = *(uint32_u *)&local_3c8[4];
        if (v35 != 0) {
            v36 = (uint64_t)v35 << 3;
            v37 = ((char *)((void *)a3)) + 128;
            v38 = 0;
            do {
                local_4a8 = *(uint64_u *)(local_4c8 + v38 + 264);
                sub_140da0e50(((struct s_140c2ad30_0 *)(v37)), &local_4a8);
                v38 = v38 + 8;
            } while (v36 != v38);
        }
    }
    return;
}

void sub_143ace850(struct s_143ace850_0 *a1, void *a2, uint64_t a3)
{
    struct s_143ace850_33 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v23, v36, v47, v52, v53, v54, v55, v56, v57, v58, v72,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v136, v140, v160,
        v180, v192, v212, v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v230, v234, v247,
        v249, v250, v254, v257, v258, v259, v260, v261, v271, v297, v301, v315, v325, v326, v331, v335,
        v341, v357, v361, v368, v376, v382, v383, v384, v385, v386, v390, v393, v394, v396, v397, v398,
        v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414,
        v415, v416, v417, v418, v419, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431,
        v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v456, v457, v458, v459, v461;
    float v6, v38, v39, v40, v41, v42, v43, v51, v251, v255, v256, v262, v263, v269, v270, v322, v387,
        v388, v389, v442, v443, v444, v445, v446, v447, v460;
    uint32_t v11, v13, v15, v17, v21, v22, v25, v30, v35, v59, v60, v61, v62, v63, v65, v68, v69, v70,
        v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v129,
        v130, v131, v132, v133, v134, v137, v138, v141, v143, v144, v145, v147, v149, v150, v151, v152,
        v154, v156, v157, v158, v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v181, v182, v183, v184, v188, v189, v190, v193, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v223,
        v225, v226, v227, v228, v231, v232, v235, v237, v238, v239, v240, v241, v244, v266, v267, v268,
        v272, v274, v280, v281, v282, v284, v290, v291, v292, v293, v294, v295, v298, v299, v302, v304,
        v305, v306, v309, v312, v313, v314, v319, v320, v321, v323, v324, v327, v333, v334, v337, v338,
        v339, v342, v344, v345, v346, v347, v348, v351, v352, v353, v354, v355, v356, v358, v359, v362,
        v364, v365, v366, v367, v375, v451, v474;
    uint64_t v12, v16, v18, v19, v20, v24, v32, v34, v45, v46, v67, v94, v95, v125, v127, v186, v213,
        v242, v245, v248, v279, v287, v307, v308, v317, v328, v349, v371, v372, v373, v377, v379, v381,
        v450, v455, v464, v466, v467, v475, v476;
    void *v14, *v27, *v28, *v31, *v33, *v50, *v66, *v71, *v74, *v93, *v96, *v97, *v98, *v99, *v100, *v101,
        *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v126, *v135, *v139, *v142,
        *v155, *v159, *v162, *v187, *v191, *v194, *v229, *v233, *v236, *v243, *v286, *v296, *v300, *v303,
        *v329, *v336, *v340, *v343, *v350, *v360, *v363, *v374, *v378, *v391, *v392, *v395, *v448, *v468,
        *v469, *v473, *v477, *v478, *v479, *v480, *v481, *v482, *v483, *v484, *v485, *v486, *v487, *v488,
        *v489, *v490, *v491, *v492;
    struct s_143ace850_35 *v26;
    struct s_143ace850_36 *v29;
    struct s_143ace850_37 *v37;
    struct s_143ace850_38 *v44;
    struct s_143ace850_39 *v48;
    struct s_1451f2080_0 *v49;
    uint8_t v64, v153, v185, v420, v472;
    struct s_143ad1e50_2 *v91;
    struct s_143ace850_43 *v128, *v146, *v148;
    int32_t v246, v252, v265, v273, v275, v276, v277, v278, v316, v318;
    bool v253, v449;
    struct s_143ace850_46 *v264;
    struct s_143ad2f30_0 *v283;
    int64_t v285, v330;
    struct s_143ace850_48 *v288;
    struct s_140335b30_0 *v289, *v470;
    struct s_143ace850_52 *v310;
    struct s_143ace850_53 *v311;
    struct s_143ace850_56 *v332;
    v256_t v369, v370, v462, v463;
    struct s_143ace850_50 *v380;
    struct s_143ace850_57 *v452;
    struct s_143ace850_58 *v453;
    struct s_143ace850_59 *v454;
    struct s_143ad3b80_0 *v465;
    struct s_143ace850_61 *v471;
    uint8_t local_538[96];
    uint8_t local_4d4[12];
    uint8_t local_4c8[16];
    uint8_t local_4a9[17];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[48];
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[32];
    uint8_t local_408[64];
    uint8_t local_3c8[64];
    uint8_t local_388[48];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_143ace850_33 *)a1->f0xb8_64;
    *(uint64_u *)&local_478[40] = a3;
    *(ptr_u *)&local_538[88] = a2;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x13c0_32 == 0) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 864);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return;
    }
    *(uint64_u *)&local_408[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_408[40] = 0x7fffffff7fffffff;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        return;
    }
    v5 = (uint64_t)v2;
    v6 = *(float_u *)&g_149250658;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)local_428 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_shuffle32x4(v2, 0, 0, 1, 6, 3));
    v11 = v1->f0x35c_32;
    *(uint64_u *)local_498 = v1->f0x350_64;
    *(uint32_u *)&local_498[8] = 0;
    *(uint32_u *)&local_498[12] = v11;
    v12 = ((uint64_t)(sub_1404f16b0(a1)));
    a1->f0x9c_32 = 0;
    *(uint64_u *)&local_428[16] = v12;
    if (a1->f0x98_32 > 127) {
        v13 = 0;
    } else {
        v14 = (void *)sub_144d9c140(4, 0x3200);
        v15 = a1->f0x9c_32;
        if (v15 != 0) {
            memcpy(v14, ((void *)(a1->f0xa0_64)), (uint64_t)v15 * 100);
        }
        v16 = a1->f0xa0_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0xa0_64 = (uint64_t)v14;
        a1->f0x98_32 = 128;
        v17 = a1->f0x9c_32;
        if (v17 > 127) goto L_b14;
        v13 = v17;
    }
    v18 = a1->f0xa0_64;
    v19 = v13 * 100;
    do {
        if (v18 != 0) {
            v20 = v18 + v19;
            *(uint64_u *)v20 = 0x7f7fffff00000000;
            *(uint64_u *)(v20 + 8) = 0xbf800000ffffffff;
            *(uint32_u *)(v20 + 16) = 0xffff;
            *(uint64_u *)(v20 + 20) = 0x7f7fffff00000000;
            *(uint64_u *)(v20 + 28) = 0xbf800000ffffffff;
            *(uint32_u *)(v20 + 36) = 0xffff;
            *(uint64_u *)(v20 + 40) = 0x7f7fffff00000000;
            *(uint64_u *)(v20 + 48) = 0xbf800000ffffffff;
            *(uint32_u *)(v20 + 56) = 0xffff;
            *(uint64_u *)(v20 + 60) = 0x7f7fffff00000000;
            *(uint64_u *)(v20 + 68) = 0xbf800000ffffffff;
            *(uint32_u *)(v20 + 76) = 0xffff;
            *(uint64_u *)(v20 + 80) = 0x7f7fffff00000000;
            *(uint64_u *)(v20 + 88) = 0xbf800000ffffffff;
            *(uint32_u *)(v20 + 96) = 0xffff;
        }
        v19 = v19 + 100;
    } while (v19 != 0x3200);
L_b14:
    a1->f0x9c_32 = 128;
    *(ptr_u *)&local_4d4[4] = a1;
    *(uint128_t *)local_4c8 = 0;
    v21 = a1->f0x14_32;
    if (v21 != 0) {
        sub_143ad0d30(((struct s_1400262f0_0 *)(local_4c8)), v21);
        v22 = a1->f0x14_32;
        if (v22 != 0) {
            v23 = *(uint128_t *)local_498;
            *(ptr_u *)&local_4a9[1] = ((char *)((void *)v1)) + 16;
            *(ptr_u *)&local_538[80] = ((char *)((void *)v1)) + 848;
            v24 = 0;
            v25 = v22;
            do {
                v26 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)&local_538[88] + 8)));
                v27 = (void *)(a1->f0x18_64 + v24 * 192);
                v28 = ((char *)(v27)) + 8;
                v29 = (struct s_143ace850_36 *)sub_1451f1f40(*(uint64_u *)v27, ((void *)(*(uint64_u *)v28)), ((struct s_14000cce0_39 *)(v26->f0x0_64)), ((void *)(v26->f0x8_64)));
                if (v29 == NULL) goto continue_b59;
                v30 = a1->f0xac_32;
                if (v30 != 0) {
                    v31 = (void *)a1->f0xb0_64;
                    v32 = v29->f0xb0_64;
                    v33 = v31;
                    v34 = (uint64_t)v30 << 3;
                    do {
                        if (__builtin_expect(!!(v32 == *(uint64_u *)v33), 1)) {
                            v35 = (uint32_t)(((uint64_t)v33 - (uint64_t)v31) >> 3);
                            if ((((int32_t)v35 > -1) & (v25 > v35)) != 0) goto continue_b59;
                            break;
                        }
                        v33 = ((char *)(v33)) + 8;
                        v34 = v34 - 8;
                    } while (v34 != 0);
                }
                v36 = *(uint128_t *)(((char *)((void *)v29)) + 160);
                if ((uint8_t)sub_143ad18b0(a1, ((struct s_143ad18b0_1 *)(*(uint64_u *)&local_538[88])), ((struct s_140005a50_0 *)(*(uint64_u *)&local_538[80])), v27, ((uint64_t)(local_3c8)), ((uint64_t)(local_408))) == 0) {
                    a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                    v25 = a1->f0x14_32;
                } else {
                    v37 = ((struct s_14310e390_32 *)(*(ptr_u *)&local_538[88]));
                    v38 = v1->f0x358_f32;
                    v39 = *(float_u *)&local_3c8[8];
                    v40 = *(float_u *)&local_408[8];
                    v41 = v29->f0x8c_f32;
                    v42 = v38 + v37->f0x68_f32;
                    v43 = v38 + v37->f0x6c_f32;
                    if ((uint8_t)sub_143ac1130(((struct s_1400044d0_16 *)(*(uint64_u *)&local_538[80])), *(uint32_u *)local_3c8, *(uint32_u *)&local_3c8[4], v39, v39 + v29->f0x84_f32, v43, v42) == 0) {
                        if ((uint8_t)sub_143ac1130(((struct s_1400044d0_16 *)(*(uint64_u *)&local_538[80])), *(uint32_u *)local_408, *(uint32_u *)&local_408[4], v40, v41 + v40, v43, v42) == 0) {
                            a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                            v25 = a1->f0x14_32;
                            goto continue_b59;
                        }
                    }
                    v44 = ((struct s_143ace850_38 *)(*(ptr_u *)&local_538[88]));
                    *(uint32_u *)&local_408[8] = 0;
                    *(uint32_u *)&local_3c8[8] = 0;
                    v45 = *(uint64_u *)v28;
                    v46 = *(uint64_u *)v27;
                    v47 = v_fadd32x4(*(uint128_t *)local_408, *(uint128_u *)local_3c8);
                    v48 = (struct s_143ace850_39 *)v44->f0x8_64;
                    v49 = (struct s_1451f2080_0 *)v48->f0x0_64;
                    v50 = (void *)v48->f0x8_64;
                    if ((uint8_t)sub_140336240(v46, v45, v49, v50) != 0) {
                        v51 = 0.5f;
                    } else {
                        v51 = 0.05f;
                    }
                    v52 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v47, v_fneg32x4(v23));
                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rsqrtps(v55);
                    v57 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, v52), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > v51) {
                        a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                        v25 = a1->f0x14_32;
                    } else {
                        v59 = *(uint32_u *)(((char *)(v27)) + 176);
                        if ((uint8_t)sub_1451f1f10(v49, v50, v46, v45) != 0) {
                            if (v29->f0x88_f32 > v6 && v29->f0x80_f32 > v6) {
                                a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                                v25 = a1->f0x14_32;
                                goto continue_b59;
                            }
                            v59 = 0xfffffffd;
                        }
                        *(uint128_t *)local_388 = *(uint128_t *)local_3c8;
                        *(uint128_t *)&local_388[16] = *(uint128_t *)local_408;
                        v60 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                        v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                        v62 = (v61 >> 16) ^ v61;
                        v63 = v62 >> 7;
                        v64 = (uint8_t)v62 & 0x7f;
                        for (;;) {
                            v65 = *(uint32_u *)local_4c8;
                            if (v65 != 0) {
                                v66 = *(ptr_u *)&local_4c8[8];
                                v67 = *(uint64_u *)&local_4d4[4];
                                v68 = v65 - 1;
                                v69 = v63;
                                for (;;) {
                                    v70 = v69 & v68;
                                    v71 = ((char *)(v66)) + (uint64_t)v70 * 784;
                                    v72 = *(uint128_t *)v71;
                                    v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v73 != 0) {
                                        v74 = ((char *)(v71)) + 16;
                                        v75 = (uint16_t)v73;
                                        do {
                                            v76 = ctz32(v75);
                                            if (*(uint32_u *)(((char *)(v74)) + v76 * 48) != v59) goto continue_143acee57;
                                            v77 = v65 << 4;
                                            v78 = v76 | (v70 << 4);
                                            if (v78 == v77) {
                                                v79 = v77;
                                                goto break_b57;
                                            }
                                            v80 = v78;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)(v80 >> 4) * 784 + (v80 & 0xf)))) {
                                                    v79 = v80;
                                                    goto break_b57;
                                                }
                                                v81 = v80 + 1;
                                                v80 = v81;
                                            } while (v77 != v80);
                                            v79 = v77;
                                            goto break_b57;
                                        continue_143acee57:
                                            v82 = (v75 - 1) & v75;
                                            v75 = v82;
                                        } while (v75 != 0);
                                    }
                                    v83 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                    if (v83 != 0) break;
                                    v69 = v70 + 1;
                                }
                                v84 = *(uint32_u *)&local_4c8[4];
                                if (__builtin_expect(!!(v84 == v65 * 1392 / 100), 0)) {
                                    v85 = v84;
                                    goto continue_b44;
                                }
                                v86 = ctz32(v83);
                                v87 = v65 << 4;
                                v88 = (v70 << 4) | v86;
                                *(uint8_t *)(((char *)(v71)) + v86) = v64;
                                *(uint32_u *)&local_4c8[4] = v84 + 1;
                                if (v88 == v87) {
                                    v79 = v87;
                                    *(uint32_u *)(((char *)(v66)) + (uint64_t)(v79 >> 4) * 784 + (v79 & 0xf) * 48 + 16) = v59;
                                    break;
                                }
                                v89 = v88;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)(v89 >> 4) * 784 + (v89 & 0xf)))) goto continue_143acef23;
                                    v79 = v89;
                                    *(uint32_u *)(((char *)(v66)) + (uint64_t)(v79 >> 4) * 784 + (v79 & 0xf) * 48 + 16) = v59;
                                    goto break_b57;
                                continue_143acef23:
                                    v90 = v89 + 1;
                                    v89 = v90;
                                } while (v87 != v89);
                                v79 = v87;
                                *(uint32_u *)(((char *)(v66)) + (uint64_t)(v79 >> 4) * 784 + (v79 & 0xf) * 48 + 16) = v59;
                                break;
                            }
                            v85 = 0;
                        continue_b44:
                            sub_143ad0d30(((struct s_1400262f0_0 *)(local_4c8)), v85 << 1);
                        }
                    break_b57:
                        v91 = ((struct s_143ad1e50_2 *)(*(ptr_u *)&local_4a9[1]));
                        *(v256_u *)(((char *)(v66)) + (uint64_t)(v79 >> 4) * 784 + (v79 & 0xf) * 48 + 32) = *(v256_u *)local_388;
                        sub_143ad1e50(v67, ((struct s_140001140_32 *)(*(uint64_u *)&local_538[88])), v91, ((uint64_t)(local_3c8)), ((uint64_t)(local_408)), v59, 0xffff, 0);
                        a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                        v25 = a1->f0x14_32;
                    }
                }
            continue_b59:
                v24 = v24 + 1;
            } while (v24 < v25);
        }
    }
    sub_143ad0f00(a1, ((struct s_143ad0f00_1 *)(*(uint64_u *)&local_538[88])));
    if (__builtin_expect(!!(*(int32_u *)&g_149250fe8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149250fe8);
        if (*(uint32_u *)&g_149250fe8 == -1) {
            *(uint128_u *)&g_149250fd8 = 0;
            atexit(sub_143ad2b60);
            sub_1455db934(&g_149250fe8);
        }
    }
    v92 = *(uint32_u *)&g_149250fd8;
    if (v92 != 0) {
        v93 = *(ptr_u *)&g_149250fe0;
        v94 = (uint64_t)v92 * 848;
        v95 = 0;
        do {
            v96 = ((char *)(v93)) + v95;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                *(uint64_u *)(((char *)(v96)) + 20) = 5;
            }
            v97 = ((char *)(v96)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                *(uint64_u *)(((char *)(v96)) + 72) = 5;
            }
            v98 = ((char *)(v96)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                *(uint64_u *)(((char *)(v96)) + 124) = 5;
            }
            v99 = ((char *)(v96)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                *(uint64_u *)(((char *)(v96)) + 176) = 5;
            }
            v100 = ((char *)(v96)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
                *(uint64_u *)(((char *)(v96)) + 228) = 5;
            }
            v101 = ((char *)(v96)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
                *(uint64_u *)(((char *)(v96)) + 280) = 5;
            }
            v102 = ((char *)(v96)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                *(uint64_u *)(((char *)(v96)) + 332) = 5;
            }
            v103 = ((char *)(v96)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
                *(uint64_u *)(((char *)(v96)) + 384) = 5;
            }
            v104 = ((char *)(v96)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                *(uint64_u *)(((char *)(v96)) + 436) = 5;
            }
            v105 = ((char *)(v96)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                *(uint64_u *)(((char *)(v96)) + 488) = 5;
            }
            v106 = ((char *)(v96)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
                *(uint64_u *)(((char *)(v96)) + 540) = 5;
            }
            v107 = ((char *)(v96)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
                *(uint64_u *)(((char *)(v96)) + 592) = 5;
            }
            v108 = ((char *)(v96)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                *(uint64_u *)(((char *)(v96)) + 644) = 5;
            }
            v109 = ((char *)(v96)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
                *(uint64_u *)(((char *)(v96)) + 696) = 5;
            }
            v110 = ((char *)(v96)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                *(uint64_u *)(((char *)(v96)) + 748) = 5;
            }
            v111 = ((char *)(v96)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                *(uint64_u *)(((char *)(v96)) + 800) = 5;
            }
            v95 = v95 + 848;
        } while (v94 != v95);
    }
    *(uint32_u *)&g_149250fdc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(v256_u *)local_408 = v256(0, 0, 0, 0);
    v112 = *(uint128_t *)local_428;
    *(ptr_u *)&local_408[48] = ((char *)((void *)a1)) + 16;
    local_178 = v112;
    sub_1452445a0(local_388, &local_178);
    v113 = *(uint128_t *)local_388;
    v114 = *(uint128_t *)&local_388[32];
    v115 = *(uint128_t *)&local_388[16];
    v116 = *(uint32_u *)local_498;
    v117 = *(uint32_u *)&local_498[4];
    v118 = *(uint128_t *)local_498;
    v119 = *(uint32_u *)&local_498[8];
    v120 = v_shuffle32x4(v113, v114, 0, 4, 1, 5);
    v121 = v_shuffle32x4(v115, 0, 0, 4, 1, 5);
    v122 = v_shuffle32x4(v_shuffle32x4(v113, v114, 2, 6, 3, 7), v_shuffle32x4(v115, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v123 = v_shuffle32x4(v120, v121, 0, 4, 1, 5);
    v124 = v_shuffle32x4(v120, v121, 2, 6, 3, 7);
    *(uint128_t *)local_3c8 = v123;
    *(uint128_t *)&local_3c8[16] = v124;
    *(uint128_t *)&local_3c8[32] = v122;
    *(uint128_t *)&local_3c8[48] = v_fmuladd32x4(v_fneg32x4(v122), v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v124, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v123))));
    v125 = 0;
    for (;;) {
        v126 = *(ptr_u *)(*(uint64_u *)&local_428[16] + 8);
        v127 = (uint64_t)(uint32_t)v125 * 100 + (uint64_t)v126;
        v128 = (struct s_143ace850_43 *)sub_143ad2d50(((struct s_143ad2d50_0 *)(v127)));
        if (v128 == NULL) goto continue_b209;
        v129 = v128->f0x8_32;
        if (v129 != -2) {
            if ((int32_t)v129 < 0) goto continue_b209;
            v130 = *(uint32_u *)&g_149250fd8;
            if (v130 != 0) {
                v131 = v130 - 1;
                v132 = ((v129 >> 16) ^ v129) * 0x85ebca6b;
                v133 = ((v132 >> 13) ^ v132) * 0xc2b2ae35;
                v134 = (v133 >> 16) ^ v133;
                v135 = *(ptr_u *)&g_149250fe0;
                v136 = (uint8_t)v134 & 0x7f;
                v137 = v134 >> 7;
                for (;;) {
                    v138 = v137 & v131;
                    v139 = ((char *)(v135)) + (uint64_t)v138 * 848;
                    v140 = *(uint128_t *)v139;
                    v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v141 != 0), 0)) {
                        v142 = ((char *)(v139)) + 16;
                        v143 = (uint16_t)v141;
                        do {
                            v144 = ctz32(v143);
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v142)) + (uint64_t)v144 * 52) == v129), 1)) {
                                if ((v144 | (v138 << 4)) != -1) goto continue_b209;
                                goto break_b122;
                            }
                            v145 = (v143 - 1) & v143;
                            v143 = v145;
                        } while (v143 != 0);
                    }
                    if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
                    v137 = v138 + 1;
                }
            }
        break_b122:
            if ((int32_t)v125 > 126) {
                v146 = v128;
            } else {
                v147 = v125 + 1;
                v148 = v128;
                for (;;) {
                    v146 = (struct s_143ace850_43 *)sub_143ad2db0(((struct s_143ad2db0_0 *)(((char *)(v126)) + (uint64_t)v147 * 100)), v129);
                    if (v146 == NULL) break;
                    if (v148 != v128) {
                        v148->f0x13_8 = 1;
                    }
                    if (v147 == 127) goto L_b130;
                    v147 = v147 + 1;
                    v148 = v146;
                }
                v146 = v148;
            }
        L_b130:
            *(uint32_u *)local_448 = v129;
            v149 = ((v129 >> 16) ^ v129) * 0x85ebca6b;
            v150 = ((v149 >> 13) ^ v149) * 0xc2b2ae35;
            v151 = (v150 >> 16) ^ v150;
            v152 = v151 >> 7;
            v153 = (uint8_t)v151 & 0x7f;
            for (;;) {
                v154 = *(uint32_u *)local_4c8;
                if (__builtin_expect(!!(v154 != 0), 1)) {
                    v155 = *(ptr_u *)&local_4c8[8];
                    v156 = v154 - 1;
                    v157 = v152;
                    for (;;) {
                        v158 = v157 & v156;
                        v159 = ((char *)(v155)) + (uint64_t)v158 * 784;
                        v160 = *(uint128_t *)v159;
                        v161 = movemask8x16(v_eq8x16(v160, v_shuffle8x16((uint128_t)v153, (uint128_t)v153, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v161 != 0) {
                            v162 = ((char *)(v159)) + 16;
                            v163 = (uint16_t)v161;
                            do {
                                v164 = ctz32(v163);
                                if (*(uint32_u *)(((char *)(v162)) + v164 * 48) != v129) goto continue_143acf4e2;
                                v165 = v154 << 4;
                                v166 = v164 | (v158 << 4);
                                if (v166 == v165) {
                                    v167 = v165;
                                    goto break_b155;
                                }
                                v168 = v166;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v155)) + (uint64_t)(v168 >> 4) * 784 + (v168 & 0xf)))) {
                                        v167 = v168;
                                        goto break_b155;
                                    }
                                    v169 = v168 + 1;
                                    v168 = v169;
                                } while (v165 != v168);
                                v167 = v165;
                                goto break_b155;
                            continue_143acf4e2:
                                v170 = (v163 - 1) & v163;
                                v163 = v170;
                            } while (v163 != 0);
                        }
                        v171 = movemask8x16(v_select8x16(v160, v_neg8x16(v160), v160) & v_ne8x16(v160, 0));
                        if (v171 != 0) break;
                        v157 = v158 + 1;
                    }
                    v172 = *(uint32_u *)&local_4c8[4];
                    if (__builtin_expect(!!(v172 == v154 * 1392 / 100), 0)) {
                        v173 = v172;
                        goto continue_b142;
                    }
                    v174 = ctz32(v171);
                    v175 = v154 << 4;
                    v176 = (v158 << 4) | v174;
                    *(uint8_t *)(((char *)(v159)) + v174) = v153;
                    *(uint32_u *)&local_4c8[4] = v172 + 1;
                    if (v176 == v175) {
                        v167 = v175;
                        *(uint32_u *)(((char *)(v155)) + (uint64_t)(v167 >> 4) * 784 + (v167 & 0xf) * 48 + 16) = v129;
                        break;
                    }
                    v177 = v176;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v155)) + (uint64_t)(v177 >> 4) * 784 + (v177 & 0xf)))) goto continue_143acf5b4;
                        v167 = v177;
                        *(uint32_u *)(((char *)(v155)) + (uint64_t)(v167 >> 4) * 784 + (v167 & 0xf) * 48 + 16) = v129;
                        goto break_b155;
                    continue_143acf5b4:
                        v178 = v177 + 1;
                        v177 = v178;
                    } while (v175 != v177);
                    v167 = v175;
                    *(uint32_u *)(((char *)(v155)) + (uint64_t)(v167 >> 4) * 784 + (v167 & 0xf) * 48 + 16) = v129;
                    break;
                }
                v173 = 0;
            continue_b142:
                sub_143ad0d30(((struct s_1400262f0_0 *)(local_4c8)), v173 << 1);
            }
        break_b155:
            v179 = *(uint32_u *)local_448;
            v180 = *(uint128_t *)(((char *)(v155)) + (uint64_t)(v167 >> 4) * 784 + (v167 & 0xf) * 48 + 32);
            v181 = ((v179 >> 16) ^ v179) * 0x85ebca6b;
            v182 = ((v181 >> 13) ^ v181) * 0xc2b2ae35;
            v183 = (v182 >> 16) ^ v182;
            v184 = v183 >> 7;
            v185 = (uint8_t)v183 & 0x7f;
            v186 = v154;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v186 != 0), 1)) {
                    v187 = *(ptr_u *)&local_4c8[8];
                    v188 = v186 - 1;
                    v189 = v184;
                    for (;;) {
                        v190 = v189 & v188;
                        v191 = ((char *)(v187)) + (uint64_t)v190 * 784;
                        v192 = *(uint128_t *)v191;
                        v193 = movemask8x16(v_eq8x16(v192, v_shuffle8x16((uint128_t)v185, (uint128_t)v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v193 != 0) {
                            v194 = ((char *)(v191)) + 16;
                            v195 = (uint16_t)v193;
                            do {
                                v196 = ctz32(v195);
                                if (*(uint32_u *)(((char *)(v194)) + v196 * 48) != v179) goto continue_143acf695;
                                v197 = (uint32_t)v186 << 4;
                                v198 = v196 | (v190 << 4);
                                if (v198 == v197) {
                                    v199 = v197;
                                    a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                                    goto break_b180;
                                }
                                a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                                v200 = v198;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v187)) + (uint64_t)(v200 >> 4) * 784 + (v200 & 0xf)))) {
                                        v199 = v200;
                                        goto break_b180;
                                    }
                                    v201 = v200 + 1;
                                    v200 = v201;
                                } while (v197 != v200);
                                v199 = v197;
                                goto break_b180;
                            continue_143acf695:
                                v202 = (v195 - 1) & v195;
                                v195 = v202;
                            } while (v195 != 0);
                        }
                        v203 = movemask8x16(v_select8x16(v192, v_neg8x16(v192), v192) & v_ne8x16(v192, 0));
                        if (v203 != 0) break;
                        v189 = v190 + 1;
                    }
                    v204 = *(uint32_u *)&local_4c8[4];
                    a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                    if (__builtin_expect(!!(v204 == (uint32_t)v186 * 1392 / 100), 0)) {
                        v205 = v204;
                        goto continue_b167;
                    }
                    v206 = ctz32(v203);
                    v207 = (uint32_t)v186 << 4;
                    v208 = (v190 << 4) | v206;
                    *(uint8_t *)(((char *)(v191)) + v206) = v185;
                    *(uint32_u *)&local_4c8[4] = v204 + 1;
                    if (v208 == v207) {
                        v199 = v207;
                        *(uint32_u *)(((char *)(v187)) + (uint64_t)(v199 >> 4) * 784 + (v199 & 0xf) * 48 + 16) = v179;
                        break;
                    }
                    v209 = v208;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v187)) + (uint64_t)(v209 >> 4) * 784 + (v209 & 0xf)))) goto continue_143acf773;
                        v199 = v209;
                        *(uint32_u *)(((char *)(v187)) + (uint64_t)(v199 >> 4) * 784 + (v199 & 0xf) * 48 + 16) = v179;
                        goto break_b180;
                    continue_143acf773:
                        v210 = v209 + 1;
                        v209 = v210;
                    } while (v207 != v209);
                    v199 = v207;
                    *(uint32_u *)(((char *)(v187)) + (uint64_t)(v199 >> 4) * 784 + (v199 & 0xf) * 48 + 16) = v179;
                    break;
                }
                v205 = 0;
            continue_b167:
                sub_143ad0d30(((struct s_1400262f0_0 *)(local_4c8)), v205 << 1);
                v186 = *(uint32_u *)local_4c8;
            }
        break_b180:
            v211 = *(uint32_u *)local_448;
            v212 = *(uint128_t *)(((char *)(v187)) + (uint64_t)(v199 >> 4) * 784 + (v199 & 0xf) * 48 + 48);
            v213 = ((uint64_t)(sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_538[88] + 8))), (uint16_t)v211)));
            v214 = v_fsub32x4(v118, v180);
            v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
            v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = rsqrtps(v217);
            v219 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v214, *(uint128_u *)(v213 + 160)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218)), 0, 0, 1, 2, 7);
            v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7))) > 0.0f)), 0)) {
                if ((v128->f0x12_8 & 1) != 0) {
                    v221 = 0;
                } else {
                    v221 = v128->f0x0_32;
                }
                if ((v146->f0x12_8 & 2) != 0) {
                    v222 = 0x3f800000;
                } else {
                    v222 = v146->f0x0_32;
                }
                v223 = *(uint32_u *)&g_149250fd8;
                v224 = v_shuffle32x4(v221, v222, 0, 4, 2, 3);
                if (v223 != 0) {
                    v225 = v223 - 1;
                    v226 = ((v211 >> 16) ^ v211) * 0x85ebca6b;
                    v227 = ((v226 >> 13) ^ v226) * 0xc2b2ae35;
                    v228 = (v227 >> 16) ^ v227;
                    v229 = *(ptr_u *)&g_149250fe0;
                    v230 = (uint8_t)v228 & 0x7f;
                    v231 = v228 >> 7;
                    for (;;) {
                        v232 = v231 & v225;
                        v233 = ((char *)(v229)) + (uint64_t)v232 * 848;
                        v234 = *(uint128_t *)v233;
                        v235 = movemask8x16(v_eq8x16(v234, v_shuffle8x16(v230, v230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v235 != 0) {
                            v236 = ((char *)(v233)) + 16;
                            v237 = (uint16_t)v235;
                            do {
                                v238 = ctz32(v237);
                                if (*(uint32_u *)(((char *)(v236)) + (uint64_t)v238 * 52) != v211) goto continue_143acfbb8;
                                v239 = (v232 << 4) | v238;
                                if (v239 == -1) goto break_b203;
                                local_1d8 = v224;
                                sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v229)) + (uint64_t)(v239 >> 4) * 848 + (uint64_t)(v238 & 0xf) * 52 + 20)), &local_1d8);
                                goto L_b208;
                            continue_143acfbb8:
                                v240 = (v237 - 1) & v237;
                                v237 = v240;
                            } while (v237 != 0);
                        }
                        if (movemask8x16(v_select8x16(v234, v_neg8x16(v234), v234) & v_ne8x16(v234, 0)) != 0) break;
                        v231 = v232 + 1;
                    }
                }
            break_b203:
                *(uint64_u *)local_388 = 5;
                local_1e8 = v224;
                sub_140da0e50(((struct s_140c2ad30_0 *)(local_388)), &local_1e8);
                *(uint32_u *)local_438 = v211;
                sub_143ad3790(((struct s_1400155c0_1 *)(local_478)), local_438);
                if (__builtin_expect(!!(*(uint8_t *)&local_478[16] == 1), 0)) {
                    v241 = *(uint32_u *)&local_478[12];
                    v242 = (uint64_t)(v241 & 0xf) * 52 + ((uint64_t)(v241 >> 4) * 848 + *(uint64_u *)local_478);
                    *(uint32_u *)(v242 + 16) = v211;
                    v243 = (void *)(v242 + 20);
                    *(uint64_u *)v243 = 5;
                    v244 = *(uint32_u *)&local_388[4];
                    if (v244 != 0) {
                        if (v244 >= 6) {
                            *(uint32_u *)v243 = v244;
                        }
                        memcpy(((void *)(v242 + 28)), &local_388[8], (uint64_t)v244 << 3);
                        *(uint32_u *)(v242 + 24) = v244;
                    }
                }
            } else {
                *(uint128_t *)local_478 = v180;
                *(uint128_t *)local_438 = v212;
                local_1f8 = v180;
                v245 = sub_143ad2e10(local_3c8, &local_1f8);
                local_208 = v212;
                v246 = (uint32_t)sub_143ad2e10(local_3c8, &local_208);
                if ((int32_t)(v246 | (uint32_t)v245) < 0) goto continue_b209;
                v247 = v_fsub32x4(v212, v118);
                v248 = *(uint64_u *)&local_428[16];
                *(uint32_u *)local_4d4 = 0x3f800000;
                *(uint64_u *)local_388 = v248;
                *(ptr_u *)&local_388[8] = local_448;
                v249 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                *(uint64_u *)&local_388[16] = *(uint64_u *)&local_538[88];
                *(ptr_u *)&local_388[24] = a1;
                *(ptr_u *)&local_388[32] = local_428;
                *(ptr_u *)&local_388[40] = local_4a9;
                v251 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7)));
                *(float_u *)local_488 = v251;
                v252 = (int32_t)v245 <= v246 ? v246 : v246 + 128;
                v253 = (uint32_t)v245 == (uint32_t)v246;
                if (__builtin_expect(!!(v253), 1)) {
                    v254 = 0x3f800000;
                    v255 = v251;
                } else {
                    sub_143ad2f30(((struct s_140032520_53 *)(*(uint64_u *)(*(uint64_u *)&local_4d4[4] + 8))), (uint32_t)v245, (uint32_t)v245 + 1, local_428, ((uint64_t)(local_498)), ((uint64_t)(local_478)), ((uint64_t)(local_438)), ((uint64_t)(local_488)), ((uint64_t)(local_4d4)));
                    v254 = *(uint32_u *)local_4d4;
                    v255 = *(float_u *)local_488;
                }
                v256 = 1.0f / (float)(int32_t)(v252 - (uint32_t)v245 + 1);
                v257 = v_fsub32x4(v180, v118);
                v258 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                v261 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < as_f32((uint32_t)v254)), 0, 32), v254, insert128(0x3f800000, as_u32(f32_min_x86(v256 + 1.0f, 1.0f)), 0, 32));
                v262 = f32_min_x86(as_f32((uint32_t)v260), v255);
                v263 = v262;
                sub_143ad3260(((struct s_143ad3260_0 *)(local_388)), v262, (uint32_t)v245, 0.0, (uint32_t)v261);
                if (v253) {
                    a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                } else {
                    *(uint64_u *)&local_538[80] = (uint32_t)v246;
                    v264 = ((struct s_143ace850_45 *)(*(ptr_u *)&local_4d4[4]));
                    v265 = (uint32_t)v245 + 1;
                    *(ptr_u *)&local_4a9[1] = v128;
                    if (v265 < v252) {
                        v266 = v252;
                        v267 = v265;
                        for (;;) {
                            v268 = v267 & 0x7f;
                            sub_143ad2f30(((struct s_140032520_53 *)(v264->f0x8_64)), v268, v268 + 1, local_428, ((uint64_t)(local_498)), ((uint64_t)(local_478)), ((uint64_t)(local_438)), ((uint64_t)(local_488)), ((uint64_t)(local_4d4)));
                            v269 = *(float_u *)local_4d4;
                            v270 = *(float_u *)local_488;
                            v271 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v269), 0, 32), (uint128_t)as_u32(v269), insert128(0x3f800000, as_u32(f32_min_x86(v256 + as_f32((uint32_t)v261), 1.0f)), 0, 32));
                            sub_143ad3260(((struct s_143ad3260_0 *)(local_388)), f32_min_x86(v263, v270), v268, v261, (uint32_t)v271);
                            v272 = v267 + 1;
                            if (v266 != v272) {
                                v266 = v266;
                                v267 = v272;
                                v261 = v271;
                                v263 = v270;
                            } else {
                                v263 = v270;
                                break;
                            }
                        }
                    }
                    sub_143ad3260(((struct s_143ad3260_0 *)(local_388)), f32_min_x86(v263, v251), *(uint64_u *)&local_538[80], v261, 0x3f800000);
                    v128 = ((struct s_143ace850_43 *)(*(ptr_u *)&local_4a9[1]));
                    a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                }
            }
        L_b208:
            v128->f0x13_8 = 1;
            v146->f0x13_8 = 1;
            v125 = (uint32_t)v125 - 1;
        } else {
            if (v127 > (uint64_t)v128) {
                v273 = *(uint32_u *)(v127 + 8);
                if (v273 > -1) {
                    v274 = v273;
                    goto L_b111;
                }
            }
            if (v127 + 20 > (uint64_t)v128) {
                v275 = *(uint32_u *)(v127 + 28);
                if (v275 > -1) {
                    v274 = v275;
                    goto L_b111;
                }
            }
            if (v127 + 40 > (uint64_t)v128) {
                v276 = *(uint32_u *)(v127 + 48);
                if (v276 > -1) {
                    v274 = v276;
                    goto L_b111;
                }
            }
            if (v127 + 60 > (uint64_t)v128) {
                v277 = *(uint32_u *)(v127 + 68);
                if (v277 > -1) {
                    v274 = v277;
                    goto L_b111;
                }
            }
            if (v127 + 80 <= (uint64_t)v128) goto continue_b209;
            v278 = *(uint32_u *)(v127 + 88);
            if (v278 < 0) goto continue_b209;
            v274 = v278;
        L_b111:
            v279 = (uint64_t)local_538 + ((uint64_t)(v274 >> 5) << 2) + 304;
            *(uint32_u *)v279 = *(uint32_u *)v279 | ((uint32_t)1 << ((uint8_t)v274 & 0x1f));
        }
    continue_b209:
        if ((int32_t)v125 < 127) {
            v125 = (uint32_t)(v125 + 1);
        } else {
            break;
        }
    }
    v280 = a1->f0x14_32;
    v281 = v280 - 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v282 = v281;
    } else {
        sub_1455db994();
        v282 = a1->f0x14_32 - 1;
    }
    *(uint128_t *)local_438 = 0;
    if (__builtin_expect(!!((int32_t)v282 < 0), 0)) {
        v283 = NULL;
        v284 = v280;
    } else {
        v285 = v282;
        v283 = NULL;
        for (;;) {
            v286 = (void *)a1->f0x18_64;
            v287 = v285 * 192;
            v288 = ((struct s_140335b30_0 *)(((char *)(v286)) + v287));
            if ((v288->f0x39_8 & 2) != 0) {
                if (v285 < (int32_t)v281) {
                    v289 = ((struct s_140335b30_0 *)(((char *)(v286)) + (uint64_t)v281 * 192));
                    sub_140335c30(((struct s_140335b30_0 *)(local_388)), v288);
                    sub_140335b30(v288, v289);
                    sub_140335b30(v289, ((struct s_140335b30_0 *)(local_388)));
                    v283 = (struct s_143ad2f30_0 *)(((uint64_t)v283 & 0xffffffffffffff00) | 1);
                    v281 = v281 - 1;
                    goto continue_b315;
                }
            } else {
                *(uint64_u *)&local_4a9[1] = v287;
                v290 = v288->f0xb0_32;
                v291 = *(uint32_u *)&g_149250fd8;
                *(ptr_u *)&local_538[80] = v288;
                if (v291 != 0) {
                    v292 = v291 - 1;
                    v293 = ((v290 >> 16) ^ v290) * 0x85ebca6b;
                    v294 = ((v293 >> 13) ^ v293) * 0xc2b2ae35;
                    v295 = (v294 >> 16) ^ v294;
                    v296 = *(ptr_u *)&g_149250fe0;
                    v297 = (uint8_t)v295 & 0x7f;
                    v298 = v295 >> 7;
                    for (;;) {
                        v299 = v298 & v292;
                        v300 = ((char *)(v296)) + (uint64_t)v299 * 848;
                        v301 = *(uint128_t *)v300;
                        v302 = movemask8x16(v_eq8x16(v301, v_shuffle8x16(v297, v297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v302 != 0) {
                            v303 = ((char *)(v300)) + 16;
                            v304 = (uint16_t)v302;
                            do {
                                v305 = ctz32(v304);
                                if (*(uint32_u *)(((char *)(v303)) + (uint64_t)v305 * 52) != v290) goto continue_143acfdf1;
                                v306 = (v299 << 4) | v305;
                                if (v306 == -1) goto break_b264;
                                *(ptr_u *)&local_478[24] = v283;
                                *(uint64_u *)&local_478[32] = v285;
                                v307 = v305 & 0xf;
                                v308 = (uint64_t)(v306 >> 4) * 848;
                                goto L_b227;
                            continue_143acfdf1:
                                v309 = (v304 - 1) & v304;
                                v304 = v309;
                            } while (v304 != 0);
                        }
                        if (movemask8x16(v_select8x16(v301, v_neg8x16(v301), v301) & v_ne8x16(v301, 0)) != 0) break;
                        v298 = v299 + 1;
                    }
                }
            break_b264:
                if ((*(uint32_u *)(local_538 + ((uint64_t)(v290 >> 5) << 2) + 304) >> (v290 & 0x1f)) & 1) {
                    v310 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)&local_538[88] + 8)));
                    v311 = (struct s_143ace850_53 *)sub_1451f1f40(v288->f0x0_64, ((void *)(v288->f0x8_64)), ((struct s_14000cce0_39 *)(v310->f0x0_64)), ((void *)(v310->f0x8_64)));
                    if (v311 == NULL) {
                        v312 = v290;
                    } else {
                        v313 = v311->f0xc_32;
                        *(uint64_u *)local_448 = v311->f0x0_64;
                        *(uint32_u *)&local_448[8] = 0;
                        *(uint32_u *)&local_448[12] = v313;
                        v314 = v311->f0x1c_32;
                        v315 = *(uint128_t *)local_448;
                        *(uint64_u *)local_488 = v311->f0x10_64;
                        *(uint32_u *)&local_488[8] = 0;
                        *(uint32_u *)&local_488[12] = v314;
                        local_218 = v315;
                        v316 = (uint32_t)sub_143ad2e10(local_3c8, &local_218);
                        local_228 = *(uint128_t *)local_488;
                        v317 = sub_143ad2e10(local_3c8, &local_228);
                        v318 = v316 <= (int32_t)v317 ? (uint32_t)v317 : (uint32_t)(v317 + 128);
                        v319 = v318 - v316;
                        if (v318 >= v316) {
                            *(uint32_u *)&local_4a9[13] = v281;
                            v320 = v318 + 1;
                            *(ptr_u *)&local_478[24] = v283;
                            *(uint64_u *)&local_478[32] = v285;
                            *(uint64_u *)&local_408[56] = (uint32_t)v318;
                            v321 = ((v290 >> 16) ^ v290) * 0x85ebca6b;
                            v322 = 1.0f / (float)(int32_t)(v319 + 1);
                            v323 = ((v321 >> 13) ^ v321) * 0xc2b2ae35;
                            v324 = (v323 >> 16) ^ v323;
                            *(uint32_u *)&local_428[28] = v324 >> 7;
                            v325 = (uint8_t)v324 & 0x7f;
                            v326 = 0;
                            v327 = v316;
                            v328 = 0;
                            for (;;) {
                                v329 = *(ptr_u *)(*(uint64_u *)&local_428[16] + 8);
                                v283 = ((struct s_140032520_53 *)(*(ptr_u *)(*(uint64_u *)&local_4d4[4] + 8)));
                                v330 = v327;
                                v331 = v326;
                                for (;;) {
                                    v326 = insert128(v331, as_u32(as_f32((uint32_t)v331) + v322), 0, 32);
                                    v332 = (struct s_143ace850_56 *)sub_143ad3b50(((struct s_143ad52f0_0 *)(((char *)(v329)) + (uint64_t)((uint32_t)v330 - (((int32_t)v330 > -1 ? (uint32_t)v330 : (uint32_t)(v330 + 127)) & 0xffffff80)) * 100)));
                                    if (v332 == NULL || v332->f0x8_32 == v290) break;
                                    v333 = v330 + 1;
                                    *(uint32_u *)local_388 = 0x7f7fffff;
                                    *(uint32_u *)local_478 = 0x7f7fffff;
                                    sub_143ad2f30(v283, (uint32_t)v330, v333, local_428, ((uint64_t)(local_498)), ((uint64_t)(local_448)), ((uint64_t)(local_488)), ((uint64_t)(local_388)), ((uint64_t)(local_478)));
                                    if (v332->f0x4_f32 > *(float_u *)local_388) break;
                                    if (v320 == v333) {
                                        v288 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                                        a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                                        v285 = *(uint64_u *)&local_478[32];
                                        v312 = v288->f0xb0_32;
                                        v281 = *(uint32_u *)&local_4a9[13];
                                        if (((uint8_t)v328 & 1) == 0) goto L_b308;
                                        goto break_b292;
                                    }
                                    v330 = v333;
                                    v331 = v326;
                                }
                                v334 = *(uint32_u *)&g_149250fd8;
                                v285 = *(uint64_u *)&local_478[32];
                                v335 = v_shuffle32x4(v331, v326, 0, 4, 2, 3);
                                if (v334 != 0) {
                                    v336 = *(ptr_u *)&g_149250fe0;
                                    v337 = v334 - 1;
                                    v338 = *(uint32_u *)&local_428[28];
                                    for (;;) {
                                        v339 = v338 & v337;
                                        v340 = ((char *)(v336)) + (uint64_t)v339 * 848;
                                        v341 = *(uint128_t *)v340;
                                        v342 = movemask8x16(v_eq8x16(v_shuffle8x16(v325, v325, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v341));
                                        if (v342 != 0) {
                                            v343 = ((char *)(v340)) + 16;
                                            v344 = (uint16_t)v342;
                                            do {
                                                v345 = ctz32(v344);
                                                if (*(uint32_u *)(((char *)(v343)) + (uint64_t)v345 * 52) != v290) goto continue_143ad062a;
                                                v346 = (v339 << 4) | v345;
                                                if (v346 == -1) {
                                                    v328 = v346;
                                                    goto break_b285;
                                                }
                                                v328 = v346 >> 4;
                                                local_238 = v335;
                                                sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v336)) + v328 * 848 + (uint64_t)(v345 & 0xf) * 52 + 20)), &local_238);
                                                goto continue_b290;
                                            continue_143ad062a:
                                                v347 = (v344 - 1) & v344;
                                                v344 = v347;
                                            } while (v344 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v341, v_neg8x16(v341), v341) & v_ne8x16(v341, 0)) != 0) {
                                            v328 = v339;
                                            break;
                                        }
                                        v338 = v339 + 1;
                                    }
                                }
                            break_b285:
                                *(uint64_u *)local_388 = 5;
                                local_248 = v335;
                                sub_140da0e50(((struct s_140c2ad30_0 *)(local_388)), &local_248);
                                *(uint32_u *)local_4d4 = v290;
                                sub_143ad3790(((struct s_1400155c0_1 *)(local_478)), local_4d4);
                                if (*(uint8_t *)&local_478[16] != 1) goto continue_b290;
                                v348 = *(uint32_u *)&local_478[12];
                                v349 = (uint64_t)(v348 & 0xf) * 52 + ((uint64_t)(v348 >> 4) * 848 + *(uint64_u *)local_478);
                                *(uint32_u *)(v349 + 16) = v290;
                                v350 = (void *)(v349 + 20);
                                *(uint64_u *)v350 = 5;
                                v351 = *(uint32_u *)&local_388[4];
                                if (v351 == 0) {
                                    v328 = v351;
                                    goto continue_b290;
                                }
                                if (v351 >= 6) {
                                    *(uint32_u *)v350 = v351;
                                }
                                memcpy(((void *)(v349 + 28)), &local_388[8], (uint64_t)v351 << 3);
                                *(uint32_u *)(v349 + 24) = v351;
                                v328 = v351;
                            continue_b290:
                                if ((uint32_t)v330 == (uint32_t)*(uint64_u *)&local_408[56]) {
                                    v288 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                                    v312 = v288->f0xb0_32;
                                    v281 = *(uint32_u *)&local_4a9[13];
                                    a1 = ((struct s_1403359a0_0 *)(*(ptr_u *)&local_4d4[4]));
                                    break;
                                }
                                v327 = v330 + 1;
                                v328 = (v328 & 0xffffffffffffff00) | 1;
                            }
                        break_b292:
                            v352 = *(uint32_u *)&g_149250fd8;
                            if (__builtin_expect(!!(v352 != 0), 1)) {
                                v353 = v352 - 1;
                                v354 = ((v312 >> 16) ^ v312) * 0x85ebca6b;
                                v355 = ((v354 >> 13) ^ v354) * 0xc2b2ae35;
                                v356 = (v355 >> 16) ^ v355;
                                v296 = *(ptr_u *)&g_149250fe0;
                                v357 = (uint8_t)v356 & 0x7f;
                                v358 = v356 >> 7;
                                for (;;) {
                                    v359 = v358 & v353;
                                    v360 = ((char *)(v296)) + (uint64_t)v359 * 848;
                                    v361 = *(uint128_t *)v360;
                                    v362 = movemask8x16(v_eq8x16(v361, v_shuffle8x16(v357, v357, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v362 != 0) {
                                        v363 = ((char *)(v360)) + 16;
                                        v364 = (uint16_t)v362;
                                        do {
                                            v365 = ctz32(v364);
                                            if (*(uint32_u *)(((char *)(v363)) + (uint64_t)v365 * 52) != v312) goto continue_143ad0812;
                                            v366 = (v359 << 4) | v365;
                                            if (v366 == -1) goto L_b308;
                                            v307 = v365 & 0xf;
                                            v308 = (uint64_t)(v366 >> 4) * 848;
                                            goto L_b227;
                                        continue_143ad0812:
                                            v367 = (v364 - 1) & v364;
                                            v364 = v367;
                                        } while (v364 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v361, v_neg8x16(v361), v361) & v_ne8x16(v361, 0)) != 0) break;
                                    v358 = v359 + 1;
                                }
                            }
                        } else {
                            v312 = v290;
                            v288 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                        }
                    }
                } else {
                    v312 = v290;
                }
            L_b308:
                if (__builtin_expect(!!((!((*(uint32_u *)(local_538 + ((uint64_t)(v312 >> 5) << 2) + 304) >> (v312 & 0x1f)) & 1) | (*(uint64_u *)&local_478[40] == 0)) == 0), 1)) {
                    v368 = *(uint128_t *)local_428;
                    v369 = *(v256_u *)local_3c8;
                    v370 = *(v256_u *)&local_3c8[32];
                    v371 = *(uint64_u *)&local_478[40];
                    v372 = *(uint64_u *)&local_538[88];
                    local_198 = *(uint128_t *)local_498;
                    local_1a8 = v368;
                    *(v256_u *)local_128 = v369;
                    *(v256_u *)&local_128[32] = v370;
                    sub_143ad3b80(v288, local_128, ((uint64_t)(&local_1a8)), &local_198, ((uint64_t)(a1)), v372, v371, ((uint64_t)(local_438)));
                }
                local_2c8 = 0x3f80000000000000;
                sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)((void *)v288)) + 128)), &local_2c8);
                v288->f0x39_8 = v288->f0x39_8 | 2;
                goto L_b311;
            L_b227:
                v373 = v307 * 52 + ((uint64_t)v296 + v308);
                v374 = (void *)(v373 + 16);
                sub_143ab4840(((struct s_140c2ad30_0 *)(v373 + 20)));
                v375 = *(uint32_u *)(v373 + 24);
                if (v375 != 0) {
                    v376 = *(uint128_t *)local_498;
                    v377 = (uint64_t)v375 << 3;
                    v378 = ((char *)((void *)v288)) + 128;
                    v379 = 0;
                    do {
                        v380 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)&local_538[88] + 8)));
                        v381 = ((uint64_t)(sub_1451f1f40(v288->f0x0_64, ((void *)(v288->f0x8_64)), ((struct s_14000cce0_39 *)(v380->f0x0_64)), ((void *)(v380->f0x8_64)))));
                        if (v381 == 0) goto continue_b256;
                        v382 = *(uint128_t *)v381;
                        v383 = *(uint128_t *)(v381 + 16);
                        v384 = v_fsub32x4(v383, v382);
                        v385 = v_shuffle32x4(v_fmul32x4(v384, v384), 0, 0, 1, 2, 7);
                        v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
                        v387 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7)));
                        v388 = as_f32(rsqrtss(as_u32(v387)));
                        v389 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v387) & as_u32(f32_fma(f32_fma(v388 * v388 * v387, -0.5f, 0.5f), v388, v388) * v387));
                        if (1.1920929e-7f > v389) goto continue_b256;
                        v390 = *(uint128_t *)(v381 + 64);
                        v391 = ((char *)(v374)) + v379;
                        v392 = ((char *)(v391)) + 12;
                        v393 = *(uint32_u *)v392;
                        v394 = v_shuffle32x4(v393, v393, 0, 0, 0, 0);
                        v395 = ((char *)(v391)) + 16;
                        v396 = *(uint32_u *)v395;
                        v397 = v_shuffle32x4(v396, v396, 0, 0, 0, 0);
                        v398 = v_fsub32x4(*(uint128_t *)(v381 + 80), v390);
                        v399 = v_fmuladd32x4(v398, v394, v390);
                        v400 = v_fsub32x4(v382, v399);
                        v401 = v_shuffle32x4(v_fmul32x4(v400, v400), 0, 0, 1, 2, 7);
                        v402 = v_fadd32x4(v_shuffle32x4(v401, v401, 0, 2, 4, 6), v_shuffle32x4(v401, v401, 1, 3, 5, 7));
                        if (!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7))))) {
                            v403 = v_fsub32x4(v383, v376);
                            v404 = v_shuffle32x4(v_fmul32x4(v403, v403), 0, 0, 1, 2, 7);
                            v405 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
                            if (!(!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7)))))) {
                                *(uint32_u *)local_388 = 0x3f800000;
                                v420 = 0;
                            } else {
                                v406 = v_fsub32x4(v399, v376);
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v406 & *(uint128_u *)&local_408[32], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                    v407 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                } else {
                                    v408 = v_shuffle32x4(v_fmul32x4(v406, v406), 0, 0, 1, 2, 7);
                                    v409 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
                                    v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                                    v411 = rsqrtps(v410);
                                    v412 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v411, v411), v410), u128(0x3f0000003f000000, 0x3f0000003f000000)), v411, v411), v406);
                                    v413 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v412, v412, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v412, v412, 1, 2, 4, 7), 0x3f800000));
                                    v414 = v_shuffle32x4(v_fmul32x4(v413, v413), 0, 0, 1, 2, 7);
                                    v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                                    v416 = v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7));
                                    v417 = rsqrtps(v416);
                                    v407 = v_fmul32x4(v413, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v417, v417), v416), u128(0x3f0000003f000000, 0x3f0000003f000000)), v417, v417));
                                }
                                local_268 = v384;
                                local_258 = v382;
                                v418 = v_shuffle32x4(v_fmul32x4(v376, v407), 0, 0, 1, 2, 7);
                                v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
                                local_278 = v_shuffle32x4(v407, v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7)), 0, 1, 2, 7);
                                v420 = (uint8_t)sub_1450e7a40(&local_258, &local_268, ((struct s_140004550_0 *)(&local_278)), local_388, 0);
                            }
                        } else {
                            *(uint32_u *)local_388 = 0;
                            v420 = 0;
                        }
                        v421 = v_fmuladd32x4(v397, v398, v390);
                        v422 = v_fsub32x4(v382, v421);
                        v423 = v_shuffle32x4(v_fmul32x4(v422, v422), 0, 0, 1, 2, 7);
                        v424 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7))) || (v425 = v_fsub32x4(v383, v376), v426 = v_shuffle32x4(v_fmul32x4(v425, v425), 0, 0, 1, 2, 7), v427 = v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7)), 0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7))))) {
                            v288 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                        } else {
                            v428 = v_fsub32x4(v421, v376);
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v428 & *(uint128_u *)&local_408[32], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
                                v429 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            } else {
                                v430 = v_shuffle32x4(v_fmul32x4(v428, v428), 0, 0, 1, 2, 7);
                                v431 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
                                v432 = v_fadd32x4(v_shuffle32x4(v431, v431, 0, 2, 4, 6), v_shuffle32x4(v431, v431, 1, 3, 5, 7));
                                v433 = rsqrtps(v432);
                                v434 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v433, v433), v432), u128(0x3f0000003f000000, 0x3f0000003f000000)), v433, v433), v428);
                                v435 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v434, v434, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v434, v434, 1, 2, 4, 7), 0x3f800000));
                                v436 = v_shuffle32x4(v_fmul32x4(v435, v435), 0, 0, 1, 2, 7);
                                v437 = v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7));
                                v438 = v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7));
                                v439 = rsqrtps(v438);
                                v429 = v_fmul32x4(v435, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v439, v439), v438), u128(0x3f0000003f000000, 0x3f0000003f000000)), v439, v439));
                            }
                            local_298 = v384;
                            local_288 = v382;
                            v440 = v_shuffle32x4(v_fmul32x4(v376, v429), 0, 0, 1, 2, 7);
                            v441 = v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7));
                            local_2a8 = v_shuffle32x4(v429, v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7)), 0, 1, 2, 7);
                            if ((v420 & (uint8_t)sub_1450e7a40(&local_288, &local_298, ((struct s_140004550_0 *)(&local_2a8)), local_478, 0)) != 1) {
                                v288 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                            } else {
                                v442 = *(float_u *)local_478;
                                v443 = *(float_u *)local_388;
                                v288 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                                v444 = *(float_u *)v395 - *(float_u *)v392;
                                v445 = v442 - v443;
                                if (__builtin_expect(!!(v444 > v445), 0)) {
                                    v397 = (uint128_t)as_u32(v442);
                                }
                                v394 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v445 < v444), (uint128_t)as_u32(v443), v394);
                            }
                        }
                        if (v288->f0x50_32 != -1 && v288->f0x60_64 != -1) {
                            v446 = v288->f0x54_f32;
                            if (v446 > as_f32((uint32_t)v394)) {
                                if (as_f32((uint32_t)v397) > v446 && 0.2f > v389 * as_f32(as_u32(v446 - as_f32((uint32_t)v397)) & (uint32_t)*(uint128_u *)&local_408[32])) {
                                    v288->f0x54_f32 = f32_min_x86(as_f32((uint32_t)v397) + 0.025f / v389, 1.0f);
                                }
                            }
                        }
                        if (v288->f0x68_32 != -1 && v288->f0x78_64 != -1) {
                            v447 = v288->f0x6c_f32;
                            if (v447 > as_f32((uint32_t)v394)) {
                                if (as_f32((uint32_t)v397) > v447 && 0.2f > v389 * as_f32(as_u32(v447 - as_f32((uint32_t)v397)) & (uint32_t)*(uint128_u *)&local_408[32])) {
                                    v288->f0x6c_f32 = f32_max_x86(as_f32((uint32_t)v394) + -0.025f / v389, 0.0f);
                                }
                            }
                        }
                        local_2b8 = v_shuffle32x4(v394, v397, 0, 4, 2, 3);
                        sub_140da0e50(((struct s_140c2ad30_0 *)(v378)), &local_2b8);
                    continue_b256:
                        v379 = v379 + 8;
                    } while (v377 != v379);
                }
                v448 = ((char *)((void *)v288)) + 128;
                v449 = *(uint64_u *)&local_478[40] != 0;
                v450 = sub_1451f1810(((struct s_140c2ad30_0 *)(v448)));
                v285 = *(uint64_u *)&local_478[32];
                v283 = ((struct s_140032520_53 *)(*(ptr_u *)&local_478[24]));
                v451 = v288->f0xb0_32;
                if (((*(uint32_u *)(local_538 + ((uint64_t)(v451 >> 5) << 2) + 304) >> (v451 & 0x1f)) & 1 & v449) != 0) {
                    if ((uint8_t)v450 != 0) {
                        *(ptr_u *)&local_478[24] = v283;
                        v452 = ((struct s_143ace850_57 *)(*(ptr_u *)&local_538[88]));
                        v453 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_538[80]));
                        v454 = (struct s_143ace850_59 *)v452->f0x8_64;
                        v455 = ((uint64_t)(sub_1451f1f40(v453->f0x0_64, ((void *)(v453->f0x8_64)), ((struct s_14000cce0_39 *)(v454->f0x0_64)), ((void *)(v454->f0x8_64)))));
                        v456 = sub_143ad4ab0(((struct s_140c2ad30_0 *)(v448)));
                        v457 = v_fsub32x4(*(uint128_t *)(v455 + 16), *(uint128_u *)v455);
                        v458 = v_shuffle32x4(v_fmul32x4(v457, v457), 0, 0, 1, 2, 7);
                        v459 = v_fadd32x4(v_shuffle32x4(v458, v458, 0, 2, 4, 6), v_shuffle32x4(v458, v458, 1, 3, 5, 7));
                        v460 = v452->f0x70_f32;
                        v281 = v281;
                        v283 = ((struct s_140032520_53 *)(*(ptr_u *)&local_478[24]));
                        if (!(v460 + v460 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7))) * (1.0f - as_f32((uint32_t)v456)))) goto continue_b315;
                    }
                    v461 = *(uint128_t *)local_428;
                    v462 = *(v256_u *)local_3c8;
                    v463 = *(v256_u *)&local_3c8[32];
                    v464 = *(uint64_u *)&local_478[40];
                    v465 = ((struct s_140335b30_0 *)(*(ptr_u *)&local_538[80]));
                    v466 = *(uint64_u *)&local_538[88];
                    local_1b8 = *(uint128_t *)local_498;
                    local_1c8 = v461;
                    *(v256_u *)local_168 = v462;
                    *(v256_u *)&local_168[32] = v463;
                    sub_143ad3b80(v465, local_168, ((uint64_t)(&local_1c8)), &local_1b8, ((uint64_t)(a1)), v466, v464, ((uint64_t)(local_438)));
                }
                if ((uint8_t)v450 != 0) goto continue_b315;
                v467 = *(uint64_u *)&local_538[80] + 57;
                *(uint8_t *)v467 = *(uint8_t *)v467 | 2;
            L_b311:
                if (v285 >= (int32_t)v281) {
                    v283 = (struct s_143ad2f30_0 *)(((uint64_t)v283 & 0xffffffffffffff00) | 1);
                    v281 = v281 - 1;
                    goto continue_b315;
                }
                v468 = (void *)a1->f0x18_64;
                v469 = ((char *)(v468)) + *(uint64_u *)&local_4a9[1];
                v470 = ((struct s_140335b30_0 *)(((char *)(v468)) + (uint64_t)v281 * 192));
                sub_140335c30(((struct s_140335b30_0 *)(local_388)), ((struct s_140335b30_0 *)(v469)));
                sub_140335b30(((struct s_140335b30_0 *)(v469)), v470);
                sub_140335b30(v470, ((struct s_140335b30_0 *)(local_388)));
            }
            v283 = (struct s_143ad2f30_0 *)(((uint64_t)v283 & 0xffffffffffffff00) | 1);
            v281 = v281 - 1;
        continue_b315:
            if (v285 > 0) {
                v285 = v285 - 1;
            } else {
                break;
            }
        }
        v284 = v281 + 1;
    }
    v471 = (struct s_143ace850_61 *)a1->f0x8_64;
    v472 = v471->f0x1c_8;
    local_188 = v471->f0x18_64;
    if (((uint8_t)(((uint32_t)sub_140335880(&local_188, v472) & 2) >> 1) & (uint8_t)(uint64_t)v283) != 0) {
        sub_143ac5a30(((struct s_140880ac0_3 *)(*(uint64_u *)&local_408[48])), v284);
    }
    v473 = *(ptr_u *)&local_4c8[8];
    v474 = *(uint32_u *)local_4c8;
    if (v474 != 0) {
        v475 = (uint64_t)v474 * 784;
        v476 = 0;
        do {
            v477 = ((char *)(v473)) + v476;
            if (!sub_overflow_s8(0, *(uint8_t *)v477)) {
                *(uint8_t *)v477 = 128;
            }
            v478 = ((char *)(v477)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v478)) {
                *(uint8_t *)v478 = 128;
            }
            v479 = ((char *)(v477)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v479)) {
                *(uint8_t *)v479 = 128;
            }
            v480 = ((char *)(v477)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v480)) {
                *(uint8_t *)v480 = 128;
            }
            v481 = ((char *)(v477)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v481)) {
                *(uint8_t *)v481 = 128;
            }
            v482 = ((char *)(v477)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v482)) {
                *(uint8_t *)v482 = 128;
            }
            v483 = ((char *)(v477)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v483)) {
                *(uint8_t *)v483 = 128;
            }
            v484 = ((char *)(v477)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v484)) {
                *(uint8_t *)v484 = 128;
            }
            v485 = ((char *)(v477)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v485)) {
                *(uint8_t *)v485 = 128;
            }
            v486 = ((char *)(v477)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v486)) {
                *(uint8_t *)v486 = 128;
            }
            v487 = ((char *)(v477)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v487)) {
                *(uint8_t *)v487 = 128;
            }
            v488 = ((char *)(v477)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v488)) {
                *(uint8_t *)v488 = 128;
            }
            v489 = ((char *)(v477)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v489)) {
                *(uint8_t *)v489 = 128;
            }
            v490 = ((char *)(v477)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v490)) {
                *(uint8_t *)v490 = 128;
            }
            v491 = ((char *)(v477)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v491)) {
                *(uint8_t *)v491 = 128;
            }
            v492 = ((char *)(v477)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v492)) {
                *(uint8_t *)v492 = 128;
            }
            v476 = v476 + 784;
        } while (v475 != v476);
    }
    if (v473 != NULL) {
        sub_144d9c130(((uint64_t)(v473)));
    }
    return;
}

void sub_143ad0d30(struct s_143ad0d30_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v24, *v26, *v31;
    uint32_t v2, v19, v20, v21, v22, v23, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v25;
    uint128_t v27;
    v256_t v30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 784;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 784;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = ((char *)(v15)) + v16 * 48;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v24 = (void *)a1->f0x8_64;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v25 = (v23 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v24)) + v25 * 784;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            v30 = *(v256_u *)v18;
            v31 = ((char *)(v26)) + v29 * 48;
            *(v256_u *)(((char *)(v31)) + 32) = *(v256_u *)(((char *)(v18)) + 16);
            *(v256_u *)(((char *)(v31)) + 16) = v30;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 784;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_143ad0f00(struct s_143ad0f00_0 *a1, struct s_143ad0f00_1 *a2)
{
    struct s_143ad0f00_32 *v1;
    struct s_143ad0f00_33 *v2;
    uint128_t v3, v4, v5, v7, v26, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v58,
        v68, v69, v70, v71, v80, v94, v95;
    int64_t v6, v18, v22, v24, v40, v41, v47, v49, v50, v53, v61, v74, v78, v82, v84, v101, v104;
    uint32_t v8, v13, v17, v20, v21, v23, v44, v51, v52, v54, v55, v60, v63, v64, v73, v76, v77, v79,
        v86, v88, v90, v91, v92, v93, v102, v103;
    float v9, v11, v12, v85, v96, v99, v100, v106;
    int32_t v10, v56, v83, v97, v98, v108;
    int64_t v14;
    void *v15, *v16, *v25, *v27, *v29, *v57, *v59, *v65, *v66, *v87, *v89, *v105;
    struct s_143ad0f00_34 *v19;
    struct s_143ad1e50_2 *v45;
    struct s_143ad1e50_1 *v46;
    uint16_t v48;
    struct s_143ad0f00_35 *v62;
    struct s_143ad0f00_36 *v67;
    struct s_143ad0f00_37 *v72;
    struct s_143ad1e50_2 *v75;
    struct s_143ad0f00_38 *v81;
    bool v107;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[48];
    uint8_t local_1f8[16];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_fc[36];

    if (!((sub_1403358c0(((struct s_1403358c0_0 *)(a1->f0x8_64)), ((struct s_140001440_32 *)(a1->f0x290_64))) >> 13) & 1)) {
        return;
    }
    v1 = (struct s_143ad0f00_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ad0f00_33 *)a1->f0xb8_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x13c0_32 == 0) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 864);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    *(ptr_u *)&local_248[24] = a1;
    *(ptr_u *)&local_228[40] = ((char *)((void *)v2)) + 16;
    v6 = sub_141365b20();
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 848);
    v8 = v6;
    *(ptr_u *)&local_228[32] = a2;
    local_26c = v6;
    v9 = *(float_u *)&local_228[8];
    *(uint128_t *)local_228 = v7;
    v10 = v1->f0x6cc44_32;
    v11 = v9 + a2->f0x68_f32;
    v12 = v9 + a2->f0x6c_f32;
    if (v10 < 1) {
        v13 = v10;
    } else {
        v14 = 0;
        v15 = ((char *)((void *)v1)) + 0x36620;
        v13 = v10;
        do {
            if ((uint8_t)sub_143ac0860(v1, (uint32_t)v14, v8) == 0) {
                v16 = ((char *)(v15)) + v14 * 1392;
                v17 = *(uint32_u *)v16;
                v18 = (uint64_t)v17 & 0x1ffff;
                *(uint64_u *)&local_268[24] = v18;
                if (v18 == 0x1ffff) goto continue_b25;
                v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) goto continue_b25;
                v20 = *(uint32_u *)(v19->f0x28_64 + (*(uint64_u *)&local_268[24] << 2));
                if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_b25;
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21) goto continue_b25;
                v22 = v19->f0x0_64;
                *(uint64_u *)&local_1e8[32] = v22;
                if (v22 == 0 || (*(uint8_t *)(((char *)(v16)) + 5) & 7) != 0) goto continue_b25;
                v23 = *(uint32_u *)(((char *)(v16)) + 20);
                if (v23 == 0) goto continue_b25;
                v24 = (uint32_t)*(uint64_u *)&local_268[24] * v19->f0x8_32;
                *(uint64_u *)&local_228[24] = v14;
                *(ptr_u *)&local_1e8[24] = v1;
                *(ptr_u *)&local_1e8[16] = v15;
                *(ptr_u *)&local_1e8[48] = ((char *)(v16)) + (uint64_t)v23 * 112 + 32;
                *(uint64_u *)&local_268[24] = v24;
                v25 = ((char *)(v16)) + 32;
                do {
                    v26 = *(uint128_t *)v25;
                    v27 = ((char *)(v25)) + 16;
                    v28 = *(uint128_t *)v27;
                    v29 = ((char *)(v25)) + 48;
                    v30 = *(uint128_t *)v29;
                    v31 = *(uint128_t *)(((char *)(v25)) + 64);
                    v32 = *(uint128_t *)(((char *)(v25)) + 80);
                    v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v28, v26));
                    v34 = (uint32_t)v33;
                    v35 = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)(v25)) + 96));
                    local_148 = v26;
                    local_1a8 = v28;
                    v36 = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v35));
                    v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v28, v26));
                    v38 = (uint32_t)v37;
                    v39 = v_fmuladd32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    local_138 = v_fadd32x4(v36, v39);
                    local_198 = v_fsub32x4(v36, v39);
                    if ((uint8_t)sub_143ac0880(((struct s_1400044d0_16 *)(local_228)), &local_198, &local_138, &local_148, ((uint64_t)(&local_1a8)), v12, v11) == 0) goto continue_b23;
                    v40 = *(uint64_u *)&local_268[24];
                    v41 = *(uint64_u *)&local_1e8[32];
                    *(uint64_u *)local_128 = 4;
                    v42 = *(uint128_t *)v27;
                    *(ptr_u *)&local_1e8[40] = v25;
                    v43 = *(uint128_t *)(v41 + v40 + 112);
                    local_158 = v43;
                    local_168 = *(uint128_t *)v25;
                    local_178 = v42;
                    sub_143ac0900(&local_158, &local_168, &local_178, ((struct s_142adf5c0_3 *)(v29)), ((uint64_t)(local_228)), ((uint64_t)(local_128)));
                    v44 = *(uint32_u *)&local_128[4];
                    v45 = ((struct s_143ad1e50_2 *)(*(ptr_u *)&local_228[40]));
                    v46 = ((struct s_140001140_32 *)(*(ptr_u *)&local_228[32]));
                    v47 = *(uint64_u *)&local_248[24];
                    v48 = *(uint64_u *)&local_228[24];
                    if (v44 != 0) {
                        *(uint64_u *)&local_1e8[56] = v44;
                        v49 = (uint64_t)local_fc;
                        v50 = 0;
                        do {
                            v51 = *(uint32_u *)(v49 - 16);
                            v52 = *(uint32_u *)v49;
                            *(uint64_u *)local_268 = *(uint64_u *)(v49 - 28);
                            v53 = *(uint64_u *)(v49 - 12);
                            *(uint32_u *)&local_268[8] = 0;
                            *(uint64_u *)local_248 = v53;
                            *(uint32_u *)&local_248[8] = 0;
                            *(uint32_u *)&local_268[12] = v51;
                            *(uint32_u *)&local_248[12] = v52;
                            sub_143ad1e50(v47, v46, v45, ((uint64_t)(local_268)), ((uint64_t)(local_248)), 0xfffffffe, v48, 0);
                            v50 = v50 + 2;
                            v49 = v49 + 32;
                        } while (v50 < *(uint64_u *)&local_1e8[56]);
                    }
                    v25 = *(ptr_u *)&local_1e8[40];
                    v1 = ((struct s_143abfa90_32 *)(*(ptr_u *)&local_1e8[24]));
                    v8 = local_26c;
                    v15 = *(ptr_u *)&local_1e8[16];
                continue_b23:
                    v25 = ((char *)(v25)) + 112;
                } while ((uint64_t)v25 != *(uint64_u *)&local_1e8[48]);
                v14 = *(uint64_u *)&local_228[24];
                v13 = v1->f0x6cc44_32;
            }
        continue_b25:
            v14 = v14 + 1;
        } while (v14 < (int32_t)v13);
    }
    v54 = v1->f0x36614_32;
    v55 = v1->f0x6cc48_32 + v13;
    v56 = v55 >= v54 ? v54 : v55;
    if ((int32_t)v13 < v56) {
        v57 = ((char *)((void *)v1)) + 0x36620;
        v58 = *(uint128_t *)local_228;
        do {
            if ((uint8_t)sub_143ac0860(v1, v13, v8) != 0) goto continue_b40;
            v59 = ((char *)(v57)) + (uint64_t)v13 * 1392;
            v60 = *(uint32_u *)v59;
            v61 = (uint64_t)v60 & 0x1ffff;
            if (v61 == 0x1ffff) goto continue_b40;
            v62 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3))));
            if (v62 == NULL) goto continue_b40;
            v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
            if (((v63 >> 17) & 0x3ff) != v60 >> 22) goto continue_b40;
            v64 = v62->f0x30_32;
            if ((v63 & v64) != v64) goto continue_b40;
            v65 = (void *)v62->f0x0_64;
            if (v65 == NULL) goto continue_b40;
            v66 = ((char *)(v65)) + (uint32_t)v61 * v62->f0x8_32;
            v67 = (struct s_143ad0f00_36 *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v66)) + 32))), *(uint32_u *)(((char *)(v66)) + 156));
            if (v67 == NULL || (uint8_t)(v67->f0xc_8 - 1) > 1) goto continue_b40;
            v68 = *(uint128_t *)(((char *)(v66)) + 112);
            v69 = v67->f0x28_32;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_144f7ac60(local_268);
            *(uint128_t *)local_128 = v_fmuladd32x4(v_fneg32x4(v70), *(uint128_u *)local_268, v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v68));
            if ((uint8_t)sub_143ac0ef0(((struct s_1400044d0_16 *)(local_228)), ((struct s_1401a1ca0_37 *)(local_128)), as_f32((uint32_t)(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + v67->f0xb0_f32, v12, v11) == 0) goto continue_b40;
            v72 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_228[32]));
            *(uint64_u *)local_268 = 0x7f8000007f800000;
            *(uint64_u *)&local_268[8] = 0x7f8000007f800000;
            *(uint64_u *)local_248 = 0x7f8000007f800000;
            *(uint64_u *)&local_248[8] = 0x7f8000007f800000;
            v73 = v72->f0x70_32;
            local_188 = v58;
            v74 = sub_143ac0f30(((struct s_1401af390_1 *)(v66)), &local_188, local_268, local_248, v73);
            v75 = ((struct s_143ad1e50_2 *)(*(ptr_u *)&local_228[40]));
            if ((uint8_t)v74 != 0) {
                v76 = *(uint32_u *)&local_268[12];
                v77 = *(uint32_u *)&local_248[12];
                *(uint64_u *)local_1e8 = *(uint64_u *)local_268;
                v78 = *(uint64_u *)local_248;
                *(uint64_u *)local_1f8 = v78;
                *(uint32_u *)&local_1e8[8] = 0;
                *(uint32_u *)&local_1f8[8] = 0;
                *(uint32_u *)&local_1e8[12] = v76;
                *(uint32_u *)&local_1f8[12] = v77;
                sub_143ad1e50(*(uint64_u *)&local_248[24], ((struct s_140001140_32 *)(v72)), v75, ((uint64_t)(local_1e8)), ((uint64_t)(local_1f8)), 0xfffffffc, 0xffff, (uint8_t)((*(uint32_u *)(((char *)(v59)) + 4) >> 10) & 1));
            }
            v8 = local_26c;
        continue_b40:
            v79 = v13 + 1;
            v13 = v79;
        } while ((uint32_t)v56 != v13);
    }
    v80 = tanf(0.0494739f);
    v81 = (struct s_143ad0f00_38 *)sub_1404f16b0(((void *)(*(uint64_u *)&local_248[24])));
    v82 = 0;
    v83 = 0;
    v84 = 0xffffffff;
    v85 = 0.0f;
    v86 = 0xffffffff;
    do {
        v87 = (void *)v81->f0x8_64;
        v88 = (((uint32_t)v82 >> 24) & 0xffffff80) + (uint32_t)v82;
        v89 = ((char *)(v87)) + (uint64_t)v88 * 100;
        v90 = *(uint32_u *)(((char *)(v89)) + 8);
        if (__builtin_expect(!!(v90 < 0xfffffffb), 0)) {
            if (v86 != -1) {
                v83 = v83 + 1;
                v84 = (uint32_t)v84 == -1 ? (uint32_t)v82 : (uint32_t)v84;
                v85 = f32_fma(as_f32((uint32_t)v80), f32_sqrt(*(float_u *)(((char *)(v89)) + 4)), v85);
            }
        } else {
            if (__builtin_expect(!!((uint32_t)v84 == -1), 1)) {
                v91 = v83;
            } else {
                v92 = v84 + 127;
                v93 = (int32_t)v84 < 1 ? v92 : v92 & 0x7f;
                if (0.35f > v85) {
                    if (v90 + 4 < 3 || *(uint32_u *)(((char *)(v87)) + (uint64_t)v93 * 100 + 8) + 4 <= 2) {
                        ((void (*)(FD_ANYARGS))sub_143ad5c40)(((char *)(v87)) + (uint64_t)v93 * 100,   &v94);
                        ((void (*)(FD_ANYARGS))sub_143ad5c40)(v89,   &v95);
                        v96 = as_f32((uint32_t)v95) - as_f32((uint32_t)v94);
                        v97 = v88 - v93;
                        v98 = v97 < 0 ? (uint32_t)(v97 + 128) : (uint32_t)v97 & 0x7f;
                        v99 = 1.0f / (float)v98;
                        v100 = v99;
                        v101 = (uint32_t)v98;
                        do {
                            v102 = v84 + 128;
                            v103 = (int32_t)v84 < 0 ? v102 : (uint32_t)v84 & 0x7f;
                            v104 = v81->f0x8_64 + (uint64_t)v103 * 100;
                            v105 = (void *)(v104 + 8);
                            if (*(uint32_u *)v105 <= 0xfffffffa) {
                                *(uint32_u *)v105 = 0xfffffffb;
                            }
                            v106 = f32_fma(v100, v96, as_f32((uint32_t)v94));
                            if (!(v106 >= 0.0f)) {
                                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0x97b2f313, (v101 & 0xffffffffffffff00) | 1, 0)   != 0) {
                                    v101 = __clobbered_rdx;
                                    goto continue_b52;
                                }
                                v101 = __clobbered_rdx;
                            }
                            *(float_u *)(v104 + 4) = v106;
                        continue_b52:
                            v84 = v102 - 127;
                            v100 = v100 + v99;
                        } while (v103 != v88);
                    }
                }
                v91 = v86;
            }
            v83 = v83 + 1;
            v84 = 0xffffffff;
            v85 = 0.0f;
            v86 = v91;
        }
        v107 = (int32_t)v82 > 126;
        v108 = v83 + (uint32_t)v107;
        v82 = v107 ? 0 : (uint32_t)(v82 + 1);
        v83 = v108;
    } while (v83 < 129);
    return;
}

int8_t sub_143ad18b0(struct s_143ad18b0_0 *a1, struct s_143ad18b0_1 *a2, struct s_143ad18b0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_143ad18b0_32 *v1;
    void *v2, *v8;
    struct s_143ad18b0_34 *v3;
    struct s_143ad18b0_35 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v66, v67,
        v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    struct s_1451f2080_0 *v35;
    uint64_t v51, v65;
    float v57, v58, v70, v71;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_143ad18b0_32 *)a2->f0x8_64;
    v2 = (void *)sub_1451f1f90(((struct s_14000cce0_39 *)(v1->f0x0_64)), ((void *)(v1->f0x8_64)), *(uint64_u *)a4);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_143ad18b0_34 *)a5;
    v4 = (struct s_143ad18b0_35 *)a6;
    v5 = *(uint32_u *)(a1->f0x8_64 + 96);
    local_1a8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    local_188 = *(uint128_t *)v2;
    local_168 = *(uint128_t *)(((char *)(v2)) + 16);
    local_198 = *(uint128_t *)(((char *)(v2)) + 32);
    local_178 = *(uint128_t *)(((char *)(v2)) + 48);
    *(uint128_t *)v3 = *(uint128_t *)(((char *)(a4)) + 16);
    *(uint128_t *)v4 = *(uint128_t *)(((char *)(a4)) + 32);
    v6 = *(uint128_t *)v3;
    v7 = *(uint128_t *)v4;
    v8 = (void *)a2->f0x0_64;
    v9 = a3->f0x0_32;
    v10 = a3->f0x4_32;
    v11 = a3->f0x8_32;
    v12 = v3->f0x0_32;
    v13 = v3->f0x4_32;
    v14 = v3->f0x8_32;
    v15 = v4->f0x0_32;
    v16 = v4->f0x4_32;
    v17 = v4->f0x8_32;
    v18 = v_fsub32x4(v7, v6);
    local_1d8 = v6;
    v19 = *(uint128_t *)(((char *)(v8)) + 80);
    local_1c8 = v18;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    local_1b8 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = *(uint128_t *)a3;
    v27 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v6), v_fneg32x4(v26));
    local_128 = v26;
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    local_118 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v19));
    sub_1452445a0(local_108, &local_118);
    v32 = *(uint128_t *)&local_108[16];
    v33 = *(uint128_t *)local_108;
    v34 = *(uint128_t *)&local_108[32];
    v35 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2->f0x8_64));
    v36 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    local_138 = v34;
    local_148 = v32;
    local_158 = v33;
    v38 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v40 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
    v41 = v_fmuladd32x4(v39, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v38)));
    v42 = v_fneg32x4(v38);
    v43 = v_fneg32x4(v40);
    v44 = v_fmuladd32x4(v39, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v41))));
    v45 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = v_fmuladd32x4(v39, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v41))));
    v47 = (uint32_t)v_fcmp_olt32x4(v44, v46);
    v48 = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v44, v46);
    v49 = (uint32_t)v_fcmp_olt32x4(v46, v44);
    v50 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44, v46);
    v51 = ((uint64_t)(sub_145333a50(v35, v2, 0)));
    if (__builtin_expect(!!(v51 == 0), 0)) {
        v52 = local_1a8;
    } else {
        v52 = local_1a8;
        v53 = *(uint32_u *)(a1->f0x8_64 + 96);
        v54 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(v51 + 32), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v52), local_198, v_fneg32x4(local_188)), *(uint128_u *)v51));
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if (__builtin_expect(!!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))), 1)) {
            v57 = as_f32((uint32_t)local_1b8);
            if (!(v57 > 0.001f)) {
                v58 = 0.0f;
            } else {
                v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v51 + 64), local_1d8), local_1c8), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) / v57;
            }
            v61 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), local_1c8, local_1d8);
            v62 = (uint32_t)v61;
            v63 = v_fmuladd32x4(v39, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v45)));
            if (!(as_f32((uint32_t)v48) > as_f32((uint32_t)v63))) {
                v64 = (uint32_t)v_fcmp_olt32x4(v50, v63);
                v50 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63, v50);
            } else {
                v48 = v63;
            }
        }
    }
    v65 = ((uint64_t)(sub_145333a50(v35, v2, 1)));
    if (v65 != 0 && (v66 = *(uint32_u *)(a1->f0x8_64 + 96), v67 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)(v65 + 48), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(local_178), v52, v_fneg32x4(local_168)), *(uint128_u *)(v65 + 16))), v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7), v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), 1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))))) {
        v70 = as_f32((uint32_t)local_1b8);
        if (!(v70 > 0.001f)) {
            v71 = 0.0f;
        } else {
            v72 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v65 + 80), local_1d8), local_1c8), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) / v70;
        }
        v74 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0), local_1c8, local_1d8);
        v75 = (uint32_t)v74;
        v76 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v39, v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v40, v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v38, v45)));
        if (!(as_f32((uint32_t)v48) > as_f32((uint32_t)v76))) {
            v77 = (uint32_t)v_fcmp_olt32x4(v50, v76);
            v50 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v76, v50);
        } else {
            v48 = v76;
        }
    }
    v78 = local_128;
    v79 = local_158;
    v80 = local_148;
    v81 = (uint32_t)v48;
    v82 = (uint32_t)v50;
    v83 = local_138;
    *(uint128_t *)v3 = v_fmuladd32x4(v83, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v78)));
    *(uint128_t *)v4 = v_fmuladd32x4(v83, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v78)));
    return v2 != NULL;
}

void sub_143ad1e50(uint64_t a1, struct s_143ad1e50_1 *a2, struct s_143ad1e50_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint16_t a7, uint8_t a8)
{
    int32_t v1, v42, v44, v113, v114, v117, v144, v145, v148, v167;
    uint64_t v2, v40, v46, v112, v116, v143, v147, v155;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v50, v53, v54, v57, v58,
        v59, v60, v61, v62, v63, v69, v71, v72, v75, v76, v77, v78, v79, v80, v81, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v153, v156, v157, v158, v159, v160,
        v161, v162;
    void *v4, *v12, *v47, *v49, *v118, *v149;
    int32_t v11, v43, v45, v48, v56, v74, v115, v119, v146, v150, v151, v152, v170, v172, v174, v175;
    bool v16, v154;
    int64_t v41, v169;
    struct s_1451f2080_0 *v51;
    struct s_143ad1e50_32 *v52;
    float v55, v64, v65, v66, v67, v68, v73, v82, v83, v84, v85, v86, v163, v164, v165, v166, v168, v171,
        v173;
    struct s_143ad1e50_33 *v70;
    uint64_t local_248;
    uint32_t local_23c;
    uint32_t local_238;
    uint8_t local_234[12];
    uint8_t local_228[32];
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[20];
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a6;
    *(uint64_u *)&local_228[24] = a4;
    local_248 = a1;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)a2->f0x8_64)), (uint16_t)v1)));
        if (v2 == 0) {
            return;
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 848);
    v4 = (void *)a5;
    v5 = (uint64_t)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_shuffle32x4(v3, 0, 0, 1, 6, 3));
    *(uint128_t *)local_1e8 = v10;
    v11 = a3->f0x34c_32;
    *(uint64_u *)local_228 = a3->f0x340_64;
    v12 = *(ptr_u *)&local_228[24];
    *(uint32_u *)&local_228[8] = 0;
    *(uint32_u *)&local_228[12] = v11;
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)v4;
    v15 = v_fsub32x4(v14, v13);
    v16 = v2 == 0;
    if (v16) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v17 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
        }
    } else {
        v17 = *(uint128_t *)(v2 + 160);
    }
    local_138 = v10;
    sub_1452445a0(local_128, &local_138);
    v28 = *(uint128_t *)local_128;
    v29 = *(uint128_t *)&local_128[32];
    v30 = *(uint128_t *)&local_128[16];
    v31 = *(uint32_u *)local_228;
    v32 = *(uint32_u *)&local_228[4];
    v33 = *(uint32_u *)&local_228[8];
    v34 = *(uint128_t *)local_228;
    v35 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v38 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v35, v36, 2, 6, 3, 7);
    *(uint128_t *)local_128 = v38;
    *(uint128_t *)&local_128[16] = v39;
    *(uint128_t *)&local_128[32] = v37;
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v38))));
    local_148 = v13;
    v40 = sub_143ad2e10(local_128, &local_148);
    v41 = (uint32_t)v40;
    local_158 = v14;
    v42 = (uint32_t)sub_143ad2e10(local_128, &local_158);
    if ((int32_t)(v42 | (uint32_t)v40) < 0) {
        return;
    }
    v43 = ((uint32_t)((int32_t)v40 > v42) << 7) + v42;
    local_238 = v43;
    v44 = v43 - (uint32_t)v40;
    v45 = ~(v44 >> 31) & v44;
    *(uint64_u *)&local_234[4] = v45;
    *(uint128_t *)&local_1fc[4] = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = ((v45 + 32) >> 3) & 0xfffffffc;
    v47 = (void *)sub_144f97130(v46);
    memset(v47, 0, v46);
    local_23c = v42;
    if (v16) {
        v48 = v42;
    } else {
        v49 = (void *)a2->f0x8_64;
        v50 = *(uint128_t *)(v2 + 64);
        *(uint128_t *)&local_1e8[64] = v14;
        *(uint128_t *)&local_1e8[16] = v15;
        v51 = ((struct s_14000cce0_39 *)(*(ptr_u *)v49));
        v52 = (struct s_143ad1e50_32 *)sub_145333a50(v51, ((void *)(v2)), 0);
        if (v52 == NULL) {
            v53 = v50;
        } else {
            v54 = v50;
            v55 = 0.0f;
            v56 = 0;
            for (;;) {
                if ((v52->f0x98_32 & 3) == 1) {
                    v53 = v54;
                    break;
                }
                v57 = *(uint128_t *)(((char *)((void *)v52)) + 80);
                v53 = *(uint128_t *)(((char *)((void *)v52)) + 64);
                v58 = v_fsub32x4(v54, v57);
                v59 = v_fsub32x4(v53, v57);
                v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                v65 = as_f32(rsqrtss(as_u32(v64)));
                v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                v67 = as_f32(rsqrtss(as_u32(v66)));
                v68 = v55 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(-0.5f, v67 * v67 * v66, 0.5f), v67, v67) * v66));
                v55 = v68;
                if (v68 > 0.5f) break;
                v52 = (struct s_143ad1e50_32 *)sub_145333a50(v51, v52, 0);
                if (v56 > 3) break;
                if (v52 == NULL) break;
                v54 = v53;
                v56 = v56 + 1;
            }
        }
        *(uint128_t *)&local_1e8[48] = v17;
        v69 = *(uint128_t *)(v2 + 80);
        *(uint128_t *)&local_1e8[32] = v13;
        v70 = (struct s_143ad1e50_33 *)sub_145333a50(v51, ((void *)(v2)), 1);
        if (v70 == NULL) {
            v71 = v69;
        } else {
            v72 = v69;
            v73 = 0.0f;
            v74 = 0;
            for (;;) {
                if ((v70->f0x98_32 & 3) == 1) {
                    v71 = v72;
                    break;
                }
                v75 = *(uint128_t *)(((char *)((void *)v70)) + 64);
                v71 = *(uint128_t *)(((char *)((void *)v70)) + 80);
                v76 = v_fsub32x4(v72, v75);
                v77 = v_fsub32x4(v71, v75);
                v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                v83 = as_f32(rsqrtss(as_u32(v82)));
                v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                v85 = as_f32(rsqrtss(as_u32(v84)));
                v86 = v73 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(-0.5f, v83 * v83 * v82, 0.5f), v83, v83) * v82)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(-0.5f, v85 * v85 * v84, 0.5f), v85, v85) * v84));
                v73 = v86;
                if (v86 > 0.5f) break;
                v70 = (struct s_143ad1e50_33 *)sub_145333a50(v51, v70, 1);
                if (v74 > 3) break;
                if (v70 == NULL) break;
                v72 = v71;
                v74 = v74 + 1;
            }
        }
        v15 = *(uint128_t *)&local_1e8[16];
        v14 = *(uint128_t *)&local_1e8[64];
        v48 = local_23c;
        v87 = v_shuffle32x4(v53, 0, 0, 1, 6, 3);
        v88 = v_shuffle32x4(v71, 0, 0, 1, 6, 3);
        v13 = *(uint128_t *)&local_1e8[32];
        v89 = v_fsub32x4(v87, v50);
        v90 = v_fmul32x4(v89, v89);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) > 1.1920929e-7f) {
            v91 = v_fsub32x4(v13, v87);
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
            v97 = v_shuffle32x4(v_fmul32x4(v96, *(uint128_u *)&local_1fc[4]), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > 0.0f) {
                v99 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v13, v87), v_fneg32x4(v34));
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v104 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v105 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 2, 4, 7), 0x3f800000));
                    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = rsqrtps(v108);
                    v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v105);
                }
                v110 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99), v104), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > 0.1f) {
                    local_168 = v13;
                    v112 = ((uint64_t (*)(FD_ANYARGS))sub_143ad2e10)(local_128, &local_168, 1);
                    local_178 = v87;
                    v113 = (uint32_t)sub_143ad2e10(local_128, &local_178);
                    v114 = ((uint32_t)((int32_t)v112 > v113) << 7) + v113;
                    v115 = (uint32_t)*(uint64_u *)&local_234[4] + 1;
                    v116 = 0;
                    do {
                        v117 = v41 + v116;
                        if (v117 >= (int32_t)v112 && v117 < v114) {
                            v118 = ((char *)(v47)) + ((uint64_t)((uint32_t)v116 >> 5) << 2);
                            *(uint32_u *)v118 = *(uint32_u *)v118 | ((uint32_t)1 << ((uint8_t)v116 & 0x1f));
                        }
                        v119 = (uint32_t)v116 + 1;
                        v116 = v119;
                    } while (v115 != v119);
                    v2 = (uint64_t)local_128;
                }
            }
        }
        v120 = v_fsub32x4(v88, v69);
        v17 = *(uint128_t *)&local_1e8[48];
        v121 = v_fmul32x4(v120, v120);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))) > 1.1920929e-7f) {
            v122 = v_fsub32x4(v88, v14);
            v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = rsqrtps(v125);
            v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
            v128 = v_shuffle32x4(v_fmul32x4(v17, v127), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))) > 0.0f) {
                v130 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v14, v88), v_fneg32x4(v34));
                v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = rsqrtps(v133);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v135 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v136 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7), 0x3f800000));
                    v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                    v140 = rsqrtps(v139);
                    v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v136);
                }
                v141 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130), v135), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) > 0.1f) {
                    local_188 = v88;
                    v143 = ((uint64_t (*)(FD_ANYARGS))sub_143ad2e10)(local_128, &local_188, 1);
                    local_198 = v14;
                    v144 = (uint32_t)sub_143ad2e10(local_128, &local_198);
                    v145 = ((uint32_t)((int32_t)v143 > v144) << 7) + v144;
                    v146 = (uint32_t)*(uint64_u *)&local_234[4] + 1;
                    v147 = 0;
                    do {
                        v148 = v41 + v147;
                        if (v148 >= (int32_t)v143 && v148 < v145) {
                            v149 = ((char *)(v47)) + ((uint64_t)((uint32_t)v147 >> 5) << 2);
                            *(uint32_u *)v149 = *(uint32_u *)v149 | ((uint32_t)1 << ((uint8_t)v147 & 0x1f));
                        }
                        v150 = (uint32_t)v147 + 1;
                        v147 = v150;
                    } while (v146 != v150);
                    v2 = (uint64_t)local_128;
                }
            }
        }
    }
    v151 = (uint32_t)*(uint64_u *)&local_234[4] + 1;
    v152 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v47)) + ((uint64_t)(v152 >> 5) << 2)) >> (v152 & 0x1f)) & 1) goto continue_143ad27a2;
        v153 = v_fsub32x4(v13, v34);
        v154 = (uint32_t)v40 == v48;
        v155 = (v2 & 0xffffffffffffff00) | (uint8_t)v154;
        v156 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v158 = v_fsub32x4(v14, v34);
        v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v163 = -1.0f;
        } else {
            v163 = as_f32((uint32_t)as_u128(atan2f(*(uint128_t *)&local_1fc[4], v_shuffle32x4(v17, v17, 1, 1, 3, 3))));
            if (0.0f > v163) {
                v163 = v163 + 6.2831855f;
            }
        }
        *(uint32_u *)local_234 = 0;
        v164 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)));
        *(float_u *)local_1fc = v164;
        if (v154) {
            v165 = v164;
        } else {
            sub_143ad2f30(((struct s_140032520_53 *)(*(uint64_u *)(local_248 + 8))), (uint32_t)v40, (uint32_t)v40 + 1, local_1e8, ((uint64_t)(local_228)), *(uint64_u *)&local_228[24], a5, ((uint64_t)(local_1fc)), ((uint64_t)(local_234)));
            v165 = *(float_u *)local_1fc;
        }
        v166 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7))), v165);
        if ((*(uint8_t *)v47 & 1) == 0) {
            sub_143ad5450(local_248, a2, (uint32_t)v40, ((struct s_140014c20_0 *)(local_1e8)), v166, v163, v1, (uint8_t)((uint8_t)(v155 << 1) + 1), 0, a7, a8);
        }
        v167 = (uint32_t)v40 + 1;
        *(uint64_u *)&local_1e8[16] = v155;
        *(ptr_u *)&local_1fc[4] = a2;
        if (v167 >= (int32_t)local_238) {
            v168 = v166;
        } else {
            v169 = (uint32_t)v167;
            v170 = 1;
            v171 = *(float_u *)local_234;
            do {
                v172 = v169 + 1;
                sub_143ad2f30(((struct s_140032520_53 *)(*(uint64_u *)(local_248 + 8))), (uint32_t)v169, v172, local_1e8, ((uint64_t)(local_228)), *(uint64_u *)&local_228[24], a5, ((uint64_t)(&local_200)), ((uint64_t)(&local_204)));
                v168 = as_f32(local_200);
                v173 = as_f32(local_204);
                if (!((*(uint32_u *)(((char *)(v47)) + ((uint64_t)(v170 >> 5) << 2)) >> (v170 & 0x1f)) & 1)) {
                    sub_143ad5450(local_248, ((struct s_140001140_32 *)(*(uint64_u *)&local_1fc[4])), (uint32_t)v169 - (((int32_t)v169 > -1 ? (uint32_t)v169 : (uint32_t)(v169 + 127)) & 0xffffff80), ((struct s_140014c20_0 *)(local_1e8)), f32_min_x86(v166, v168), v163, a6, 0, 0.5f * (v173 + v171), a7, a8);
                }
                v169 = v172;
                v170 = v170 + 1;
                v171 = v173;
                v166 = v168;
            } while (local_238 != v172);
        }
        v174 = *(uint64_u *)&local_234[4];
        if ((*(uint32_u *)(((char *)(v47)) + ((uint64_t)(v174 >> 5) << 2)) >> (v174 & 0x1f)) & 1) break;
        sub_143ad5450(local_248, ((struct s_140001140_32 *)(*(uint64_u *)&local_1fc[4])), local_23c, ((struct s_140014c20_0 *)(local_1e8)), f32_min_x86(v168, v164), v163, a6, (uint8_t)*(uint64_u *)&local_1e8[16] | 2, 0x3f800000, a7, a8);
        break;
    continue_143ad27a2:
        v175 = v152 + 1;
        if (v151 == v175) break;
        v152 = v175;
    }
    sub_144d9c130(((uint64_t)(v47)));
    return;
}

void sub_143ad2b60(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149250fe0;
    v2 = *(uint32_u *)&g_149250fd8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 848;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 20) = 5;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 72) = 5;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 124) = 5;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 176) = 5;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 228) = 5;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 280) = 5;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 332) = 5;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 384) = 5;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 436) = 5;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 488) = 5;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 540) = 5;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 592) = 5;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 644) = 5;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 696) = 5;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 748) = 5;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 800) = 5;
            }
            v4 = v4 + 848;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149250fdc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149250fd8 = 0;
    *(uint64_u *)&g_149250fe0 = 0;
    return;
}

void *sub_143ad2d50(struct s_143ad2d50_0 *a1)
{
    if (a1->f0x8_32 == -1) {
        a1 = NULL;
        return (void *)a1;
    }
    if (a1->f0x13_8 == 0) {
        return (void *)a1;
    }
    if (a1->f0x1c_32 == -1) {
        a1 = NULL;
        return (void *)a1;
    }
    if (a1->f0x27_8 != 1) {
        return ((char *)((void *)a1)) + 20;
    }
    if (a1->f0x30_32 == -1) {
        a1 = NULL;
        return (void *)a1;
    }
    if (a1->f0x3b_8 != 1) {
        return ((char *)((void *)a1)) + 40;
    }
    if (a1->f0x44_32 == -1) {
        a1 = NULL;
        return (void *)a1;
    }
    if (a1->f0x4f_8 != 1) {
        return ((char *)((void *)a1)) + 60;
    }
    if (a1->f0x58_32 != -1) {
        return (void *)(a1->f0x63_8 == 0 ? (uint64_t)a1 + 80 : 0);
    }
    a1 = NULL;
    return (void *)a1;
}

void *sub_143ad2db0(struct s_143ad2db0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a1->f0x8_32;
    if (v1 == -1) {
        return NULL;
    }
    if (v1 == a2) {
        return (void *)a1;
    }
    v2 = a1->f0x1c_32;
    if (v2 == -1) {
        return NULL;
    }
    if (v2 == a2) {
        return ((char *)((void *)a1)) + 20;
    }
    v3 = a1->f0x30_32;
    if (v3 == -1) {
        return NULL;
    }
    if (v3 == a2) {
        return ((char *)((void *)a1)) + 40;
    }
    v4 = a1->f0x44_32;
    if (v4 == -1) {
        return NULL;
    }
    if (v4 == a2) {
        return ((char *)((void *)a1)) + 60;
    }
    v5 = a1->f0x58_32;
    if (v5 != -1) {
        return (void *)(v5 != a2 ? 0 : (uint64_t)a1 + 80);
    }
    return NULL;
}

uint64_t sub_143ad2e10(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    uint64_t v2;
    float v12, v13;
    int32_t v15;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)v1;
        v4 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)a1, *(uint128_u *)(((char *)(a1)) + 48))));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v10 = v_fmul32x4(v9, v4);
        v11 = atan2f(v_fmuladd32x4(v_fneg32x4(v4), v9, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        v12 = as_f32((uint32_t)v11) + -3.1415927f;
        if (v12 != 0.0f) {
            v13 = v12 * -0.15915494f;
            v14 = ~insert128(v11, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13) * 127.0f), 0, 32);
        } else {
            v14 = 0;
        }
        v15 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v14));
        v2 = (uint32_t)(v15 < 127 ? v15 : 127);
    }
    return v2;
}

void sub_143ad2f30(struct s_143ad2f30_0 *a1, uint64_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v5;
    struct s_143ad2f30_32 *v4;
    uint128_t v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v11, v12;
    int32_t v19;
    float v20;
    uint8_t local_cc[4];

    v1 = (void *)a8;
    v2 = (void *)a9;
    v3 = (void *)a6;
    v4 = (struct s_143ad2f30_32 *)a5;
    v5 = (void *)a7;
    *(uint32_u *)v1 = 0x7f7fffff;
    *(uint32_u *)v2 = 0;
    v6 = *(uint128_t *)a4;
    v8 = *(uint128_t *)v3;
    v7 = *(uint128_t *)v5;
    v9 = *(uint128_t *)v4;
    v10 = a1->f0x44_32;
    v11 = v4->f0x4_32;
    v12 = (uint32_t)a2 - (((int32_t)a2 > -1 ? (uint32_t)a2 : (uint32_t)(a2 + 127)) & 0xffffff80);
    v13 = v_fmul32x4(v6, v6);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v6);
    v18 = sub_143ad4ae0(v12);
    v19 = a3 % 128;
    v20 = f32_fma(as_f32((uint32_t)sub_143ad4ae0((uint32_t)v19)) - as_f32((uint32_t)v18), 0.5f, as_f32((uint32_t)v18));
    v21 = (uint128_t)as_u32(v20 * 0.63661975f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v29 = v24 & u128(0x100000001, 0x100000001);
    v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
    v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
    v33 = v_fmul32x4(v17, v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v34 = v_fmul32x4(v17, v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v36 = v_shuffle32x4(v_fadd32x4(v34, v35), v_fsub32x4(v35, v34), 0, 5, 2, 3);
    v37 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 0, 6, 7), v9);
    if ((uint8_t)sub_144ea2c20(local_cc, v2, v9, v11, (uint32_t)v37, (uint32_t)(v37 >> 32), (uint32_t)v8, (uint32_t)(v8 >> 32), (uint32_t)v7, (uint32_t)(v7 >> 32)) != 0) {
        v38 = *(uint32_u *)v2;
        v39 = v_fmuladd32x4(v_fsub32x4(v7, v8), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v4));
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        *(uint32_u *)v1 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    }
    return;
}

void sub_143ad3260(struct s_143ad3260_0 *a1, float a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t r14;
    uint64_t r13;
    struct s_143ad3260_32 *v1;
    uint64_t v2, v4, v6, v7, v12, v13, v56, v59;
    void *v3, *v10, *v43, *v47, *v50, *v57;
    uint32_t v5, v9, v36, v37, v39, v40, v41, v42, v45, v46, v49, v51, v52, v53, v54, v55, v58;
    int32_t v8;
    struct s_143ad3260_35 *v11;
    uint8_t v14, v15;
    float v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v38, v44, v48;
    struct s_143ad3260_38 *v28;
    uint64_t local_178;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_154;
    uint8_t local_150[17];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[8];
    uint8_t local_110[40];

    v1 = (struct s_143ad3260_32 *)a1->f0x0_64;
    local_16c = a3;
    v2 = (uint64_t)a3 * 100;
    v3 = (void *)v1->f0x8_64;
    local_160 = v2;
    v4 = ((uint64_t)(sub_143ad3b50(((struct s_143ad52f0_0 *)(((char *)(v3)) + v2)))));
    local_168 = v4;
    if (v4 != 0) {
        v5 = *(uint32_u *)a1->f0x8_64;
        if (*(uint32_u *)(local_168 + 8) != v5) {
            local_178 = ((uint64_t)(sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)*(uint64_u *)(a1->f0x10_64 + 8))), (uint16_t)v5)));
            v6 = 8;
            for (;;) {
                v7 = v6 + (*(uint64_u *)(a1->f0x0_64 + 8) + local_160);
                v8 = *(uint32_u *)v7;
                if (v8 != -1) {
                    v9 = *(uint32_u *)a1->f0x8_64;
                    if ((uint32_t)v8 == v9) goto continue_b15;
                    if (v8 > -2 || !(a2 > *(float_u *)(v7 - 4))) {
                        v10 = *(ptr_u *)(a1->f0x10_64 + 8);
                        v11 = (struct s_143ad3260_35 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)v10)), (uint16_t)v8);
                        if (v11 == NULL) goto continue_b15;
                        v12 = (r13 & 0xffffffffffffff00) | 1;
                        if (*(uint16_u *)(local_178 + 144) == (uint16_t)v8) {
                            v13 = (r14 & 0xffffffffffffff00) | 1;
                        } else {
                            v13 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(local_178 + 146) == (uint16_t)v8);
                        }
                        if (v9 != v11->f0x90_16) {
                            v12 = (r13 & 0xffffffffffffff00) | (uint8_t)(v9 == v11->f0x92_16);
                        }
                        if ((uint8_t)sub_143ad5360(((void *)(local_178)), ((struct s_140015330_32 *)(v11)), v10, 0) != 0) break;
                        v14 = (uint8_t)v12 | (uint8_t)sub_143ad5360(((void *)(local_178)), ((struct s_140015330_32 *)(v11)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), 1);
                        r13 = (v12 & 0xffffffffffffff00) | v14;
                        v15 = (uint8_t)v13 | v14;
                        r14 = (v13 & 0xffffffffffffff00) | v15;
                        if ((v15 & 1) != 0) break;
                        v16 = as_f32((uint32_t)sub_143ad4ae0(local_16c));
                        v17 = (uint128_t)as_u32(v16 * 0.63661975f);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v20 = v_sitof32x4(v19);
                        v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
                        v22 = v_fmul32x4(v21, v21);
                        v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
                        v24 = v19 & u128(0x100000001, 0x100000001);
                        v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
                        v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
                        v28 = (struct s_143ad3260_38 *)a1->f0x20_64;
                        v29 = *(uint128_t *)v28;
                        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
                        v31 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
                        v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
                        v33 = v28->f0x8_32;
                        v34 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v_fadd32x4(v31, v32), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0), 2, 1, 4, 7), *(uint128_u *)(((char *)((void *)v11)) + 160)), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > -0.1f) break;
                        goto continue_b15;
                    }
                }
            L_b16:
                if (*(float_u *)(local_168 + 4) > a2) break;
                return;
            continue_b15:
                if (v6 == 88) goto L_b16;
                v6 = v6 + 20;
            }
        }
    }
    v36 = *(uint32_u *)&g_149250fd8;
    v37 = *(uint32_u *)a1->f0x8_64;
    v38 = v_shuffle32x4(a4, (uint128_t)a5, 0, 4, 2, 3);
    if (v36 != 0) {
        v39 = v36 - 1;
        v40 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
        v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
        v43 = *(ptr_u *)&g_149250fe0;
        v42 = (v41 >> 16) ^ v41;
        v44 = (uint8_t)v42 & 0x7f;
        v45 = v42 >> 7;
        for (;;) {
            v46 = v45 & v39;
            v47 = ((char *)(v43)) + (uint64_t)v46 * 848;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = ((char *)(v47)) + 16;
                v51 = (uint16_t)v49;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(((char *)(v50)) + (uint64_t)v52 * 52) != v37) goto continue_143ad3636;
                    v53 = (v46 << 4) | v52;
                    if (v53 == -1) goto break_b27;
                    local_128 = v38;
                    sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v43)) + (uint64_t)(v53 >> 4) * 848 + (uint64_t)(v52 & 0xf) * 52 + 20)), &local_128);
                    return;
                continue_143ad3636:
                    v54 = (v51 - 1) & v51;
                    v51 = v54;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    }
break_b27:
    *(uint64_u *)local_118 = 5;
    local_138 = v38;
    sub_140da0e50(((struct s_140c2ad30_0 *)(local_118)), &local_138);
    local_154 = v37;
    sub_143ad3790(((struct s_1400155c0_1 *)(local_150)), &local_154);
    if (*(uint8_t *)&local_150[16] != 1) {
        return;
    }
    v55 = *(uint32_u *)&local_150[12];
    v56 = (uint64_t)(v55 & 0xf) * 52 + ((uint64_t)(v55 >> 4) * 848 + *(uint64_u *)local_150);
    *(uint32_u *)(v56 + 16) = v37;
    v57 = (void *)(v56 + 20);
    *(uint64_u *)v57 = 5;
    v58 = *(uint32_u *)&local_118[4];
    if (v58 == 0) {
        return;
    }
    v59 = (uint64_t)v58 << 3;
    if (v58 >= 6) {
        *(uint32_u *)v57 = v58;
    }
    memcpy(((void *)(v56 + 28)), local_110, v59);
    *(uint32_u *)(v56 + 24) = v58;
    return;
}

void sub_143ad3790(struct s_143ad3790_0 *a1, void *a2)
{
    uint64_t v1, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v47, v59, v63, v64;
    void *v2, *v12, *v15, *v41, *v45, *v46, *v48, *v49, *v56, *v60, *v61, *v62;
    bool v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v44, v50, v51, v52, v53, v54, v55, v58;
    uint8_t v10;
    uint128_t v13, v57;

    v2 = *(ptr_u *)&g_149250fe0;
    v1 = *(uint32_u *)&g_149250fd8;
    for (;;) {
        v3 = (uint32_t)v1 == 0;
        if (__builtin_expect(!!(v3), 1)) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 848;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 52) != v6) goto continue_143ad3854;
                        v18 = (uint32_t)v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 848 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b34;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b34:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143ad3854:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_149250fdc;
            if (v25 != (uint32_t)v1 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = (uint32_t)v1 << 4;
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_149250fdc = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 848 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b42;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b42:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v25;
        }
        v32 = v4 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = v38 >> 4;
        v40 = v39 * 848;
        v41 = (void *)sub_144d9c140(16, v40);
        *(ptr_u *)&g_149250fe0 = v41;
        *(uint32_u *)&g_149250fd8 = (uint32_t)(v38 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(((char *)(v41)) + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v41)) + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 848;
        } while (v40 != v42);
        if (!v3) {
            v43 = (uint64_t)(uint32_t)v1 * 848 + (uint64_t)v2;
            v44 = v39 - 1;
            v45 = v2;
            do {
                v46 = ((char *)(v45)) + 16;
                v47 = 0;
                do {
                    v48 = ((char *)(v45)) + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b24;
                    v49 = ((char *)(v46)) + v47 * 52;
                    v50 = *(uint32_u *)v49;
                    v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = v53 >> 7;
                    for (;;) {
                        v55 = v54 & v44;
                        v56 = ((char *)(v41)) + (uint64_t)v55 * 848;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v54 = v55 + 1;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v53 & 0x7f;
                    v60 = ((char *)(v56)) + v59 * 52;
                    *(uint32_u *)(((char *)(v60)) + 16) = *(uint32_u *)v49;
                    v61 = ((char *)(v60)) + 20;
                    *(uint64_u *)v61 = 5;
                    v62 = ((char *)(v49)) + 4;
                    v63 = *(uint64_u *)v62;
                    if ((((uint32_t)v63 > 5) | ((uint32_t)(v63 >> 32) == 0)) != 0) {
                        v64 = v63;
                    } else {
                        if ((uint32_t)(v63 >> 32) >= 6) {
                            *(uint32_u *)v61 = (uint32_t)(v63 >> 32);
                        }
                        memcpy(((char *)(v60)) + 28, ((char *)(v49)) + 12, (uint64_t)(uint32_t)(v63 >> 32) << 3);
                        v64 = *(uint64_u *)v62;
                    }
                    *(uint64_u *)v61 = v64;
                    *(uint8_t *)v48 = 128;
                    *(uint64_u *)v62 = 5;
                continue_b24:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = ((char *)(v45)) + 848;
            } while ((uint64_t)v45 != v43);
        }
        if (v2 == NULL) {
            v1 = v39;
            v2 = v41;
        } else {
            sub_144d9c130(((uint64_t)(v2)));
            v1 = *(uint32_u *)&g_149250fd8;
            v2 = *(ptr_u *)&g_149250fe0;
        }
    }
    return;
}

void *sub_143ad3b50(struct s_143ad52f0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_143ad52f0(a1);
    return (void *)(v1 != -1 ? (uint64_t)a1 + (int64_t)v1 * 20 : 0);
}

void sub_143ad3b80(struct s_143ad3b80_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_143ad3b80_32 *v1;
    struct s_143ad3b80_33 *v2;
    struct s_143ad3b80_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v35, v38, v42, v44, v45,
        v48, v49, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v82, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v116, v117, v118, v119, v120, v133, v134, v135, v152, v153, v154, v156, v157,
        v158, v159, v161, v162, v163, v164, v165, v166, v172, v176, v182, v183, v184, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v196, v197, v198, v199, v200, v202, v205, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v232, v233;
    uint64_t v16, v27, v69, v79, v81, v115, v129, v131, v137, v168, v170, v185, v203, v206, v208;
    int32_t v17, v22, v23;
    struct s_143ad3b80_35 *v18;
    uint32_t v20, v25, v29, v47, v50, v78, v113, v136, v139, v140, v144, v146, v160, v167, v171, v173,
        v174, v177, v179, v180, v181, v195, v201, v204;
    struct s_143ad3b80_36 *v24;
    void *v26, *v30, *v70, *v71, *v72, *v73, *v77, *v80, *v83, *v114, *v121, *v122, *v123, *v125, *v141,
        *v142, *v147, *v148, *v149, *v150, *v151, *v169, *v175, *v178, *v210;
    float v28, v33, v34, v36, v37, v39, v40, v41, v43, v46, v58, v59, v94, v95, v207, v209, v227, v228,
        v229, v230, v231;
    struct s_143ad3b80_37 *v31;
    struct s_143ad3b80_38 *v32;
    struct s_143ad3b80_39 *v51;
    struct s_143ad3b80_40 *v52;
    struct s_143ad3b80_41 *v53;
    struct s_143ad3b80_42 *v54, *v74;
    int16_t v55, v76;
    struct s_143ad3b80_44 *v75;
    struct s_143ad3b80_45 *v112;
    uint16_t v124, v126, v127;
    struct s_143ad3b80_46 *v128;
    struct s_143ad3b80_47 *v130;
    struct s_143ad3b80_50 *v132;
    struct s_143ad3b80_48 *v138;
    int8_t v143;
    struct s_143ad3b80_49 *v145;
    struct s_143ad3b80_51 *v155;
    struct s_143ad3b80_52 *v226;
    uint32_t local_1e0;
    uint16_t local_1dc;
    uint8_t local_1da[18];
    uint8_t local_1c8[16];
    uint8_t local_1b8[80];
    uint8_t local_168[17];
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143ad3b80_32 *)a6;
    *(uint64_u *)&local_1da[10] = a3;
    v2 = (struct s_143ad3b80_33 *)v1->f0x8_64;
    v3 = (struct s_143ad3b80_34 *)sub_1451f1f40(a1->f0x0_64, ((void *)(a1->f0x8_64)), ((struct s_14000cce0_39 *)(v2->f0x0_64)), ((void *)(v2->f0x8_64)));
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    *(ptr_u *)&local_1b8[40] = a4;
    v6 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v4, v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 0, 1, 6, 3);
    v7 = v_fsub32x4(*(uint128_t *)a4, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = *(uint128_t *)(((char *)((void *)v3)) + 160);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (0.33f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        return;
    }
    if ((v3->f0x98_32 & 3) == 1) {
        return;
    }
    local_138 = v4;
    v16 = sub_143ad2e10(a2, &local_138);
    local_148 = v5;
    v17 = (uint32_t)sub_143ad2e10(a2, &local_148);
    if ((int32_t)(v17 | (uint32_t)v16) < 0) {
        return;
    }
    v18 = ((struct s_140005030_32 *)(*(ptr_u *)&local_1da[10]));
    v19 = v18->f0x0_32;
    v20 = v18->f0x4_32;
    *(uint64_u *)&local_1b8[64] = 0x8000000080000000;
    *(uint64_u *)&local_1b8[72] = 0x8000000080000000;
    v21 = atan2f(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    v22 = (int32_t)v16 <= v17 ? v17 : v17 + 128;
    v23 = (uint32_t)v16 + 1;
    if (v23 >= v22) {
        return;
    }
    *(uint128_t *)&local_1b8[48] = v6;
    *(uint128_t *)&local_1b8[16] = v12;
    v24 = (struct s_143ad3b80_36 *)a5;
    *(ptr_u *)&local_1da[2] = v3;
    v25 = a1->f0xb0_32;
    local_1e0 = 0xffffffff;
    v26 = (void *)v24->f0xa0_64;
    v27 = (uint32_t)v23;
    v28 = 3.4028235e38f;
    do {
        v29 = (uint32_t)v27 - (((int32_t)v27 > -1 ? (uint32_t)v27 : (uint32_t)(v27 + 127)) & 0xffffff80);
        v30 = ((char *)(v26)) + (uint64_t)v29 * 100;
        v31 = (struct s_143ad3b80_37 *)sub_143ad2d50(((struct s_143ad2d50_0 *)(v30)));
        v32 = (struct s_143ad3b80_38 *)sub_143ad2db0(((struct s_143ad2db0_0 *)(v30)), v25);
        if (((v32 == NULL) | (v31 == NULL)) == 0) {
            v33 = v31->f0xc_f32;
            if (v33 >= 0.0f) {
                v34 = -3.1415927f + as_f32((uint32_t)as_u128(fmodf(v33 + 6.2831855f, 6.2831855f)));
                v35 = v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(0xc0490fdb, as_u32(v34), 0, 32));
                v36 = as_f32((uint32_t)sub_143ad4ae0((uint32_t)v27)) + as_f32((uint32_t)v21);
                v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
                v38 = fmodf(v37 + v36, 6.2831855f);
                v39 = as_f32((uint32_t)v38) - v37;
                v40 = as_f32((uint32_t)v35) - as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32)));
                v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, 0xc0490fdb));
                v42 = fmodf(v41 + v40, 6.2831855f);
                v43 = as_f32((uint32_t)v42) - v41;
                v44 = insert128(v42, as_u32(v43), 0, 32);
                if (-3.1415927f >= v43) goto continue_b11;
                if (as_f32((uint32_t)(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.7853982f) goto continue_b11;
            }
            v45 = v_fsqrt32x4(v_shuffle32x4((uint128_t)v31->f0x4_32, (uint128_t)v32->f0x4_32, 0, 4, 2, 3));
            v46 = as_f32((uint32_t)(v_fsub32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            local_1e0 = v28 > v46 ? v29 : local_1e0;
            v28 = f32_min_x86(v46, v28);
        }
    continue_b11:
        v47 = (uint32_t)v27 + 1;
        v27 = v47;
    } while ((uint32_t)v22 != v47);
    v48 = *(uint128_t *)&local_1b8[16];
    v49 = *(uint128_t *)&local_1b8[48];
    v50 = local_1e0;
    v51 = (struct s_143ad3b80_39 *)a6;
    v52 = ((struct s_143ad3b80_40 *)(*(ptr_u *)&local_1da[2]));
    if (__builtin_expect(!!((int32_t)v50 < 0 || v28 > 1.5f), 0)) {
        return;
    }
    v53 = (struct s_143ad3b80_41 *)sub_143ad2d50(((struct s_143ad2d50_0 *)(((char *)(v26)) + (uint64_t)v50 * 100)));
    if (v53 == NULL) {
        return;
    }
    v54 = (struct s_143ad3b80_42 *)v51->f0x38_64;
    if (v54 != NULL) {
        v55 = v53->f0x10_16;
        if (v55 >= 0 && (int32_t)v54->f0x6cc40_32 >= v55 && (*(uint8_t *)(((char *)((void *)v54)) + (int64_t)v55 * 1392 + 0x36624) & 4) != 0) {
            return;
        }
    }
    v56 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    if (!(v58 > 1.1920929e-7f)) {
        v59 = 0.0f;
    } else {
        v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v13, v49), v49), v48), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) / v58;
    }
    v62 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v48);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v62, v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) {
        return;
    }
    v69 = (uint64_t)(v50 >> 5) << 2;
    if (__builtin_expect(!!((*(uint32_u *)(a8 + v69) >> (v50 & 0x1f)) & 1), 0)) {
        return;
    }
    v71 = *(ptr_u *)&local_1da[10];
    v70 = *(ptr_u *)&local_1b8[40];
    *(ptr_u *)&local_1b8[16] = v53;
    v72 = (void *)a8;
    local_f8 = *(uint128_t *)v70;
    local_108 = *(uint128_t *)v71;
    if ((uint8_t)sub_143ad4b00(v50, v24, v51, &local_108, ((uint64_t)(&local_f8)), 0, ((uint64_t)(v72)), ((uint64_t)(local_1b8)), ((uint64_t)(local_1da))) == 0) {
        return;
    }
    local_118 = *(uint128_t *)v70;
    local_128 = *(uint128_t *)v71;
    if ((uint8_t)sub_143ad4b00(v50, v24, v51, &local_128, ((uint64_t)(&local_118)), 1, ((uint64_t)(v72)), ((uint64_t)(local_1c8)), ((uint64_t)(&local_1dc))) == 0) {
        return;
    }
    v73 = ((char *)(v72)) + v69;
    *(uint32_u *)v73 = *(uint32_u *)v73 | ((uint32_t)1 << ((uint8_t)v50 & 0x1f));
    v74 = (struct s_143ad3b80_42 *)v51->f0x38_64;
    if (v74 == NULL) {
        v75 = NULL;
    } else {
        v76 = *(uint16_u *)(*(uint64_u *)&local_1b8[16] + 16);
        if (v76 < 0) {
            v75 = NULL;
        } else if ((int32_t)v74->f0x6cc40_32 >= v76) {
            v77 = ((char *)((void *)v74)) + (int64_t)v76 * 1392;
            v78 = *(uint32_u *)(((char *)(v77)) + 0x36634);
            if (v78 == 0) {
                return;
            }
            v79 = (uint64_t)v78 * 112;
            v75 = ((struct s_14034c5a0_0 *)(((char *)(v77)) + 0x36620));
            v80 = ((char *)(v77)) + 0x366a0;
            v81 = 0;
            v82 = 0;
            do {
                v83 = ((char *)(v80)) + v81;
                v84 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)(((char *)(v83)) - 80), *(uint128_u *)(((char *)(v83)) - 96)));
                v85 = (uint32_t)v84;
                v81 = v81 + 112;
                v82 = v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), *(uint128_u *)(((char *)(v83)) - 16), v_fmuladd32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), *(uint128_u *)(((char *)(v83)) - 32), v_fmuladd32x4(*(uint128_t *)(((char *)(v83)) - 48), v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)v83))), v82);
            } while (v79 != v81);
            v86 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v78);
            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v88 = rcpps(v87);
            v89 = v_shuffle32x4((uint128_t)v52->f0x40_64, (uint128_t)v52->f0x4c_32, 0, 1, 2, 4);
            v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v82);
            v91 = v_fsub32x4(v_shuffle32x4((uint128_t)v52->f0x50_64, (uint128_t)v52->f0x5c_32, 0, 1, 2, 4), v89);
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
            if (!(v94 > 1.1920929e-7f)) {
                v95 = 0.0f;
            } else {
                v96 = v_shuffle32x4(v_fmul32x4(v91, v_fsub32x4(v90, v89)), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))) / v94;
            }
            v98 = (uint32_t)~(int32_t)-(int32_t)(v95 < 0.0f) & as_u32(f32_min_x86(1.0f, v95));
            v99 = v_fmul32x4(v_fadd32x4(v90, v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fneg32x4(v89))), (uint128_t)v52->f0xa0_64);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)))) {
                return;
            }
        } else {
            v75 = NULL;
        }
    }
    v100 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)local_1b8);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v101 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v100);
        v107 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v106, v106, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7), 0x3f800000));
        v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = rsqrtps(v110);
        v101 = v_fmul32x4(v107, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111));
    }
    v112 = (struct s_143ad3b80_45 *)a7;
    *(uint32_u *)&local_1b8[8] = v52->f0x8_32;
    v113 = v112->f0x4_32;
    *(uint32_u *)&local_1c8[8] = v52->f0x18_32;
    v112->f0x4_32 = v113 + 1;
    v114 = (void *)v112->f0x8_64;
    v115 = (uint64_t)v113 * 272 + (uint64_t)v114;
    if (v114 != NULL) {
        *(uint64_u *)(v115 + 152) = 0x1ffff00000000;
        *(uint64_u *)(v115 + 176) = 0xffffffffffffffff;
    }
    *(uint128_t *)(v115 + 160) = v101;
    v116 = (uint128_t)as_u32(0.25f + v51->f0x70_f32);
    v117 = v_fmuladd32x4(v101, v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_1b8);
    *(uint128_t *)v115 = v117;
    v118 = (uint128_t)as_u32(0.25f + v51->f0x70_f32);
    v119 = v_fmuladd32x4(v101, v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)local_1c8);
    v120 = v101 ^ *(uint128_u *)&local_1b8[64];
    v121 = (void *)(v115 + 16);
    *(uint128_t *)v121 = v119;
    v122 = (void *)(v115 + 64);
    *(uint128_t *)v122 = *(uint128_t *)local_1b8;
    v123 = (void *)(v115 + 80);
    *(uint128_t *)v123 = *(uint128_t *)local_1c8;
    *(uint128_t *)(v115 + 32) = v120;
    *(uint128_t *)(v115 + 48) = v120;
    *(uint8_t *)(v115 + 148) = 2;
    *(uint64_u *)(v115 + 176) = 0x7fffffff7fffffff;
    v124 = v113 + 256;
    v125 = (void *)(v115 + 150);
    *(uint16_u *)v125 = v124;
    *(uint64_u *)(v115 + 184) = 0x7fffffff7fffffff;
    v126 = *(uint16_u *)local_1da;
    *(uint16_u *)(v115 + 144) = v126;
    v127 = local_1dc;
    *(uint16_u *)(v115 + 146) = v127;
    v128 = (struct s_143ad3b80_46 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)v51->f0x8_64)), v126);
    if (v128 == NULL) {
        v129 = 0xffffffffffffffff;
    } else {
        v129 = v128->f0xb0_64;
    }
    *(uint64_u *)(v115 + 192) = v129;
    v130 = (struct s_143ad3b80_47 *)sub_1451f2080(((struct s_14000cce0_39 *)(*(uint64_u *)v51->f0x8_64)), v127);
    if (v130 == NULL) {
        v131 = 0xffffffffffffffff;
    } else {
        v131 = v130->f0xb0_64;
    }
    *(uint64_u *)(v115 + 200) = v131;
    if (v75 == NULL) {
        v132 = ((struct s_143ad3b80_50 *)(*(ptr_u *)&local_1da[2]));
        *(uint32_u *)(v115 + 156) = v132->f0x9c_32;
        v133 = v132->f0x80_64;
        v134 = (uint64_t)v_fmuladd32x4(v_fsub32x4((uint128_t)v132->f0x88_64, v133), u128(0x3f0000003f000000, 0x3f0000003f000000), v133);
        v135 = v_shuffle64x2(v134, v134, 0, 0);
    } else {
        v136 = v75->f0x0_32;
        v137 = (uint64_t)v136 & 0x1ffff;
        if (v137 != 0x1ffff) {
            v138 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v136 >> 17) & 0x1f) << 3))));
            if (v138 != NULL) {
                v139 = *(uint32_u *)(v138->f0x28_64 + (v137 << 2));
                if (((v139 >> 17) & 0x3ff) == v136 >> 22 && (v140 = v138->f0x30_32, (v139 & v140) == v140)) {
                    v141 = (void *)v138->f0x0_64;
                    if (v141 != NULL) {
                        v142 = ((char *)(v141)) + (uint32_t)v137 * v138->f0x8_32;
                        v143 = *(uint8_t *)(((char *)(v142)) + 48);
                        v144 = (uint32_t)v143 & 0x1f;
                        if (lshr32(28, v144) & 1) {
                            v145 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v143 << 3))));
                            v146 = (uint32_t)(((uint64_t)v142 - v145->f0x0_64) / v145->f0x8_32) & 0x1ffff;
                            *(uint32_u *)(v115 + 156) = (v144 << 17) | v146 | ((*(uint32_u *)(v145->f0x28_64 + ((uint64_t)v146 << 2)) << 5) & 0xffc00000);
                            v147 = *(ptr_u *)(((char *)(v142)) + 56);
                            if (v147 == NULL) {
                                v148 = ((char *)(v142)) + 112;
                                v149 = ((char *)(v142)) + 80;
                                v150 = ((char *)(v142)) + 64;
                                v151 = ((char *)(v142)) + 96;
                            } else {
                                v148 = ((char *)(v147)) + 128;
                                v149 = ((char *)(v147)) + 96;
                                v150 = ((char *)(v147)) + 80;
                                v151 = ((char *)(v147)) + 112;
                            }
                            v152 = *(uint128_t *)v148;
                            v153 = *(uint128_t *)v149;
                            v154 = *(uint128_t *)v150;
                            v155 = (struct s_143ad3b80_51 *)a7;
                            v156 = v_shuffle32x4(v153, 0, 0, 4, 1, 5);
                            v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v158 = v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, v152);
                            v159 = *(uint128_t *)v151;
                            v160 = v155->f0x20_32;
                            v161 = v_shuffle32x4(v154, v159, 0, 4, 1, 5);
                            v162 = v_shuffle32x4(v_shuffle32x4(v154, v159, 2, 6, 3, 7), v_shuffle32x4(v153, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v163 = v_shuffle32x4(v161, v156, 0, 4, 1, 5);
                            v164 = v_shuffle32x4(v161, v156, 2, 6, 3, 7);
                            v165 = (uint32_t)v158;
                            v166 = v_fmuladd32x4(v_fneg32x4(v162), v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v164, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmul32x4(v163, v_shuffle32x4(v165, v165, 0, 0, 0, 0)))));
                            if (v160 != 0) {
                                v168 = (uint64_t)v124 * 0xff51afd7ed558ccd;
                                v167 = v160 - 1;
                                v169 = (void *)v155->f0x28_64;
                                v170 = ((v168 >> 33) ^ v168) * 0xc4ceb9fe1a85ec53;
                                v171 = (v170 >> 33) ^ v170;
                                v172 = (uint8_t)v171 & 0x7f;
                                v173 = v171 >> 7;
                                for (;;) {
                                    v174 = v173 & v167;
                                    v175 = ((char *)(v169)) + (uint64_t)v174 * 1296;
                                    v176 = *(uint128_t *)v175;
                                    v177 = movemask8x16(v_eq8x16(v176, v_shuffle8x16(v172, v172, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v177 != 0) {
                                        v178 = ((char *)(v175)) + 16;
                                        v179 = (uint16_t)v177;
                                        do {
                                            v180 = ctz32(v179);
                                            if (*(uint64_u *)(((char *)(v178)) + v180 * 80) != v124) goto continue_143ad46d1;
                                            v181 = (v174 << 4) | v180;
                                            if (v181 == -1) {
                                                v155 = (struct s_143ad3b80_51 *)a7;
                                                goto break_b65;
                                            }
                                            v182 = *(uint32_u *)v122;
                                            v183 = *(uint32_u *)(v115 + 68);
                                            v184 = *(uint32_u *)(v115 + 72);
                                            v185 = (v180 & 0xf) * 80 + ((uint64_t)v169 + (uint64_t)(v181 >> 4) * 1296);
                                            *(uint128_t *)(v185 + 64) = v_fmuladd32x4(v162, v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v166)));
                                            v186 = *(uint32_u *)v123;
                                            v187 = *(uint32_u *)(v115 + 84);
                                            v188 = *(uint32_u *)(v115 + 88);
                                            *(uint128_t *)(v185 + 80) = v_fmuladd32x4(v162, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v166)));
                                            v189 = *(uint32_u *)v115;
                                            v190 = *(uint32_u *)(v115 + 4);
                                            v191 = *(uint32_u *)(v115 + 8);
                                            *(uint128_t *)(v185 + 32) = v_fmuladd32x4(v162, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v166)));
                                            v192 = *(uint32_u *)v121;
                                            v193 = *(uint32_u *)(v115 + 20);
                                            v194 = *(uint32_u *)(v115 + 24);
                                            *(uint128_t *)(v185 + 48) = v_fmuladd32x4(v162, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v166)));
                                            v51 = (struct s_143ad3b80_39 *)a6;
                                            goto L_b68;
                                        continue_143ad46d1:
                                            v195 = (v179 - 1) & v179;
                                            v179 = v195;
                                        } while (v179 != 0);
                                    }
                                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0)) != 0), 1)) {
                                        v155 = (struct s_143ad3b80_51 *)a7;
                                        break;
                                    }
                                    v173 = v174 + 1;
                                }
                            }
                        break_b65:
                            v196 = *(uint128_t *)v123;
                            v197 = *(uint128_t *)v122;
                            local_150 = v124;
                            sub_143ac7bc0(((struct s_140003fc0_0 *)(((char *)((void *)v155)) + 32)), ((struct s_1400155c0_1 *)(local_168)), &local_150);
                            if (*(uint8_t *)&local_168[16] != 1) {
                                v51 = (struct s_143ad3b80_39 *)a6;
                            } else {
                                v198 = (uint32_t)v119;
                                v199 = (uint32_t)v117;
                                v200 = (uint32_t)v197;
                                v201 = *(uint32_u *)&local_168[12];
                                v202 = (uint32_t)v196;
                                v203 = (v201 & 0xf) * 80 + ((uint64_t)(v201 >> 4) * 1296 + *(uint64_u *)local_168);
                                *(uint64_u *)(v203 + 16) = *(uint16_u *)v125;
                                *(uint128_t *)(v203 + 32) = v_fmuladd32x4(v162, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v166)));
                                *(uint128_t *)(v203 + 48) = v_fmuladd32x4(v162, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v166)));
                                *(uint128_t *)(v203 + 64) = v_fmuladd32x4(v162, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v166)));
                                *(uint128_t *)(v203 + 80) = v_fmuladd32x4(v162, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmuladd32x4(v163, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v166)));
                                v51 = (struct s_143ad3b80_39 *)a6;
                            }
                        }
                    }
                }
            }
        }
    L_b68:
        v204 = v75->f0x14_32;
        if (v204 == 0) {
            v205 = 0;
        } else {
            v206 = (uint64_t)v204 * 112;
            v207 = (*(float_u *)(v115 + 8) + *(float_u *)(v115 + 24)) * 0.5f;
            v208 = 0;
            v209 = 0.0f;
            do {
                v210 = ((char *)((void *)v75)) + v208;
                v211 = *(uint128_t *)(((char *)(v210)) + 32);
                v212 = *(uint128_t *)(((char *)(v210)) + 48);
                v213 = *(uint128_t *)(((char *)(v210)) + 80);
                v214 = *(uint128_t *)(((char *)(v210)) + 96);
                v215 = *(uint128_t *)(((char *)(v210)) + 112);
                v216 = v_fsub32x4(v212, v211);
                v217 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v212, v211));
                v218 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v216);
                v219 = (uint32_t)v217;
                v208 = v208 + 112;
                v220 = v_fmuladd32x4(v215, v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v214, v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmuladd32x4(v213, v_shuffle32x4(v219, v219, 0, 0, 0, 0), *(uint128_u *)(((char *)(v210)) + 128))));
                v221 = (uint32_t)v218;
                v222 = v_fmuladd32x4(v215 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fmuladd32x4(v214 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v213 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v223 = v_fsub32x4(v220, v222);
                v224 = v_fadd32x4(v220, v222);
                v225 = v_shuffle64x2(v223, v223, 1, 2);
                v209 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v225), as_f32((uint32_t)v_shuffle64x2(v224, v224, 1, 2))) - v207 + as_f32((uint32_t)v_shuffle64x2(v216, v216, 1, 2) & 0x7fffffff), v209);
                v205 = insert128(v225, as_u32(v209), 0, 32);
            } while (v206 != v208);
        }
        v226 = ((struct s_1419432d0_32 *)(*(ptr_u *)&local_1da[2]));
        v227 = v226->f0x84_f32;
        v228 = v226->f0x80_f32;
        v229 = f32_fma(0.5f, v226->f0x8c_f32 - v227, v227);
        v230 = f32_fma(0.5f, v226->f0x88_f32 - v228, v228);
        v231 = *(float_u *)(v51->f0x10_64 + 644);
        if (__builtin_expect(!!(!(v229 > v231) || (!(v230 > v231) && !(1.1920929e-7f > v230))), 0)) {
            v205 = insert128(v205, as_u32(f32_max_x86(as_f32((uint32_t)v205), v230)), 0, 32);
            v232 = (uint128_t)as_u32(f32_max_x86(v229, v230));
        } else {
            v232 = v205;
        }
        v233 = (uint64_t)v_shuffle32x4(insert128(v205, as_u32(f32_min_x86(as_f32((uint32_t)v205), as_f32((uint32_t)v232))), 0, 32), v232, 0, 4, 2, 3);
        v135 = v_shuffle64x2(v233, v233, 0, 0);
    }
    *(uint128_t *)(v115 + 128) = v135;
    return;
}

float sub_143ad4ab0(struct s_143ad4ab0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    float v3, v6;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = ((char *)((void *)a1)) + v4;
        v6 = v3 - *(float_u *)(((char *)(v5)) + 8) + *(float_u *)(((char *)(v5)) + 12);
        v4 = v4 + 8;
        v3 = v6;
    } while (v2 != v4);
    return v6;
}

float sub_143ad4ae0(int32_t a1)
{
    return f32_fma((float)a1, -0.0494739f, 3.1415927f);
}

int8_t sub_143ad4b00(uint32_t a1, struct s_143ad4b00_1 *a2, struct s_143ad4b00_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    struct s_143ad4b00_32 *v1, *v8;
    void *v2, *v3, *v5, *v7, *v51, *v56, *v58, *v94, *v102;
    uint32_t v4, v47, v52, v57, v60, v69;
    int64_t v6;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v50,
        v53, v65, v67, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89,
        v90, v91, v92, v97, v98, v99;
    float v10, v64, v66, v68, v74, v100;
    bool v29;
    int32_t v46, v55, v61;
    uint64_t v49, v54;
    struct s_143ad4b00_33 *v59;
    struct s_143ad4b00_34 *v62, *v63;
    struct s_1451f2080_0 *v70, *v101;
    struct s_143ad4b00_35 *v71;
    uint16_t v86, v93, v96;
    struct s_143ad4b00_36 *v95, *v103;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];

    v1 = (struct s_143ad4b00_32 *)a8;
    v2 = (void *)a7;
    v3 = (void *)a9;
    v4 = a6;
    v5 = (void *)a5;
    v6 = a1;
    v7 = (void *)(v6 * 100 + a2->f0xa0_64);
    v8 = (struct s_143ad4b00_32 *)sub_143ad2d50(((struct s_143ad2d50_0 *)(v7)));
    if (v8 == NULL) {
        return v8 != NULL;
    }
    v9 = *(uint128_t *)a4;
    local_148 = v6;
    *(uint128_t *)local_138 = *(uint128_t *)v5;
    v10 = as_f32((uint32_t)sub_143ad4ae0(a1));
    v11 = (uint128_t)as_u32(v10 * 0.63661975f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v20 = v_select32x4(v_eq32x4(v18, 0), v19, v17);
    v21 = v_select32x4(v_sub32x4(0, v18), v19, v17);
    v22 = v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0);
    v23 = v_fmul32x4(v9, v_select32x4(v22, v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v24 = v_fmul32x4(v9, v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v25 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
    v26 = v_fadd32x4(v23, v25);
    v27 = (uint128_t)as_u32(f32_sqrt(v8->f0x4_f32));
    v28 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v23), v26, 0, 4, 1, 5), v_shuffle32x4(v9, v26, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    v29 = v4 == 0;
    if (__builtin_expect(!!(v29), 1)) {
        v30 = u128(0x3f0810203f081020, 0x3f0810203f081020);
        v31 = u128(0x3d4aa5253d4aa525, 0x3d4aa5253d4aa525);
    } else {
        v30 = u128(0xbf081020bf081020, 0xbf081020bf081020);
        v31 = u128(0xbd4aa525bd4aa525, 0xbd4aa525bd4aa525);
    }
    v32 = v_ftosi_rtz32x4(v30);
    v33 = v_sitof32x4(v32);
    v34 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v31));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
    v38 = v32 & u128(0x100000001, 0x100000001);
    v39 = v_eq32x4(v38, 0);
    v40 = v_select32x4(v39, v37, v36);
    v41 = v_select32x4(v_sub32x4(0, v38), v37, v36);
    v42 = v_fmul32x4(v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
    v43 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
    v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
    v45 = v_fadd32x4(v42, v44);
    v46 = (uint32_t)sub_143ad52b0(((struct s_143ad2db0_0 *)(v7)));
    if (v46 < 0) {
        v47 = (rbp & 0xffffffffffff0000) | 256;
    } else {
        v47 = *(uint16_u *)(((char *)(v7)) + (uint64_t)(uint32_t)v46 * 20 + 8);
    }
    v48 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v42), v45, 0, 4, 1, 5), v_shuffle32x4(v28, v45, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_t *)local_138);
    v49 = sub_1409d3e70(0x97b2f313, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint16_u *)v3 = 255;
    if (__builtin_expect(!!(v8->f0x8_32 != -2), 0)) {
        *(uint128_t *)v1 = v48;
        return v8 != NULL;
    }
    v50 = v8->f0x4_32;
    *(uint8_t *)local_138 = v49;
    if (__builtin_expect(!!((uint8_t)v49 != 0), 0)) {
        v50 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v51 = (void *)a3->f0x8_64;
    local_140 = (uint64_t)v51;
    v52 = v47;
    v53 = insert128(v50, as_u32(f32_sqrt(as_f32((uint32_t)v50))), 0, 32);
    v54 = 0;
    for (;;) {
        if (v29) {
            v6 = (uint32_t)v6 + ((uint32_t)-(int32_t)((int32_t)v6 > 0) | 0x7f);
        } else {
            v55 = v6 + 1;
            v6 = (uint32_t)(v6 + (uint64_t)-((v55 > -1 ? (uint32_t)v55 : (uint32_t)(v6 + 128)) & 0xffffff80) + 1);
        }
        v56 = ((char *)(v2)) + ((uint64_t)((uint32_t)v6 >> 5) << 2);
        v57 = *(uint32_u *)v56;
        if ((v57 >> ((uint32_t)v6 & 0x1f)) & 1) {
            *(uint128_t *)v1 = v48;
            return v8 != NULL;
        }
        v58 = (void *)((uint64_t)(uint32_t)v6 * 100 + a2->f0xa0_64);
        v59 = (struct s_143ad4b00_33 *)sub_143ad2d50(((struct s_143ad2d50_0 *)(v58)));
        if (v59 != NULL) {
            v60 = v59->f0x8_32;
            if (v60 == -5 || v60 == -2) {
                v61 = (uint32_t)sub_143ad52b0(((struct s_143ad2db0_0 *)(v58)));
                if (v61 < 0) {
                    v62 = NULL;
                } else {
                    v63 = ((struct s_140032130_34 *)(((char *)(v58)) + (uint64_t)(uint32_t)v61 * 20));
                    v62 = *(int32_u *)&v63->f0x8_16 < 0 ? NULL : v63;
                }
                v64 = v59->f0x4_f32;
                if (*(uint8_t *)local_138 != 0) {
                    v65 = (uint128_t)as_u32(v64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                } else {
                    v65 = (uint128_t)as_u32(v64);
                }
                v66 = f32_sqrt(as_f32((uint32_t)v65));
                v67 = insert128(v65, as_u32(v66), 0, 32);
                local_148 = v6;
                if (__builtin_expect(!!(v62 == NULL), 0)) {
                    v68 = as_f32((uint32_t)v53) - v66;
                    if (f32_max_x86(as_f32((uint32_t)(insert128(v53, as_u32(v68), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v68) > 0.05f) goto L_b36;
                    v69 = v60;
                } else {
                    v70 = ((struct s_14000cce0_39 *)(*(ptr_u *)v51));
                    v71 = (struct s_143ad4b00_35 *)sub_1451f2080(v70, v62->f0x8_16);
                    v72 = *(uint128_t *)v5;
                    v73 = *(uint128_t *)a4;
                    v74 = as_f32((uint32_t)sub_143ad4ae0((uint32_t)v6));
                    v75 = (uint128_t)as_u32(v74 * 0.63661975f);
                    v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                    v77 = v_ftosi_rtz32x4(v_fadd32x4(v76, (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v78 = v_sitof32x4(v77);
                    v79 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v78, v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0)));
                    v80 = v_fmul32x4(v79, v79);
                    v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v82 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
                    v83 = v77 & u128(0x100000001, 0x100000001);
                    v84 = v_select32x4(v_eq32x4(v83, 0), v82, v81);
                    v85 = v_select32x4(v_sub32x4(0, v83), v82, v81);
                    v86 = v71->f0x96_16;
                    v87 = v_fmul32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v73);
                    v88 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v77, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), v73);
                    v89 = v_shuffle32x4(v88, v88, 1, 0, 7, 7);
                    v90 = v_fadd32x4(v87, v89);
                    v91 = (uint128_t)as_u32(f32_sqrt(v64));
                    v92 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v89, v87), v90, 0, 4, 1, 5), v_shuffle32x4(v73, v90, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v72);
                    if (__builtin_expect(!!((uint16_t)v52 != v86), 1)) {
                        if (__builtin_expect(!!((v71->f0x98_32 & 3) == 1), 1)) {
                            v93 = v86;
                            break;
                        }
                        v94 = (void *)sub_1451f2080(v70, (uint16_t)v52);
                        v95 = (struct s_143ad4b00_36 *)sub_145333a50(v70, v94, v4);
                        if (v95 != NULL && (v95->f0x98_32 & 3) == 1) {
                            v96 = v95->f0x96_16;
                            *(uint16_u *)v3 = v96;
                            *(uint128_t *)v1 = v48;
                            return v8 != NULL;
                        }
                        v97 = v_fsub32x4(v92, v48);
                        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) >= 0.11111088f), 1)) {
                            *(uint128_t *)v1 = v48;
                            return v8 != NULL;
                        }
                        v52 = v86;
                    }
                    v100 = as_f32((uint32_t)v53) - v66;
                    if (f32_max_x86(as_f32((uint32_t)(insert128(v53, as_u32(v100), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v100) > 0.22f) {
                        *(uint128_t *)v1 = v48;
                        return v8 != NULL;
                    }
                    *(uint32_u *)v56 = ((uint32_t)1 << ((uint8_t)v6 & 0x1f)) | v57;
                    v69 = v59->f0x8_32;
                    v52 = (uint16_t)v52 == 256 ? (uint32_t)v86 : v52;
                    v48 = v92;
                    v53 = v67;
                }
                if (v69 == -2) goto continue_143ad51b8;
                *(uint128_t *)v1 = v48;
                return v8 != NULL;
            }
        }
    L_b36:
        v101 = ((struct s_14000cce0_39 *)(*(ptr_u *)v51));
        v102 = (void *)sub_1451f2080(v101, (uint16_t)v52);
        if (v102 == NULL) {
            *(uint128_t *)v1 = v48;
            return v8 != NULL;
        }
        v103 = (struct s_143ad4b00_36 *)sub_145333a50(v101, v102, v4);
        if (v103 == NULL || (v103->f0x98_32 & 3) != 1) {
            *(uint128_t *)v1 = v48;
            return v8 != NULL;
        }
        v93 = v103->f0x96_16;
        break;
    continue_143ad51b8:
        if ((uint32_t)v54 >= 31) {
            *(uint128_t *)v1 = v48;
            return v8 != NULL;
        }
        v54 = (uint32_t)(v54 + 1);
    }
    *(uint16_u *)v3 = v93;
    *(uint128_t *)v1 = v48;
    return v8 != NULL;
}

int32_t sub_143ad52b0(struct s_143ad52b0_0 *a1)
{
    uint32_t v1;

    if ((int32_t)a1->f0x8_32 >= 0) {
        return 0;
    }
    if ((int32_t)a1->f0x1c_32 > -1) {
        v1 = 1;
    } else if ((int32_t)a1->f0x30_32 > -1) {
        v1 = 2;
    } else {
        if ((int32_t)a1->f0x44_32 <= -1) {
            return (uint32_t)((int32_t)a1->f0x58_32 >> 31) | 4;
        }
        v1 = 3;
    }
    return v1;
}

uint64_t sub_143ad52f0(struct s_143ad52f0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x18_f32;
    v3 = a1->f0x2c_f32;
    v4 = f32_min_x86(v1, 3.4028235e38f);
    v5 = f32_min_x86(v2, v4);
    v6 = a1->f0x40_f32;
    v7 = f32_min_x86(v3, v5);
    return (uint32_t)(!(f32_min_x86(v6, v7) > a1->f0x54_f32) ? (!(v7 > v6) ? (!(v5 > v3) ? (!(v4 > v2) ? (int32_t)-(int32_t)!(3.4028235e38f > v1) : 1) : 2) : 3) : 4);
}

int32_t sub_143ad5360(void *a1, struct s_143ad5360_1 *a2, void *a3, uint32_t a4)
{
    uint64_t r14;
    uint64_t v1, v4;
    struct s_143ad5360_32 *v2;
    float v3, v6;
    bool v5;
    uint32_t local_74;
    uint8_t local_70[4];
    uint8_t local_6c[4];

    v1 = (r14 & 0xffffffffffffff00) | 1;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return v1;
    }
    v2 = (struct s_143ad5360_32 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)a3)), a1, a4);
    if (v2 == NULL) {
        return 0;
    }
    v3 = 0.0f;
    v4 = 0;
    for (;;) {
        v5 = a2->f0xb0_64 == v2->f0xb0_64;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v5;
        if (v5) {
            return v1;
        }
        sub_143ab46b0(v2, a3, &local_74, local_6c, ((uint64_t)(local_70)));
        v6 = v3 + as_f32(local_74);
        v3 = v6;
        if (__builtin_expect(!!(v6 > 0.25f), 1)) {
            return 0;
        }
        v2 = (struct s_143ad5360_32 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)a3)), v2, a4);
        if (v2 == NULL) {
            return v1;
        }
        if ((uint32_t)v4 < 3) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return v1;
}

void sub_143ad5450(uint64_t a1, struct s_143ad5450_1 *a2, uint32_t a3, struct s_143ad5450_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint16_t a10, uint8_t a11)
{
    int32_t v1, v19;
    uint8_t v2, v7, v17, v23, v55, v56;
    uint16_t v3, v51;
    uint32_t v4, v5, v28;
    float v6, v10, v12, v13, v18, v24, v26, v35, v42;
    uint128_t v8, v15, v20, v39, v40, v41, v46, v47, v48, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_143ad5450_32 *v9;
    void *v11, *v21, *v22, *v27, *v30, *v32, *v49, *v78;
    bool v14;
    struct s_143ad5450_33 *v16;
    uint64_t v25, v33, v34, v37, v38, v44, v45;
    struct s_143ad5360_1 *v29;
    struct s_1451f2080_0 *v31, *v36, *v43, *v52;
    struct s_143ad5450_34 *v50;
    struct s_143ad5450_35 *v53;
    struct s_143ad5450_36 *v54;

    v1 = a7;
    v2 = a8;
    v3 = a10;
    v4 = a6;
    v5 = a9;
    v6 = as_f32(a5);
    v7 = a11;
    if (__builtin_expect(!!(!(v6 >= 0.0f)), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1409d3e70(0x97b2f313, ((uint64_t)a2 & 0xffffffffffffff00) | 1) == 0), 1)) {
            v8 = (uint128_t)as_u32(v6);
        } else {
            v8 = (uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    } else {
        v8 = (uint128_t)as_u32(v6);
    }
    v9 = (struct s_143ad5450_32 *)sub_1404f16b0(((void *)(a1)));
    v10 = f32_sqrt(as_f32((uint32_t)v8));
    v11 = (void *)(v9->f0x8_64 + (uint64_t)a3 * 100);
    v12 = v10 + 0.01f;
    v13 = v12 * v12;
    v14 = v1 < 0;
    if (__builtin_expect(!!(v14), 1)) {
        v15 = insert128(v8, as_u32(v13), 0, 32);
    } else {
        v15 = v8;
    }
    v16 = (struct s_143ad5450_33 *)sub_143ad2db0(((struct s_143ad2db0_0 *)(v11)), (uint32_t)v1);
    if (v16 != NULL) {
        if (v1 <= -1) {
            if (!(v16->f0x4_f32 > v13)) {
                return;
            }
        }
        v17 = v16->f0x12_8 | v2;
        v16->f0x12_8 = v17;
        v16->f0x0_32 = v5;
        v16->f0xc_32 = v4;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            if (v2 != 0) {
                v18 = as_f32((uint32_t)v8);
                v16->f0x4_f32 = v18;
                return;
            }
            v18 = v16->f0x4_f32;
        } else {
            v18 = v16->f0x4_f32;
            if (v2 == 0) {
                v16->f0x4_f32 = v18;
                return;
            }
        }
        v18 = f32_min_x86(v18, as_f32((uint32_t)v8));
        v16->f0x4_f32 = v18;
        return;
    }
    v19 = (uint32_t)sub_143ad5c00(((struct s_143ad2db0_0 *)(v11)));
    if (v19 == -1) {
        if (__builtin_expect(!!(v1 > -1), 0)) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_143ad5c40)(v11,   &v20);
        if (!(as_f32((uint32_t)v20) > v13)) {
            return;
        }
        sub_143ad5c70(((struct s_143ad5c70_0 *)(v11)));
    } else if (v19 != 0) {
        v21 = ((char *)(v11)) + 18;
        v22 = v21;
        v23 = 0;
        v24 = 3.4028235e38f;
        v25 = (uint32_t)v19;
        do {
            v26 = *(float_u *)(((char *)(v22)) - 14);
            v27 = ((char *)(v22)) - 10;
            v28 = *(uint32_u *)v27;
            if ((int32_t)(v28 | v1) < 0) {
                v29 = (struct s_143ad5360_1 *)(uint64_t)v28;
                goto continue_b26;
            }
            v30 = (void *)a2->f0x8_64;
            v31 = ((struct s_14000cce0_39 *)(*(ptr_u *)v30));
            v32 = (void *)sub_1451f2080(v31, (uint16_t)v1);
            v29 = (struct s_143ad5360_1 *)sub_1451f2080(v31, (uint16_t)v28);
            v33 = sub_143ad5360(v32, v29, v30, 0);
            if (!((uint8_t)v33 != 0)) {
                v34 = sub_143ad5360(v32, v29, ((void *)(a2->f0x8_64)), 1);
            } else {
                v34 = (v33 & 0xffffffffffffff00) | 1;
            }
            if (((v23 & 1) | (uint8_t)v34) != 0) {
                v23 = 1;
                goto continue_b26;
            }
            if ((v2 & 1) == 0 || (*(uint8_t *)v22 & 2) == 0) {
                v35 = 3.4028235e38f;
            } else {
                v36 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2->f0x8_64));
                v37 = ((uint64_t)(sub_1451f2080(v36, *(uint16_u *)v27)));
                v38 = ((uint64_t)(sub_1451f2080(v36, (uint16_t)v1)));
                if (__builtin_expect(!!(((v38 == 0) | (v37 == 0)) != 0), 0)) {
                    v35 = 3.4028235e38f;
                } else {
                    v39 = v_fsub32x4(*(uint128_t *)(v37 + 80), *(uint128_u *)(v38 + 64));
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                }
            }
            if ((v2 & 2) == 0 || (*(uint8_t *)v22 & 1) == 0) {
                v42 = 3.4028235e38f;
            } else {
                v43 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2->f0x8_64));
                v44 = ((uint64_t)(sub_1451f2080(v43, (uint16_t)v1)));
                v45 = ((uint64_t)(sub_1451f2080(v43, *(uint16_u *)v27)));
                if (v44 == 0 || v45 == 0) {
                    v42 = 3.4028235e38f;
                } else {
                    v46 = v_fsub32x4(*(uint128_t *)(v44 + 80), *(uint128_u *)(v45 + 64));
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                }
            }
            v23 = 0.01f > f32_min_x86(v35, v42);
        continue_b26:
            v24 = f32_min_x86(v26, v24);
            v22 = ((char *)(v22)) + 20;
            v25 = v25 - 1;
        } while (v25 != 0);
        if ((v23 & 1) != 0) {
            v49 = ((char *)(v11)) + (uint64_t)(uint32_t)v19 * 20;
            *(uint32_u *)(((char *)(v49)) + 8) = v1;
            *(uint8_t *)(((char *)(v49)) + 18) = v2;
            *(uint32_u *)v49 = v5;
            *(uint32_u *)(((char *)(v49)) + 12) = v4;
            *(uint32_u *)(((char *)(v49)) + 4) = v8;
            *(uint16_u *)(((char *)(v49)) + 16) = v3;
            return;
        }
        if (!(v24 > as_f32((uint32_t)v15))) {
            if (v14) {
                return;
            }
            if (!(0.15f > as_f32((uint32_t)(insert128(v8, as_u32(v10 - f32_sqrt(v24)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                return;
            }
            v50 = (struct s_143ad5450_34 *)sub_143ad3b50(((struct s_143ad52f0_0 *)(v11)));
            if (v50 == NULL) {
                v51 = 255;
            } else {
                v51 = v50->f0x8_16;
            }
            v52 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2->f0x8_64));
            v53 = (struct s_143ad5450_35 *)sub_1451f2080(v52, (uint16_t)v1);
            v54 = (struct s_143ad5450_36 *)sub_1451f2080(v52, v51);
            if (v53 == NULL || v54 == NULL) {
                return;
            }
            v55 = 1;
            if (v53->f0x90_16 == v51) {
                v56 = 1;
            } else {
                v56 = v53->f0x92_16 == v51;
            }
            if (v54->f0x90_16 != (uint32_t)v1) {
                v55 = v54->f0x92_16 == (uint32_t)v1;
            }
            v57 = sub_143ad4ae0(a3);
            if ((v56 & v55) == 0) {
                v58 = (uint32_t)v57;
                v59 = *(uint128_t *)a4;
                v60 = (uint128_t)as_u32(as_f32((uint32_t)v57) * 0.63661975f);
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v63 = v_ftosi_rtz32x4(v_fadd32x4(v61, v62));
                v64 = v_sitof32x4(v63);
                v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
                v66 = v_fmul32x4(v65, v65);
                v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
                v68 = v63 & u128(0x100000001, 0x100000001);
                v69 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v70 = v_select32x4(v_eq32x4(v68, 0), v67, v69);
                v71 = v_select32x4(v_sub32x4(0, v68), v67, v69);
                v72 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), v59);
                v73 = v_fmul32x4(v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v59);
                v74 = v_shuffle32x4(v72, v72, 1, 0, 7, 7);
                v75 = a4->f0x8_32;
                v76 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v73), v_fadd32x4(v73, v74), 0, 4, 1, 5), v_shuffle32x4(v75, v75, 0, 0, 0, 0), 2, 1, 4, 7), *(uint128_u *)(((char *)((void *)v54)) + 160)), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > -0.1f)) {
                    return;
                }
            }
            v78 = ((char *)(v11)) + (int64_t)v19 * 20;
            *(uint32_u *)(((char *)(v78)) + 8) = v1;
            *(uint8_t *)(((char *)(v78)) + 18) = v2;
            *(uint32_u *)v78 = v5;
            *(uint32_u *)(((char *)(v78)) + 12) = v4;
            *(float_u *)(((char *)(v78)) + 4) = f32_min_x86(as_f32((uint32_t)v8), v50->f0x4_f32);
            *(uint16_u *)(((char *)(v78)) + 16) = v3;
            return;
        }
        if (v7 != 0) {
            if (as_f32((uint32_t)(insert128(v15, as_u32(f32_sqrt(as_f32((uint32_t)v15)) - f32_sqrt(v24)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.6f) {
                return;
            }
        }
        if (v14) {
            memmove(((char *)(v11)) + 20, v11, ((int64_t)v19 << 2) + ((int64_t)v19 << 4));
            *(uint32_u *)(((char *)(v11)) + 8) = v1;
            *(uint8_t *)v21 = v2;
            *(uint32_u *)v11 = v5;
            *(uint32_u *)(((char *)(v11)) + 12) = v4;
            *(uint32_u *)(((char *)(v11)) + 4) = v8;
            *(uint16_u *)(((char *)(v11)) + 16) = v3;
            sub_143ad5cd0(((struct s_143ad5cd0_0 *)(v11))); return;
        }
        sub_143ad5c70(((struct s_143ad5c70_0 *)(v11)));
    }
    *(uint32_u *)(((char *)(v11)) + 8) = v1;
    *(uint8_t *)(((char *)(v11)) + 18) = v2;
    *(uint32_u *)v11 = v5;
    *(uint32_u *)(((char *)(v11)) + 12) = v4;
    *(uint32_u *)(((char *)(v11)) + 4) = v8;
    *(uint16_u *)(((char *)(v11)) + 16) = v3;
    return;
}

int32_t sub_143ad5c00(struct s_143ad5c00_0 *a1)
{
    if (a1->f0x8_32 == -1) {
        return 0;
    }
    if (a1->f0x1c_32 == -1) {
        return 1;
    }
    if (a1->f0x30_32 == -1) {
        return 2;
    }
    if (a1->f0x44_32 == -1) {
        return 3;
    }
    return (uint64_t)(a1->f0x58_32 == -1) * 5 - 1;
}

void sub_143ad5c40(struct s_143ad52f0_0 *a1)
{
    (void)(sub_143ad3b50(a1) == 0);
    return;
}

void sub_143ad5c70(struct s_143ad5c70_0 *a1)
{
    a1->f0x8_64 = 0xbf800000ffffffff;
    a1->f0x12_16 = 0;
    a1->f0x0_64 = 0x7f7fffff00000000;
    a1->f0x1c_64 = 0xbf800000ffffffff;
    a1->f0x26_16 = 0;
    a1->f0x14_64 = 0x7f7fffff00000000;
    a1->f0x30_64 = 0xbf800000ffffffff;
    a1->f0x3a_16 = 0;
    a1->f0x28_64 = 0x7f7fffff00000000;
    a1->f0x44_64 = 0xbf800000ffffffff;
    a1->f0x4e_16 = 0;
    a1->f0x3c_64 = 0x7f7fffff00000000;
    a1->f0x58_64 = 0xbf800000ffffffff;
    a1->f0x62_16 = 0;
    a1->f0x50_64 = 0x7f7fffff00000000;
    return;
}

void sub_143ad5cd0(struct s_143ad5cd0_0 *a1)
{
    uint32_t v1, v5, v8, v12, v14, v17, v21, v23, v25, v28, v32, v34, v36, v38;
    uint64_t v2, v3, v4, v9, v10, v11, v18, v19, v20, v29, v30, v31;
    uint128_t v6, v13, v15, v22, v24, v26, v33, v35, v37, v39;
    void *v7, *v16, *v27, *v40;

    v1 = a1->f0x24_32;
    v2 = a1->f0x14_64;
    v3 = a1->f0x1c_64;
    if (!(a1->f0x4_f32 > as_f32((uint32_t)(v2 >> 32)))) {
        v4 = 1;
    } else {
        v5 = a1->f0x24_32;
        v6 = *(uint128_u *)&a1->f0x14_64;
        a1->f0x24_32 = a1->f0x10_32;
        *(uint128_u *)&a1->f0x14_64 = *(uint128_u *)a1;
        a1->f0x10_32 = v5;
        *(uint128_u *)a1 = v6;
        v4 = 0;
    }
    v7 = ((char *)((void *)a1)) + v4 * 20;
    *(uint64_u *)v7 = v2;
    *(uint64_u *)(((char *)(v7)) + 8) = v3;
    *(uint32_u *)(((char *)(v7)) + 16) = v1;
    v8 = a1->f0x38_32;
    v9 = a1->f0x28_64;
    v10 = a1->f0x30_64;
    if (!(a1->f0x18_f32 > as_f32((uint32_t)(v9 >> 32)))) {
        v11 = 2;
    } else {
        v12 = a1->f0x38_32;
        v13 = *(uint128_u *)&a1->f0x28_64;
        a1->f0x38_32 = a1->f0x24_32;
        *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)&a1->f0x14_64;
        a1->f0x24_32 = v12;
        *(uint128_u *)&a1->f0x14_64 = v13;
        if (!(a1->f0x4_f32 > as_f32((uint32_t)(v9 >> 32)))) {
            v11 = 1;
        } else {
            v14 = a1->f0x24_32;
            v15 = *(uint128_u *)&a1->f0x14_64;
            a1->f0x24_32 = a1->f0x10_32;
            *(uint128_u *)&a1->f0x14_64 = *(uint128_u *)a1;
            a1->f0x10_32 = v14;
            *(uint128_u *)a1 = v15;
            v11 = 0;
        }
    }
    v16 = ((char *)((void *)a1)) + v11 * 20;
    *(uint64_u *)v16 = v9;
    *(uint64_u *)(((char *)(v16)) + 8) = v10;
    *(uint32_u *)(((char *)(v16)) + 16) = v8;
    v17 = a1->f0x4c_32;
    v18 = a1->f0x3c_64;
    v19 = a1->f0x44_64;
    if (!(a1->f0x2c_f32 > as_f32((uint32_t)(v18 >> 32)))) {
        v20 = 3;
    } else {
        v21 = a1->f0x4c_32;
        v22 = *(uint128_u *)&a1->f0x3c_64;
        a1->f0x4c_32 = a1->f0x38_32;
        *(uint128_u *)&a1->f0x3c_64 = *(uint128_u *)&a1->f0x28_64;
        a1->f0x38_32 = v21;
        *(uint128_u *)&a1->f0x28_64 = v22;
        if (!(a1->f0x18_f32 > as_f32((uint32_t)(v18 >> 32)))) {
            v20 = 2;
        } else {
            v23 = a1->f0x38_32;
            v24 = *(uint128_u *)&a1->f0x28_64;
            a1->f0x38_32 = a1->f0x24_32;
            *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)&a1->f0x14_64;
            a1->f0x24_32 = v23;
            *(uint128_u *)&a1->f0x14_64 = v24;
            if (!(a1->f0x4_f32 > as_f32((uint32_t)(v18 >> 32)))) {
                v20 = 1;
            } else {
                v25 = a1->f0x24_32;
                v26 = *(uint128_u *)&a1->f0x14_64;
                a1->f0x24_32 = a1->f0x10_32;
                *(uint128_u *)&a1->f0x14_64 = *(uint128_u *)a1;
                a1->f0x10_32 = v25;
                *(uint128_u *)a1 = v26;
                v20 = 0;
            }
        }
    }
    v27 = ((char *)((void *)a1)) + v20 * 20;
    *(uint64_u *)v27 = v18;
    *(uint64_u *)(((char *)(v27)) + 8) = v19;
    *(uint32_u *)(((char *)(v27)) + 16) = v17;
    v28 = a1->f0x60_32;
    v29 = a1->f0x50_64;
    v30 = a1->f0x58_64;
    if (!(a1->f0x40_f32 > as_f32((uint32_t)(v29 >> 32)))) {
        v31 = 4;
    } else {
        v32 = a1->f0x60_32;
        v33 = *(uint128_u *)&a1->f0x50_64;
        a1->f0x60_32 = a1->f0x4c_32;
        *(uint128_u *)&a1->f0x50_64 = *(uint128_u *)&a1->f0x3c_64;
        a1->f0x4c_32 = v32;
        *(uint128_u *)&a1->f0x3c_64 = v33;
        if (!(a1->f0x2c_f32 > as_f32((uint32_t)(v29 >> 32)))) {
            v31 = 3;
        } else {
            v34 = a1->f0x4c_32;
            v35 = *(uint128_u *)&a1->f0x3c_64;
            a1->f0x4c_32 = a1->f0x38_32;
            *(uint128_u *)&a1->f0x3c_64 = *(uint128_u *)&a1->f0x28_64;
            a1->f0x38_32 = v34;
            *(uint128_u *)&a1->f0x28_64 = v35;
            if (!(a1->f0x18_f32 > as_f32((uint32_t)(v29 >> 32)))) {
                v31 = 2;
            } else {
                v36 = a1->f0x38_32;
                v37 = *(uint128_u *)&a1->f0x28_64;
                a1->f0x38_32 = a1->f0x24_32;
                *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)&a1->f0x14_64;
                a1->f0x24_32 = v36;
                *(uint128_u *)&a1->f0x14_64 = v37;
                if (!(a1->f0x4_f32 > as_f32((uint32_t)(v29 >> 32)))) {
                    v31 = 1;
                } else {
                    v38 = a1->f0x24_32;
                    v39 = *(uint128_u *)&a1->f0x14_64;
                    a1->f0x24_32 = a1->f0x10_32;
                    *(uint128_u *)&a1->f0x14_64 = *(uint128_u *)a1;
                    a1->f0x10_32 = v38;
                    *(uint128_u *)a1 = v39;
                    v31 = 0;
                }
            }
        }
    }
    v40 = ((char *)((void *)a1)) + v31 * 20;
    *(uint64_u *)v40 = v29;
    *(uint64_u *)(((char *)(v40)) + 8) = v30;
    *(uint32_u *)(((char *)(v40)) + 16) = v28;
    return;
}
