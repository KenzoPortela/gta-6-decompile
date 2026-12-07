#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_1400ff530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14067a9d0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409dd570.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b41f40.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80930.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c877b0.h"
#include "americas/src/sub_story/game/script/script_140c9aa90.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/animation/animation_141124d40.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db2f0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/stats/stats_141ab4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6770.h"
#include "americas/src/sub_story/game/task/ai_142041240.h"
#include "americas/src/sub_story/game/audio/audio_142041270.h"
#include "americas/src/sub_story/game/text/text_142042150.h"
#include "americas/src/sub_story/game/scene/scene_142c13060.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/audio/audio_1430bff60.h"
#include "americas/src/sub_story/game/peds/peds_143206cc0.h"
#include "americas/src/sub_story/game/peds/peds_143206e30.h"
#include "americas/src/sub_story/game/peds/peds_1432073a0.h"
#include "americas/src/sub_story/game/camera/camera_1436b8890.h"
#include "americas/src/sub_story/game/camera/camera_1436b88b0.h"
#include "americas/src/sub_story/game/camera/camera_1436b8970.h"
#include "americas/src/sub_story/game/camera/camera_1436b8b10.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/peds/peds_1437eb750.h"
#include "americas/src/sub_story/game/weapons/weapons_143bb3680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/script/script_1454aa1f0.h"
#include "americas/src/sub_story/game/script/script_1454aa260.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa460.h"
#include "americas/src/sub_story/game/renderer/renderer_145710050.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/task/ai_145cc7270.h"
#include "americas/src/sub_story/game/task/ai_145cc72f0.h"

void sub_140c81290(struct s_140c81290_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_140c812f0(((struct s_140001440_32 *)(v1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1408717f0(a1, ((void *)(v2)));
    }
    v3 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156)) + 43);
    if ((v3 & 2) == 0 || (v3 & 1) != 0) {
        return;
    }
    sub_140c81710(((struct s_1400016d0_33 *)(v1))); return;
}

uint64_t sub_140c812f0(struct s_140c812f0_0 *a1)
{
    uint32_t v1, v8, v11, v12, v28, v29, v34;
    uint64_t v2, v3, v6, v7, v9, v19, v30, v31;
    int32_t v4;
    uint128_t v5, v16, v17, v20, v21;
    struct s_140c812f0_33 *v10;
    void *v13, *v14, *v15, *v18, *v22;
    struct s_140c812f0_34 *v23;
    struct s_140687f10_0 *v24;
    struct s_1450caf90_0 *v25, *v26;
    uint8_t v27;
    struct class_146211d70 *v32;
    struct s_140c812f0_37 *v33;
    struct s_1450cb0e0_0 *v35;
    uint8_t local_148[16];
    uint64_t local_130;
    uint8_t local_128[40];
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(v1) != 0), 0)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_f8);
    sub_14106aba0(((struct s_140064f50_2 *)(local_a0)), v1);
    v3 = *(uint64_u *)&local_a0[8];
    v4 = (uint32_t)((*(uint64_u *)&local_a0[16] - v3) >> 2);
    if (v4 < 1) {
        return 0;
    }
    *(uint64_u *)&local_128[32] = v2;
    local_130 = (uint64_t)a1;
    v5 = local_f8;
    v6 = v4 > 1 ? (int64_t)v4 : 1;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v3 + (v7 << 2));
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b16;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b16;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b16;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b16;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b16;
        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        if (*(uint16_u *)(((char *)(v14)) + 192) != 12 && *(uint16_u *)(((char *)(v14)) + 194) != 12) goto continue_b16;
        v15 = ((char *)(v14)) + 112;
        local_e8 = *(uint128_t *)v15;
        sub_144dc3790(&local_e8, &local_d8);
        v16 = v_fsub32x4(v5, local_d8);
        v17 = v_fmul32x4(v16, v16);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 100.0f) break;
        v18 = ((char *)(v14)) + 156;
        v19 = ((uint64_t)(sub_14106b3a0(*(uint32_u *)v18)));
        if (v19 == 0) goto continue_b16;
        *(uint128_u *)local_148 = 0;
        sub_140c848e0(((struct s_140014c20_0 *)(local_128)), ((struct class_1462e6510 *)(v14)), &local_f8, 0, 1, 0, *(uint64_u *)local_148, *(uint64_u *)&local_148[8]);
        v20 = v_fsub32x4(v5, *(uint128_u *)local_128);
        v21 = v_fmul32x4(v20, v20);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 25.0f)), 1)) {
            v22 = (void *)(v19 + 16);
            if (__builtin_expect(!!((uint8_t)sub_141124d40(((struct s_1400016d0_33 *)(local_130)), ((void *)(*(uint64_u *)&local_128[32])), v22, 0, 0, 0x40a00000, 0, 0) != 0), 0)) {
                v23 = (struct s_140c812f0_34 *)sub_144fbbe70(*(uint32_u *)v18);
                local_c8 = *(uint128_t *)v15;
                v24 = (struct s_140687f10_0 *)local_130;
                sub_14150a3d0(v24, &local_c8, v23);
                if (v23 == NULL) break;
                if ((uint8_t)sub_140e7bfe0(((struct class_146303640 *)(v23->f0x40_64)), ((struct s_140c87490_33 *)(v23->f0x50_64))) != 0) break;
                v25 = (struct s_1450caf90_0 *)sub_14106b3a0(*(uint32_u *)v18);
                v26 = (struct s_1450caf90_0 *)(v25 == NULL ? (uint64_t)v25 : (uint64_t)v25 + 16);
                v27 = (uint8_t)sub_143bb3680(v24, v23, v26);
                if (v27 == 3) break;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v27 == 0) {
                    v28 = ((uint64_t)(uint8_t)sub_141ff6770(((struct s_1400016d0_33 *)(local_130))) << 2) + 2048;
                    v29 = 17;
                } else if (v27 == 1) {
                    v28 = 2048;
                    v29 = 12;
                } else {
                    v30 = sub_144e6ea40(*(uint32_u *)(local_130 + 156));
                    if (v30 == 0) {
                        v28 = 2048;
                        v29 = 10;
                    } else {
                        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v30))))), 0x5555c64b);
                        v28 = 2048;
                        v29 = 10;
                    }
                }
                v31 = local_130;
                local_fc = v29;
                sub_145cc7270(((struct s_145cc7270_0 *)(local_128)), ((void *)(v31)), v26, &local_fc, v28);
                v32 = (struct class_146211d70 *)sub_140871a00();
                if (__builtin_expect(!!(v32 != NULL), 0)) {
                    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v34 = (uint32_t)(((uint64_t)v14 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                    local_100 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                    ((struct class_146211d70 *)(v32))->ctor(&local_100, ((struct s_145cc72f0_2 *)(local_128)));
                }
                v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_128));
                if (v35 != NULL) {
                    sub_1450cb0e0(v35, local_128);
                }
                return (uint64_t)v32;
            }
        }
    continue_b16:
        v7 = v7 + 1;
    } while (v6 != v7);
    return 0;
}

void sub_140c81710(struct s_140c81710_0 *a1)
{
    uint32_t v1, v7, v12, v13, v40, v46, v49, v50;
    struct s_140c81710_32 *v2;
    uint64_t v3, v8, v19, v24, v26, v28, v30, v32, v35, v36, v37, v38, v41, v47;
    void *v4, *v6, *v29, *v33, *v42, *v44, *v48, *v51;
    struct s_145072400_1 *v5;
    struct s_140c86180_1 *v9, *v11, *v14;
    struct s_140c81710_33 *v10;
    float v15, v18, v20, v23;
    uint128_t v16, v17, v21, v22, v25;
    struct s_140c86290_0 *v27;
    struct class_1464eb990 *v31, *v43;
    struct s_140c81710_34 *v34;
    bool v39;
    struct s_140c81710_35 *v45;
    uint128_t local_268;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[21];
    uint8_t local_220[49];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[73];
    uint8_t local_158[21];
    uint8_t local_140[32];
    uint8_t local_118[73];
    uint8_t local_c8[64];

    if (__builtin_expect(!!((uint8_t)sub_144e52860(a1->f0x9c_32) == 0), 1)) {
        sub_140c81d40(((struct s_140c81d40_0 *)(*(uint64_u *)&g_1492e0490)));
        return;
    }
    v1 = *(uint32_u *)&g_14a951b7c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
        v3 = ((uint64_t)v1 << 7) + (uint64_t)v2;
        do {
            v4 = (void *)v2->f0x28_64;
            if (v4 == NULL) goto continue_b12;
            sub_140c82000(v2);
            if (v2->f0x71_8 == 0) {
                sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
            } else {
                v5 = (struct s_145072400_1 *)sub_1401ec990(v2);
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0) {
                    sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
                } else {
                    sub_145072400(((struct s_1400ff690_0 *)(local_c8)), v5);
                    sub_145072400(((struct s_1400ff690_0 *)(local_158)), ((struct s_1404e9720_34 *)(local_c8)));
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 32))(v4, local_c8)   != 0), 0)) {
                        local_1d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_1d8, local_238);
                        v6 = *(ptr_u *)v4;
                        local_268 = 0;
                        VTCALL(v6, 16)(v4, local_1a8, local_238, 0, 0, 0);
                        v7 = *(uint32_u *)&local_140[16];
                        v8 = (uint64_t)v7 & 0x1ffff;
                        local_1b8 = *(uint128_t *)local_1a8;
                        if (v8 == 0x1ffff) {
                            v9 = NULL;
                            sub_140c86180(((struct s_1400ff690_0 *)(local_158)), v9, &local_1b8, 1);
                        } else {
                            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                            if (__builtin_expect(!!(v10 == NULL), 1)) {
                                v11 = NULL;
                                sub_140c86180(((struct s_1400ff690_0 *)(local_158)), v11, &local_1b8, 1);
                            } else {
                                v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                                v13 = v10->f0x30_32;
                                v14 = (struct s_140c86180_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64);
                                sub_140c86180(((struct s_1400ff690_0 *)(local_158)), v14, &local_1b8, 1);
                            }
                        }
                    }
                    sub_144fa06a0(((struct s_1401013c0_1 *)(local_158)), local_1a8);
                    local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_1e8, &local_1c8);
                    v15 = v2->f0x78_f32;
                    v16 = v_fsub32x4(*(uint128_t *)local_1a8, local_1c8);
                    v17 = sub_140c824d0(((struct s_1400016d0_33 *)(VCALL(v4, 1)(v4, &local_1c8))));
                    v18 = *(float_u *)&g_149a62fb0;
                    if (v18 * v18 > v15) {
                        v19 = ((uint64_t)local_158 & 0xffffffffffffff00) | (uint8_t)(v2->f0x74_f32 > 0.0f);
                    } else {
                        v19 = 0;
                    }
                    v20 = as_f32((uint32_t)v17) * as_f32((uint32_t)v17);
                    v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    if (v20 > v23 || (uint8_t)v19 != 0) {
                        sub_140c829b0(v2->f0x71_8, v2->f0x72_8);
                        sub_140198500(v2->f0x20_64, &local_240);
                        v24 = local_240;
                        sub_145071840(((struct s_1400ff690_0 *)(local_238)));
                        v25 = *(uint128_t *)local_158;
                        *(uint64_u *)&local_220[40] = v24;
                        *(uint8_t *)&local_220[48] = !(v20 > v23) ? (uint32_t)(uint8_t)v19 : (uint32_t)(uint8_t)(v19 + 2);
                        v26 = *(uint64_u *)&local_158[13];
                        *(uint128_t *)local_238 = v25;
                        *(uint64_u *)&local_238[13] = v26;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_220)), ((struct s_1400028d0_0 *)(local_140)));
                        v27 = ((struct s_140c86290_0 *)(*(ptr_u *)&g_14a9b3e18));
                        *(uint64_u *)&local_220[24] = *(uint64_u *)&local_140[24];
                        sub_145072400(((struct s_1400ff690_0 *)(local_118)), ((struct s_1404e9720_34 *)(local_238)));
                        v28 = *(uint64_u *)&local_220[40];
                        v29 = ((char *)((void *)v27)) + 0x40188;
                        *(uint8_t *)&local_118[72] = *(uint8_t *)&local_220[48];
                        *(uint64_u *)&local_118[64] = v28;
                        sub_140004b40(((struct s_140004b40_0 *)(v29)));
                        local_248 = 0;
                        v30 = ((uint64_t)(sub_140c86290(v27, 0x375ae56d, ((struct s_1401013c0_1 *)(local_c8)), &local_248)));
                        v31 = (struct class_1464eb990 *)local_248;
                        if (((v30 == 0) | (v31 != NULL)) != 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
                            if (v31 == NULL) {
                                sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
                            } else {
                                sub_140c83d70(v31, ((struct s_140c83d70_1 *)(local_238)));
                                sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
                            }
                        } else {
                            local_258 = v30;
                            sub_145072400(((struct s_1400ff690_0 *)(local_1a8)), ((struct s_1404e9720_34 *)(local_118)));
                            v32 = *(uint64_u *)&local_118[64];
                            *(uint8_t *)&local_1a8[72] = *(uint8_t *)&local_118[72];
                            *(uint64_u *)&local_1a8[64] = v32;
                            v33 = (void *)sub_140c84880(0x375ae56d);
                            if (__builtin_expect(!!(v33 != NULL), 0)) {
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140c832e0)(109)   == 0) {
                                    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
                                    v35 = v34->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v35 != 0x1fffe) goto continue_140c81bac;
                                        __trap("bp");
                                    continue_140c81bac:
                                        v36 = (uint64_t)(uint32_t)v35 << 2;
                                        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
                                        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
                                        v39 = v35 == v38;
                                        if (v35 != v38) {
                                            v35 = v39 ? v35 : v38;
                                        } else {
                                            break;
                                        }
                                    }
                                    v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                                    v41 = v34->f0x28_64 + v36;
                                    *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
                                    v42 = (void *)v34->f0x0_64;
                                    if (v42 == NULL) {
                                        __trap("bp");
                                    }
                                    v43 = ((struct class_1464eb990 *)(((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35));
                                    if (v34->f0x18_64 != 0) {
                                        sub_14004c030(v34, v43);
                                    }
                                    ((struct class_1464eb990 *)(v43))->ctor(v33, ((struct s_1404e9720_34 *)(local_c8)), ((struct s_140c86db0_3 *)(local_1a8)));
                                    *(uint8_t *)(((char *)((void *)v43)) + 333) = 1;
                                    v44 = ((char *)((void *)v43)) + 328;
                                    *(uint8_t *)v44 = *(uint8_t *)v44 | 0x20;
                                    sub_140c86430(((struct s_1402af490_44 *)(v43)));
                                    v45 = (struct s_140c81710_35 *)local_258;
                                    v46 = v45->f0x4_32;
                                    if (v46 != v45->f0x0_32) {
                                        v47 = v46;
                                        v48 = (void *)v45->f0x8_64;
                                    } else {
                                        v49 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                                        if (v49 < 5) {
                                            v48 = ((char *)((void *)v45)) + 16;
                                            v50 = v46;
                                        } else {
                                            v48 = (void *)sub_144d9c140(8, (uint64_t)v49 << 3);
                                            v45 = (struct s_140c81710_35 *)local_258;
                                            v50 = v45->f0x4_32;
                                        }
                                        local_250 = (uint64_t)v48;
                                        if (v50 != 0) {
                                            memcpy(v48, ((void *)(v45->f0x8_64)), (uint64_t)v50 << 3);
                                            v45 = (struct s_140c81710_35 *)local_258;
                                            v48 = (void *)local_250;
                                        }
                                        v51 = (void *)v45->f0x8_64;
                                        if (((v51 == NULL) | ((uint64_t)v45 + 16 == (uint64_t)v51)) == 0) {
                                            sub_144d9c130(((uint64_t)(v51)));
                                            v48 = (void *)local_250;
                                            v45 = (struct s_140c81710_35 *)local_258;
                                        }
                                        v45->f0x8_64 = (uint64_t)v48;
                                        v45->f0x0_32 = v49;
                                        v47 = v45->f0x4_32;
                                    }
                                    v45->f0x4_32 = v47 + 1;
                                    *(ptr_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v47 << 3)) = v43;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
                                    sub_140c83d70(v43, ((struct s_140c83d70_1 *)(local_238)));
                                    sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
                                    goto continue_b12;
                                }
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
                            sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
                        }
                    } else {
                        sub_140c81df0(((struct s_1404502a0_32 *)(*(uint64_u *)&g_1492e0490)), v2);
                    }
                }
            }
        continue_b12:
            v2 = ((struct s_1401b1440_32 *)(((char *)((void *)v2)) + 128));
        } while ((uint64_t)v2 != v3);
    }
    sub_140c829f0(a1);
    sub_140c81d40(((struct s_140c81d40_0 *)(*(uint64_u *)&g_1492e0490)));
    return;
}

int8_t class_1465a4470::vf32()
{
    bool v1;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf10__purecall)(this)) > 1.8f;
    return v1;
}

void sub_140c81d40(struct s_140c81d40_0 *a1)
{
    struct s_140c81d40_32 *v1;
    uint32_t v2;
    struct s_140c81dc0_0 *v3;
    int32_t v4;
    struct s_140c81dc0_0 *v5;
    struct s_140c81dc0_0 *v6;

    if (a1->f0x30_16 != 0) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 32));
        v2 = 0;
        do {
            v3 = ((struct s_140c81dc0_0 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 5) + 24)));
            if (v3 != NULL) {
                sub_140c81dc0(v3);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (v2 != 0 || v1 != NULL);
    }
    v5 = (struct s_140c81dc0_0 *)a1->f0x48_64;
    if (v5 != NULL) {
        sub_140c81dc0(v5);
    }
    v6 = (struct s_140c81dc0_0 *)a1->f0x60_64;
    if (v6 == NULL) {
        return;
    }
    sub_140c81dc0(v6); return;
}

void sub_140c81dc0(struct s_140c81dc0_0 *a1)
{
    sub_1454aa260(a1);
    VCALL(a1, 4)(a1);
    sub_1454aa1f0(((void *)(a1->f0x18_64)), a1->f0x20_32); return;
}

void sub_140c81df0(struct s_140c82570_0 *a1, struct s_140c81df0_1 *a2)
{
    struct s_140c82570_2 *v1;
    struct class_1462e68f0 *v2;
    struct s_140c82810_0 *v3;

    v1 = ((struct s_14005feb0_0 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct class_1462e68f0 *)sub_140c81e50(a2->f0x20_64);
    if (__builtin_expect(!!(v1 != NULL && v2 != NULL), 1)) {
        v3 = ((struct s_140c82810_0 *)(*(ptr_u *)(((char *)(sub_140c82570(a1, ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 32)), v1, v2))) + 16)));
        if (v3 != NULL) {
            sub_140c82810(v3, a2); return;
        }
    }
    return;
}

uint64_t sub_140c81e50(uint64_t a1)
{
    struct s_140c81e50_32 *v1;

    v1 = (struct s_140c81e50_32 *)sub_140c81e80(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1454aa3e0(v1->f0x2c_32)));
}

uint64_t sub_140c81e80(uint64_t a1)
{
    return ((uint64_t)(sub_140686700(a1)));
}

int8_t class_1464a59c0::sub_140c81e90()
{
    struct s_140c81e90_32 *v1;
    uint32_t v2;
    struct s_140c81e90_33 *v3;
    struct s_140c81e90_34 *v4;
    struct s_140c81e90_35 *v5;
    struct s_144f3ea40_0 *v6;
    struct s_140c81e90_36 *v7;
    struct s_140c81e90_37 *v8;
    struct s_140c81e90_38 *v9;
    uint64_t v10, v12, v13, v14, v15;
    struct s_1452feca0_0 *v11;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint32_t)sub_140c81fe0() == 2), 1)) {
        return 0;
    }
    if (this->f0x8_8 != 1) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140c81e90_33 *)sub_144ef6280(v2);
    if (v3 != NULL && (v3->f0x4d_8 & 4) != 0) {
        return 0;
    }
    v4 = (struct s_140c81e90_34 *)sub_144e23bb0(v2);
    if (v4 != NULL && (v4->f0x10_8 & 3) != 0) {
        return 0;
    }
    v5 = (struct s_140c81e90_35 *)sub_144da10f0(v2);
    if (v5 != NULL) {
        v6 = (struct s_144f3ea40_0 *)v5->f0x650_64;
        v7 = (struct s_140c81e90_36 *)sub_144f3ea40(v6, 1);
        if (v7 != NULL && (v7->f0x501_8 & 1) != 0 && (v7->f0x510_32 & 0x100001) == 0) {
            return 0;
        }
        v8 = (struct s_140c81e90_37 *)sub_144f3ea40(v6, 141);
        if (v8 != NULL && (int8_t)v8->f0x224_8 <= -1) {
            return 0;
        }
    }
    sub_1451b4120(((struct class_14670d520 *)(local_28)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        v9 = (struct s_140c81e90_38 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return 1;
        }
        v11 = (struct s_1452feca0_0 *)v9->f0x1e0_64;
        v10 = v9->f0x3f0_64;
        if ((uint8_t)sub_1409cca30(v11, ((void *)(v10))) == 0) {
            v12 = sub_140551f80(v11, ((void *)(v10)));
            v13 = sub_140551fa0((uint32_t)v12);
            v14 = sub_1403d2590();
            v15 = sub_140b80930();
            return ((uint8_t)v15 | (uint8_t)v14 | (uint8_t)v13) ^ 1;
        }
    }
    return 0;
}

int32_t sub_140c81fe0(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 1012);
    return v2;
}

void sub_140c82000(struct s_140c82000_0 *a1)
{
    uint8_t local_10[5];

    *(uint8_t *)&local_10[4] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_10[4] = 0;
    }
    *(uint32_u *)local_10 = (uint32_t)sub_140c82080(a1->f0x71_8);
    sub_140c82160(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 48)), ((void *)(a1->f0x28_64)), ((struct s_1400554e0_0 *)(local_10)));
    return;
}

int8_t sub_140c82080(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_140c82fd0(a1, 6);
    return v1;
}

float sub_140c820a0(struct s_140c820a0_0 *a1)
{
    return as_f32(a1->f0xe0_32);
}

float sub_140c820b0(struct s_140c820b0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_140c820b0_32 *v2;
    void *v5, *v7;
    struct s_140c820b0_33 *v8;
    float v9, v10;
    uint8_t local_38[20];

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0.0f;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0.0f;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v8 = (struct s_140c820b0_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + 156));
        if (v8 != NULL) {
            return sub_140686df0(v8->f0x8_64);
        }
        class_1462e6510__vf70((struct class_1462e6510 *)v7, local_38);
        v9 = *(float_u *)&local_38[16] - *(float_u *)local_38;
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v6 = as_u32(f32_max_x86(v10, v9));
    }
    return as_f32(v6);
}

void sub_140c82160(struct s_14096b6e0_0 *a1, void *a2, struct s_140c82160_2 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_140c82230_0 *v3;
    struct s_140c822b0_0 *v4;
    uint8_t local_38[16];

    if (a2 == NULL) {
        return;
    }
    v1 = VCALL(a2, 19)(a2);
    v2 = *(ptr_u *)a2;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v3 = (struct s_140c82230_0 *)VTCALL(v2, 1)(a2);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_140c822b0_0 *)sub_140c82230(v3);
        if (v4 == NULL) {
            sub_140c83420(a1, v3, a2, a3); return;
        }
        if ((a3->f0x4_8 & 4) == 0) {
            if ((uint8_t)sub_140c822b0(v3) == 0) {
                sub_140c83420(a1, v3, a2, a3); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_140c822b0(v4) == 0), 1)) {
                sub_140c83420(a1, v3, a2, a3); return;
            }
        }
        sub_140c83300(a1, v3, a2, a3); return;
    }
    VTCALL(v2, 5)(a2, local_38);
    sub_145338810(((struct s_1401013c0_1 *)(a1)), local_38);
    return;
}

uint64_t sub_140c82230(struct s_140c82230_0 *a1)
{
    struct s_140c82230_32 *v1;
    uint64_t v2;

    v1 = (struct s_140c82230_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x40_64 + 24);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return sub_140c82270(v2);
        }
    }
    return 0;
}

uint64_t sub_140c82270(uint64_t a1)
{
    struct s_140c82270_32 *v1;

    v1 = (struct s_140c82270_32 *)sub_145365270(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1454aa3e0(v1->f0x2c_32)));
}

void *sub_140c822a0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 160);
    return a2;
}

int8_t sub_140c822b0(struct s_140c822b0_0 *a1)
{
    struct s_140c822b0_32 *v1;
    uint16_t v2;
    float v3;
    uint8_t v4;
    uint128_t v5, v6, v7;

    if (a1 != NULL) {
        v1 = (struct s_140c822b0_32 *)sub_144fbbe70(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(uint16_u *)(v1->f0x40_64 + 228);
            v3 = *(float_u *)(*(uint64_u *)&g_1492e0490 + 104);
            v4 = 1;
            __unknown("unlifted vcvtph2ps",   v2,   &v5);
            __unknown("unlifted vcvtps2ph",   v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v6);
            __unknown("unlifted vcvtph2ps",   v6,   &v7);
            if (v3 > as_f32((uint32_t)v7)) {
                return v4;
            }
        }
    }
    return 0;
}

void class_1464a5a20::vf4()
{
    uint32_t v1, v10, v11;
    void *v2, *v7, *v9, *v12, *v19, *v20;
    uint64_t v3, v6, v8, v15, v16, v18;
    struct s_140c82320_32 *v4;
    uint32_t v5, v17;
    int64_t v13, v14;
    uint8_t local_59;
    uint8_t local_58[24];

    sub_144f93c60(local_58);
    v1 = this->f0x20_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140c82320_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                v5 = 0;
                v6 = 0;
                v7 = NULL;
                for (;;) {
                    v8 = v5;
                    if (v5 == (uint32_t)v6) {
                        v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                        v9 = (void *)sub_144d9c140(8, v6 << 3);
                        if (v5 != 0) {
                            memcpy(v9, v7, v8 << 3);
                        }
                        if (v7 != NULL) {
                            sub_144d9c130(((uint64_t)(v7)));
                        }
                        v7 = v9;
                    }
                    *(ptr_u *)(((char *)(v7)) + (v8 << 3)) = ((char *)((void *)v4)) + 16;
                    v4 = (struct s_140c82320_32 *)v4->f0xc0_64;
                    if (v4 == NULL) {
                        v10 = this->f0x20_32;
                        v11 = v3 + 1;
                        if (v11 < v10) {
                            v12 = (void *)this->f0x18_64;
                            v13 = (int64_t)v11 + 1;
                            for (;;) {
                                v4 = ((struct s_140c82320_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v13 < v10) {
                                    v13 = v13 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v13 - 1;
                        }
                    }
                    v5 = v5 + 1;
                    if (v4 == NULL) goto break_b2;
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
                v5 = 0;
                v7 = NULL;
                break;
            }
        }
    } else {
        v5 = 0;
        v7 = NULL;
    }
break_b2:
    v14 = v5;
    v15 = v14 << 3;
    sub_140c84f20(v7, ((char *)(v7)) + v15, v14, local_58);
    v16 = ((struct class_1464a59c0 *)(this))->sub_140c81e90();
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if ((uint8_t)v16 == 0) {
            v17 = 0;
        } else {
            v17 = this->f0x30_32;
        }
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)(((char *)(v7)) + v18);
            local_59 = 0;
            v20 = ((char *)(v19)) + 16;
            if ((uint8_t)sub_140c83dd0(((struct s_140c82780_0 *)(v20)), &local_59) == 0) {
                sub_140c82780(((struct s_140c82780_0 *)(v20)), local_59);
            } else if (v17 == 0) {
                sub_140c82780(((struct s_140c82780_0 *)(v20)), local_59);
            } else {
                sub_140c87190(((struct s_140c82780_0 *)(v20)));
                v17 = v17 - 1;
            }
            v18 = v18 + 8;
            if (v15 == v18) break;
        }
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return;
}

float sub_140c824d0(struct s_140c824d0_0 *a1)
{
    uint32_t v1;
    struct s_140c824d0_32 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_149a63098;
    if (a1 == NULL) {
        return as_f32(v1);
    }
    v2 = (struct s_140c824d0_32 *)sub_144fa4e80(a1->f0x9c_32);
    if ((uint8_t)sub_144fa4c70(a1) != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab7f650 + 968);
    } else if (v2 != NULL) {
        sub_1400ff530(((struct s_1400ff530_0 *)(v2->f0x1e0_64)), &local_2c);
        if (local_2c != 0) {
            v1 = *(uint32_u *)(*(uint64_u *)&g_14ab7f650 + 968);
        }
    }
    local_30 = 0xbf800000;
    if ((uint8_t)sub_144fa4ae0(a1, 0, &local_30) != 0) {
        v1 = as_u32(f32_max_x86(as_f32(v1), as_f32(local_30)));
    }
    return as_f32(v1);
}

void *sub_140c82570(struct s_140c82570_0 *a1, struct s_140c82570_1 *a2, struct s_140c82570_2 *a3, struct class_1462e68f0 *a4)
{
    uint16_t v1, v7;
    void *v2, *v3, *v8, *v12;
    uint64_t v4, v5, v9, v10, v11;
    uint32_t v6, v13;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1462e68f0 *)(a4))->vf15(((struct s_1402452f0_33 *)(&local_58)));
    local_68 = local_58;
    sub_145335670(&local_68, &local_70);
    v1 = a1->f0xa8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (void *)((uint8_t)sub_140c82700(a3->f0xa0_32, a3->f0xa4_32, a4) == 0 ? (uint64_t)a2 + 48 : (uint64_t)a2 + 24);
        return v2;
    }
    v3 = (void *)a1->f0xa0_64;
    v4 = local_70;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5 * 24);
        if ((uint8_t)sub_140c82690(v6, v4) == 0) goto continue_b3;
        v7 = a2->f0x10_16;
        if (v7 == 0) goto continue_b3;
        v8 = (void *)a2->f0x8_64;
        v9 = v7;
        v10 = (uint64_t)v8;
        do {
            v11 = v9 >> 1;
            v12 = (void *)(v10 + (v11 << 5));
            v13 = *(uint32_u *)v12;
            v9 = v13 >= v6 ? v11 : ~v11 + v9;
            v10 = v13 < v6 ? (uint64_t)v12 + 32 : v10;
        } while ((int64_t)v9 > 0);
        if (v10 != (uint64_t)v8 + ((uint32_t)v7 << 5) && *(uint32_u *)v10 == v6) {
            return (void *)(v10 + 8);
        }
    continue_b3:
        v5 = v5 + 1;
    } while (v5 != v1);
    v2 = (void *)((uint8_t)sub_140c82700(a3->f0xa0_32, a3->f0xa4_32, a4) == 0 ? (uint64_t)a2 + 48 : (uint64_t)a2 + 24);
    return v2;
}

int8_t sub_140c82690(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_140c82690_32 *v2;
    void *v4;
    uint64_t v5, v6;
    uint8_t v7;
    bool v8;

    v1 = *(uint32_u *)&g_147c228b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140c82690_32 *)(*(ptr_u *)(*(uint64_u *)&g_147c228a8 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_140c82690_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = (uint64_t)v3 - 1;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = *(uint64_u *)(((char *)(v4)) + (v6 << 3)) == a2;
        v7 = v8;
        if (v8) break;
        if (v5 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return v7;
}

int8_t sub_140c82700(uint32_t a1, uint32_t a2, struct class_1462e68f0 *a3)
{
    struct s_140c82700_32 *v1, *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_140c82700_32 *)sub_144fbbe70(a3->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((~a3->f0xa4_32 & 0x7ffe) == 0) {
        v2 = v1;
    } else {
        v3 = a3->f0xa0_32;
        v2 = (struct s_140c82700_32 *)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    v4 = (v1->f0x64_8 & 8) == 0;
    if (__builtin_expect(!!((((~a2 & 0x7ffe) == 0) | v4) == 0), 0)) {
        v5 = sub_144d9d7a0((uint16_t)a1, a1 >> 16);
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    } else {
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    }
    return 1;
}

void sub_140c82780(struct s_140c82780_0 *a1, uint8_t a2)
{
    struct s_140c82780_32 *v1;
    struct s_140c82780_33 *v2;
    struct s_14074bad0_0 *v3;

    if (a1->f0x8_8 != 1) {
        return;
    }
    v1 = (struct s_140c82780_32 *)sub_140686700(a1->f0x0_64);
    if (v1 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    v2 = (struct s_140c82780_33 *)sub_1454aa3e0(v1->f0x2c_32);
    if (v2 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    v3 = (struct s_14074bad0_0 *)sub_1454dcdb0(v2->f0x9c_32);
    if (v3 != NULL) {
        if (a2 == 0) {
            sub_1401abe80(v3, 0x4d1b9a7, *(uint32_u *)(*(uint64_u *)&g_1492e0490 + 112));
            sub_140c1d1e0(v3, 0x4d1b9a7);
        } else {
            sub_14178ee90(v3, 0x4d1b9a7, 0);
        }
    }
    a1->f0x8_8 = 0;
    return;
}

void sub_140c82810(struct s_140c82810_0 *a1, struct s_140c82810_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v8, v9, v11;
    void *v5, *v10;
    struct s_140c82810_32 *v6;
    struct s_140c82810_33 *v12;
    v256_t v13;
    uint64_t local_e0;
    uint8_t local_d8[37];
    uint8_t local_b0[112];

    if ((uint8_t)sub_140c84110(a2) == 0) {
        return;
    }
    sub_140198500(a2->f0x20_64, &local_e0);
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        sub_141922710(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 24)));
        v2 = a1->f0x20_32;
    } else {
        v2 = v1;
    }
    v3 = local_e0;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x18_64;
    v6 = ((struct s_140c82810_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    for (;;) {
        if (v6 == NULL) {
            v7 = a1->f0x28_32 + 1;
            a1->f0x28_32 = v7;
            if (__builtin_expect(!!(v7 == (uint32_t)v2 && a1->f0x2f_8 != 0), 0)) {
                v8 = sub_1400f6200(v2);
                sub_1436e3f80(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 24)), (uint32_t)v8);
                v4 = v3 % a1->f0x20_32;
                v5 = (void *)a1->f0x18_64;
            }
            v9 = (uint64_t)(uint32_t)v4 << 3;
            v10 = ((char *)(v5)) + v9;
            v11 = *(uint64_u *)v10;
            v12 = (struct s_140c82810_33 *)sub_144f97130(208);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v12->f0x0_64 = v3;
                v12->f0x10_16 = 0;
                sub_140c870b0(((struct s_140c86e10_0 *)(((char *)((void *)v12)) + 32)));
                v12->f0xc0_64 = v11;
            }
            *(ptr_u *)v10 = v12;
            v6 = ((struct s_140c82810_32 *)(*(ptr_u *)(a1->f0x18_64 + v9)));
            break;
        }
        if (v3 == v6->f0x0_64) break;
        v6 = (struct s_140c82810_32 *)v6->f0xc0_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(v6->f0x20_64))) == 0), 0)) {
        sub_140c86e10(((struct s_140c86e10_0 *)(local_d8)), v3);
        v6->f0x28_16 = *(uint16_u *)&local_d8[8];
        v6->f0x20_64 = *(uint64_u *)local_d8;
        v6->f0x3d_64 = *(uint64_u *)&local_d8[29];
        *(uint128_t *)(((char *)((void *)v6)) + 48) = *(uint128_t *)&local_d8[16];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v6)) + 72)), ((struct s_1400028d0_0 *)(local_b0)));
        v6->f0x60_64 = *(uint64_u *)&local_b0[24];
        v6->f0xb0_64 = *(uint64_u *)&local_b0[104];
        v13 = *(v256_u *)&local_b0[40];
        *(v256_u *)(((char *)((void *)v6)) + 144) = *(v256_u *)&local_b0[72];
        *(v256_u *)(((char *)((void *)v6)) + 112) = v13;
        sub_140c86150(((struct s_140c82780_0 *)(local_d8)));
    }
    v6->f0x11_8 = 1;
    return;
}

void sub_140c829b0(uint8_t a1, uint8_t a2)
{
    if ((uint8_t)sub_140c82fd0(a1, 0) != 0) {
        if ((uint8_t)sub_140c82fd0(a2, 0) == 0) {
            sub_14150a4c0(7); return;
        }
    }
    return;
}

void sub_140c829f0(struct s_140c829f0_0 *a1)
{
    struct s_140c829f0_32 *v1;
    struct s_140c829f0_33 *v2;
    uint64_t v3, v7, v11, v16, v17, v20, v22, v26, v30, v31, v32;
    uint32_t v4, v19;
    float v5, v12;
    void *v6, *v8, *v18, *v21, *v23;
    struct s_140c829f0_34 *v9;
    struct s_140c829f0_35 *v10;
    struct s_140c829f0_36 *v13;
    uint128_t v14, v15, v28, v29;
    struct s_140c829f0_37 *v24;
    struct s_140c829f0_38 *v25;
    struct s_140c829f0_39 *v27;
    struct s_1450cb0e0_0 *v33;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[38];
    uint8_t local_d8[38];
    uint64_t local_b0;

    v1 = (struct s_140c829f0_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c829f0_33 *)v1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x35b28_64;
    v2->f0x35b28_64 = 0;
    if ((uint8_t)sub_140c82df0(a1) == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14a951b7c;
    *(uint64_u *)local_128 = 0x7f8000007f800000;
    *(uint64_u *)&local_128[8] = 0x7f8000007f800000;
    local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if (v4 == 0) {
        local_158 = 0;
        local_150 = 0;
        local_140 = 0;
        *(uint64_u *)local_148 = 0;
        v5 = 3.4028235e38f;
    } else {
        v6 = *(ptr_u *)&g_14a951b80;
        *(uint64_u *)local_148 = 0;
        local_140 = 0;
        local_150 = 0;
        local_158 = 0;
        v5 = 3.4028235e38f;
        v7 = (uint64_t)v4 << 7;
        do {
            v8 = *(ptr_u *)(((char *)(v6)) + 40);
            if (v8 == NULL) goto continue_b13;
            v9 = (struct s_140c829f0_34 *)VCALL(v8, 1)(v8);
            if (v9 == NULL) goto continue_b13;
            v10 = (struct s_140c829f0_35 *)sub_144fbbe70(v9->f0x9c_32);
            if (v10 == NULL) goto continue_b13;
            v11 = sub_143206cc0(v8, a1);
            if (((local_158 == 0) | (uint8_t)v11) != 1) goto continue_b13;
            sub_143206e30(((struct s_143206e30_0 *)(local_d8)), v8, a1);
            if (*(uint8_t *)&local_d8[36] != 1) goto continue_b13;
            v12 = *(float_u *)&local_d8[32];
            if (v5 > v12) {
                v13 = (struct s_140c829f0_36 *)v10->f0x40_64;
                v14 = *(uint128_t *)local_d8;
                v15 = *(uint128_t *)&local_d8[16];
                local_158 = (uint64_t)v6;
                v16 = v13->f0x10_64;
                local_150 = v16;
                v17 = (v16 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[37];
                *(uint128_t *)local_128 = v14;
                local_138 = v15;
                local_140 = v17;
                *(uint64_u *)local_148 = (uint32_t)v11;
                v5 = v12;
            }
        continue_b13:
            v6 = ((char *)(v6)) + 128;
            v7 = v7 - 128;
        } while (v7 != 0);
    }
    if (v3 == 0) {
        sub_14106ce80(((struct s_14106ce80_0 *)(local_d8)), 0, 0);
    } else {
        sub_14106ce80(((struct s_14106ce80_0 *)(local_d8)), v3, ((struct s_1400016d0_33 *)(sub_142c13060(v3))));
        v18 = *(ptr_u *)&g_14a951b80;
        v19 = *(uint32_u *)&g_14a951b7c;
        if (v19 == 0) {
            v20 = 0;
            v21 = v18;
        } else {
            v22 = (uint64_t)v19 << 7;
            *(ptr_u *)&local_128[24] = ((char *)(v18)) + v22;
            v21 = v18;
            for (;;) {
                sub_140198500(*(uint64_u *)(((char *)(v21)) + 32), local_108);
                if (*(uint64_u *)local_108 == v3) {
                    v20 = v19;
                    break;
                }
                if (v22 == 128) {
                    v20 = v19;
                    v21 = *(ptr_u *)&local_128[24];
                    break;
                }
                v21 = ((char *)(v21)) + 128;
                v22 = v22 - 128;
            }
        }
        if ((uint64_t)v21 == (uint64_t)v18 + (v20 << 7)) {
            v23 = (void *)local_b0;
            if (v23 != NULL) {
                v24 = (struct s_140c829f0_37 *)VCALL(v23, 1)(v23);
                if (v24 != NULL) {
                    v25 = (struct s_140c829f0_38 *)sub_144fbbe70(v24->f0x9c_32);
                    if (v25 != NULL) {
                        v26 = sub_143206cc0(v23, a1);
                        if ((uint8_t)v26 == 0 && local_158 != 0) {
                            v2->f0x35b28_64 = local_150;
                            goto L_b25;
                        }
                        sub_143206e30(((struct s_143206e30_0 *)(local_108)), v23, a1);
                        if (*(uint8_t *)&local_108[36] == 1 && v5 > *(float_u *)&local_108[32]) {
                            v27 = (struct s_140c829f0_39 *)v25->f0x40_64;
                            v28 = *(uint128_t *)local_108;
                            v29 = *(uint128_t *)&local_108[16];
                            local_158 = (uint64_t)local_d8;
                            v30 = v27->f0x10_64;
                            local_150 = v30;
                            v31 = (v30 & 0xffffffffffffff00) | *(uint8_t *)&local_108[37];
                            *(uint128_t *)local_128 = v28;
                            local_138 = v29;
                            local_140 = v31;
                            *(uint64_u *)local_148 = (uint32_t)v26;
                        }
                    }
                }
            }
        }
    }
    v32 = local_158;
    v2->f0x35b28_64 = local_150;
    if (v32 != 0) {
    L_b25:
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if (((uint8_t)local_140 & *(uint8_t *)local_148 & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)) == 1) {
                sub_143207f30(((struct s_1432073a0_0 *)(local_158)), local_128, &local_138, a1);
            }
        }
    }
    v33 = (struct s_1450cb0e0_0 *)local_b0;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, &local_b0);
    }
    return;
}

int8_t sub_140c82df0(struct s_140c82df0_0 *a1)
{
    uint64_t v1, v4;
    struct s_140066b50_0 *v2;
    uint32_t v3, v5;
    uint32_t local_28;
    uint32_t local_24;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_140066b50(v2, 0x85f13c30) == 0) {
        if ((uint8_t)sub_140066b50(v2, 0x50a7be76) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140140130(v2, 0xfb3384e2, &local_28) == 0), 1)) {
        v3 = 0xffffffff;
    } else {
        v3 = local_28;
    }
    v4 = sub_140140130(v2, 0xbbe1b626, &local_24);
    if ((uint8_t)v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v5 = local_24;
    }
    return (v3 == v5) & ((v5 != -1) & (v3 != -1));
}

void sub_140c82eb0(struct s_140c82eb0_0 *a1)
{
    struct s_140c82eb0_32 *v1;
    struct s_140c82eb0_33 *v2;
    struct s_140c82eb0_34 *v3;
    struct s_140c82eb0_35 *v4;
    uint64_t v5;
    uint8_t local_68[64];

    v1 = (struct s_140c82eb0_32 *)sub_140c841f0(a1->f0x0_64);
    if ((uint8_t)sub_140c84110(v1) == 0) {
        return;
    }
    v2 = (struct s_140c82eb0_33 *)sub_140c81e50(v1->f0x20_64);
    if (v2 == NULL) {
        return;
    }
    a1->f0x60_8 = (uint8_t)sub_140c82fe0(v2);
    v3 = (struct s_140c82eb0_34 *)sub_140c82230(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140c82eb0_35 *)sub_144fbbe70(v3->f0x9c_32);
    } else {
        v4 = NULL;
    }
    v5 = sub_140c82fd0(v1->f0x70_8, 0);
    if (v3 == NULL || v4 == NULL || (uint8_t)v5 != 0) {
        a1->f0x58_64 = 0;
    } else {
        a1->f0x58_64 = *(uint64_u *)(v4->f0x40_64 + 16);
        if (a1->f0x60_8 == 0) {
            a1->f0x60_8 = (uint8_t)sub_140c82fe0(v3);
        }
    }
    a1->f0x62_8 = (uint8_t)sub_140c82fd0(v1->f0x70_8, 1);
    sub_145072400(((struct s_1400ff690_0 *)(local_68)), ((struct s_1404e9720_34 *)(sub_1401ec990(v1))));
    if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_68)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), 1.1920929e-7f) == 0), 0)) {
        sub_140c86460(((struct s_140c86460_0 *)(a1)), ((struct s_14048a690_39 *)(local_68)));
    }
    a1->f0x61_8 = (uint8_t)sub_140c83070(a1, v2->f0x9c_32);
    return;
}

int8_t sub_140c82fd0(uint8_t a1, uint8_t a2)
{
    return ((uint32_t)a1 >> ((uint32_t)a2 & 7)) & 1;
}

int32_t sub_140c82fe0(void *a1)
{
    struct s_140c83160_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140c82fe0_32 *v6, *v7;
    uint8_t local_18[16];

    v1 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint128_t *)local_18 = 0;
    sub_140c83160(v1, ((uint64_t)(a1)), ((struct s_140003fc0_0 *)(local_18)), 0);
    v2 = *(uint32_u *)&local_18[4];
    v3 = *(ptr_u *)&local_18[8];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 1;
        v5 = (uint64_t)local_18;
        for (;;) {
            v6 = ((struct s_140c82fe0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3) - 8)));
            if (v6 != NULL) {
                v7 = (struct s_140c82fe0_32 *)v6->f0x1f0_64;
                if (v7 != NULL) {
                    v5 = (v5 & 0xffffffffffffff00) | ((v7->f0xc7c_8 & 0x40) >> 6);
                    goto continue_b7;
                }
            }
            v5 = 0;
        continue_b7:
            if (((v4 >= v2) | (uint8_t)v5) != 0) {
                sub_144d9c130(((uint64_t)(v3)));
                return v5;
            }
            v4 = v4 + 1;
        }
    }
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v5 = 0;
    sub_144d9c130(((uint64_t)(v3)));
    return v5;
}

int8_t sub_140c83070(struct s_140c83070_0 *a1, uint32_t a2)
{
    struct s_14074bad0_0 *v1;
    struct s_140c83070_36 *v2;
    struct s_140c83070_37 *v3;
    uint64_t v4;
    struct s_140c83070_32 *v5;
    struct s_140c83070_33 *v6;
    struct s_14074bad0_0 *v7;
    struct s_140c83070_34 *v8;
    struct s_140c83070_35 *v9;

    v1 = (struct s_14074bad0_0 *)sub_14074ba60(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140c83070_36 *)sub_140c83120(v1, 0x4ba17616);
        if (v2 != NULL) {
            v3 = (struct s_140c83070_37 *)v2->f0x68_64;
            if (v3 != NULL) {
                if (__builtin_expect(!!(v3->f0x5c_f32 > 0.15f), 1)) {
                    return 1;
                }
            }
        }
    }
    v4 = a1->f0x58_64;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140c83070_32 *)sub_140686700(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140c83070_33 *)sub_1454aa3e0(v5->f0x2c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14074bad0_0 *)sub_14074ba60(v6->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_140c83070_34 *)sub_140c83120(v7, 0x4ba17616);
        if (v8 != NULL) {
            v9 = (struct s_140c83070_35 *)v8->f0x68_64;
            if (v9 != NULL) {
                return v9->f0x5c_f32 > 0.15f;
            }
        }
    }
    return 0;
}

uint64_t sub_140c83120(struct s_14074bad0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14074bad0(a1, a2);
    if (v1 == 0) {
        return 0;
    }
    sub_144ec8b40();
    return ((uint64_t)(sub_140c1a850(sub_140c1a840(), v1)));
}

void sub_140c83160(struct s_140c83160_0 *a1, uint64_t a2, struct s_140c83160_2 *a3, uint64_t a4)
{
    uint32_t v1, v4, v6, v10, v11, v12, v15, v16;
    uint64_t v2, v3, v7, v8, v13, v18;
    struct s_140c83160_32 *v5;
    struct s_140c83160_33 *v9;
    void *v14, *v17;
    uint64_t local_50;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    v4 = a4;
    do {
        v5 = ((struct s_140c83160_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 176)));
        if (v5 == NULL) goto continue_b15;
        v6 = v5->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
            }
        }
        if (v8 != a2) goto continue_b15;
        if (v4 != 0 && v5->f0x24_32 != v4) goto continue_b15;
        v12 = a3->f0x4_32;
        if (__builtin_expect(!!(v12 != a3->f0x0_32), 1)) {
            v13 = v12;
            v14 = (void *)a3->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a3->f0x4_32;
            if (v16 != 0) {
                v17 = (void *)a3->f0x8_64;
                local_50 = (uint64_t)v14;
                memcpy(v14, v17, (uint64_t)v16 << 3);
            }
            v18 = a3->f0x8_64;
            if (v18 != 0) {
                local_50 = (uint64_t)v14;
                sub_144d9c130(v18);
            }
            a3->f0x8_64 = (uint64_t)v14;
            a3->f0x0_32 = v15;
            v13 = a3->f0x4_32;
            v4 = a4;
        }
        a3->f0x4_32 = v13 + 1;
        *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v5;
    continue_b15:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

int8_t sub_140c832e0(void)
{
    struct s_140c832e0_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149aa4180));
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0xc_32 == v1->f0x10_32;
}

void sub_140c83300(struct s_14096b6e0_0 *a1, struct s_140c83300_1 *a2, void *a3, struct s_140c83420_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    sub_140c83420(((struct s_1400ff690_0 *)(local_78)), a2, a3, a4);
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_78)), &local_88);
    sub_140c83420(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(sub_140c82270(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(a2->f0x9c_32))) + 64) + 24)))), a3, a4);
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_78)), &local_98);
    v1 = local_88;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(local_98, v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    local_a8 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    sub_14096b6e0(a1, a2, &local_a8, 1);
    return;
}

void sub_140c83420(struct s_14096b6e0_0 *a1, struct s_140c83420_1 *a2, void *a3, struct s_140c83420_3 *a4)
{
    uint32_t v1;
    struct s_140c83420_32 *v2;
    uint8_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v25, v26, v27, v28, v29,
        v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59;
    uint64_t v5, v24, v36;
    struct s_140c83420_34 *v17;
    int32_t v20, v21, v22, v33, v34;
    void *v23, *v35;
    struct s_140c839b0_0 *v45;
    struct s_1409824a0_0 *v47;
    uint16_t v49;
    uint128_t local_108;
    uint8_t local_f8[80];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140c83420_32 *)sub_144fbbe70(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a4->f0x4_8;
    if (__builtin_expect(!!(a4->f0x0_32 == 1), 0)) {
        if ((v3 & 2) != 0) {
            sub_140686e30(v2->f0x8_64, local_f8);
            v4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v5 = (uint64_t)local_68;
        } else {
            sub_140e7cef0(v2, local_f8);
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v7 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v9 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v10 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v11 = (uint32_t)v10;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
            v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_f8[64], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_f8[48], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)))));
            v15 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
            v16 = (uint32_t)v14;
            v4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v13, 0, 4, 1, 5))));
            v5 = (uint64_t)local_68;
        }
        *(uint128_t *)v5 = v4;
    } else {
        if ((v3 & 2) != 0) {
            v17 = (struct s_140c83420_34 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
            if (v17 == NULL) {
                return;
            }
            *(uint64_u *)local_f8 = 0xffffffffffffffff;
            if ((uint8_t)sub_140c83c20(((struct class_146699e40 *)(v17)), local_f8, ((struct s_140196350_32 *)(&local_108))) == 0) {
                v18 = 0;
                v19 = 0;
            } else {
                v20 = *(uint32_u *)local_f8;
                v21 = v17->f0x1d0_32;
                v22 = v20 - v21;
                if (v20 >= v21) {
                    v23 = ((char *)((void *)v17)) + 416;
                } else {
                    v23 = (void *)(v17->f0x18_64 + 48);
                    v22 = v20;
                }
                v24 = *(uint64_u *)v23 + ((int64_t)v22 << 6);
                v25 = *(uint128_t *)(v24 + 16);
                v26 = *(uint128_t *)v24;
                v27 = *(uint128_t *)(v24 + 32);
                v28 = *(uint32_u *)(v24 + 56);
                v29 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
                v30 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                v31 = *(uint32_u *)(v24 + 48);
                v32 = *(uint32_u *)(v24 + 52);
                v33 = *(uint32_u *)&local_f8[4];
                v34 = v33 - v21;
                if (v33 >= v21) {
                    v35 = ((char *)((void *)v17)) + 416;
                } else {
                    v35 = (void *)(v17->f0x18_64 + 48);
                    v34 = v33;
                }
                v36 = *(uint64_u *)v35 + ((int64_t)v34 << 6);
                v37 = *(uint128_t *)(v36 + 16);
                v38 = *(uint128_t *)v36;
                v39 = *(uint128_t *)(v36 + 32);
                v40 = *(uint32_u *)(v36 + 56);
                v41 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
                v42 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
                v43 = *(uint32_u *)(v36 + 52);
                v44 = *(uint32_u *)(v36 + 48);
                v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v30, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
                v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v41, v42, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v42, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0)))));
            }
        } else {
            v45 = (struct s_140c839b0_0 *)sub_144fbbe70(v1);
            if (v45 == NULL) {
                v18 = 0;
                v19 = 0;
            } else {
                sub_140c839b0(v45, local_f8);
                v18 = *(uint128_t *)local_f8;
                v19 = *(uint128_t *)&local_f8[16];
            }
        }
        if ((uint8_t)sub_140c83910(v2->f0x8_64) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
                if ((a4->f0x4_8 & 1) != 0) {
                    v46 = v_fmuladd32x4(v_fsub32x4(v19, v18), u128(0x3f0000003f000000, 0x3f0000003f000000), v18);
                } else {
                    *(uint128_t *)local_f8 = v18;
                    *(uint128_t *)&local_f8[16] = v19;
                    sub_140c83ae0(&local_108, a2, local_f8);
                    v46 = local_108;
                }
                v5 = (uint64_t)local_78;
                *(uint128_t *)v5 = v46;
                sub_14096b6e0(a1, a2, ((void *)(v5)), 1);
                return;
            }
        }
        v47 = (struct s_1409824a0_0 *)sub_144fbbe70(a2->f0x9c_32);
        if (v47 == NULL) {
            v48 = 0;
        } else {
            sub_140c83c70(v47, local_f8);
            v48 = *(uint128_t *)local_f8;
        }
        v49 = *(uint16_u *)(v2->f0x40_64 + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) != 0) {
            if (v49 == 10 || v49 == 6) {
                local_88 = v48;
                v5 = (uint64_t)&local_88;
            } else {
                sub_140c83d40(local_f8, a2);
                v50 = v_fadd32x4(v48, *(uint128_u *)local_f8);
                v5 = (uint64_t)local_98;
                *(uint128_t *)v5 = v50;
            }
        } else {
            if (v49 == 10 || v49 == 6) {
                sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a2, 1); return;
            }
            VCALL(a3, 18)(a3, local_f8, 1);
            v51 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v53 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v52, v52, 1, 3)), 0x4200000042000000, v_fneg32x4(v51)), *(uint128_u *)local_f8);
            v54 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
            v5 = (uint64_t)local_a8;
            *(uint128_t *)v5 = v59;
        }
    }
    sub_14096b6e0(a1, a2, ((void *)(v5)), 1);
    return;
}

int8_t sub_140c83910(uint64_t a1)
{
    struct s_140c83910_32 *v1;
    struct s_1400746e0_0 *v2;
    uint64_t v3, v4;
    uint32_t local_14;

    v1 = (struct s_140c83910_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_145310cd0(a1))));
    if (v1 == NULL) {
        return 0;
    }
    local_14 = 0;
    v2 = (struct s_1400746e0_0 *)sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v2, 0x680dd479, &local_14) == 0) {
        if ((uint8_t)sub_1400746e0(v2, 0x63ebae59, &local_14) == 0) {
            return 0;
        }
    }
    v3 = sub_144e25cf0(v1, local_14);
    if ((uint16_t)v3 != 0xffff) {
        v4 = sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), (uint16_t)v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140c839b0(struct s_140c839b0_0 *a1, void *a2)
{
    void *v1, *v7;
    uint128_t v2, v3;
    struct class_1462e6510 *v4;
    struct s_140c83c20_0 *v5;
    uint32_t v6;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) goto L_b2;
    }
    v4 = (struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    v5 = (struct s_140c83c20_0 *)class_1462e6510__vf21(v4);
    if (v5 == NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    *(uint64_u *)local_b8 = 0xffffffffffffffff;
    if ((uint8_t)sub_140c83c20(v5, local_b8, ((struct s_140196350_32 *)(local_b0))) != 0) {
        v6 = *(uint32_u *)local_b8;
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        sub_144ec0a70(v5, v6, local_68);
        sub_144ec0a70(v5, *(uint32_u *)&local_b8[4], local_a8);
        v2 = v_shuffle32x4(*(uint128_t *)&local_68[48], *(uint128_u *)v1, 0, 1, 2, 7);
        *(uint128_t *)v1 = v2;
        v7 = ((char *)((void *)a1)) + 48;
        v3 = v_shuffle32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)v7, 0, 1, 2, 7);
        *(uint128_t *)v7 = v3;
    } else {
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    }
L_b2:
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    return;
}

void sub_140c83ae0(void *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    local_108 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_108, &local_b8);
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    local_c8 = *(uint128_t *)a3;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_a8)), a2, &local_c8, 1);
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_a8)), &local_d8);
    v1 = local_b8;
    v2 = ((char *)(a3)) + 16;
    v3 = v_fsub32x4(local_d8, v1);
    local_e8 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_a8)), a2, &local_e8, 1);
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_a8)), &local_f8);
    v6 = v_fsub32x4(local_f8, v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(uint128_t *)a1 = *(uint128_t *)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) ? (uint64_t)a3 : (uint64_t)v2);
    return;
}

int8_t sub_140c83c20(struct s_140c83c20_0 *a1, void *a2, struct s_1430bff60_2 *a3)
{
    int64_t v1, v2;

    v1 = 0;
    for (;;) {
        v2 = (int32_t)a1->f0x14_32;
        if (v1 >= v2) break;
        if ((uint8_t)sub_1430bff60(((struct s_14002cb00_35 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 24))), a2, a3) == 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    return v1 < v2;
}

void sub_140c83c70(struct s_1409824a0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_1409824a0(a1, &local_28);
        v2 = v_shuffle32x4(local_28, *(uint128_u *)v1, 0, 1, 2, 7);
        *(uint128_t *)v1 = v2;
    }
    *(uint128_t *)a2 = v2;
    return;
}

struct s_140c84c80_0 *sub_140c83cc0(void *a1, struct s_140c84c80_0 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_140c848e0_1 *v5;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = (struct s_140c848e0_1 *)VCALL(a1, 1)(a1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_140c848e0(a2, v5, ((void *)(a3)), a4, v1, v4, v2, v3);
    }
    return a2;
}

void sub_140c83d40(void *a1, struct s_14096b6e0_1 *a2)
{
    uint8_t local_28[32];

    *(uint64_u *)local_28 = 0x8000000080000000;
    *(uint64_u *)&local_28[8] = 0x8000000080000000;
    *(uint128_t *)&local_28[16] = 0;
    sub_140c83ae0(a1, a2, local_28);
    return;
}

void sub_140c83d70(struct class_1464eb990 *a1, struct s_140c83d70_1 *a2)
{
    a1->f0x1c0_64 = a2->f0x40_64;
    a1->f0x1c8_8 = a2->f0x48_8;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)a2;
    a1->f0x18d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 408)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x1b0_64 = a2->f0x30_64;
    return;
}

int8_t sub_140c83dd0(struct s_140c83dd0_0 *a1, void *a2)
{
    struct s_140c83dd0_32 *v1;
    struct s_140c83dd0_33 *v2;
    struct s_1409dd570_0 *v3;
    struct s_140c83dd0_34 *v4;
    uint32_t v5, v8, v9, v10, v13, v14, v17, v26, v31;
    uint64_t v6, v11, v16, v18, v19, v20, v21, v23, v24, v25, v27, v28, v32, v33, v35;
    struct s_140c83dd0_37 *v7;
    struct s_140c83dd0_38 *v12;
    struct s_140c83dd0_39 *v15;
    void *v22, *v29, *v34;
    struct s_140c83dd0_35 *v30;
    struct s_140c83dd0_36 *v36;
    uint64_t local_48;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_140c83dd0_32 *)sub_140c841f0(a1->f0x0_64);
    if ((uint8_t)sub_140c84110(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140c83dd0_33 *)sub_140c81e50(v1->f0x20_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x61_8 != 1), 1)) {
        if (a1->f0x60_8 != 0) {
            return 0;
        }
        if (a1->f0x58_64 != 0) {
            if ((uint8_t)sub_140c84390(a1) == 0) {
                return 0;
            }
        }
        v4 = (struct s_140c83dd0_34 *)sub_1409dd570(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x378_32;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = 0;
                } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
                }
            }
            v10 = v4->f0x37c_32;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                }
            }
            if ((uint64_t)v2 == v6 || (uint64_t)v2 == v11) {
                return 0;
            }
            v15 = (struct s_140c83dd0_39 *)sub_140686700(a1->f0x58_64);
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                v16 = ((uint64_t)(sub_1454aa3e0(v15->f0x2c_32)));
                if (v16 != 0) {
                    if (v16 == v6) {
                        return 0;
                    }
                    if (v16 == v11) {
                        return 0;
                    }
                }
            }
        }
        v17 = v2->f0x9c_32;
        v18 = sub_140c844b0(v17);
        v19 = sub_140c843e0(v17);
        if ((uint8_t)v18 != 0) {
            return 0;
        }
        v20 = sub_140c84160(v17);
        v21 = sub_140c841b0(v17);
        if (((uint8_t)sub_140c84300(((struct class_1463e5de0 *)(v2->f0x20_64)), v17) | (uint8_t)v20) == 1 && (uint8_t)v21 == 0) {
            return 0;
        }
        v22 = ((char *)((void *)a1)) + 136;
        v23 = sub_140c842c0(((struct s_140c864a0_0 *)(v22)), v2, ((struct s_1401013c0_1 *)(sub_1401ec990(v1))));
        if (__builtin_expect(!!((uint8_t)v23 == 0), 0)) {
            return 0;
        }
        if ((uint8_t)v19 != 0) {
            return 1;
        }
        if ((uint8_t)sub_140c847b0(a1->f0x58_64, a1->f0x62_8, v2->f0x9c_32) == 0) {
            return 0;
        }
        v24 = sub_140ae3b50(v1, v3);
        sub_140198500(v1->f0x20_64, &local_48);
        v25 = local_48;
        v26 = *(uint32_u *)&g_14a951bb0;
        if (__builtin_expect(!!(v26 == 0), 0)) {
            sub_1456fa460();
            v27 = *(uint32_u *)&g_14a951bb0;
        } else {
            v27 = v26;
        }
        v28 = v25 % (uint32_t)v27;
        v29 = *(ptr_u *)&g_14a951ba8;
        v30 = ((struct s_140c83dd0_35 *)(*(ptr_u *)(((char *)(v29)) + (v28 << 3))));
        for (;;) {
            if (__builtin_expect(!!(v30 == NULL), 0)) {
                v31 = *(uint32_u *)&g_14a951bb8 + 1;
                *(uint32_u *)&g_14a951bb8 = v31;
                if (__builtin_expect(!!(v31 == (uint32_t)v27 && *(uint8_t *)&g_14a951bbf != 0), 0)) {
                    v32 = sub_1400f6200(v27);
                    sub_1436b8b10((uint32_t)v32);
                    v29 = *(ptr_u *)&g_14a951ba8;
                    v28 = v25 % *(uint32_u *)&g_14a951bb0;
                }
                v33 = (uint64_t)(uint32_t)v28 << 3;
                v34 = ((char *)(v29)) + v33;
                v35 = *(uint64_u *)v34;
                v36 = (struct s_140c83dd0_36 *)sub_144f97130(24);
                if (v36 != NULL) {
                    v36->f0x0_64 = v25;
                    v36->f0x8_32 = 0;
                    v36->f0x10_64 = v35;
                }
                *(ptr_u *)v34 = v36;
                v30 = ((struct s_140c83dd0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a951ba8 + v33)));
                break;
            }
            if (v25 == v30->f0x0_64) break;
            v30 = (struct s_140c83dd0_35 *)v30->f0x10_64;
        }
        v30->f0x8_32 = v24;
        v23 = sub_140c84150((uint32_t)v24);
        if ((uint8_t)v23 == 0) {
            return 0;
        }
        return 1;
    }
    *(uint8_t *)a2 = 1;
    return 0;
}

int8_t sub_140c84110(struct s_140c84110_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 19)(v1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 1;
        } else {
            v2 = a1->f0x20_64 != 0;
        }
    }
    return v2;
}

int8_t sub_140c84150(int32_t a1)
{
    return a1 > 5;
}

uint64_t sub_140c84160(uint32_t a1)
{
    struct s_140c84160_32 *v1;

    v1 = (struct s_140c84160_32 *)sub_144fbbe70(a1);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140c84190(*(uint8_t *)(v1->f0x50_64 + 13));
}

uint64_t sub_140c84190(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0xf1e878 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 23)) & 1);
}

int32_t sub_140c841b0(uint32_t a1)
{
    struct s_140c841b0_32 *v1;

    v1 = (struct s_140c841b0_32 *)sub_144fbbe70(a1);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140c841e0(*(uint16_u *)(v1->f0x50_64 + 6));
}

int32_t sub_140c841e0(uint32_t a1)
{
    return (a1 >> 11) & 1;
}

void *sub_140c841f0(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint64_t local_30;

    if (__builtin_expect(!!(*(int32_u *)&g_147f04fc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f04fc0);
        if (*(uint32_u *)&g_147f04fc0 == -1) {
            sub_14106ce80(((struct s_14106ce80_0 *)(&g_147f04f40)), 0, 0);
            atexit(sub_1430ba090);
            sub_1455db934(&g_147f04fc0);
        }
    }
    v1 = *(uint32_u *)&g_14a951b7c;
    if (v1 == 0) {
        return (void *)&g_147f04f40;
    }
    v2 = *(ptr_u *)&g_14a951b80;
    v3 = (uint64_t)v1 << 7;
    for (;;) {
        sub_140198500(*(uint64_u *)(((char *)(v2)) + 32), &local_30);
        if (local_30 == a1) break;
        if (v3 == 128) {
            return (void *)&g_147f04f40;
        }
        v2 = ((char *)(v2)) + 128;
        v3 = v3 - 128;
    }
    return v2;
}

int32_t sub_140c842c0(struct s_140c864a0_0 *a1, struct s_140c864a0_1 *a2, struct s_140d24f50_1 *a3)
{
    if ((uint8_t)sub_140c84580(a1, a3) == 0) {
        return 0;
    }
    return sub_140c864a0(a1, a2, a3);
}

int8_t sub_140c84300(struct s_140c84300_0 *a1, uint32_t a2)
{
    struct s_140c84300_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v8;
    struct s_140c84300_34 *v4;
    void *v6, *v9;
    uint32_t v7;

    v1 = (struct s_140c84300_32 *)sub_144fbbe70(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = a1->f0x60_64;
        }
        v4 = ((struct s_140231120_100 *)(*(ptr_u *)&g_1492e0490));
        v5 = sub_140c84380(*(uint16_u *)(v1->f0x50_64 + 6));
        v6 = (void *)v4->f0xb8_64;
        v7 = v4->f0xb4_32;
        v8 = (uint64_t)v7 << 3;
        v9 = ((char *)(v6)) + v8;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            return (uint8_t)v5 | (v6 != v9);
        }
        do {
            if (*(uint64_u *)v6 == v3) {
                return (uint8_t)v5 | (v6 != v9);
            }
            v6 = ((char *)(v6)) + 8;
            v8 = v8 - 8;
        } while (v8 != 0);
        v6 = v9;
        v2 = (uint8_t)v5 | (v6 != v9);
    }
    return v2;
}

int32_t sub_140c84380(uint32_t a1)
{
    return (a1 & 0x10) >> 4;
}

int8_t sub_140c84390(struct s_140c84390_0 *a1)
{
    struct s_140c84390_33 *v1;
    struct s_140c84390_34 *v2;
    uint64_t v3;

    v1 = (struct s_140c84390_33 *)sub_140c81e50(*(uint64_u *)(((char *)(sub_140c841f0(a1->f0x0_64))) + 32));
    if (v1 != NULL) {
        v2 = (struct s_140c84390_34 *)sub_144fbbe70(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(uint64_u *)(v2->f0x40_64 + 16);
            return v3 <= a1->f0x58_64;
        }
    }
    return 0;
}

int8_t sub_140c843e0(uint32_t a1)
{
    struct s_140c843e0_32 *v1;
    struct s_140c843e0_33 *v2;
    uint32_t v3, v4, v8, v9, v12, v14, v15, v16, v18;
    uint64_t v5;
    void *v6, *v10, *v13, *v17;
    uint128_t v7, v11;

    v1 = (struct s_140c843e0_32 *)sub_144fbbe70(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1492e0490));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = *(uint64_u *)(v1->f0x40_64 + 16);
    v6 = (void *)v2->f0x8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = (uint32_t)v5 >> 7;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v5) goto continue_140c84462;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = ((char *)(v6)) + (uint64_t)(v16 >> 4) * 272;
                return *(uint8_t *)(((char *)(v17)) + ((v15 & 0xf) << 4) + 24) & 1;
            continue_140c84462:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int8_t sub_140c844b0(uint32_t a1)
{
    struct s_140c844b0_32 *v1;
    struct s_140c844b0_33 *v2;
    uint32_t v3, v4, v8, v9, v12, v14, v15, v16, v18;
    uint64_t v5;
    void *v6, *v10, *v13, *v17;
    uint128_t v7, v11;

    v1 = (struct s_140c844b0_32 *)sub_144fbbe70(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1492e0490));
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = *(uint64_u *)(v1->f0x40_64 + 16);
    v6 = (void *)v2->f0x8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = (uint32_t)v5 >> 7;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v5) goto continue_140c84532;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = ((char *)(v6)) + (uint64_t)(v16 >> 4) * 272;
                return (*(uint8_t *)(((char *)(v17)) + ((v15 & 0xf) << 4) + 24) & 2) >> 1;
            continue_140c84532:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int8_t sub_140c84580(void *a1, struct s_140d24f50_1 *a2)
{
    struct class_1465b2330 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct class_1465b2330 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465b2330 *)sub_144f97130(128);
        if (v1 != NULL) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
            v1->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v1->f0x14_8 = 0;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)));
            sub_140d25170(v1);
        }
        *(ptr_u *)a1 = v1;
    }
    v2 = ((char *)((void *)v1)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_38);
        sub_144fa06a0(a2, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.1f)) {
            sub_140c84670(((struct class_1465b2330 *)(*(uint64_u *)a1)));
            return *(uint8_t *)(*(uint64_u *)a1 + 17) ^ 1;
        }
        v1 = ((struct class_1465b2330 *)(*(ptr_u *)a1));
    }
    sub_140d24f50(v1, a2, 0.0, 1);
    sub_140c84670(((struct class_1465b2330 *)(*(uint64_u *)a1)));
    return *(uint8_t *)(*(uint64_u *)a1 + 17) ^ 1;
}

void sub_140c84670(struct s_140c84670_0 *a1)
{
    if (a1->f0x10_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_140c9ac10(a1); return;
    }
    sub_140c846e0(((struct s_1400277e0_0 *)(*(uint64_u *)&g_147bdbff8)), ((struct s_1400016d0_33 *)(a1))); return;
}

uint64_t sub_140c846e0(struct s_140c846e0_0 *a1, struct s_1450caf90_0 *a2)
{
    void *v1, *v2, *v9;
    int32_t v3, v7;
    struct s_1450caf90_0 *v4;
    uint64_t v5, v6, v8;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_20 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, &local_20);
    }
    v2 = (void *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = (struct s_1450caf90_0 *)local_20;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v6) == (uint64_t)v4) goto L_b10;
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (__builtin_expect(!!(v3 == a1->f0x10_32), 0)) {
        v7 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_140c87600)(((char *)((void *)a1)) + 16, (v3 > 1 ? v7 : 1) + v3, (uint8_t)v7);
        v8 = a1->f0x14_32;
        v2 = (void *)a1->f0x18_64;
    } else {
        v8 = v3;
    }
    a1->f0x14_32 = (uint32_t)v8 + 1;
    v4 = (struct s_1450caf90_0 *)local_20;
    if (v2 != NULL) {
        v9 = ((char *)(v2)) + (v8 << 3);
        *(ptr_u *)v9 = v4;
        if (v4 == NULL) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        sub_1450caf90(v4, v9);
        v4 = (struct s_1450caf90_0 *)local_20;
    }
L_b10:
    if (v4 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_1450cb0e0(v4, &local_20);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_140c847b0(uint64_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_140c847b0_32 *v1;
    uint32_t v2;
    float v3;
    uint128_t v4, v5, v6, v8, v9, v10;
    struct s_140c847b0_35 *v7;

    v1 = (struct s_140c847b0_32 *)sub_144fbbe70(a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x80_8 != 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return v2;
    }
    v3 = *(float_u *)(*(uint64_u *)&g_1492e0490 + 104);
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v1->f0x40_64 + 228),   &v4);
    __unknown("unlifted vcvtps2ph",   v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v5);
    __unknown("unlifted vcvtph2ps",   v5,   &v6);
    if (as_f32((uint32_t)v6) > v3) {
        return 0;
    }
    if (a1 == 0) {
        return v2;
    }
    v7 = (struct s_140c847b0_35 *)sub_140e17100(a1);
    if (v7 == NULL) {
        return v2;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7->f0x40_64 + 228),   &v8);
    __unknown("unlifted vcvtps2ph",   v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v9);
    __unknown("unlifted vcvtph2ps",   v9,   &v10);
    if (!(as_f32((uint32_t)v10) > v3)) {
        return v2;
    }
    return 0;
}

void *sub_140c84880(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_1499aaca8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499aaca0;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 80;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 80;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 5) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void *sub_140c848e0(struct s_140c84c80_0 *a1, struct s_140c848e0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    v256_t v1;
    uint32_t v2, v7, v9;
    uint64_t v3, v10, v12;
    uint8_t v4;
    uint128_t v5, v6, v11;
    struct s_140c848e0_32 *v8;
    uint8_t local_f8[32];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v2 = a6;
    v3 = a7;
    v4 = a5;
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_d8 = v1;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_f8);
    v7 = a2->f0x9c_32;
    v8 = (struct s_140c848e0_32 *)sub_144fbbe70(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_144fbdf60(v8, local_d8);
        sub_140686e30(v8->f0x8_64, local_78);
        *(v256_u *)local_f8 = *(v256_u *)local_78;
        v9 = a2->f0x9c_32;
    }
    v10 = sub_140c84a50(v9);
    v11 = *(uint128_t *)local_f8;
    v12 = a8;
    local_98 = *(uint128_t *)&local_f8[16];
    local_88 = v11;
    return (void *)sub_140c84a80(a1, local_d8, &local_88, &local_98, (uint8_t)v10, ((uint64_t)(a3)), a4, v4, v2, v3, v12);
}

int8_t sub_140c84a50(uint32_t a1)
{
    struct s_140c84a50_32 *v1;
    uint8_t v2;

    v1 = (struct s_140c84a50_32 *)sub_144fbbe70(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x96_8 & 0x40) >> 6;
    }
    return v2;
}

void *sub_140c84a80(struct s_140c84c80_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v2, v4, v6, v7, v8, v15, v16, v18;
    uint8_t v3, v9;
    uint32_t v5, v11;
    float v10, v14, v17;
    uint64_t v12, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = a7;
    v4 = *(uint128_t *)a6;
    if (a8 == 0) {
        v5 = 0;
        v6 = *(uint128_t *)(((char *)(a2)) + 48);
        v7 = *(uint128_t *)(((char *)(a2)) + 16);
    } else {
        v7 = *(uint128_t *)(((char *)(a2)) + 16);
        v6 = *(uint128_t *)(((char *)(a2)) + 48);
        local_88 = v7;
        local_78 = v4;
        local_98 = v6;
        if ((uint8_t)sub_140c84c60(&local_78, &local_88, &local_98) == 0) {
            v5 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        } else {
            v5 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        }
    }
    v8 = v_fsub32x4(v1, v2);
    v9 = a5;
    v10 = f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8));
    if (v3 != 0) {
        v10 = v10 + v10;
    }
    v11 = a9;
    v12 = a11;
    v13 = a10;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v14 = as_f32(as_u32(v10) ^ 0x80000000);
    } else {
        v14 = v10;
    }
    v15 = *(uint128_t *)(((char *)(a2)) + 32);
    v16 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    v17 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
    v18 = *(uint128_t *)a2;
    local_b8 = v_fmuladd32x4(v15, 0, v_fmuladd32x4(v16, v7, v_fmuladd32x4(0, v18, v6)));
    local_a8 = v_fmuladd32x4(v15, 0, v_fmuladd32x4(v16, v7, v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v6)));
    local_c8 = v4;
    return (void *)sub_140c84c80(a1, a2, &local_a8, &local_b8, v10, f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17), v9, ((uint64_t)(&local_c8)), v11, v13, v12);
}

int8_t sub_140c84c60(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1), *(uint128_u *)a2);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7))) > 0.0f;
}

void *sub_140c84c80(struct s_140c84c80_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    float v5, v6, v15;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    bool v9;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a11;
    v4 = a10;
    v5 = as_f32(a5);
    v6 = as_f32(a9);
    v8 = *(uint128_t *)a8;
    v7 = *(uint128_t *)a3;
    v9 = f32_unordered(v6, 0.0f);
    v10 = v_fsub32x4(*(uint128_t *)a4, v7);
    if (__builtin_expect(!!(f32_lessgreater(v6, 0.0f) || v9), 0)) {
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(rsqrtps(v13), v10);
        v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6) * 0.5f));
        v16 = (uint128_t)as_u32(v15 * v5);
        v17 = v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v7);
        v18 = (uint128_t)as_u32((1.0f - v15) * v5);
        v19 = v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7), v17);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v8, v17)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = rcpps(v24);
        v26 = v_fmuladd32x4(v19, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17);
    } else {
        v27 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(v8, v7)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v32 = rcpps(v31);
        v26 = v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
    }
    *(uint128_t *)a1 = v26;
    a1->f0x8_32 = (uint32_t)(v8 >> 64);
    if (__builtin_expect(!!((v4 | (uint64_t)v3) == 0), 1)) {
        return v3;
    }
    v33 = v_fsub32x4(v8, *(uint128_u *)(((char *)(a2)) + 48));
    v34 = *(uint128_t *)a2;
    v35 = *(uint128_t *)(((char *)(a2)) + 32);
    v36 = *(uint128_t *)(((char *)(a2)) + 16);
    v37 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
    v39 = (uint32_t)v33;
    v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v38, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    if (v4 != 0) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v41 = 0;
            v42 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v41 = (uint128_t)as_u32(v5);
            v42 = 0;
        }
        *(uint8_t *)v4 = (uint8_t)(v_fcmp_ole32x4(v42, v40) & v_fcmp_ole32x4(v40, v41)) & 1;
    }
    if (v3 != NULL) {
        v43 = v_shuffle64x2(v40, v40, 1, 2);
        *(uint8_t *)v3 = (uint8_t)(v_fcmp_ole32x4(0, v43) & v_fcmp_ole32x4(v43, (uint128_t)v1)) & 1;
    }
    return v3;
}

void sub_140c84f20(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v7, v10, v13, v33, v34, v36, v41, v44, v53, v73, v82, v91, v92, v94, v103, v104,
        v106, v107, v125, v134, v141, v154, v156, v165, v185, v193, v195, v210, v257, v258, v275, v277,
        v278, v279, v281, v282, v283, v284, v285, v286;
    void *v2, *v14, *v21, *v22, *v24, *v32, *v45, *v52, *v55, *v63, *v65, *v72, *v74, *v75, *v83, *v84,
        *v85, *v93, *v95, *v102, *v105, *v108, *v115, *v116, *v117, *v124, *v126, *v127, *v135, *v136,
        *v137, *v145, *v146, *v147, *v155, *v157, *v158, *v166, *v167, *v174, *v175, *v176, *v177, *v184,
        *v186, *v194, *v202, *v203, *v211, *v212, *v219, *v226, *v227, *v234, *v241, *v242, *v249, *v256,
        *v259, *v260, *v267, *v274, *v276, *v280, *v287, *v288, *v289, *v290, *v291, *v292, *v299, *v300,
        *v301, *v308;
    int64_t v3, v6, v8, v9, v11, v12, v23, v31, v35, v37, v38, v39, v40, v42, v43, v54, v62, v64;
    uint128_t v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v46, v47, v48, v49, v50, v51,
        v56, v57, v58, v59, v60, v61, v66, v67, v68, v69, v70, v71, v76, v77, v78, v79, v80, v81, v86,
        v87, v88, v89, v96, v97, v98, v99, v100, v101, v109, v110, v111, v112, v113, v114, v118, v119,
        v120, v121, v122, v123, v128, v129, v130, v131, v132, v133, v138, v139, v140, v142, v143, v144,
        v148, v149, v150, v151, v152, v153, v159, v160, v161, v162, v163, v164, v168, v169, v170, v171,
        v172, v173, v178, v179, v180, v181, v182, v183, v187, v188, v189, v190, v191, v192, v196, v197,
        v198, v199, v200, v201, v204, v205, v206, v207, v208, v209, v213, v214, v215, v216, v217, v218,
        v220, v221, v222, v223, v224, v225, v228, v229, v230, v231, v232, v233, v235, v236, v237, v238,
        v239, v240, v243, v244, v245, v246, v247, v248, v250, v251, v252, v253, v254, v255, v261, v262,
        v263, v264, v265, v266, v268, v269, v270, v271, v272, v273, v293, v294, v295, v296, v297, v298,
        v302, v303, v304, v305, v306, v307;
    float v90;
    uint8_t local_d0[8];
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        v2 = a2;
        do {
            *(ptr_u *)&local_a8[16] = a2;
            *(ptr_u *)&local_c8[24] = a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_a8[24] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_a8[56] = v5;
                *(uint64_u *)&local_a8[40] = v4;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)local_d0 = v8;
                    *(uint64_u *)&local_a8[32] = v7;
                    if (v3 <= v6) {
                        v9 = *(uint64_u *)local_d0;
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v12 = v10 + 1;
                            v13 = v9 << 4;
                            v14 = *(ptr_u *)(((char *)(a1)) + v13 + 8);
                            sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)(*(uint64_u *)&local_c8[24] + v13 + 16) + 32)), local_c8);
                            v15 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v14)) + 32)), local_a8);
                            a1 = *(ptr_u *)&local_c8[24];
                            v18 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) ? v11 : v12;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_a8[24] & 8) != 0) {
                        v21 = *(ptr_u *)&local_a8[32];
                    } else {
                        v21 = *(ptr_u *)&local_a8[32];
                        if (v8 == v6) {
                            v8 = *(uint64_u *)&local_a8[56];
                            *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_a8[40] << 3) - 8);
                        }
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v22 = ((char *)(v21)) + 32;
                        for (;;) {
                            v23 = (v8 - 1) >> 1;
                            v24 = ((char *)(a1)) + (v23 << 3);
                            sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v24 + 32)), local_c8);
                            v25 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            sub_144fa06a0(((struct s_1401013c0_1 *)(v22)), local_a8);
                            v28 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v24;
                            if (__builtin_expect(!!(v23 < v3), 1)) {
                                v8 = v23;
                                goto continue_b96;
                            }
                            v8 = v23;
                        }
                    }
                continue_b96:
                    v31 = *(uint64_u *)local_d0;
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v21;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v31;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(*(uint64_u *)&local_a8[16] - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v33 = *(uint64_u *)&local_a8[16] - 8;
                    v32 = *(ptr_u *)&local_c8[24];
                    *(uint64_u *)&local_a8[32] = *(uint64_u *)v33;
                    v34 = *(uint64_u *)&local_c8[24];
                    *(uint64_u *)v33 = *(uint64_u *)v32;
                    *(uint64_u *)&local_a8[16] = v33;
                    v35 = v33 - v34;
                    *(uint64_u *)local_d0 = v35;
                    v36 = v35 >> 3;
                    v37 = v36 - 1;
                    *(uint64_u *)&local_a8[40] = v37;
                    *(uint64_u *)&local_a8[24] = v36;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = v41 + 2;
                            v43 = v41 + 1;
                            v44 = v40 << 4;
                            v45 = *(ptr_u *)(v34 + v44 + 8);
                            sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)(*(uint64_u *)&local_c8[24] + v44 + 16) + 32)), local_c8);
                            v46 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v45)) + 32)), local_a8);
                            v34 = *(uint64_u *)&local_c8[24];
                            v49 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v39 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) ? v42 : v43;
                            *(uint64_u *)(v34 + (v40 << 3)) = *(uint64_u *)(v34 + (v39 << 3));
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if ((*(uint8_t *)local_d0 & 8) == 0 && v39 == v38) {
                        v39 = *(uint64_u *)&local_a8[40];
                        *(uint64_u *)(v34 + (v38 << 3)) = *(uint64_u *)(v34 + (*(uint64_u *)&local_a8[24] << 3) - 8);
                    }
                    if (v39 < 1) goto continue_b113;
                    v52 = (void *)(*(uint64_u *)&local_a8[32] + 32);
                    for (;;) {
                        v53 = v39 - 1;
                        v54 = v53 >> 1;
                        v55 = (void *)(v34 + (v54 << 3));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v55 + 32)), local_c8);
                        v56 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v52)), local_a8);
                        v59 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)v55;
                        if (v53 <= 1) {
                            v39 = 0;
                            goto continue_b113;
                        }
                        v39 = v54;
                    }
                continue_b113:
                    v62 = *(uint64_u *)local_d0;
                    *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)&local_a8[32];
                    if (v62 <= 8) {
                        return;
                    }
                }
            }
            v63 = ((char *)(a2)) - 8;
            a2 = ((char *)(a1)) + (v3 << 3);
            *(ptr_u *)&local_a8[56] = v2;
            *(uint64_u *)&local_a8[40] = a3;
            *(ptr_u *)&local_a8[32] = v63;
            v64 = (int64_t)((uint64_t)v63 - (uint64_t)a1) >> 3;
            if (v64 < 41) {
                v65 = *(ptr_u *)a1;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)a2 + 32)), local_c8);
                v66 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v65)) + 32)), local_a8);
                v69 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) {
                    v72 = *(ptr_u *)&local_c8[24];
                    *(uint64_u *)a2 = *(uint64_u *)v72;
                    v73 = *(uint64_u *)a2;
                    *(uint64_u *)v72 = v73;
                }
                v74 = *(ptr_u *)&local_a8[32];
                v75 = *(ptr_u *)a2;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v74 + 32)), local_c8);
                v76 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v75)) + 32)), local_a8);
                v79 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))))) {
                    v82 = (uint64_t)local_a8;
                    goto L_b30;
                }
                v83 = *(ptr_u *)v74;
                v84 = *(ptr_u *)&local_c8[24];
                *(uint64_u *)v74 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v83;
                v85 = *(ptr_u *)v84;
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v83)) + 32)), local_c8);
                v86 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v85)) + 32)), local_a8);
                v89 = *(uint128_t *)a4;
                v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                v82 = (uint64_t)local_a8;
            } else {
                v91 = *(uint64_u *)&local_c8[24];
                v93 = *(ptr_u *)a1;
                v92 = v64 + 1;
                *(uint64_u *)local_d0 = v3;
                v94 = v92 & 0xfffffffffffffff8;
                v95 = ((char *)(a1)) + v94;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)(v91 + v94) + 32)), local_c8);
                v96 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v93)) + 32)), local_a8);
                v99 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))))) {
                    v102 = *(ptr_u *)&local_c8[24];
                } else {
                    v102 = *(ptr_u *)&local_c8[24];
                    *(uint64_u *)v95 = *(uint64_u *)*(uint64_u *)&local_c8[24];
                    v103 = *(uint64_u *)v95;
                    *(uint64_u *)v102 = v103;
                }
                v104 = v92 >> 3;
                v105 = *(ptr_u *)v95;
                *(ptr_u *)&local_a8[48] = v95;
                v106 = v104 << 1;
                v107 = v104 << 4;
                v108 = ((char *)(v102)) + v107;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v108 + 32)), local_c8);
                v109 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v105)) + 32)), local_a8);
                v112 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)))), 1)) {
                    v115 = *(ptr_u *)&local_a8[48];
                    *(uint64_u *)v108 = *(uint64_u *)v115;
                    v116 = *(ptr_u *)v108;
                    *(ptr_u *)v115 = v116;
                    v117 = *(ptr_u *)v102;
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v116)) + 32)), local_c8);
                    v118 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v117)) + 32)), local_a8);
                    v121 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                        v124 = *(ptr_u *)&local_a8[48];
                        v125 = *(uint64_u *)v124;
                        *(uint64_u *)v124 = *(uint64_u *)v102;
                        *(uint64_u *)v102 = v125;
                    }
                }
                v126 = *(ptr_u *)a2;
                *(uint64_u *)&local_a8[24] = -v104;
                v127 = *(ptr_u *)(((char *)(a2)) - v94);
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v126)) + 32)), local_c8);
                v128 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v127)) + 32)), local_a8);
                v131 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))) {
                    v134 = *(uint64_u *)a2;
                    v135 = ((char *)(a2)) + (*(uint64_u *)&local_a8[24] << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v135;
                    *(uint64_u *)v135 = v134;
                }
                v136 = ((char *)(a2)) + v94;
                v137 = *(ptr_u *)a2;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v136 + 32)), local_c8);
                v138 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v137)) + 32)), local_a8);
                v141 = *(uint64_u *)&local_a8[24];
                v142 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)))) {
                    v145 = *(ptr_u *)v136;
                    *(uint64_u *)v136 = *(uint64_u *)a2;
                    *(ptr_u *)a2 = v145;
                    v146 = ((char *)(a2)) + (v141 << 3);
                    v147 = *(ptr_u *)v146;
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v145)) + 32)), local_c8);
                    v148 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v147)) + 32)), local_a8);
                    v151 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                    v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)))) {
                        v154 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v146;
                        *(uint64_u *)v146 = v154;
                    }
                }
                v155 = *(ptr_u *)&local_a8[32];
                v156 = -v106;
                v157 = ((char *)(v155)) + (v141 << 3);
                v158 = *(ptr_u *)(((char *)(v155)) - v107);
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v157 + 32)), local_c8);
                v159 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v158)) + 32)), local_a8);
                v162 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)))) {
                    v165 = *(uint64_u *)v157;
                    v166 = ((char *)(v155)) + (v156 << 3);
                    *(uint64_u *)v166 = v165;
                    *(uint64_u *)v157 = *(uint64_u *)v166;
                }
                v167 = *(ptr_u *)v157;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v155 + 32)), local_c8);
                v168 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v167)) + 32)), local_a8);
                v3 = *(uint64_u *)local_d0;
                v171 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)))) {
                    v174 = *(ptr_u *)v155;
                    v175 = ((char *)(v155)) + (*(uint64_u *)&local_a8[24] << 3);
                    *(ptr_u *)v175 = v174;
                    *(uint64_u *)v155 = *(uint64_u *)v175;
                    v176 = ((char *)(v155)) + (v156 << 3);
                    v177 = *(ptr_u *)v176;
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v174)) + 32)), local_c8);
                    v178 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                    v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v177)) + 32)), local_a8);
                    v181 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                    v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)))) {
                        v184 = ((char *)(v155)) + (*(uint64_u *)&local_a8[24] << 3);
                        v185 = *(uint64_u *)v184;
                        *(uint64_u *)v184 = *(uint64_u *)v176;
                        *(uint64_u *)v176 = v185;
                    }
                }
                v84 = *(ptr_u *)&local_a8[48];
                v186 = *(ptr_u *)v84;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)a2 + 32)), local_c8);
                v187 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v186)) + 32)), local_a8);
                v190 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)))) {
                    v193 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = v193;
                }
                v194 = *(ptr_u *)a2;
                v195 = *(uint64_u *)&local_a8[32] + (*(uint64_u *)&local_a8[24] << 3);
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v195 + 32)), local_c8);
                v196 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v194)) + 32)), local_a8);
                v199 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))))) {
                    v82 = (uint64_t)local_a8;
                    goto L_b30;
                }
                v202 = *(ptr_u *)v195;
                *(uint64_u *)v195 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v202;
                v203 = *(ptr_u *)v84;
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v202)) + 32)), local_c8);
                v204 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v203)) + 32)), local_a8);
                v89 = *(uint128_t *)a4;
                v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
                v82 = (uint64_t)local_a8;
            }
            v207 = v_fsub32x4(v89, *(uint128_u *)local_a8);
            v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) > v90) {
                v210 = *(uint64_u *)a2;
                *(uint64_u *)a2 = *(uint64_u *)v84;
                *(uint64_u *)v84 = v210;
            }
        L_b30:
            while ((uint64_t)a2 > *(uint64_u *)&local_c8[24]) {
                v211 = ((char *)(a2)) - 8;
                v212 = *(ptr_u *)a2;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v211 + 32)), local_c8);
                v213 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v212)) + 32)), ((void *)(v82)));
                v216 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)))) break;
                v219 = *(ptr_u *)v211;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)a2 + 32)), local_c8);
                v220 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v221 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v219)) + 32)), ((void *)(v82)));
                v223 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)))) break;
                a2 = v211;
            }
            v2 = *(ptr_u *)&local_a8[16];
            v226 = (void *)(*(uint64_u *)&local_c8[24] + (v3 << 3) + 8);
            for (;;) {
                *(ptr_u *)local_d0 = v226;
                if ((uint64_t)v226 >= (uint64_t)v2) break;
                v227 = *(ptr_u *)a2;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)*(uint64_u *)local_d0 + 32)), local_c8);
                v226 = *(ptr_u *)local_d0;
                v228 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
                v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v227)) + 32)), local_a8);
                v231 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7)))) break;
                v234 = *(ptr_u *)*(uint64_u *)local_d0;
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)a2 + 32)), local_c8);
                v226 = *(ptr_u *)local_d0;
                v235 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v234)) + 32)), local_a8);
                v238 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7))))) {
                    v226 = ((char *)(v226)) + 8;
                } else {
                    break;
                }
            }
            v241 = a2;
            for (;;) {
                if ((uint64_t)v226 < (uint64_t)v2) {
                    v242 = *(ptr_u *)v226;
                    sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)a2 + 32)), local_c8);
                    v243 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                    v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                    v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v242)) + 32)), local_a8);
                    v246 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                    v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))))) {
                        v249 = *(ptr_u *)a2;
                        sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v226 + 32)), local_c8);
                        v250 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                        v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                        v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v249)) + 32)), local_a8);
                        v253 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                        v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                        v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7)))) goto L_b46;
                        v256 = *(ptr_u *)local_d0;
                        if (v226 != v256) {
                            *(uint64_u *)v256 = *(uint64_u *)v226;
                            v257 = *(uint64_u *)v256;
                            *(uint64_u *)v226 = v257;
                        }
                        *(ptr_u *)local_d0 = ((char *)(v256)) + 8;
                    }
                    v226 = ((char *)(v226)) + 8;
                    continue;
                }
            L_b46:
                v258 = *(uint64_u *)&local_c8[24];
                if ((uint64_t)v241 <= v258) {
                    v259 = v241;
                } else {
                    do {
                        v260 = *(ptr_u *)a2;
                        v259 = ((char *)(v241)) - 8;
                        sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v259 + 32)), local_c8);
                        v261 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                        v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v260)) + 32)), local_a8);
                        v264 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                        v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))))), 0)) {
                            v267 = *(ptr_u *)v259;
                            sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)a2 + 32)), local_c8);
                            v268 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                            v269 = v_shuffle32x4(v_fmul32x4(v268, v268), 0, 0, 1, 2, 7);
                            v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v267)) + 32)), local_a8);
                            v271 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                            v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_a8[16];
                                v259 = v241;
                                v258 = *(uint64_u *)&local_c8[24];
                                goto L_b57;
                            }
                            v274 = ((char *)(a2)) - 8;
                            if (__builtin_expect(!!(v241 != a2), 0)) {
                                v275 = *(uint64_u *)v274;
                                *(uint64_u *)v259 = v275;
                                *(uint64_u *)v274 = *(uint64_u *)v259;
                            }
                            a2 = v274;
                            v2 = *(ptr_u *)&local_a8[16];
                        } else {
                            v2 = *(ptr_u *)&local_a8[16];
                        }
                        v258 = *(uint64_u *)&local_c8[24];
                        v241 = v259;
                    } while ((uint64_t)v241 > v258);
                }
            L_b57:
                if (v226 == v2 && (uint64_t)v259 == v258) break;
                if ((uint64_t)v259 == v258) {
                    v276 = *(ptr_u *)local_d0;
                    if (v276 != v226) {
                        v277 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v276;
                        *(uint64_u *)v276 = v277;
                    }
                    v278 = *(uint64_u *)v226;
                    v279 = *(uint64_u *)a2;
                    *(ptr_u *)local_d0 = ((char *)(v276)) + 8;
                    *(uint64_u *)a2 = v278;
                    *(uint64_u *)v226 = v279;
                    v226 = ((char *)(v226)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    v241 = v259;
                } else {
                    v241 = ((char *)(v259)) - 8;
                    if (v226 == v2) {
                        v280 = ((char *)(a2)) - 8;
                        v281 = *(uint64_u *)v280;
                        if (v259 != a2) {
                            v282 = *(uint64_u *)v241;
                            *(uint64_u *)v241 = v281;
                            *(uint64_u *)v280 = v282;
                            v281 = v282;
                        }
                        v283 = *(uint64_u *)local_d0 - 8;
                        v284 = *(uint64_u *)v283;
                        *(uint64_u *)local_d0 = v283;
                        *(uint64_u *)v280 = v284;
                        *(uint64_u *)v283 = v281;
                        a2 = v280;
                    } else {
                        *(uint64_u *)v226 = *(uint64_u *)v241;
                        v285 = *(uint64_u *)v226;
                        *(uint64_u *)v241 = v285;
                        v226 = ((char *)(v226)) + 8;
                    }
                }
            }
            v286 = *(uint64_u *)&local_a8[40];
            a1 = *(ptr_u *)local_d0;
            a3 = (v286 >> 2) + (v286 >> 1);
            if (!((int64_t)((uint64_t)a2 - v258) >= (int64_t)(*(uint64_u *)&local_a8[56] - (uint64_t)a1))) {
                sub_140c84f20(((void *)(v258)), a2, a3, a4);
                a2 = v2;
                v287 = a1;
            } else {
                sub_140c84f20(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_c8[24];
                v2 = a2;
                v287 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v287;
    }
    *(ptr_u *)&local_a8[16] = a2;
    *(ptr_u *)local_d0 = a1;
    if (a1 == a2) {
        return;
    }
    v288 = (void *)(*(uint64_u *)local_d0 + 8);
    if (__builtin_expect(!!((uint64_t)v288 == *(uint64_u *)&local_a8[16]), 1)) {
        return;
    }
    v289 = *(ptr_u *)local_d0;
    do {
        v290 = *(ptr_u *)(((char *)(v289)) + 8);
        v291 = *(ptr_u *)*(uint64_u *)local_d0;
        v292 = ((char *)(v290)) + 32;
        *(ptr_u *)&local_c8[24] = v290;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v292)), local_c8);
        v293 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
        v294 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
        v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v291)) + 32)), local_a8);
        v296 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
        v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
        v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7))))), 0)) {
            v299 = v288;
            for (;;) {
                v300 = ((char *)(v299)) - 8;
                v301 = *(ptr_u *)v300;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v292)), local_c8);
                v302 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_c8);
                v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v301)) + 32)), local_a8);
                v305 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)local_a8);
                v306 = v_shuffle32x4(v_fmul32x4(v305, v305), 0, 0, 1, 2, 7);
                v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7))))) break;
                *(uint64_u *)v299 = *(uint64_u *)v300;
                v299 = v300;
            }
        } else {
            v299 = *(ptr_u *)local_d0;
            sub_140301860(v299, v288, ((char *)(v289)) + 16);
        }
        *(uint64_u *)v299 = *(uint64_u *)&local_c8[24];
        v308 = ((char *)(v288)) + 8;
        v289 = v288;
        v288 = v308;
    } while ((uint64_t)v288 != *(uint64_u *)&local_a8[16]);
    return;
}

void sub_140c86150(struct s_140c82780_0 *a1)
{
    sub_140c82780(a1, 0);
    sub_140c86ce0(((struct s_140c864a0_0 *)(((char *)((void *)a1)) + 136))); return;
}

int32_t sub_140c86180(struct s_140c86180_0 *a1, struct s_140c86180_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_140c86180_33 *v3;
    uint8_t v8;
    struct s_140c86180_32 *v9;

    v1 = a1->f0x28_32;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 2;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(v4 != (uint64_t)a2), 0)) {
        if (a2 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = a2->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x28_32 = v7;
    }
    a1->f0x30_32 = 0;
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | a4;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x34_32 = 0;
    return 0;
}

void *sub_140c86290(struct s_140c86290_0 *a1, uint32_t a2, struct s_140c86290_2 *a3, void *a4)
{
    uint64_t v1, v3, v8, v11, v12, v13, v14;
    uint32_t v2, v5, v10;
    struct s_140c86290_32 *v4;
    void *v6, *v7;
    struct s_140c86290_33 *v9;
    struct s_140c86290_34 *v15;
    struct s_140c86290_35 *v16;

    *(uint64_u *)a4 = 0;
    sub_1455c0bb0(a3);
    v1 = sub_140b62870(a3);
    v2 = a1->f0x1a18_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 6672)));
        v3 = a1->f0x1a18_32;
    } else {
        v4 = ((struct s_140c86290_32 *)(*(ptr_u *)(a1->f0x1a10_64 + ((uint64_t)((uint32_t)v1 % v2) << 3))));
        for (; v4 != NULL; v4 = ((struct s_140c86290_32 *)(v4->f0x38_64))) {
            if ((uint32_t)v1 != v4->f0x0_32) continue;
            v5 = v4->f0xc_32;
            v6 = ((char *)((void *)v4)) + 8;
            if (__builtin_expect(!!(v5 == 0), 1)) {
                return v6;
            }
            v7 = (void *)v4->f0x10_64;
            v8 = 0;
            do {
                v9 = ((struct s_140c86290_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                if (v9 == NULL || v9->f0xa0_32 != a2) goto continue_b10;
                if ((uint8_t)sub_142042150(v9, a3) != 0) {
                    *(ptr_u *)a4 = v9;
                    v9->f0x148_8 = v9->f0x148_8 | 0x20;
                    v9->f0x14c_8 = 0;
                    *(uint128_t *)(((char *)((void *)v9)) + 32) = *(uint128_t *)a3;
                    v9->f0x2d_64 = a3->f0xd_64;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v9)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
                    v9->f0x50_64 = a3->f0x30_64;
                    return v6;
                }
            continue_b10:
                v8 = v8 + 1;
            } while (v8 < v5);
            return v6;
        }
        v3 = v2;
    }
    v10 = a1->f0x1a20_32 + 1;
    a1->f0x1a20_32 = v10;
    if (__builtin_expect(!!(v10 == (uint32_t)v3 && a1->f0x1a27_8 != 0), 0)) {
        v11 = sub_1400f6200(v3);
        sub_145710050(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 6672)), (uint32_t)v11);
        v3 = a1->f0x1a18_32;
    }
    v12 = (uint64_t)((uint32_t)v1 % (uint32_t)v3) << 3;
    v13 = a1->f0x1a10_64 + v12;
    v14 = *(uint64_u *)v13;
    v15 = (struct s_140c86290_34 *)sub_144f97130(64);
    if (v15 != NULL) {
        v15->f0x0_32 = v1;
        v15->f0x10_64 = (uint64_t)v15 + 24;
        v15->f0x8_64 = 4;
        v15->f0x38_64 = v14;
    }
    *(ptr_u *)v13 = v15;
    v16 = ((struct s_140c86290_35 *)(*(ptr_u *)(a1->f0x1a10_64 + v12)));
    for (; v16 != NULL; v16 = ((struct s_140c86290_35 *)(v16->f0x38_64))) {
        if ((uint32_t)v1 == v16->f0x0_32) {
            return ((char *)((void *)v16)) + 8;
        }
    }
    return NULL;
}

void sub_140c86430(struct s_140c86430_0 *a1)
{
    sub_140c86e60(((struct class_14648d780 *)(a1)));
    if ((a1->f0xa8_8 & 1) != 0) {
        return;
    }
    sub_140c86d40(((struct s_140c86d40_0 *)(a1))); return;
}

void sub_140c86460(struct s_140c86460_0 *a1, struct s_140c86460_1 *a2)
{
    a1->f0x1d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x40_64 = a2->f0x30_64;
    a1->f0x9_8 = 1;
    return;
}

int32_t sub_140c864a0(struct s_140c864a0_0 *a1, struct s_140c864a0_1 *a2, struct s_144fa06b0_0 *a3)
{
    uint64_t rbp;
    struct s_140c864a0_33 *v1, *v7, *v29;
    uint32_t v2, v21, v45, v47, v48, v51, v52, v55, v56, v57, v58, v59, v61, v62, v63, v65, v66, v69,
        v70;
    struct s_140c864a0_34 *v3, *v8, *v33, *v39, *v41;
    uint64_t v4, v5, v6, v9, v10, v11, v22, v30, v31, v34, v35, v36, v38, v49, v60, v64, v67, v68, v72;
    struct s_140c864a0_35 *v12;
    uint16_t v13, v37;
    uint128_t v14, v15, v16, v17, v18, v19;
    float v20;
    v256_t v23, v24, v25, v26, v27, v28;
    int64_t v32;
    void *v40, *v42, *v44, *v53, *v54;
    struct s_144f3ef00_1 *v43;
    struct s_140c864a0_42 *v46;
    struct s_140c864a0_44 *v50;
    struct s_1400d0320_1 *v71;
    uint8_t local_e98[56];
    uint32_t local_e5c;
    uint128_t local_e58;
    uint8_t local_e48[44];
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_140c864a0_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        v1 = (struct s_140c864a0_33 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x10_64 = 0;
            *(uint128_u *)v1 = 0;
            v1->f0x18_64 = 0x20ffffffff;
            v1->f0x20_32 = 0;
            v1->f0x24_8 = 0;
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    if (v1->f0x20_32 != 4) {
        v2 = 0;
    } else {
        v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(v1->f0x1e_16 == 0);
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v3 = (struct s_140c864a0_34 *)v1->f0x0_64;
        if (v3 != NULL) {
            memset(v3, 0, (uint32_t)v1->f0x1c_16 << 6);
            if (v1->f0x1c_16 != 0) {
                v4 = 0;
                v5 = 42;
                do {
                    v4 = v4 + 1;
                    v6 = v1->f0x0_64 + v5;
                    *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v6 = 0;
                    *(uint16_u *)(v6 - 2) = 0xffff;
                    v5 = v5 + 64;
                } while (v4 < v1->f0x1c_16);
            }
        }
    }
    v7 = (struct s_140c864a0_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v7->f0x20_32 == 3), 0)) {
        return v2;
    }
    sub_144e71130(v7->f0x18_32);
    v7->f0x1e_16 = 0;
    v7->f0x20_32 = 0;
    v8 = (struct s_140c864a0_34 *)v7->f0x0_64;
    if (v8 != NULL) {
        memset(v8, 0, (uint32_t)v7->f0x1c_16 << 6);
        if (v7->f0x1c_16 != 0) {
            v9 = 0;
            v10 = 42;
            do {
                v9 = v9 + 1;
                v11 = v7->f0x0_64 + v10;
                *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                *(uint8_t *)v11 = 0;
                *(uint16_u *)(v11 - 2) = 0xffff;
                v10 = v10 + 64;
            } while (v9 < v7->f0x1c_16);
        }
    }
    sub_144f2b0e0(&local_e18);
    sub_144fa06a0(a3, &local_e58);
    v12 = (struct s_140c864a0_35 *)sub_144fbbe70(a2->f0x9c_32);
    v13 = *(uint16_u *)(v12->f0x40_64 + 32);
    if (!(v13 == 6 || v13 == 10)) {
        v14 = local_e58;
    } else {
        v14 = v_fadd32x4(local_e58, u128(0x3f800000, 0x0));
    }
    v15 = local_e18;
    v16 = v_fsub32x4(v14, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_1415db7b0)(  &v19);
    v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)v19);
    if (!(v20 * v20 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
        return v2;
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8f8, local_de8, 1264);
    } else {
        v21 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 2;
            if (v21 >= 257) {
                *(uint32_u *)&local_8f8[32] = v21;
            }
            memcpy(local_8d0, local_dc0, v22);
            *(uint32_u *)&local_8f8[36] = v21;
        }
        v23 = *(v256_u *)&local_dc0[1024];
        v24 = *(v256_u *)&local_dc0[1101];
        v25 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
        v26 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8d0[1101] = v24;
        *(v256_u *)&local_8d0[1088] = v25;
        *(v256_u *)&local_8d0[1024] = v23;
        v27 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_458 = v26;
        v28 = *(v256_u *)&local_dc0[1192];
        *(v256_u *)&local_458[32] = v27;
        *(v256_u *)&local_458[48] = v28;
    }
    *(ptr_u *)local_8f8 = local_458;
    v29 = (struct s_140c864a0_33 *)a1->f0x8_64;
    *(ptr_u *)&local_458[376] = v29;
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v30 = (uint64_t)local_458;
        v31 = 0;
        v32 = 0;
    } else {
        if (__builtin_expect(!!(v29->f0x20_32 == 3), 0)) {
            sub_144e71130(v29->f0x18_32);
            v29->f0x1e_16 = 0;
            v29->f0x20_32 = 0;
            v33 = (struct s_140c864a0_34 *)v29->f0x0_64;
            if (v33 == NULL) goto L_b77;
            memset(v33, 0, (uint32_t)v29->f0x1c_16 << 6);
            if (v29->f0x1c_16 != 0) {
                v34 = 0;
                v35 = 42;
                do {
                    v34 = v34 + 1;
                    v36 = v29->f0x0_64 + v35;
                    *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v36 = 0;
                    *(uint16_u *)(v36 - 2) = 0xffff;
                    v35 = v35 + 64;
                } while (v34 < v29->f0x1c_16);
            }
        }
        v31 = v29->f0x0_64;
        if (__builtin_expect(!!(v31 == 0), 0)) {
        L_b77:
            sub_144ec6720();
            v37 = v29->f0x1c_16;
            v38 = (uint32_t)v37 << 6;
            v39 = (struct s_140c864a0_34 *)sub_144f97130(v38);
            if (__builtin_expect(!!(v37 != 0 && v39 != NULL), 1)) {
                v40 = ((char *)((void *)v39)) + v38;
                v41 = v39;
                do {
                    *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v41 = v256(0, 0, 0, 0);
                    v41->f0x20_64 = 0xffffffff00000000;
                    v41->f0x28_16 = 0xffff;
                    v41 = ((struct s_140c864a0_34 *)(((char *)((void *)v41)) + 64));
                } while (v41 != v40);
            }
            v29->f0x0_64 = (uint64_t)v39;
            sub_144ec6670();
            v29->f0x24_8 = 1;
            v31 = v29->f0x0_64;
        }
        v30 = *(uint64_u *)local_8f8;
        v32 = v29->f0x1c_16;
    }
    sub_144f65500(((struct class_146208640 *)(v30)), ((void *)(v31)), v32, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v29;
    v42 = (void *)sub_144febb80(local_8f8);
    local_e08 = v14;
    local_df8 = v15;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v42, &local_df8, &local_e08, 0);
    *(uint64_u *)&local_8d0[1096] = 8324;
    *(uint64_u *)&local_8d0[1104] = 0xa00000;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8f8, a2, 0, 0);
    v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v43 != NULL) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_e48)), v43);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_e98[48] = v12;
        *(uint32_u *)&local_e98[44] = v2;
        local_e5c = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)v44 + 5192) != 0) | 2;
        sub_1452fbda0(((struct s_1437e7dc0_0 *)(local_e48)), ((struct s_141e2aca0_0 *)(local_de8)), &local_e5c);
        sub_14522d530(((struct s_141e2ad70_0 *)(local_de8)), ((struct s_144eb0f20_0 *)(local_e48)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v45 = *(uint32_u *)&local_e48[40];
        v46 = ((struct s_140014650_34 *)(*(ptr_u *)&local_e48[8]));
        v47 = v45;
        while (v47 != -1) {
            v48 = *(uint32_u *)(sub_144f3f250(((struct s_144f3f250_0 *)(local_e48))) + 8);
            v49 = (uint64_t)v48 & 0x1ffff;
            if (__builtin_expect(!!(v49 != 0x1ffff), 0)) {
                v50 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                if (v50 != NULL) {
                    v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                    if (((v51 >> 17) & 0x3ff) == v48 >> 22) {
                        v52 = v50->f0x30_32;
                        if ((v51 & v52) == v52) {
                            v53 = (void *)v50->f0x0_64;
                            if (v53 != NULL) {
                                v54 = ((char *)(v53)) + (uint32_t)v49 * v50->f0x8_32;
                                if (*(uint8_t *)(((char *)(v54)) + 48) == 4) {
                                    sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(v54)), 0);
                                }
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v46 == NULL), 0)) {
                v55 = 63;
            } else {
                v56 = v46->f0x1c_32;
                v55 = v56 == 0 ? 63 : v56 - 1;
            }
            v57 = v55 >> 6;
            for (;;) {
                v58 = v47 + 1;
                v59 = v58 >> 6;
                if (v59 > v57) {
                    v47 = 0xffffffff;
                } else {
                    v60 = *(uint64_u *)(local_e98 + ((uint64_t)v59 << 3) + 96);
                    if (v60 != 0) {
                        v61 = v58 & 0x3f;
                        if (v61 == 0) {
                            v62 = v59;
                            v63 = (v62 << 6) - (uint32_t)clz64(-v60 & v60) + 63;
                            v47 = v63 > v55 ? 0xffffffff : v63;
                            goto L_b49;
                        }
                        v64 = shl64(lshr64(v60, (uint8_t)v61), (uint8_t)v61);
                        if (v64 != 0) {
                            v65 = v59;
                            v66 = (v65 << 6) - (uint32_t)clz64(-v64 & v64) + 63;
                            v47 = v66 > v55 ? 0xffffffff : v66;
                            goto L_b49;
                        }
                        v67 = v59;
                    } else {
                        v67 = v59;
                    }
                    for (;;) {
                        if (v57 == v67) {
                            v47 = 0xffffffff;
                            break;
                        }
                        v68 = *(uint64_u *)(local_e98 + (v67 << 3) + 104);
                        v67 = v67 + 1;
                        if (v68 != 0) {
                            v69 = v67;
                            v70 = (v69 << 6) - (uint32_t)clz64(-v68 & v68) + 63;
                            v47 = v70 > v55 ? 0xffffffff : v70;
                            break;
                        }
                    }
                }
            L_b49:
                *(uint32_u *)&local_e48[40] = v47;
                if ((uint8_t)sub_144eb1010(((struct s_144eb0f20_0 *)(local_e48)), v47) != 0) break;
                if ((uint8_t)sub_144eb1250(v46, v47) == 0) break;
            }
        }
        v12 = ((struct s_140c864a0_35 *)(*(ptr_u *)&local_e98[48]));
        v2 = *(uint32_u *)&local_e98[44];
    }
    v71 = (struct s_1400d0320_1 *)sub_140c82270(*(uint64_u *)(v12->f0x40_64 + 24));
    if (v71 != NULL) {
        sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v71, 0);
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v72 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v72 && v72 != 0), 1)) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return v2;
}

void sub_140c86ce0(struct s_140c86ce0_0 *a1)
{
    void *v1;
    struct s_144e510e0_0 *v2;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144e510e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_140c86d40(struct s_140c86d40_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0xb8_16 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 32;
        v2 = 0;
        for (;;) {
            sub_140d245e0(((struct class_14648d780 *)(a1)), sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(a1->f0xb0_64 + (v2 << 2)), ((struct s_1404e9720_34 *)(v1))));
            v2 = v2 + 1;
            if (v2 >= a1->f0xb8_16) break;
        }
    }
    VCALL(a1, 9)(a1); return;
}

struct class_1464eb990 *class_1464eb990::ctor(void *a2, struct s_1404e9720_34 *a3, struct s_140c86db0_3 *a4)
{
    ((struct class_14648d780 *)((struct class_14648d780 *)this))->ctor(0x375ae56d, a2, a3);
    this->vt = ((struct class_1464eb990_vtbl *)((void *)&g_1464eb990));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 384)));
    this->f0x1c0_64 = a4->f0x40_64;
    this->f0x1c8_8 = a4->f0x48_8;
    this->f0x1cc_32 = 0;
    return this;
}

struct s_140c86e10_0 *sub_140c86e10(struct s_140c86e10_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x50_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0x5f_32 = 0;
    a1->f0x58_64 = 0;
    sub_140438820(((char *)((void *)a1)) + 136);
    return a1;
}

void sub_140c86e60(struct s_140c86e60_0 *a1)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6, v11;
    struct s_140c86e60_32 *v4;
    void *v8, *v10, *v14, *v16;
    int32_t v9, v13, v15;
    struct s_140c86e60_33 *v12;
    int64_t v17;

    v1 = a1->f0xe4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_140c86e60_32 *)sub_140c87010(*(uint32_u *)(a1->f0xe8_64 + (v2 << 2)));
            if (v4 == NULL) goto continue_b9;
            v5 = v4->f0x4_32;
            if (v5 == 0) goto continue_b9;
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(ptr_u *)(v4->f0x8_64 + (v6 << 3));
                if (v8 != NULL) {
                    VCALL(v8, 4)(v8, a1);
                    v7 = v4->f0x4_32;
                }
                v6 = v6 + 1;
            } while (v6 < v7);
            v3 = a1->f0xe4_32;
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v9 = a1->f0x68_32;
    if (v9 < 1) {
        return;
    }
    v10 = (void *)a1->f0x60_64;
    v11 = 0;
    for (;;) {
        v12 = ((struct s_140c86e60_33 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = v9;
            break;
        }
        v11 = v11 + 1;
        if ((uint64_t)v9 == v11) {
            return;
        }
    }
    for (;;) {
        v14 = (void *)v12->f0x8_64;
        if (v14 != NULL) {
            VCALL(v14, 4)(v14, a1);
            v13 = a1->f0x68_32;
        }
        v12 = (struct s_140c86e60_33 *)v12->f0x10_64;
        if (v12 == NULL) {
            v15 = v11 + 1;
            if (v15 < v13) {
                v16 = (void *)a1->f0x60_64;
                v17 = (int64_t)v15 + 1;
                for (;;) {
                    v12 = ((struct s_140c86e60_33 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3) - 8)));
                    if (v12 != NULL) break;
                    if (v17 < v13) {
                        v17 = v17 + 1;
                    } else {
                        break;
                    }
                }
                v11 = v17 - 1;
            }
        }
        if (v12 == NULL) break;
    }
    return;
}

void class_1464ec0d0::vf4(struct s_140141810_42 *a2)
{
    sub_140c86f60(a2, this->f0x8_32); return;
}

void sub_140c86f60(struct s_140c86f60_0 *a1, float a2)
{
    a1->f0xd8_32 = as_u32(a2);
    return;
}

int32_t class_1464ec070::vf4(struct s_14006e770_32 *a2)
{
    return sub_140c86f90(a2, this->f0x8_32, this->f0xc_8);
}

int32_t sub_140c86f90(struct s_140c86f90_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (a3 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xa8_32;
    }
    v2 = v1 | a2;
    a1->f0xa8_32 = v2;
    return v2;
}

int32_t class_1464ec0a0::vf4(struct s_14006e770_32 *a2)
{
    return sub_140c86ff0(a2, this->f0x8_32, this->f0xc_8);
}

uint64_t class_146625cc0::vf4(struct s_1404184a0_51 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140c86fe0)(a2, this->f0x8_32)));
}

void sub_140c86fe0(struct s_140c86fe0_0 *a1, uint32_t a2)
{
    a1->f0xdc_32 = a2;
    return;
}

int32_t sub_140c86ff0(struct s_140c86ff0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = ~a2 & a1->f0xa8_32;
    a1->f0xa8_32 = a3 == 0 ? v1 : 0;
    return v1;
}

void *sub_140c87010(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148efdb30;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148efdb28;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t class_146625cf0::vf4(struct s_14006d0b0_0 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140c87090)(a2, this->f0x8_32)));
}

void sub_140c87090(struct s_140c87090_0 *a1, uint32_t a2)
{
    a1->f0xc4_32 = a2;
    return;
}

void sub_140c870a0(struct s_140c870a0_0 *a1, uint32_t a2)
{
    a1->f0xc0_32 = a2;
    return;
}

struct s_140c870b0_0 *sub_140c870b0(struct s_140c870b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x5f_32 = 0;
    a1->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    sub_140438820(((char *)((void *)a1)) + 136);
    return a1;
}

struct s_1454ba4b0_1 *sub_140c87100(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3)
{
    void *v1;
    struct s_1454ba4b0_1 *v2;
    uint8_t v3;
    uint8_t local_32;
    uint8_t local_31;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_32 = 0;
    local_31 = 0;
    v2 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_32, ((uint64_t)(&local_31)));
    v3 = local_31;
    if (v3 == 1) {
        v2 = (struct s_1454ba4b0_1 *)sub_1436d0c40(a2, a3);
    }
    if (v2 != NULL) {
        sub_1454ba4b0(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | local_32, v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_140c87190(struct s_140c87190_0 *a1)
{
    struct s_140c87190_33 *v1;
    uint32_t v2, v4, v5, v8, v9, v11, v12, v13, v15, v16;
    struct s_14074bad0_0 *v3;
    struct s_140c87490_1 *v6;
    struct s_14074bad0_0 *v7;
    int8_t v10;
    uint64_t v14;
    uint32_t local_e0;
    uint8_t local_d9;
    uint8_t local_d8[16];
    uint8_t local_c8[23];
    uint8_t local_b0[24];
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint8_t local_78[23];
    uint8_t local_60[24];

    v1 = (struct s_140c87190_33 *)sub_140c81e50(*(uint64_u *)(sub_140d20fd0(a1->f0x0_64) + 32));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14074bad0_0 *)sub_1454dcdb0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 17, 1, 1, 1, 1, 5);
        v4 = v1->f0x9c_32;
        v3 = (struct s_14074bad0_0 *)sub_1454dcdb0(v4);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return;
        }
        v5 = v4;
    } else {
        v5 = v2;
    }
    v6 = (struct s_140c87490_1 *)sub_144fbbe70(v5);
    if (v6 == NULL) {
        return;
    }
    sub_140c87490(&local_e0, v6);
    if (__builtin_expect(!!(a1->f0x8_8 != 1), 0)) {
        v7 = (struct s_14074bad0_0 *)sub_140c876a0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1);
        if (v7 == NULL) {
            v8 = local_e0;
        } else {
            sub_140c87710(((struct s_140c87710_0 *)(local_d8)));
            v9 = *(uint32_u *)(*(uint64_u *)&g_1492e0490 + 108);
            *(uint32_u *)&local_88[8] = *(uint32_u *)&local_d8[8];
            *(uint32_u *)local_d8 = v9;
            v10 = *(uint8_t *)&local_c8[15];
            *(uint64_u *)local_88 = *(uint64_u *)local_d8;
            if (v10 < 0) {
                *(uint128_u *)local_78 = *(uint128_u *)local_c8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), ((void *)(*(uint64_u *)local_c8)), *(uint16_u *)&local_c8[8]);
            }
            v11 = *(uint32_u *)&local_c8[19];
            v12 = *(uint32_u *)&local_c8[16];
            *(uint32_u *)&local_78[19] = v11;
            *(uint32_u *)&local_78[16] = v12;
            *(uint128_u *)local_60 = 0;
            *(uint64_u *)&local_60[16] = 0;
            ((void (*)(FD_ANYARGS))sub_140c877b0)(local_60, local_b0, v11);
            sub_140c1cc10(v7, 0x4d1b9a7, ((struct s_140c1cc10_2 *)(local_88)));
            v13 = local_e0;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_1401abe80(v7, 0x4d1b9a7, v13);
            }
            *(uint128_t *)local_98 = 0;
            sub_144ffa230(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), local_98, 0);
            sub_140e1f9a0(v7, 0x4d1b9a7, local_98);
            local_d9 = a1->f0x24_8 & 1;
            sub_140e1f950(v7, 0x4d1b9a7, &local_d9);
            a1->f0x9_8 = 0;
            a1->f0x8_8 = 1;
            if (*(uint32_u *)&local_b0[4] != 0) {
                *(uint32_u *)&local_b0[4] = 0;
            }
            *(uint64_u *)&local_b0[8] = 0;
            v14 = *(uint64_u *)&local_b0[16];
            if (__builtin_expect(!!(v14 != 0), 0)) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)local_b0 = 0;
            *(uint64_u *)&local_b0[16] = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
            v8 = v13;
        }
    } else {
        v15 = local_e0;
        v16 = a1->f0x50_32;
        if (__builtin_expect(!!(v15 != v16), 0)) {
            sub_1437eb750(v3, 0x4d1b9a7, v16);
            sub_1401abe80(v3, 0x4d1b9a7, v15);
        }
        if (__builtin_expect(!!(a1->f0x9_8 == 1), 0)) {
            *(uint128_t *)local_d8 = 0;
            sub_144ffa230(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), local_d8, 0);
            sub_140e1f9a0(v3, 0x4d1b9a7, local_d8);
            *(uint8_t *)local_98 = a1->f0x24_8 & 1;
            sub_140e1f950(v3, 0x4d1b9a7, local_98);
            a1->f0x9_8 = 0;
            v8 = v15;
        } else {
            v8 = v15;
        }
    }
    a1->f0x50_32 = v8;
    return;
}

void sub_140c87490(void *a1, struct s_140c87490_1 *a2)
{
    struct s_140c87490_32 *v1;
    uint64_t v2, v5, v7, v8, v9, v11;
    void *v3;
    uint32_t v4, v6, v10, v13;
    struct s_140c87490_33 *v12;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
    } else {
        v2 = sub_140da3ba0(v1, 1);
        v3 = ((char *)((void *)v1)) + 112;
        local_58 = *(uint128_t *)v3;
        v4 = v1->f0x9c_32;
        v5 = sub_140b8d9f0(&local_58, v4);
        v6 = v1->f0x9c_32;
        *(uint8_t *)&local_80[7] = v5;
        v7 = sub_140b41fd0(v6);
        v8 = sub_142041240();
        local_68 = *(uint128_t *)v3;
        v9 = sub_144f68bd0(&local_68, v6, 79);
        local_78 = *(uint128_t *)v3;
        v10 = v1->f0x9c_32;
        v11 = sub_144f68bd0(&local_78, v10, 80);
        v12 = (struct s_140c87490_33 *)a2->f0x50_64;
        v13 = (uint32_t)sub_1436b8890(v12->f0xd_8);
        *(uint32_u *)local_80 = (uint8_t)v2 == 0 ? v13 : 4;
        if ((uint8_t)v2 != 0) {
            sub_1436b8970(a1, *(uint32_u *)local_80);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1436b88b0(*(uint64_u *)(a2->f0x40_64 + 16), local_80) != 0), 0)) {
            sub_1436b8970(a1, *(uint32_u *)local_80);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_142041270(v12->f0x6_16, local_80) != 0), 0)) {
            sub_1436b8970(a1, *(uint32_u *)local_80);
            return;
        }
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)v8 == 0) {
                if (*(uint8_t *)&local_80[7] == 0) {
                    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
                        if ((uint8_t)v11 != 0) {
                            *(uint32_u *)local_80 = 6;
                        }
                    } else {
                        *(uint32_u *)local_80 = 5;
                    }
                } else {
                    *(uint32_u *)local_80 = 4;
                }
            } else {
                *(uint32_u *)local_80 = 2;
            }
        } else {
            *(uint32_u *)local_80 = 3;
        }
        sub_1436b8970(a1, *(uint32_u *)local_80);
    }
    return;
}

void sub_140c87600(struct s_140c87600_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9;
    uint32_t v2;
    void *v3, *v6;
    struct s_1450caf90_0 *v7;
    struct s_1450cb0e0_0 *v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b5;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            *(ptr_u *)v6 = v7;
            if (v7 != NULL) {
                sub_1450caf90(v7, v6);
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_140c876a0(struct class_1465a8b10 *a1, struct s_140c876a0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1454dcdb0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 17, 1, 1, 1, 1, 5);
        return sub_1454dcdb0(a2->f0x9c_32);
    }
    return v1;
}

struct s_140c87710_0 *sub_140c87710(struct s_140c87710_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 16;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), 0, 0);
    a1->f0x20_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)&a1->f0x28_32 = 0;
    a1->f0x38_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_16 = 256;
    a1->f0x26_8 = 0;
    if (__builtin_expect(!!(a1->f0x2c_32 != 0), 0)) {
        a1->f0x2c_32 = 0;
    }
    a1->f0x30_64 = 0;
    v2 = a1->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    a1->f0x28_32 = 0;
    return a1;
}
