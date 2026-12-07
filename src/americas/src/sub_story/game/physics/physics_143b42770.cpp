#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/network/network_140266960.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/text/text_14042a3a0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/peds/peds_14053ef00.h"
#include "americas/src/sub_story/game/peds/peds_14053ef30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_140577390.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/peds/peds_14078f400.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86c00.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b23d0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"
#include "americas/src/sub_story/game/task/ai_14194c370.h"
#include "americas/src/sub_story/game/frontend/frontend_141994630.h"
#include "americas/src/sub_story/game/network/network_1419bc290.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/task/ai_141ab46f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53a0.h"
#include "americas/src/sub_story/game/physics/physics_142078bf0.h"
#include "americas/src/sub_story/game/physics/physics_142078c30.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/script/script_14213cb00.h"
#include "americas/src/sub_story/game/task/ai_1426732b0.h"
#include "americas/src/sub_story/game/weapons/weapons_142704ec0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886f90.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/script/script_142f08eb0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/physics/physics_143b42640.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/task/ai_1452588f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/control/control_14528a130.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145ab5840.h"
#include "americas/src/sub_story/game/streaming/streaming_145bef0c0.h"
#include "americas/src/sub_story/game/network/network_145da07f0.h"
#include "americas/src/sub_story/game/network/network_145da0870.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8330.h"

int32_t sub_143b42770(struct s_143b42770_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v13;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v5, v7;
    struct s_143b42770_34 *v6;
    struct s_143b42770_32 *v9;
    struct s_1437d3a70_0 *v11;
    struct s_143b42770_33 *v12;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = sub_143b3f590(((struct s_1416cf7b0_0 *)(a1->f0x20_64)));
        v4 = (uint64_t)v1 << 6;
        if ((uint8_t)v3 == 0) {
            v5 = 0;
            do {
                v6 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v2)) + v5 + 8)));
                if (v6 == NULL) goto continue_b19;
                if (v6->f0x30_8 == 3) {
                    if ((uint8_t)sub_143b429a0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v6) == 0) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_144f4e390(((uint64_t)(v6)), 8) == 0) {
                    local_80 = (uint64_t)v6;
                    *(ptr_u *)local_78 = &local_80;
                    *(ptr_u *)&local_78[8] = (void *)sub_143b42a50;
                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                }
            continue_b19:
                v5 = v5 + 64;
            } while (v4 != v5);
            rdi = (uint64_t)local_78;
        } else {
            v7 = 0;
            do {
                v8 = ((char *)(v2)) + v7;
                v9 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v8)) + 8)));
                if (v9 == NULL) goto continue_b11;
                v10 = ((char *)(v8)) + 32;
                if (*(uint64_u *)v10 == 0) {
                    v11 = (struct s_1437d3a70_0 *)sub_144e688c0(v9->f0x9c_32);
                    if (v11 != NULL) {
                        v12 = (struct s_143b42770_33 *)sub_144f97130(40);
                        *(uint128_u *)(((char *)((void *)v12)) + 16) = 0;
                        v12->f0x20_64 = 0;
                        *(ptr_u *)v10 = v12;
                        v12->f0x8_64 = 0;
                        sub_143b42990(a1, ((char *)((void *)v12)) + 8);
                        v12->f0x0_64 = (uint64_t)a1;
                        sub_1437d3a70(v11, v12);
                    }
                }
                if (v9->f0x30_8 == 3) {
                    if (__builtin_expect(!!((uint8_t)sub_143b429a0(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v9) == 0), 1)) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_144f4e390(((uint64_t)(v9)), 8) == 0) {
                    *(ptr_u *)local_78 = &local_80;
                    *(ptr_u *)&local_78[8] = (void *)sub_143b42a50;
                    local_80 = (uint64_t)v9;
                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                }
            continue_b11:
                v7 = v7 + 64;
            } while (v4 != v7);
            rdi = (uint64_t)sub_143b42a50;
        }
    }
    sub_143b42ad0(a1);
    v13 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x29_8 & 8) == 0) {
        return v13;
    }
    sub_143b42bd0(a1);
    return v13;
}

void sub_143b42960(struct s_143b42960_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (a2 == 0xd489fe5c) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (a3 == 0) {
            v2 = v1;
        } else {
            a1->f0x284_32 = v1;
            v2 = 0;
        }
        a1->f0x288_32 = v2;
    }
    return;
}

void *sub_143b42990(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143b42960;
    return a1;
}

int32_t sub_143b429a0(struct s_143b35ca0_0 *a1, struct s_143b429a0_1 *a2)
{
    struct s_143b429a0_32 *v1;
    struct s_140aa59a0_0 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_143b429a0_33 *v5;
    struct s_1404ae870_0 *v6;
    uint32_t v7;

    v1 = (struct s_143b429a0_32 *)sub_143b35d30(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x10_8 = v1->f0x10_8 | 1;
    v2 = (struct s_140aa59a0_0 *)sub_144e591d0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (uint8_t)sub_143b38750(a1) ^ 1;
        sub_140aa59a0(v2, 1, v3);
    }
    v4 = v1->f0x20_64;
    v5 = (struct s_143b429a0_33 *)sub_143bdeba0(v1->f0x8_64, v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1404ae870_0 *)sub_144fdf400(a2->f0x9c_32);
    if (v6 != NULL) {
        sub_143b42f40(v6, ((struct s_1400f5270_32 *)(v5)));
        v4 = __clobbered_rdx;
    }
    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((v5->f0x11_8 & 0x20) == 0) {
        return v7;
    }
    sub_1419bc7d0(a2->f0x9c_32, v4);
    return v7;
}

uint64_t sub_143b42a50(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143b42a50_32 *v1, *v3, *v4;
    struct s_143b42a50_33 *v2;

    v1 = ((struct s_14018aa50_32 *)(*(ptr_u *)a1));
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_143b42a50_33 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x236_8 = v2->f0x236_8 & 0x9f;
        }
    }
    VCALL(v1, 60)(v1, 8, 1, 1);
    v3 = ((struct s_14018aa50_32 *)(*(ptr_u *)a1));
    VCALL(v3, 40)(v3, 0, 1, 0);
    v4 = ((struct s_14018aa50_32 *)(*(ptr_u *)a1));
    return VCALL(v4, 61)(v4, 0, 0, 0);
}

void sub_143b42ad0(struct s_143b42ad0_0 *a1)
{
    uint32_t v1, v7, v13;
    void *v2, *v6, *v8, *v11;
    uint64_t v3, v9, v10, v12;
    struct s_143b42ad0_32 *v4;
    struct s_143b42ad0_33 *v5;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
    do {
        v4 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v2)) + 8)));
        if (v4 == NULL || v4->f0x30_8 != 3) goto continue_b14;
        v5 = (struct s_143b42ad0_33 *)sub_143b35d20(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
        if (v5 == NULL) goto continue_b14;
        v6 = (void *)v5->f0x20_64;
        if (v6 == NULL) goto continue_b14;
        v7 = a1->f0x6c_32;
        if (v7 == 0) goto continue_b14;
        v8 = (void *)a1->f0x70_64;
        v9 = (uint64_t)v7 << 6;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = *(uint64_u *)(((char *)(v11)) + 8);
            if (v12 == 0) goto continue_143b42b72;
            v13 = *(uint32_u *)v11;
            if (v13 != 0 && v13 == *(uint32_u *)v6) {
                *(ptr_u *)local_78 = v4;
                *(uint64_u *)&local_78[8] = v12;
                *(ptr_u *)&local_78[16] = v6;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_143b42dc0;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                goto continue_b14;
            }
        continue_143b42b72:
            v10 = v10 + 64;
        } while (v9 != v10);
    continue_b14:
        v2 = ((char *)(v2)) + 64;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_143b42bd0(struct s_143b42bd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_143b42bd0_32 *v5;
    struct s_143b42c30_1 *v6;

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = (uint64_t)v1 << 6;
    do {
        v4 = ((char *)(v2)) + 8;
        v5 = ((struct s_14003d350_38 *)(*(ptr_u *)v4));
        if (v5 != NULL && v5->f0x30_8 == 2) {
            v6 = (struct s_143b42c30_1 *)sub_143b3c560(((struct s_1416cf7b0_0 *)(a1->f0x20_64)), v2);
            sub_143b42c30(a1, v6, *(uint64_u *)v4);
        }
        v2 = ((char *)(v2)) + 64;
        v3 = v3 - 64;
    } while (v3 != 0);
    return;
}

void sub_143b42c30(struct s_143b42c30_0 *a1, struct s_143b42c30_1 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v3, *v6, *v10;
    uint32_t v4, v5, v14;
    uint64_t v7, v8, v13;
    struct s_143b42c30_33 *v9, *v11;
    struct s_143b42c30_34 *v12;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_88 = a3;
    if (__builtin_expect(!!(a3 == 0 || a2 == NULL), 0)) {
        return;
    }
    if (*(uint8_t *)(local_88 + 48) != 2) {
        return;
    }
    v1 = a2->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x28_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = *(uint32_u *)(((char *)(v2)) + 4);
        if (v4 == 0) goto continue_b17;
        v5 = a1->f0x6c_32;
        if (v5 == 0) goto continue_b17;
        v6 = (void *)a1->f0x70_64;
        v7 = (uint64_t)v5 << 6;
        v8 = 0;
        v9 = NULL;
        do {
            v10 = ((char *)(v6)) + v8;
            if (*(uint32_u *)v10 == v4) {
                v11 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v11 == NULL || v11->f0x30_8 != 3) break;
                v12 = (struct s_143b42c30_34 *)sub_144da10f0(v11->f0x9c_32);
                if (v12 == NULL) {
                    v9 = v11;
                } else {
                    *(uint8_t *)(((char *)(v10)) + 57) = 1;
                    *(uint8_t *)(((char *)(v10)) + 58) = v12->f0x60_8 & 1;
                    v9 = v11;
                }
            }
            v8 = v8 + 64;
        } while (v7 != v8);
        if (v9 != NULL) {
            v13 = local_88;
            v14 = *(uint32_u *)v2;
            *(ptr_u *)local_80 = v9;
            *(ptr_u *)local_60 = local_80;
            *(uint64_u *)&local_80[8] = v13;
            *(uint32_u *)&local_80[16] = v14;
            *(uint64_u *)&local_80[24] = 16;
            *(ptr_u *)&local_60[8] = (void *)sub_143b42d70;
            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        }
    continue_b17:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

void sub_143b42d70(struct s_143b42d70_0 *a1)
{
    struct s_143b42d70_32 *v1;
    struct s_143b42d70_33 *v2;

    v1 = (struct s_143b42d70_32 *)a1->f0x0_64;
    v2 = (struct s_143b42d70_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x60_8 = v2->f0x60_8 | 1;
    }
    sub_14078f400(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a1->f0x18_64, 0xbf800000);
    return;
}

void sub_143b42dc0(struct s_143b42dc0_0 *a1)
{
    struct s_143b42dc0_33 *v1;
    struct s_143b42dc0_34 *v2;
    struct s_143b42dc0_35 *v3;
    uint32_t v4, v5, v6, v9, v10, v13;
    uint8_t v7, v11;
    struct s_143b42dc0_36 *v8;
    struct s_143b42dc0_37 *v12;
    uint64_t v14, v15, v16, v17;
    uint8_t local_58[44];
    uint8_t local_2c[17];

    v1 = (struct s_143b42dc0_33 *)a1->f0x0_64;
    v2 = (struct s_143b42dc0_34 *)a1->f0x8_64;
    v3 = (struct s_143b42dc0_35 *)a1->f0x10_64;
    v4 = v3->f0x4_32;
    v5 = v3->f0x8_32;
    if (v1 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v1->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_2c = v6;
    if (v2 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = v2->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_2c[4] = v10;
    *(uint32_u *)&local_2c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = *(uint64_u *)v14;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        *(uint8_t *)&local_2c[12] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    if (v15 == 0) {
        *(uint8_t *)&local_2c[13] = 0;
    }
    *(uint16_u *)&local_2c[14] = 1;
    *(uint8_t *)&local_2c[16] = 1;
    v16 = (uint64_t)local_58 + (v5 >> 3) + 56;
    *(uint8_t *)v16 = *(uint8_t *)v16 | (uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7));
    v17 = (uint64_t)local_58 + (v4 >> 3) + 57;
    *(uint8_t *)v17 = *(uint8_t *)v17 | (uint8_t)((uint32_t)1 << ((uint8_t)v4 & 7));
    sub_1418175e0(((struct s_1418175e0_0 *)(local_2c)));
    return;
}

void sub_143b42f40(struct s_1404ae870_0 *a1, struct s_143b42f40_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x14_32;
    if (v1 != 0) {
        sub_1404ae870(a1, v1, 6);
    }
    if ((a2->f0x10_8 & 1) != 0) {
        sub_1404dfa80(a1, 1); return;
    }
    return;
}

void *sub_143b42f80(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 6;
    do {
        if (*(uint64_u *)(((char *)(a2)) + 8) != a3) goto continue_143b42f99;
        v2 = ((char *)(a2)) + 16;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            *(uint64_u *)v2 = 0;
            return v3;
        }
    continue_143b42f99:
        a2 = ((char *)(a2)) + 64;
        v1 = v1 - 64;
    } while (v1 != 0);
    return NULL;
}

void sub_143b42fb0(struct s_143b2e4d0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143b42fb0_32 *v1;
    uint128_t v2, v3, v4;
    struct s_143b42fb0_33 *v5;
    void *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != 0) {
        v1 = (struct s_143b42fb0_32 *)sub_144f1f810(a3);
        if (v1 != NULL) goto L_b3;
    }
    v1 = (struct s_143b42fb0_32 *)sub_14019bad0(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        goto L_b9;
    }
L_b3:
    v5 = (struct s_143b42fb0_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 113);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v2 = 0;
        v4 = 0;
    } else {
        v2 = v5->f0x20_32;
        v4 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v5)) + 16);
    }
    v6 = (void *)v1->f0x18_64;
    if (v6 == NULL) {
        v3 = 0;
    } else {
        VCALL(v6, 4)(v6, &local_58);
        v3 = local_58;
    }
L_b9:
    local_68 = v3;
    local_78 = v4;
    sub_143b2e4d0(a1, &local_68, v2, ((struct s_1403f92e0_32 *)(&local_78)));
    return;
}

void sub_143b43090(void *a1, struct s_143b2d3d0_1 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_143b2d3d0(((struct s_140118050_0 *)(local_58)), a2);
    v1 = *(uint128_t *)(((char *)(a3)) + 16);
    local_78 = *(uint128_t *)(((char *)(a3)) + 48);
    local_68 = v1;
    sub_143b31f20(a1, local_58, ((struct s_140005a50_0 *)(&local_68)), &local_78);
    return;
}

int8_t sub_143b430f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return !(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
}

void sub_143b43150(uint32_t a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v11, v12;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[120];
    uint8_t local_88[64];

    local_118 = 0;
    sub_143b42fb0(((struct s_140118050_0 *)(local_88)), a1, a2, &local_118);
    v1 = local_118;
    v2 = *(uint128_t *)&local_88[48];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
        v1 = v_fmuladd32x4(u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), *(uint128_u *)&local_88[16], v2);
    }
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v3, rsqrtps(v6));
    v8 = v_shuffle32x4(v7, v7, 2, 3, 4, 5);
    v9 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8)) + -1.0f) & as_u128(atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 7, 7)));
    if (!(as_f32((uint32_t)v8) > -1.0f)) {
        v10 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v8))) {
        v10 = 0x3fc90fdb;
    } else {
        v10 = asinf(v8);
    }
    local_138 = v1;
    local_128 = 0;
    sub_141ab46f0(((struct s_141ab46f0_0 *)(local_108)), &local_138, &local_128, v9, 1, 1, 0xbf800000);
    if ((uint8_t)sub_141c0f870(((struct s_141c0f8d0_0 *)(local_108))) != 0) {
        sub_14422ccb0(v9, v10, 0.0f, 4, 0);
    }
    *(uint32_u *)&local_108[108] = 0;
    v11 = *(uint64_u *)&local_108[112];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_108[104] = 0;
    *(uint64_u *)&local_108[112] = 0;
    *(uint32_u *)&local_108[92] = 0;
    v12 = *(uint64_u *)&local_108[96];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

float sub_143b43360(struct s_143b43360_0 *a1)
{
    uint32_t v1, v7, v8, v13;
    uint16_t v2;
    void *v3, *v5, *v6, *v12;
    struct s_143b43360_32 *v4, *v10;
    uint64_t v9, v11;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = *(uint16_u *)&g_14926a610;
    if (v2 == 0) {
        return 1.0f;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = ((struct s_140395ba0_33 *)(*(ptr_u *)&g_14926a608));
    v5 = ((char *)(v3)) + ((uint64_t)v1 << 2);
    v6 = ((char *)((void *)v4)) + ((uint64_t)v2 << 3);
    v7 = 0x3f800000;
    do {
        v8 = *(uint32_u *)v3;
        if ((uint8_t)sub_1400fce80(v8) == 0) goto continue_b10;
        v9 = v2;
        v10 = v4;
        do {
            v11 = v9 >> 1;
            v12 = ((char *)((void *)v10)) + (v11 << 3);
            v13 = *(uint32_u *)v12;
            v9 = v13 >= v8 ? v11 : ~v11 + v9;
            v10 = (struct s_143b43360_32 *)(v13 < v8 ? (uint64_t)v12 + 8 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if (v10 != v6 && v10->f0x0_32 == v8) {
            v7 = as_u32(f32_max_x86(as_f32(v7), v10->f0x4_f32));
        }
    continue_b10:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v5);
    return as_f32(v7);
}

void sub_143b43430(struct s_143b43430_0 *a1)
{
    void *v1;

    if (a1->f0x45_8 == 0 && a1->f0x38_32 == 5) {
        v1 = (void *)a1->f0x30_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

uint64_t sub_143b43460(void)
{
    struct s_143b43460_32 *v1;
    struct s_143b43460_33 *v2;
    uint128_t v3, v5;
    int32_t v4, v6;

    sub_145da0870();
    sub_145da07f0();
    sub_143b434e0();
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14926a618));
    v2 = ((struct s_14063a740_0 *)(*(ptr_u *)&g_149e256f0));
    if (v1 != NULL) {
        v3 = *(uint128_u *)sub_145ef8330();
        v4 = v1->f0xc_32;
        v5 = v_add32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = v4 - (uint32_t)v_add32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2->f0x16c_32 = v6 > -1 ? (v6 < v4 ? v6 : v4) : 0;
    }
    sub_145ab5850(((struct s_143b68f70_0 *)(((char *)((void *)v2)) + 272)));
    return sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab65870)), ((struct s_141bf2af0_1 *)(&g_14926a7d0)));
}

void sub_143b434e0(void)
{
    struct s_145bef0c0_0 *v1;

    v1 = (struct s_145bef0c0_0 *)sub_144f97130(376);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145bef0c0(v1);
    }
    *(ptr_u *)&g_149e256f0 = v1;
    return;
}

void sub_143b43520(void)
{
    struct s_143b43520_32 *v1;
    struct s_143b43520_33 *v2, *v3;
    bool v4;
    void *v5, *v36, *v54, *v56, *v59;
    struct s_143b43520_34 *v6;
    struct s_143b43520_35 *v7;
    struct s_143b43520_36 *v8, *v9;
    struct s_143b43520_37 *v10, *v11;
    struct s_143b43520_38 *v12;
    uint64_t v13, v14, v16, v20, v22, v26, v27, v29, v33, v34, v35, v38, v40, v43, v45, v47, v51, v52,
        v53, v57, v60;
    uint32_t v15, v17, v21, v23, v28, v30, v37, v39, v41, v46, v48, v55;
    struct s_143b43520_40 *v18, *v19;
    struct s_143b43520_41 *v24, *v25;
    struct s_143b43520_42 *v31, *v32;
    struct s_143b43520_43 *v42, *v44;
    struct s_143b43520_44 *v49, *v50;
    struct s_1450cb0e0_0 *v58;

    v1 = ((struct s_143b43520_32 *)(*(ptr_u *)&g_149e256f0));
    if (v1 == NULL) {
        *(uint64_u *)&g_149e256f0 = 0;
        return;
    }
    v2 = (struct s_143b43520_33 *)v1->f0x130_64;
    if (v2 != NULL) {
        v3 = (struct s_143b43520_33 *)atomic_cas64((uint64_t)&v1->f0x130_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)v1)) + 272;
            v6 = (struct s_143b43520_34 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_143b43520_34 *)(v6->f0x0_64))) {
                v7 = (struct s_143b43520_35 *)v6->f0x8_64;
                if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_143b43520_36 *)v2->f0x0_64;
            if (v8 == v5) {
                v2->f0x0_64 = v8->f0x10_64;
                v1->f0x120_64 = 0;
                v9 = (struct s_143b43520_36 *)v2->f0x0_64;
                if (v9 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_143b43520_37 *)v2->f0x8_64;
                if (v10 == v5) {
                    v2->f0x8_64 = v10->f0x18_64;
                    v1->f0x128_64 = 0;
                    v11 = (struct s_143b43520_37 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_143b43520_38 *)v1->f0x120_64;
                    *(ptr_u *)(v1->f0x128_64 + 16) = v12;
                    v12->f0x18_64 = v1->f0x128_64;
                    *(uint128_u *)&v1->f0x120_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v1->f0x104_32 = 0;
    v13 = v1->f0x108_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v1->f0x100_32 = 0;
    v1->f0x108_64 = 0;
    v1->f0xf4_32 = 0;
    v14 = v1->f0xf8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v1->f0xf0_32 = 0;
    v1->f0xf8_64 = 0;
    v15 = v1->f0xe0_32;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = ((struct s_143b43520_40 *)(*(ptr_u *)(v1->f0xd8_64 + (v16 << 3))));
            if (v18 == NULL) goto continue_b27;
            do {
                v19 = (struct s_143b43520_40 *)v18->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
                v18 = v19;
            } while (v18 != NULL);
            v17 = v1->f0xe0_32;
        continue_b27:
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v20 = v1->f0xd8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v1->f0xd8_64 = 0;
    v1->f0xe8_32 = 0;
    v1->f0xe0_32 = 0;
    v21 = v1->f0xc8_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_143b43520_41 *)(*(ptr_u *)(v1->f0xc0_64 + (v22 << 3))));
            if (v24 == NULL) goto continue_b35;
            do {
                v25 = (struct s_143b43520_41 *)v24->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
                v24 = v25;
            } while (v24 != NULL);
            v23 = v1->f0xc8_32;
        continue_b35:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = v1->f0xc0_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v1->f0xc0_64 = 0;
    v1->f0xd0_32 = 0;
    v1->f0xc8_32 = 0;
    v1->f0xac_32 = 0;
    v27 = v1->f0xb0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v1->f0xa8_32 = 0;
    v1->f0xb0_64 = 0;
    v28 = v1->f0x98_32;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = ((struct s_143b43520_42 *)(*(ptr_u *)(v1->f0x90_64 + (v29 << 3))));
            if (v31 == NULL) goto continue_b45;
            do {
                v32 = (struct s_143b43520_42 *)v31->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 16);
                v31 = v32;
            } while (v31 != NULL);
            v30 = v1->f0x98_32;
        continue_b45:
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    v33 = v1->f0x90_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    v1->f0x90_64 = 0;
    v1->f0xa0_32 = 0;
    v1->f0x98_32 = 0;
    v1->f0x84_32 = 0;
    v34 = v1->f0x88_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    v1->f0x80_32 = 0;
    v1->f0x88_64 = 0;
    v1->f0x74_32 = 0;
    v35 = v1->f0x78_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    v1->f0x70_32 = 0;
    v1->f0x78_64 = 0;
    v36 = (void *)v1->f0x68_64;
    v37 = v1->f0x64_32;
    if (v37 != 0) {
        v38 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
        do {
            VCALL(v36, 0)(v36, 0);
            v36 = ((char *)(v36)) + 80;
            v38 = v38 - 80;
        } while (v38 != 0);
        v36 = (void *)v1->f0x68_64;
    }
    v1->f0x64_32 = 0;
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v39 = v1->f0x50_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = v39;
        do {
            v42 = ((struct s_143b43520_43 *)(*(ptr_u *)(v1->f0x48_64 + (v40 << 3))));
            if (v42 == NULL) goto continue_b65;
            do {
                v43 = v42->f0x188_64;
                v44 = (struct s_143b43520_43 *)v42->f0x198_64;
                if (v43 != 0) {
                    ((fn_t)v43)(((uint64_t)v42 + 119) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 160);
                v42 = v44;
            } while (v42 != NULL);
            v41 = v1->f0x50_32;
        continue_b65:
            v40 = v40 + 1;
        } while (v40 < v41);
    }
    v45 = v1->f0x48_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    v1->f0x48_64 = 0;
    v1->f0x58_32 = 0;
    v1->f0x50_32 = 0;
    v46 = v1->f0x38_32;
    if (v46 != 0) {
        v47 = 0;
        v48 = v46;
        do {
            v49 = ((struct s_143b43520_44 *)(*(ptr_u *)(v1->f0x30_64 + (v47 << 3))));
            if (v49 == NULL) goto continue_b73;
            do {
                v50 = (struct s_143b43520_44 *)v49->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 24);
                v49 = v50;
            } while (v49 != NULL);
            v48 = v1->f0x38_32;
        continue_b73:
            v47 = v47 + 1;
        } while (v47 < v48);
    }
    v51 = v1->f0x30_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    v1->f0x30_64 = 0;
    v1->f0x40_32 = 0;
    v1->f0x38_32 = 0;
    v1->f0x24_32 = 0;
    v52 = v1->f0x28_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v1->f0x14_32 = 0;
    v53 = v1->f0x18_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v54 = (void *)v1->f0x8_64;
    v55 = v1->f0x4_32;
    if (v55 != 0) {
        v56 = ((char *)(v54)) + 48;
        v57 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 6);
        do {
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)v56));
            if (v58 != NULL) {
                sub_1450cb0e0(v58, v56);
            }
            *(uint64_u *)v56 = 0;
            *(uint32_u *)(((char *)(v56)) - 36) = 0;
            v59 = ((char *)(v56)) - 32;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)(((char *)(v56)) - 40) = 0;
            *(uint64_u *)v59 = 0;
            v56 = ((char *)(v56)) + 72;
            v57 = v57 - 72;
        } while (v57 != 0);
        v54 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v54 != NULL) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    *(uint64_u *)&g_149e256f0 = 0;
    return;
}

void sub_143b43a20(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    sub_143b43ac0(((struct s_143b43ac0_0 *)(*(uint64_u *)&g_149e256f0)));
    sub_143b68f70(((struct s_143b68f70_0 *)(*(uint64_u *)&g_149e256f0 + 272)));
    sub_143b43520();
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab65870)), ((struct s_140268ef0_32 *)(&g_14926a7d0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a618));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149269df0));
    *(uint64_u *)&g_14926a618 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_149269df0 = 0;
    return;
}

void sub_143b43ac0(struct s_143b43ac0_0 *a1)
{
    uint32_t v1, v3, v7, v8, v9, v11, v13, v14, v15, v17, v19, v23, v24, v25, v27, v29, v30, v31, v33,
        v35, v39, v40, v42, v48, v50, v52, v54;
    uint64_t v2, v5, v16, v18, v20, v32, v34, v36, v38, v41, v44, v49;
    bool v4, v21, v37, v51, v56, v60;
    struct s_143b43ac0_32 *v6;
    void *v10, *v12, *v26, *v28, *v43, *v47;
    struct s_143b43ac0_33 *v22;
    struct s_143b43ac0_34 *v45, *v46;
    int64_t v53, v55, v57, v58, v59;
    uint64_t local_48;

    sub_143b43f20(a1);
    v1 = *(uint32_u *)&g_14926a708;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14926a708, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            a1->f0x14_32 = 0;
            v5 = a1->f0x18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a708)));
            sub_143b44090(((struct s_143b44090_0 *)(a1)));
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a618));
            if (v6 != NULL) {
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = v7;
                    for (;;) {
                        v9 = v8 - 1;
                        v10 = (void *)v6->f0x0_64;
                        v11 = v9 & 0xffffff;
                        if (((v10 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b27;
                        v12 = ((char *)(v10)) + v11 * v6->f0x8_32;
                        VCALL(v12, 0)(v12, 0);
                        v13 = ((uint64_t)v12 - v6->f0x0_64) / v6->f0x8_32;
                        v14 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
                        v15 = (v14 & 0x7f000000) != 0 ? v14 : (v13 & 0xffffff) | 0x1000000;
                        v16 = v6->f0x20_64;
                        v17 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                        v19 = v15 & 0x7f000000;
                        v18 = v15 & 0xffffff;
                        for (;;) {
                            *(uint32_u *)(v6->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0xffffff) | v19;
                            v20 = atomic_cas64((uint64_t)&v6->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v18);
                            v21 = v16 == v20;
                            if (v16 != v20) {
                                v16 = v21 ? v16 : v20;
                            } else {
                                break;
                            }
                        }
                        if (v6->f0x18_64 != 0) {
                            sub_140189080(v6, v12);
                        }
                    continue_b27:
                        if (__builtin_expect(!!(v8 != 1), 0)) {
                            v8 = v9;
                        } else {
                            break;
                        }
                    }
                }
            }
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_149269df0));
            if (v22 != NULL) {
                v23 = v22->f0xc_32;
                if (v23 != 0) {
                    v24 = v23;
                    for (;;) {
                        v25 = v24 - 1;
                        v26 = (void *)v22->f0x0_64;
                        v27 = v25 & 0xffffff;
                        if (((v26 == NULL) | ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v27 << 2)) & v22->f0x30_32) != 0)) != 0) goto continue_b36;
                        v28 = ((char *)(v26)) + v27 * v22->f0x8_32;
                        VCALL(v28, 0)(v28, 0);
                        v29 = ((uint64_t)v28 - v22->f0x0_64) / v22->f0x8_32;
                        v30 = ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v29 << 2)) & 0x7f000000) | v29) + 0x1000000;
                        v31 = (v30 & 0x7f000000) != 0 ? v30 : (v29 & 0xffffff) | 0x1000000;
                        v32 = v22->f0x20_64;
                        v33 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
                        v35 = v31 & 0x7f000000;
                        v34 = v31 & 0xffffff;
                        for (;;) {
                            *(uint32_u *)(v22->f0x28_64 + (v34 << 2)) = ((uint32_t)v32 & 0xffffff) | v35;
                            v36 = atomic_cas64((uint64_t)&v22->f0x20_64, v32, ((v32 & 0xffffffff00000000) + 0x100000000) | v34);
                            v37 = v32 == v36;
                            if (v32 != v36) {
                                v32 = v37 ? v32 : v36;
                            } else {
                                break;
                            }
                        }
                        if (v22->f0x18_64 != 0) {
                            sub_140189080(v22, v28);
                        }
                    continue_b36:
                        if (__builtin_expect(!!(v24 != 1), 0)) {
                            v24 = v25;
                        } else {
                            break;
                        }
                    }
                }
            }
            a1->f0x74_32 = 0;
            v38 = a1->f0x78_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            a1->f0x78_64 = 0;
            a1->f0x70_32 = 0;
            v39 = a1->f0x98_32;
            v40 = a1->f0xa0_32;
            if (((v40 != 0) & (v39 != 0)) == 1) {
                v41 = 0;
                v42 = v40;
                do {
                    v43 = (void *)a1->f0x90_64;
                    v44 = v41 << 3;
                    v45 = ((struct s_143b43ac0_34 *)(*(ptr_u *)(((char *)(v43)) + v44)));
                    if (v45 == NULL) goto continue_b44;
                    do {
                        v46 = (struct s_143b43ac0_34 *)v45->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 16);
                        v42 = v42 - 1;
                        v45 = v46;
                    } while (v45 != NULL);
                    v43 = (void *)a1->f0x90_64;
                continue_b44:
                    *(uint64_u *)(((char *)(v43)) + v44) = 0;
                    v41 = v41 + 1;
                } while (v41 < v39 && v42 != 0);
            }
            a1->f0xa0_32 = 0;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14926a788)));
            a1->f0x84_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a788)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14926a7a8)));
            v47 = (void *)a1->f0x68_64;
            v48 = a1->f0x64_32;
            if (v48 != 0) {
                v49 = ((uint64_t)v48 << 4) + ((uint64_t)v48 << 6);
                do {
                    VCALL(v47, 0)(v47, 0);
                    v47 = ((char *)(v47)) + 80;
                    v49 = v49 - 80;
                } while (v49 != 0);
                v47 = (void *)a1->f0x68_64;
            }
            a1->f0x64_32 = 0;
            if (v47 != NULL) {
                sub_144d9c130(((uint64_t)(v47)));
            }
            a1->f0x68_64 = 0;
            a1->f0x60_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a7a8)));
            sub_143b44250(((struct s_1427b7de0_35 *)(a1)));
            sub_143b442c0(((struct s_143b2d9b0_0 *)(a1)));
            sub_143b350b0();
            a1->f0xac_32 = 0;
            a1->f0xb8_32 = 0;
            return;
        }
        v50 = atomic_cas32((uint64_t)&g_14926a708, v1, v1 + 0x10000);
        v51 = v1 == v50;
        if (v1 != v50) {
            v1 = v51 ? v2 : (uint64_t)v50;
            continue;
        }
        v52 = ((uint32_t)*(uint64_u *)&g_14926a718 >> 7) & 0xffffff;
        if (v52 != 0) {
            v53 = *(uint64_u *)&g_14926a718;
            v54 = v52;
            for (;;) {
                if (__builtin_expect(!!(v53 < 4294967296), 0)) {
                    pause();
                    v53 = *(uint64_u *)&g_14926a718;
                } else {
                    v55 = atomic_cas64((uint64_t)&g_14926a718, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                    v56 = v53 == v55;
                    v57 = v56 ? v53 : v55;
                    if (v53 == v57) goto L_b17;
                    v53 = v57;
                }
                if (v54 == 1) break;
                v54 = v54 - 1;
            }
        }
        v58 = *(uint64_u *)&g_14926a718;
        do {
            local_48 = v58;
            for (; v58 <= 4294967295; v58 = local_48) {
                if ((uint8_t)sub_140006180(&g_14926a718, 1, &local_48) != 0) goto L_b17;
            }
            v59 = atomic_cas64((uint64_t)&g_14926a718, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
            v60 = v58 == v59;
            v58 = v60 ? v58 : v59;
        } while (local_48 != (uint64_t)v58);
    L_b17:
        v1 = v2;
    }
}

void sub_143b43f20(struct s_143b43f20_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v6, *v7, *v9;
    uint64_t v10, v12;
    struct s_143b43f20_32 *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14926a720;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a720, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x24_32;
            if (v4 == 0) {
                a1->f0x24_32 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14926a720))); return;
            }
            v5 = a1->f0x74_32;
            if (v5 == 0) {
                a1->f0x24_32 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14926a720))); return;
            }
            v6 = (void *)a1->f0x28_64;
            v7 = ((char *)(v6)) + ((uint64_t)v4 << 2);
            v8 = v5;
            for (;;) {
                if (v8 != 0) {
                    v9 = (void *)a1->f0x78_64;
                    v10 = 0;
                    do {
                        v11 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                        if (v11 == NULL) goto continue_b24;
                        if (v11->f0x14_32 == *(uint32_u *)v6) {
                            sub_143b2f1f0(((struct class_146529898 *)(v11)));
                            goto L_b27;
                        }
                    continue_b24:
                        v10 = v10 + 1;
                    } while (v8 != v10);
                }
            L_b27:
                v6 = ((char *)(v6)) + 4;
                if (v6 == v7) break;
                v8 = a1->f0x74_32;
            }
            a1->f0x24_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a720))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_14926a720, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_14926a730 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_14926a730;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_14926a730;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_14926a730, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_14926a730;
        do {
            local_38 = v21;
            for (; v21 <= 4294967295; v21 = local_38) {
                if ((uint8_t)sub_140006180(&g_14926a730, 1, &local_38) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_14926a730, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_38 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_143b44090(struct s_143b44090_0 *a1)
{
    uint32_t v1, v2, v5, v7, v14, v16, v18;
    bool v3, v15, v20, v24;
    struct s_143b43430_0 *v4;
    uint64_t v6, v9, v12, v13;
    void *v8, *v11;
    struct s_1450cb0e0_0 *v10;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14926a6f0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a6f0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_143b43430_0 *)a1->f0x8_64;
            v5 = a1->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
                do {
                    sub_143b43430(v4);
                    v4 = ((struct s_143b43430_0 *)(((char *)((void *)v4)) + 72));
                    v6 = v6 - 72;
                } while (v6 != 0);
                v4 = (struct s_143b43430_0 *)a1->f0x8_64;
                v7 = a1->f0x4_32;
                if (v7 != 0) {
                    v8 = ((char *)((void *)v4)) + 48;
                    v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 6);
                    do {
                        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                        if (v10 != NULL) {
                            sub_1450cb0e0(v10, v8);
                        }
                        *(uint64_u *)v8 = 0;
                        *(uint32_u *)(((char *)(v8)) - 36) = 0;
                        v11 = ((char *)(v8)) - 32;
                        v12 = *(uint64_u *)v11;
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                        *(uint32_u *)(((char *)(v8)) - 40) = 0;
                        *(uint64_u *)v11 = 0;
                        v8 = ((char *)(v8)) + 72;
                        v9 = v9 - 72;
                    } while (v9 != 0);
                    v4 = (struct s_143b43430_0 *)a1->f0x8_64;
                }
            }
            a1->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a6f0))); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_14926a6f0, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_14926a700 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_14926a700;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = *(uint64_u *)&g_14926a700;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_14926a700;
        do {
            local_38 = v22;
            for (; v22 <= 4294967295; v22 = local_38) {
                if ((uint8_t)sub_140006180(&g_14926a700, 1, &local_38) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_38 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

void sub_143b44250(struct s_143b44250_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0xf4_32 != 0) {
        v1 = 0;
        do {
            sub_143b2af00(*(uint32_u *)(a1->f0xf8_64 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < a1->f0xf4_32);
    }
    a1->f0xf4_32 = 0;
    v2 = a1->f0xf8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xf8_64 = 0;
    a1->f0xf0_32 = 0;
    return;
}

void sub_143b442c0(struct s_143b442c0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x104_32 != 0) {
        v1 = 0;
        do {
            sub_143b2be60(*(uint32_u *)(a1->f0x108_64 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x104_32);
    }
    a1->f0x104_32 = 0;
    v2 = a1->f0x108_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x108_64 = 0;
    a1->f0x100_32 = 0;
    return;
}

void class_1462fbdd0::vf1()
{
    this->sub_143b44340(); return;
}

void class_1462fbdd0::sub_143b44340()
{
    this->sub_143b34060(); return;
}

void class_1462fbdd0::vf2()
{
    this->sub_143b44360(); return;
}

void class_1462fbdd0::sub_143b44360()
{
    this->sub_143b34c70(); return;
}

int32_t sub_143b44370(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_143b44370_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_143b44370_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if ((uint8_t)sub_143b2ff90(v3->f0x13c_32, ((void *)(v3->f0x140_64)), a3) != 0) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return v3->f0x14_32;
}

void sub_143b443d0(struct s_143b443d0_0 *a1, struct s_143b443d0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9, v12;
    void *v6, *v8, *v10, *v11, *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a7a8)));
    v1 = a1->f0x64_32;
    if (v1 != a1->f0x60_32) {
        v2 = v1;
        v3 = a1->f0x68_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
        v5 = a1->f0x64_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x68_64;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v8 = ((char *)(v6)) + 72;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    *(ptr_u *)v10 = (void *)&g_1465f6400;
                    v11 = ((char *)(v8)) + v9;
                    *(uint128_u *)(((char *)(v10)) + 8) = *(uint128_u *)(((char *)(v11)) - 64);
                    *(uint64_u *)(((char *)(v10)) + 24) = *(uint64_u *)(((char *)(v11)) - 48);
                    *(ptr_u *)v10 = (void *)&g_14652b750;
                    *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v11)) - 40);
                    *(uint32_u *)(((char *)(v10)) + 36) = *(uint32_u *)(((char *)(v11)) - 36);
                    *(uint32_u *)(((char *)(v10)) + 40) = *(uint32_u *)(((char *)(v11)) - 32);
                    *(uint32_u *)(((char *)(v10)) + 44) = *(uint32_u *)(((char *)(v11)) - 28);
                    *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)(v11)) - 24);
                    *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)(((char *)(v11)) - 8);
                    *(uint16_u *)(((char *)(v10)) + 68) = *(uint16_u *)(((char *)(v11)) - 4);
                    *(uint32_u *)(((char *)(v10)) + 72) = *(uint32_u *)v11;
                }
                v9 = v9 + 80;
            } while (v7 != v9);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 80;
                v7 = v7 - 80;
            } while (v7 != 0);
        }
        v12 = a1->f0x68_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x68_64 = v3;
        a1->f0x60_32 = v4;
        v2 = a1->f0x64_32;
    }
    a1->f0x64_32 = v2 + 1;
    if (v3 != 0) {
        v13 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 80);
        ((struct class_1465f6400 *)((struct class_1465f6400 *)v13))->ctor();
        *(ptr_u *)v13 = (void *)&g_14652b750;
        *(uint32_u *)(((char *)(v13)) + 32) = a2->f0x0_32;
        *(uint32_u *)(((char *)(v13)) + 36) = a2->f0x4_32;
        *(uint32_u *)(((char *)(v13)) + 40) = a2->f0x8_32;
        *(uint32_u *)(((char *)(v13)) + 44) = a2->f0xc_32;
        *(uint128_u *)(((char *)(v13)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 16);
        *(uint32_u *)(((char *)(v13)) + 64) = a2->f0x20_32;
        *(uint16_u *)(((char *)(v13)) + 68) = a2->f0x24_16;
        *(uint32_u *)(((char *)(v13)) + 72) = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a7a8))); return;
}

int32_t sub_143b44590(struct s_143b44590_0 *a1)
{
    uint32_t v1;

    if (a1->f0x30_32 == 0 && a1->f0x34_32 == 0 && a1->f0x38_32 == 0) {
        if ((a1->f0x20_32 | a1->f0x3c_32) == 0) {
            return 1;
        }
    }
    v1 = sub_143b44e70(a1) == 0;
    return v1;
}

int32_t sub_143b445d0(struct s_143b44680_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 5) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                return 0;
            }
            sub_143b44680(a1);
            break;
        case 1:
            if (!(a3 == 1)) {
                if (a3 != 0) {
                    return 0;
                }
                sub_143b446f0(a1);
            } else {
                sub_143b44850(a1);
            }
            break;
        case 2:
            if (!(a3 == 1)) {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_143b448b0(a1);
            } else {
                sub_143b44ab0(((struct s_14012eab0_0 *)(a1)));
            }
            break;
        case 3:
            if (!(a3 == 1)) {
                if (a3 != 0) {
                    return 0;
                }
                sub_143b44ac0(a1);
            } else {
                sub_143b44b20(a1);
            }
            break;
        case 4:
            if (a3 != 1) {
                return 0;
            }
            sub_143b44c40(a1);
            break;
        case 5:
            return (uint32_t)(a3 == 1);
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void sub_143b44680(struct s_143b44680_0 *a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_2c;

    v2 = a1->f0x24_32;
    v1 = a1->f0x40_32;
    if ((uint8_t)sub_14040ef80(v2, v1) == 0) {
        v3 = 5;
    } else {
        sub_143b44fd0(a1, &local_2c);
        if (local_2c == 0) {
            v3 = 5;
        } else if ((a1->f0x44_8 & 2) != 0) {
            v3 = 1;
        } else {
            v3 = (uint64_t)(sub_143b44c90(v2, v1) == 0) * 3 + 2;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_143b446f0(struct s_143b446f0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v10, v11, v12;
    uint8_t v4, v14;
    float v8, v13;
    bool v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (sub_143b44e70(((struct s_143b44590_0 *)(a1))) == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_143b43150(a1->f0x24_32, a1->f0x40_32); return;
    }
    if ((a1->f0x44_8 & 2) != 0) {
        sub_143b43150(a1->f0x24_32, a1->f0x40_32); return;
    }
    local_a8 = 0;
    sub_143b42fb0(((struct s_140118050_0 *)(local_98)), a1->f0x24_32, a1->f0x40_32, &local_a8);
    v2 = local_a8;
    v3 = *(uint128_t *)&local_98[48];
    v4 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7;
    if (v4 != 7) {
        v5 = v_fsub32x4(v2, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    } else {
        v8 = -1.0f;
    }
    v9 = v4 == 7;
    local_c8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v10 = v_fsub32x4(v3, local_b8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = !(v8 > v13);
    if (2500.0f >= v13 || (v9 | v14) == 0) {
        return;
    }
    sub_143b43150(a1->f0x24_32, a1->f0x40_32); return;
}

void sub_143b44850(struct s_143b44850_0 *a1)
{
    bool v1;

    v1 = 20.0f > a1->f0x10_f32;
    if ((v1 & ((uint8_t)sub_144f862e0() != 0)) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), (uint64_t)(sub_143b44c90(a1->f0x24_32, a1->f0x40_32) == 0) * 3 + 2); return;
    }
    return;
}

void sub_143b448b0(struct s_143b448b0_0 *a1)
{
    struct s_143b448b0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v7;
    struct s_143b448b0_33 *v4;
    void *v6;
    struct s_141397680_0 *v8;
    struct s_1450cb0e0_0 *v9;
    int32_t v10, v12;
    bool v11;
    uint64_t local_120;
    uint8_t local_118[79];
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    if ((a1->f0x44_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_143b448b0_32 *)sub_143b44e70(((struct s_143b44590_0 *)(a1)));
    v2 = ((uint64_t)(sub_143b44c90(a1->f0x24_32, a1->f0x40_32)));
    local_120 = v2;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x68_16 == 0) {
        return;
    }
    v3 = 0;
    v4 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 88));
    do {
        v5 = v4->f0x8_64 + (uint64_t)v3 * 112;
        v6 = (void *)(v5 + 16);
        if ((*(uint8_t *)v6 & 0xd) == 0) goto continue_b8;
        v7 = *(uint32_u *)v5;
        sub_143b43090(local_98, ((struct s_140613f30_0 *)(local_120)), v6);
        local_c8 = *(uint128_t *)(v5 + 48);
        v8 = (struct s_141397680_0 *)sub_143b32650(local_98, &local_c8, v7);
        if (v8 == NULL) goto continue_b8;
        *(uint128_t *)&local_118[32] = 0;
        *(uint64_u *)&local_118[48] = 0;
        *(uint8_t *)&local_118[56] = 1;
        *(uint32_u *)&local_118[57] = 0;
        *(uint16_u *)&local_118[61] = 0;
        *(uint8_t *)&local_118[63] = 1;
        *(uint8_t *)&local_118[68] = 0;
        *(uint32_u *)&local_118[64] = 0;
        *(uint16_u *)&local_118[73] = 257;
        *(uint32_u *)&local_118[69] = 0x1010101;
        *(uint32_u *)&local_118[75] = 0;
        *(uint32_u *)&local_118[48] = 3;
        sub_145302dc0(&local_118[40], v8);
        *(uint8_t *)&local_118[56] = 1;
        *(uint8_t *)&local_118[77] = 1;
        *(uint16_u *)&local_118[65] = 257;
        *(uint16_u *)&local_118[73] = 257;
        *(uint32_u *)&local_118[69] = 0x1010101;
        sub_1409aa770(((struct s_1409aa530_1 *)(local_118)));
        sub_1426732b0(v8, 0, 1, 1);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        sub_141a31e90(v8, 0, 1, 1, 0, 0, ((uint64_t)(local_b8)));
        sub_1413975b0(v8);
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[40]));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_118[40]);
        }
    continue_b8:
        v10 = v3 + 1;
        v11 = v10 >= v4->f0x10_16;
        v12 = v11 ? 0 : v10;
        v4 = v11 ? NULL : v4;
        v3 = v12;
    } while (((v4 != NULL) | (v3 != 0)) != 0);
    return;
}

void sub_143b44ab0(struct s_145309ff0_0 *a1)
{
    sub_145309ff0(a1, 3); return;
}

void sub_143b44ac0(struct s_143b44ac0_0 *a1)
{
    uint64_t v1;
    struct s_143b44ed0_2 *v2;

    v1 = ((uint64_t)(sub_143b44e70(((struct s_143b44590_0 *)(a1)))));
    v2 = (struct s_143b44ed0_2 *)sub_143b44c90(a1->f0x24_32, a1->f0x40_32);
    if (((v1 == 0) | (v2 == NULL)) == 0) {
        a1->f0x48_32 = (uint32_t)sub_143b44ed0(((struct s_14053ef30_0 *)(*(uint64_u *)&g_149e256f0)), v1, v2, a1->f0x2c_32, a1->f0x28_32, a1->f0x44_8 >> 7);
    }
    return;
}

void sub_143b44b20(struct s_143b44b20_0 *a1)
{
    uint32_t v1, v2;
    struct s_143b44b20_32 *v3;
    struct s_143b2e050_0 *v4;
    void *v5;
    struct class_1466e0090 *v6;
    uint128_t v7;
    struct s_140c1bb10_0 *v8;
    struct class_1466e0090 *v9;
    uint64_t local_40;
    uint128_t local_38;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    v2 = (uint32_t)sub_143b44cc0(((struct s_143b44cc0_0 *)(*(uint64_u *)&g_149e256f0)), v1);
    if (__builtin_expect(!!(v2 == 2), 1)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    if (v2 != 1) {
        return;
    }
    v3 = ((struct s_1401b6250_0 *)(*(ptr_u *)&g_149e256f0));
    v4 = (struct s_143b2e050_0 *)sub_143b44e40(v3->f0x74_32, ((void *)(v3->f0x78_64)), a1->f0x48_32);
    if (v4 == NULL || (a1->f0x44_8 & 0x40) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
    }
    sub_144ec8b40();
    v5 = (void *)sub_140c1a840();
    v6 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v6 != NULL) {
        sub_143b2e050(v4, &local_38);
        v7 = local_38;
        v6->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v6->f0x8_16 = 360;
        *(uint128_t *)(((char *)((void *)v6)) + 16) = v7;
    }
    local_40 = (uint64_t)v6;
    v8 = (struct s_140c1bb10_0 *)sub_140c1c150(v5, 0x9a7fb0bf, &local_40);
    if (v8 != NULL) {
        sub_140c1bb10(v8, 0x6097d231);
        sub_140c1bb10(v8, 0x89d69af9);
    }
    v9 = (struct class_1466e0090 *)local_40;
    if (v9 != NULL) {
        v9->vt->vf4(v9, 1);
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5); return;
}

void sub_143b44c40(struct s_143b44c40_0 *a1)
{
    uint64_t v1;

    if (a1->f0x10_f32 > 10.0f) {
        v1 = 5;
    } else {
        if (sub_143b44c90(a1->f0x24_32, a1->f0x40_32) == 0) {
            return;
        }
        v1 = 2;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void *sub_143b44c90(uint32_t a1, uint32_t a2)
{
    void *v1;

    if (a2 != 0) {
        v1 = (void *)sub_144f1f810(a2);
        if (v1 != NULL) {
            return v1;
        }
    }
    if (a1 == 0) {
        return NULL;
    }
    return sub_14019bad0(a1);
}

int32_t sub_143b44cc0(struct s_143b44cc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v8, v9, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v10;
    uint64_t v6, v7, v11, v12, v14;
    struct s_143b44cc0_32 *v13;
    uint64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14926a6f0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a6f0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x8_64;
                v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v5)) + v7) == a2) {
                        v8 = 0;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14926a6f0)));
                        return v8;
                    }
                    v7 = v7 + 72;
                } while (v6 != v7);
            }
            v9 = a1->f0x74_32;
            if (v9 == 0) {
                v8 = 2;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14926a6f0)));
                return v8;
            }
            v10 = (void *)a1->f0x78_64;
            v11 = (uint64_t)v9 << 3;
            v12 = 0;
            do {
                v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                if (v13 != NULL && v13->f0x10_32 == a2) {
                    v8 = 1;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14926a6f0)));
                    return v8;
                }
                v12 = v12 + 8;
            } while (v11 != v12);
            v8 = 2;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14926a6f0)));
            return v8;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_14926a6f0, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14926a6f8 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_14926a6f8;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_14926a6f8;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_14926a6f8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_14926a6f8;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_14926a6f8, 1, &local_40) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_14926a6f8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void *sub_143b44e40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143b44e40_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2 != NULL && v2->f0x10_32 == a3) {
            return (void *)v2;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return NULL;
}

void *sub_143b44e70(struct s_143b44e70_0 *a1)
{
    uint128_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint128_u *)(((char *)((void *)a1)) + 48);
    if (v1 != 0) {
        local_28 = v1;
        sub_145335670(&local_28, &local_30);
        v2 = (void *)sub_143b352e0(local_30);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = a1->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    return sub_14053eec0(v3);
}

int32_t sub_143b44ed0(struct s_14053ef30_0 *a1, uint64_t a2, struct s_143b44ed0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v6, v11;
    void *v2;
    uint128_t v3, v4;
    struct s_143b44ed0_32 *v5;
    uint32_t v7, v9;
    uint8_t v8;
    struct s_143b44ed0_33 *v10;
    uint128_t local_80;
    uint128_t local_58;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a3->f0x18_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            VCALL(v2, 4)(v2, &local_58);
            v3 = local_58;
        }
        v4 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v3)), 5);
        v5 = (struct s_143b44ed0_32 *)sub_144f93d60(a3->f0x24_32, ((void *)(a3->f0x28_64)), 113);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x4c_32;
            v6 = v7 != 0 ? v7 : 0x3a3a575e;
        }
        v8 = a6;
        v9 = a5;
        v10 = (struct s_143b44ed0_33 *)sub_1409483a0((uint32_t)v4, (uint32_t)(v4 >> 32), v6);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0xa8_64;
        }
        local_80 = 0;
        v1 = sub_14053ef30(a1, v11, ((void *)(a2)), a3, a4, __unset(stack_30), __unset(stack_38), 0, v9, v8);
    }
    return v1;
}

void sub_143b44fd0(struct s_143b44fd0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        v2 = ((char *)((void *)a1)) + 36;
    } else {
        v2 = (void *)(((char *)(sub_144f1f810(v1))) + 16);
    }
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return;
}

void sub_143b45000(struct s_14053ef30_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_143b45000_32 *v2, *v4;
    uint64_t v3, v9;
    int64_t v5;
    void *v6, *v8, *v14;
    uint32_t v7;
    struct s_143b45000_33 *v10;
    struct class_1463245e0 *v11;
    struct class_1466cdac0 *v12;
    struct class_14652a450 *v13;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint16_u *)&g_14926a550;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = ((struct s_142f08eb0_34 *)(*(ptr_u *)&g_14926a548));
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v3 * 56;
        if (*(uint32_u *)v6 < a3) {
            v3 = ~v3 + v5;
            v4 = ((struct s_142f08eb0_34 *)(((char *)(v6)) + 56));
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 56 || v4->f0x0_32 != a3) {
        return;
    }
    v7 = v4->f0x2c_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v4->f0x30_64;
    local_60 = (uint64_t)a2;
    v9 = (uint64_t)v7 * 240;
    do {
        v10 = (struct s_143b45000_33 *)sub_14053eec0(*(uint32_u *)(((char *)(v8)) + 88));
        if (v10 == NULL) goto continue_b16;
        if (v10->f0x18_32 != 1) goto continue_b16;
        v11 = (struct class_1463245e0 *)sub_144f97130(224);
        if (v11 == NULL) goto continue_b16;
        ((struct class_1463245e0 *)(v11))->ctor();
        v11->f0x14_32 = (uint32_t)sub_1417aaca0();
        v11->f0x10_32 = a3;
        v12 = (struct class_1466cdac0 *)sub_144f97130(48);
        if (v12 != NULL) {
            local_58 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_58, ((char *)((void *)v12)) + 16);
            v11->f0x18_64 = (uint64_t)v12;
            v12->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
            v12->f0x20_32 = 0x41200000;
            v13 = (struct class_14652a450 *)sub_144f97130(224);
            if (v13 != NULL) {
                v14 = ((char *)(v8)) + 16;
                ((struct class_14652a450 *)(v13))->ctor();
                a2 = (void *)local_60;
                sub_140a90540(v14, v13);
                sub_1417aabd0(v11, v13);
                sub_14053ef30(a1, 0, v10, v11, 5, ((uint64_t)(a2)), ((uint64_t)(v8)), a3, 0, 0);
                goto continue_b16;
            }
        }
        v11->vt->vf0_deleting_dtor(v11, 1);
    continue_b16:
        v8 = ((char *)(v8)) + 240;
        v9 = v9 - 240;
    } while (v9 != 0);
    return;
}

void class_14652a450::sub_143b451d0()
{
    uint8_t local_40[48];

    ((struct class_14659fed0 *)((struct class_14659fed0 *)local_40))->ctor(0);
    sub_141fc53a0(((struct class_146307100 *)(local_40)), this);
    return;
}

void *sub_143b45200(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    struct s_143b45200_32 *v2;
    uint32_t v3, v6, v7, v9, v11, v12, v13, v14;
    uint64_t v4, v15;
    void *v5, *v8;
    struct s_1416cf7b0_0 *v10;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint8_t *)a4 = 0;
    }
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
    if (v2 != NULL) {
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v2->f0x30_32;
            v4 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v4 & 0xffffff) << 2)) & v6) == 0) break;
                v7 = (uint32_t)v4 + 1;
                if (v3 == v7) goto L_143b452ce;
                v4 = v7;
            }
        }
        v8 = (void *)v2->f0x0_64;
        v9 = v2->f0x8_32;
        while ((uint32_t)v4 != v3) {
            v10 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(((char *)(v8)) + v9 * (uint32_t)v4 + 32)));
            if (__builtin_expect(!!((uint32_t)sub_1416cf7b0(v10) == a3), 0)) {
                if (v1) {
                    return (void *)v10;
                }
                *(uint8_t *)a4 = 1;
                return (void *)v10;
            }
            v11 = v4 + 1;
            v12 = v3 > v11 ? v3 : v11;
            v13 = v12 - 1;
            for (;;) {
                if (v13 == (uint32_t)v4) {
                    v4 = v12;
                    break;
                }
                v14 = (uint32_t)v4 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v14 & 0xffffff) << 2)) & v2->f0x30_32) == 0) {
                    v4 = v14;
                    break;
                }
                v4 = v14;
            }
        }
    }
L_143b452ce:
    if (a1 == 0) {
        return NULL;
    }
    v15 = 0;
    do {
        v10 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(((char *)(a2)) + (v15 << 3))));
        if (v10 != NULL && *(uint32_u *)(((char *)((void *)v10)) + 20) == a3) {
            return (void *)v10;
        }
        v15 = v15 + 1;
    } while (a1 != v15);
    return NULL;
}

void sub_143b45320(struct s_143b45320_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v8, v10, v17;
    bool v2;
    struct s_143b45320_32 *v3;
    uint8_t v5;
    int32_t v6;
    uint64_t v7, v11, v13, v18, v20;
    void *v9, *v12, *v16, *v19;
    struct s_143b45320_33 *v14, *v15;
    struct s_143b45320_34 *v21;

    v1 = a1->f0x38_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_143b45320_32 *)(*(ptr_u *)(a1->f0x30_64 + ((uint64_t)(a2 % v1) << 3))));
        if (v3 != NULL) {
            do {
                if (v3->f0x0_32 == a2) {
                    return;
                }
                v3 = (struct s_143b45320_32 *)v3->f0x10_64;
            } while (v3 != NULL);
            if (v2) goto L_b6;
        }
        v4 = v1;
        v5 = a1->f0x47_8 == 0;
        goto L_b10;
    }
L_b6:
    v6 = (uint32_t)sub_1400f6200(10);
    a1->f0x38_32 = v6;
    a1->f0x30_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
    if (v6 != 0) {
        v7 = 0;
        do {
            *(uint64_u *)(a1->f0x30_64 + (v7 << 3)) = 0;
            v7 = v7 + 1;
        } while ((uint32_t)v6 != v7);
    }
    a1->f0x47_8 = 1;
    v4 = v6;
    v5 = 0;
L_b10:
    v8 = a1->f0x40_32 + 1;
    a1->f0x40_32 = v8;
    if (v8 != v4 || v5 != 0) {
        v9 = (void *)a1->f0x30_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v4);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)a1->f0x30_64;
        if (v4 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_143b45320_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_143b45320_33 *)v14->f0x10_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x10_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v4);
        }
        a1->f0x38_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = a1->f0x38_32;
        }
        a1->f0x30_64 = (uint64_t)v9;
        v4 = v17;
    }
    v18 = (uint64_t)(a2 % v4) << 3;
    v19 = ((char *)(v9)) + v18;
    v20 = *(uint64_u *)v19;
    v21 = (struct s_143b45320_34 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_64 = a2 | ((uint64_t)a3 << 32);
        v21->f0x8_8 = 0;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    *(uint8_t *)(*(uint64_u *)(a1->f0x30_64 + v18) + 8) = 1;
    return;
}

int32_t sub_143b454c0(struct s_143b454c0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14926a738;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a738, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)(a1->f0x58_32 != 0);
                sub_140323580(((struct s_14002cd70_36 *)(&g_14926a738)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14926a738, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14926a740 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_14926a740;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_14926a740;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14926a740, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_14926a740;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14926a740, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_14926a740, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_143b455e0(struct s_143b455e0_0 *a1)
{
    uint32_t v1, v2, v5, v17, v19, v24, v26, v33, v35, v37;
    bool v3, v34, v39, v43;
    int32_t v4, v21;
    void *v6, *v22, *v27;
    int64_t v7, v23, v36, v38, v40, v41, v42;
    struct s_143b455e0_32 *v8;
    uint64_t v9, v13, v14, v15, v25, v28, v30, v32;
    v256_t v10, v11, v12;
    struct s_143b455e0_34 *v16;
    struct s_143b455e0_35 *v18;
    struct s_143b455e0_36 *v20;
    struct s_143b455e0_33 *v29, *v31;
    uint128_t local_1e8;
    uint8_t local_1d8[101];
    uint8_t local_161[281];

    v1 = *(uint32_u *)&g_14926a738;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a738, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x50_32;
            if (__builtin_expect(!!(v4 < 1), 1)) {
                v5 = v4;
            } else {
                v6 = (void *)a1->f0x48_64;
                v7 = 0;
                for (;;) {
                    v8 = ((struct s_143b455e0_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
                    if (v8 == NULL) goto continue_143b456fe;
                    v9 = (uint64_t)local_161 & 0xfffffffffffffff0;
                    for (;;) {
                        *(uint64_u *)&local_1d8[93] = v8->f0x5d_64;
                        v10 = *(v256_u *)v8;
                        v11 = *(v256_u *)(((char *)((void *)v8)) + 32);
                        v12 = *(v256_u *)(((char *)((void *)v8)) + 64);
                        *(v256_u *)&local_1d8[64] = v12;
                        *(v256_u *)&local_1d8[32] = v11;
                        *(v256_u *)local_1d8 = v10;
                        v13 = v8->f0x180_64;
                        if (v13 != 0) {
                            ((fn_t)v13)(v9, ((uint64_t)v8 + 119) & 0xfffffffffffffff0, trunc128_256(v12));
                        }
                        v14 = v8->f0x178_64;
                        *(uint64_u *)&local_161[257] = v14;
                        *(uint64_u *)&local_161[265] = v13;
                        v15 = v8->f0x188_64;
                        *(uint64_u *)&local_161[273] = v15;
                        v16 = (struct s_143b455e0_34 *)sub_143b45200(a1->f0x74_32, ((void *)(a1->f0x78_64)), *(uint32_u *)local_1d8, 0);
                        if (v16 != NULL) {
                            v17 = *(uint32_u *)&local_1d8[96];
                            v18 = (struct s_143b455e0_35 *)((void * (*)(FD_ANYARGS))sub_142c7b100)(v16->f0x12c_32, v16->f0x130_64, v17, 0);
                            if (v18 != NULL && v18->f0x0_32 == v17) {
                                v19 = v18->f0x14_32;
                                if (v19 != 0) {
                                    v20 = (struct s_143b455e0_36 *)sub_1413975d0(v19);
                                    if (v20 != NULL) goto L_b40;
                                }
                                local_1e8 = *(uint128_t *)&local_1d8[80];
                                v20 = (struct s_143b455e0_36 *)sub_143b32650(&local_1d8[16], &local_1e8, v17);
                                v18->f0x14_32 = v20->f0x14_32;
                                v14 = *(uint64_u *)&local_161[257];
                            L_b40:
                                if (v14 != 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(v9, v20)   == 0) {
                                        sub_1413975b0(v20);
                                    }
                                }
                            }
                            v15 = *(uint64_u *)&local_161[273];
                        }
                        if (v15 != 0) {
                            ((fn_t)v15)(v9);
                        }
                        v8 = (struct s_143b455e0_32 *)v8->f0x198_64;
                        if (v8 != NULL) continue;
                        v21 = a1->f0x50_32;
                        v22 = (void *)a1->f0x48_64;
                        v23 = (int32_t)v7;
                        for (;;) {
                            v7 = v23 + 1;
                            if (v7 >= v21) {
                                v5 = v21;
                                goto break_b21;
                            }
                            v8 = ((struct s_143b455e0_32 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3) + 8)));
                            if (v8 != NULL) break;
                            v23 = v7;
                        }
                    }
                continue_143b456fe:
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        v5 = v4;
                        break;
                    }
                }
            }
        break_b21:
            v24 = a1->f0x58_32;
            if (((v24 != 0) & (v5 != 0)) == 1) {
                v25 = 0;
                v26 = v24;
                do {
                    v27 = (void *)a1->f0x48_64;
                    v28 = v25 << 3;
                    v29 = ((struct s_143b455e0_33 *)(*(ptr_u *)(((char *)(v27)) + v28)));
                    if (v29 == NULL) goto continue_b28;
                    do {
                        v30 = v29->f0x188_64;
                        v31 = (struct s_143b455e0_33 *)v29->f0x198_64;
                        if (v30 != 0) {
                            ((fn_t)v30)(((uint64_t)v29 + 119) & 0xfffffffffffffff0);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 160);
                        v26 = v26 - 1;
                        v29 = v31;
                    } while (v29 != NULL);
                    v27 = (void *)a1->f0x48_64;
                continue_b28:
                    *(uint64_u *)(((char *)(v27)) + v28) = 0;
                    v25 = v25 + 1;
                } while (v25 < v5 && v26 != 0);
            }
            a1->f0x58_32 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a738)));
            return;
        }
        v32 = v1;
        v33 = atomic_cas32((uint64_t)&g_14926a738, v1, v1 + 0x10000);
        v34 = v1 == v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)*(uint64_u *)&g_14926a748 >> 7) & 0xffffff;
        if (v35 != 0) {
            v36 = *(uint64_u *)&g_14926a748;
            v37 = v35;
            for (;;) {
                if (__builtin_expect(!!(v36 < 4294967296), 0)) {
                    pause();
                    v36 = *(uint64_u *)&g_14926a748;
                } else {
                    v38 = atomic_cas64((uint64_t)&g_14926a748, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                    v39 = v36 == v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) goto L_b17;
                    v36 = v40;
                }
                if (v37 == 1) break;
                v37 = v37 - 1;
            }
        }
        v41 = *(uint64_u *)&g_14926a748;
        do {
            *(uint64_u *)local_1d8 = v41;
            for (; v41 <= 4294967295; v41 = *(uint64_u *)local_1d8) {
                if ((uint8_t)sub_140006180(&g_14926a748, 1, local_1d8) != 0) goto L_b17;
            }
            v42 = atomic_cas64((uint64_t)&g_14926a748, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
            v43 = v41 == v42;
            v41 = v43 ? v41 : v42;
        } while (*(uint64_u *)local_1d8 != (uint64_t)v41);
    L_b17:
        v1 = v32;
    }
}

int32_t sub_143b45920(struct s_143b45920_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14926a720;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a720, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)(a1->f0x24_32 != 0);
                sub_140323580(((struct s_14002cd70_36 *)(&g_14926a720)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14926a720, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14926a728 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_14926a728;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_14926a728;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_14926a728, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_14926a728;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14926a728, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_14926a728, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_143b45a40(struct s_143b45a40_0 *a1, struct s_143b45a40_1 *a2, uint8_t a3)
{
    uint64_t v1, v6;
    struct s_143b45a40_32 *v2;
    void *v3, *v7, *v10, *v11;
    struct s_143b45a40_33 *v4;
    uint32_t v5, v8, v9, v12, v13, v14, v15, v16;
    struct s_143b45a40_34 *v17;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if (a1->f0x74_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(a1->f0x78_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b7;
            if ((v2->f0x91_8 & 0x40) != 0) goto continue_b7;
            sub_143b2e050(v2, local_48);
            v3 = (void *)a2->f0x18_64;
            if (v3 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, local_48)   != 0) {
                sub_143b40590(((struct s_1400277e0_0 *)(a1)), v2->f0x14_32);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < a1->f0x74_32);
    }
    if (a3 == 0) {
        return;
    }
    v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xc_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x28_64;
        v8 = v4->f0x30_32;
        v6 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)v6 & 0xffffff) << 2)) & v8) == 0) break;
            v9 = (uint32_t)v6 + 1;
            if (v5 == v9) {
                return;
            }
            v6 = v9;
        }
    }
    if ((uint32_t)v6 == v5) {
        return;
    }
    do {
        v10 = (void *)(v4->f0x0_64 + v4->f0x8_32 * (uint32_t)v6);
        sub_143b33da0(((struct s_1416cf7b0_0 *)(*(uint64_u *)(((char *)(v10)) + 32))), local_58);
        v11 = (void *)a2->f0x18_64;
        if (v11 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, local_58)   != 0) {
                sub_143b42640(((struct s_143b42640_0 *)(v10)), 1, 0);
            }
        }
        v12 = v4->f0xc_32;
        v13 = v6 + 1;
        v14 = v12 > v13 ? v12 : v13;
        v15 = v14 - 1;
        for (;;) {
            if (v15 == (uint32_t)v6) {
                v6 = v14;
                break;
            }
            v16 = (uint32_t)v6 + 1;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v16 & 0xffffff) << 2)) & v4->f0x30_32) == 0) {
                v6 = v16;
                break;
            }
            v6 = v16;
        }
        v17 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14926a618));
    } while ((void *)v4 != v17 || (uint32_t)v6 != v17->f0xc_32);
    return;
}

int8_t sub_143b45bb0(void)
{
    sub_143b48d60(((struct s_143b45a40_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45bd0(void)
{
    struct s_143b45bd0_32 *v1;

    v1 = ((struct s_140006d10_37 *)(*(ptr_u *)&g_149e256f0));
    return sub_142078c30(v1->f0x4_32, v1->f0x14_32);
}

int8_t sub_143b45bf0(void)
{
    sub_143b47e40(((struct s_143b46e50_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45c10(void)
{
    return sub_140266960(*(uint32_u *)(*(uint64_u *)&g_149e256f0 + 116));
}

int8_t sub_143b45c20(void)
{
    sub_143b47b60();
    return 1;
}

int32_t sub_143b45c30(void)
{
    float v1;
    int32_t v2, v3;
    uint32_t v4, v5;

    v1 = (float)*(int32_u *)(*(uint64_u *)&g_149e256f0 + 368);
    v2 = f32_to_i32_trunc(f32_round_ceil(v1 * 0.0625f));
    v3 = v2 < 8 ? v2 : 8;
    *(uint32_u *)&g_14926a628 = v2 > 8 ? f32_to_i32_trunc(f32_round_ceil(v1 * 0.125f)) : 16;
    *(uint32_u *)&g_14926a624 = v3;
    if (v2 >= 1) {
        v4 = 0;
        do {
            sub_144e6a930(((struct s_1401424c0_35 *)(&g_14926a630)), v4, 7, 0);
            v5 = v4 + 1;
            v4 = v5;
        } while ((uint32_t)v3 != v4);
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(&g_14926a630)), 0xffffffff);
}

int32_t sub_143b45cd0(uint64_t a1, struct s_143b45cd0_1 *a2)
{
    return sub_143b46e50(((struct s_143b46e50_0 *)(*(uint64_u *)&g_149e256f0)), a2->f0x20_32);
}

int8_t sub_143b45ce0(void)
{
    sub_143b46da0(((struct s_143b46da0_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45d00(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_149e256f0 + 337);
}

int8_t sub_143b45d10(void)
{
    sub_143b455e0(((struct s_143b455e0_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int32_t sub_143b45d30(void)
{
    return sub_143b454c0(((struct s_1400bf940_16 *)(*(uint64_u *)&g_149e256f0)));
}

int8_t sub_143b45d40(void)
{
    sub_143b468a0(((struct s_140120140_32 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45d60(void)
{
    return sub_142078bf0(*(uint32_u *)(*(uint64_u *)&g_149e256f0 + 340));
}

int8_t sub_143b45d80(void)
{
    sub_143b467b0(((struct s_1402618a0_32 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45da0(void)
{
    return sub_140006170(*(uint32_u *)(*(uint64_u *)&g_149e256f0 + 100));
}

int8_t sub_143b45db0(void)
{
    sub_143b46320(((struct s_143b46320_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45dd0(void)
{
    return *(uint8_t *)(*(uint64_u *)&g_149e256f0 + 338);
}

int8_t sub_143b45de0(void)
{
    sub_143b46260();
    return 1;
}

int8_t sub_143b45df0(void)
{
    return *(uint8_t *)&g_14926a621;
}

int8_t sub_143b45e00(void)
{
    sub_143b46070(((struct s_1411a57f0_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45e20(void)
{
    return sub_143b46050();
}

int8_t sub_143b45e30(void)
{
    sub_143b45f90();
    return 1;
}

int8_t sub_143b45e40(void)
{
    return *(uint8_t *)&g_14926a620;
}

int8_t sub_143b45e50(void)
{
    sub_143b45ec0(((struct s_140c3de90_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int8_t sub_143b45e70(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_149e256f0 + 132) != 0;
}

int8_t sub_143b45e90(void)
{
    sub_143b43f20(((struct s_143b43ac0_0 *)(*(uint64_u *)&g_149e256f0)));
    return 1;
}

int32_t sub_143b45eb0(void)
{
    return sub_143b45920(((struct s_140040480_32 *)(*(uint64_u *)&g_149e256f0)));
}

void sub_143b45ec0(struct s_143b45ec0_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v9, v11;
    uint64_t v4, v5;
    struct s_143b45ec0_32 *v6;
    void *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a788)));
    v1 = a1->f0x84_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a788))); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = v4 << 3;
        v6 = ((struct class_14652a400 *)(*(ptr_u *)(a1->f0x88_64 + v5)));
        if (v6 == NULL) goto continue_b11;
        v7 = v6->f0x28_32;
        if ((v7 >> 20) & 1) goto continue_b11;
        if (!((v7 >> 21) & 1)) {
            sub_143b402d0(v6, 0);
            v8 = v6->f0x28_32;
            if ((v8 >> 20) & 1) {
                v3 = a1->f0x84_32;
                goto continue_b11;
            }
            v6->f0x28_32 = v8 | 0x200000;
        }
        VCALL(v6, 0)(v6, 1);
        v9 = a1->f0x84_32 - 1;
        if (v9 != v2) {
            v10 = (void *)a1->f0x88_64;
            *(uint64_u *)(((char *)(v10)) + v5) = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v9 << 3));
            v4 = a1->f0x84_32 - 1;
        }
        a1->f0x84_32 = v4;
        v2 = v2 - 1;
        v3 = v4;
    continue_b11:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a788))); return;
}

void sub_143b45f90(void)
{
    struct s_143b45f90_32 *v1;
    uint32_t v2, v4, v5, v9, v10;
    struct s_143b45f90_33 *v3;
    void *v6, *v7, *v8;
    struct s_143b45f90_34 *v11;
    uint64_t v12;
    uint8_t v13;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14926a618));
    if (v1 == NULL) {
        *(uint8_t *)&g_14926a620 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    for (;;) {
        if (v2 == 0) break;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14926a618));
        v4 = v2 - 1;
        v5 = v4 & 0xffffff;
        v6 = (void *)v3->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & v3->f0x30_32) != 0)) != 0) {
            v2 = v4;
            continue;
        }
        v7 = ((char *)(v6)) + v5 * v3->f0x8_32;
        v8 = ((char *)(v7)) + 40;
        v9 = *(uint32_u *)v8;
        if (!((v9 >> 20) & 1)) {
            v2 = v4;
            continue;
        }
        *(uint32_u *)v8 = (v9 & 0xffcfffff) | 0x200000;
        v10 = *(uint32_u *)(((char *)(v7)) + 108);
        if (v10 == 0) {
            v2 = v4;
            continue;
        }
        v11 = ((struct s_143b35930_0 *)(*(ptr_u *)(((char *)(v7)) + 112)));
        v12 = (uint64_t)v10 << 6;
        do {
            v13 = v11->f0x38_8;
            if ((v13 & 4) != 0) {
                v11->f0x38_8 = v13 & 0xfb;
                sub_143b40740(((struct class_14652a400 *)(v7)), v11);
            }
            v11 = ((struct s_143b35930_0 *)(((char *)((void *)v11)) + 64));
            v12 = v12 - 64;
        } while (v12 != 0);
        v2 = v4;
    }
    *(uint8_t *)&g_14926a620 = 0;
    return;
}

int8_t sub_143b46050(void)
{
    struct s_143b46050_32 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14926a618));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x10_32 != 0;
}

void sub_143b46070(struct s_143b46070_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v16, v18, v21, v22, v24, v25;
    uint64_t v2, v19, v23;
    struct s_143b46070_33 *v3;
    void *v12, *v13, *v14, *v15, *v20;
    uint128_t v17;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14926a618 + 16);
    v2 = sub_144f862f0();
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
    v4 = (uint8_t)v2 != 0 ? v1 : 8;
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = 0;
    v8 = v5;
    v9 = 0;
    do {
        if (v6 >= v4) break;
        if (v7 >= v1) break;
        v10 = (*(uint32_u *)&g_14926a800 + 1) % v8;
        *(uint32_u *)&g_14926a800 = v10;
        v11 = v10 & 0xffffff;
        v12 = (void *)v3->f0x0_64;
        if (((v12 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v11 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b20;
        v7 = v7 + 1;
        v13 = ((char *)(v12)) + v11 * v3->f0x8_32;
        v14 = ((char *)(v13)) + 41;
        if ((*(uint8_t *)v14 & 0x40) != 0) goto continue_b20;
        if (*(uint32_u *)(((char *)(v13)) + 8) != 8) {
            v15 = ((char *)(v13)) + 652;
            v16 = *(uint32_u *)v15;
            if (v16 == 0) {
                v17 = *(uint32_u *)&g_14abbef4c;
            } else {
                v17 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v16) * 0.001f), 0, 32);
            }
            *(uint32_u *)v15 = *(uint32_u *)&g_14abbef40;
            if ((uint32_t)sub_1453085b0(((struct s_14012eab0_0 *)(v13)), v17) != 1) {
                v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
                v6 = v6 + 1;
                goto continue_b20;
            }
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14926a788)));
        v18 = a1->f0x84_32;
        if (v18 != a1->f0x80_32) {
            v19 = v18;
            v20 = (void *)a1->f0x88_64;
        } else {
            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
            v22 = a1->f0x84_32;
            if (v22 != 0) {
                memcpy(v20, ((void *)(a1->f0x88_64)), (uint64_t)v22 << 3);
            }
            v23 = a1->f0x88_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x88_64 = (uint64_t)v20;
            a1->f0x80_32 = v21;
            v19 = a1->f0x84_32;
        }
        a1->f0x84_32 = v19 + 1;
        *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v13;
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x40;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a788)));
        v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
        v6 = v6 + 1;
    continue_b20:
        v24 = v3->f0xc_32;
        v25 = v9 + 1;
        v8 = v24;
        v9 = v25;
    } while (v9 < v8);
    return;
}

void sub_143b46260(void)
{
    struct s_143b46260_32 *v1;
    uint32_t v2, v3, v5, v9;
    struct s_143b46260_33 *v4;
    void *v6, *v7, *v8, *v10;

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14926a618));
    *(uint8_t *)&g_14926a621 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14926a618));
        v5 = v3 & 0xffffff;
        v6 = (void *)v4->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b4;
        v7 = ((char *)(v6)) + v5 * v4->f0x8_32;
        v8 = ((char *)(v7)) + 40;
        v9 = *(uint32_u *)v8;
        if (__builtin_expect(!!((v9 >> 14) & 1), 1)) {
            if (!((v9 >> 18) & 1)) goto continue_b4;
            if ((*(uint8_t *)&g_14926a621 & 1) == 0) {
                *(uint8_t *)&g_14926a621 = 1;
            }
        } else {
            if (!((v9 >> 18) & 1)) goto continue_b4;
            *(uint32_u *)v8 = v9 & 0xfffbbfff;
            if ((uint8_t)sub_143b42770(((struct s_143b42770_0 *)(v7))) == 0) {
                sub_143b361c0(((struct s_14012eab0_0 *)(v7)), 0xb1d7c5e2);
            }
            v10 = ((char *)(v7)) + 42;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
        }
    continue_b4:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

void sub_143b46320(struct s_143b46320_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143b46320_32 *v4;

    if ((uint8_t)sub_14053ef00() == 0) {
        a1->f0x152_8 = 0;
        return;
    }
    v1 = a1->f0x74_32;
    if (v1 == 0) {
        a1->f0x152_8 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_140051bc0_1 *)(*(ptr_u *)(a1->f0x78_64 + (v2 << 3))));
        if (v4 != NULL && (v4->f0x90_8 & 0x20) == 0) {
            sub_143b46380(((struct s_143b40240_0 *)(a1)), ((struct s_1416cf7b0_0 *)(v4)));
            v3 = a1->f0x74_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x152_8 = 0;
    return;
}

int8_t sub_143b46380(struct s_143b40240_0 *a1, struct s_143b46380_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_143b463f0(a1, a2);
    if (v1 == 0) {
        sub_143b381c0(a2, 0, 0, 1, 1, 0);
        if (*(uint32_u *)(a2->f0x20_64 + 24) != 4) {
            if ((uint32_t)sub_143b46590(a1, a2) != 0) {
                return v1 == 0;
            }
        }
        sub_143b40590(((struct s_1400277e0_0 *)(a1)), a2->f0x14_32);
    }
    return v1 == 0;
}

int32_t sub_143b463f0(struct s_143b46670_0 *a1, struct s_143b463f0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4;
    struct s_143b463f0_37 *v6;
    uint8_t local_78[72];
    uint8_t local_28[16];

    v1 = a2->f0xb0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        sub_143b2e9e0(a2, v2);
        return a2->f0xb0_32;
    }
    v3 = (uint32_t)sub_143b46670(a1, a2);
    if (v3 != 0) {
        v2 = v3;
        sub_143b2e9e0(a2, v2);
        return a2->f0xb0_32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)local_78 = 0x2000000;
                *(uint32_u *)&local_78[8] = 0;
                *(uint128_t *)&local_78[16] = 0;
                *(uint128_u *)&local_78[28] = 0;
                if (v6->f0x8_8 != 0) {
                    v7 = *(uint64_u *)v5;
                    goto L_b7;
                }
                sub_1455db994();
                v7 = *(uint64_u *)v5;
                goto L_b7;
            }
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    v7 = *(uint64_u *)v5;
    *(uint64_u *)local_78 = 0x2000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint128_t *)&local_78[16] = 0;
    *(uint128_u *)&local_78[28] = 0;
L_b7:
    if (v7 == 0) {
        *(uint32_u *)&local_78[44] = 0;
    }
    *(uint32_u *)&local_78[68] = 0;
    *(uint128_t *)&local_78[48] = 0;
    *(uint8_t *)&local_78[64] = 0;
    sub_143b2e050(a2, local_28);
    if ((uint8_t)sub_144f93fb0(local_28, ((struct s_1400f8c10_1 *)(local_78)), 0) != 0) {
        v2 = 58;
    } else {
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_143b46760)(a2, 58);
    }
    sub_143b2e9e0(a2, v2);
    return a2->f0xb0_32;
}

int32_t sub_143b46590(struct s_143b40240_0 *a1, struct s_143b46590_1 *a2)
{
    struct s_143b46590_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a618));
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 0)) {
        return 0;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14652a400 *)((struct class_14652a400 *)v10))->ctor(a2);
            a2->f0x90_16 = a2->f0x90_16 | 0x4020;
            v11 = ((char *)(v10)) + 32;
            sub_143b40240(a1, ((struct s_1416cf7b0_0 *)(*(uint64_u *)v11)), 1);
            return sub_1416cf7b0(((struct s_1416cf7b0_0 *)(*(uint64_u *)v11)));
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_143b46670(struct s_143b46670_0 *a1, struct s_143b46670_1 *a2)
{
    struct s_143b46670_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    int32_t v5, v6, v7, v8;

    v1 = (struct s_143b46670_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(v1->f0x18_32 == 4), 1)) {
            return 0;
        }
        v3 = a2->f0x1a0_32;
        if (v3 <= 8) {
            if (((uint32_t)336 >> (v3 & 0x1f)) & 1) {
                return 0;
            }
        }
        v4 = a2->f0x90_16;
        v5 = a1->f0x138_32;
        v6 = a1->f0x13c_32;
        v7 = a1->f0x140_32;
        v8 = a1->f0x144_32;
        if ((uint8_t)sub_140065eb0(v4) == 0) {
            if (v3 != 5) {
                if ((uint8_t)sub_140e00190(v4) == 0) {
                    if ((uint8_t)sub_140c841e0(v4) == 0) {
                        if ((int32_t)a1->f0x168_32 >= v8) {
                            return 20;
                        }
                    } else if ((int32_t)a1->f0x164_32 >= v7) {
                        return 19;
                    }
                } else if ((int32_t)a1->f0x160_32 >= v6) {
                    return 18;
                }
            } else if ((int32_t)a1->f0x158_32 >= v5) {
                return 16;
            }
        } else if ((int32_t)a1->f0x15c_32 >= (int32_t)a1->f0x16c_32) {
            return 17;
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_143b46760(struct s_143b46760_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x90_16;
    if ((v1 & 8) != 0) {
        if ((uint8_t)sub_143b31320(v1, a1->f0xa8_32) != 0) {
            sub_143b2ea40(a1);
        }
        v2 = sub_143b31800(a1, 0);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_143b467b0(struct s_143b467b0_0 *a1)
{
    uint32_t v1, v5, v10;
    uint64_t v2, v3, v8;
    void *v4, *v6, *v7, *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a7a8)));
    if (a1->f0x64_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a7a8))); return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 * 80;
        if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(a1->f0x68_64 + v3))) != 1) goto continue_b7;
        v4 = (void *)a1->f0x68_64;
        v5 = a1->f0x64_32 - 1;
        if (v5 != v1) {
            v6 = ((char *)(v4)) + (uint64_t)v5 * 80;
            v7 = ((char *)(v4)) + v3;
            *(uint64_u *)(((char *)(v7)) + 24) = *(uint64_u *)(((char *)(v6)) + 24);
            *(uint128_u *)(((char *)(v7)) + 8) = *(uint128_u *)(((char *)(v6)) + 8);
            *(uint128_u *)(((char *)(v7)) + 32) = *(uint128_u *)(((char *)(v6)) + 32);
            *(uint128_u *)(((char *)(v7)) + 48) = *(uint128_u *)(((char *)(v6)) + 48);
            *(uint16_u *)(((char *)(v7)) + 68) = *(uint16_u *)(((char *)(v6)) + 68);
            *(uint32_u *)(((char *)(v7)) + 64) = *(uint32_u *)(((char *)(v6)) + 64);
            *(uint32_u *)(((char *)(v7)) + 72) = *(uint32_u *)(((char *)(v6)) + 72);
            v2 = a1->f0x64_32 - 1;
            v8 = v2;
            v4 = (void *)a1->f0x68_64;
        } else {
            v8 = v5;
        }
        a1->f0x64_32 = v2;
        v9 = ((char *)(v4)) + v8 * 80;
        VCALL(v9, 0)(v9, 0);
        v1 = v1 - 1;
    continue_b7:
        v10 = v1 + 1;
        v1 = v10;
    } while (v1 < a1->f0x64_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a7a8))); return;
}

void sub_143b468a0(struct s_143b468a0_0 *a1)
{
    void *v1, *v8, *v16, *v28, *v33;
    uint32_t v2, v7, v12, v17, v19, v24, v26, v30, v32, v35, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v3, v5, v13, v15, v20, v21, v23, v29, v31, v34, v36, v47;
    uint16_t v4, v10, v22;
    struct s_143b468a0_34 *v6;
    struct s_143b468a0_35 *v9;
    struct s_143b468a0_36 *v11, *v14;
    struct s_143b468a0_37 *v18;
    struct s_143b468a0_38 *v25;
    struct s_143b468a0_39 *v27;
    int32_t v44, v46;
    bool v45;
    uint32_t local_2f8;
    uint8_t local_2f4[68];
    uint8_t local_2b0[20];
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    *(ptr_u *)&local_2f4[12] = a1;
    a1->f0x154_32 = v2;
    local_278 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_278, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0;
    *(uint8_t *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab7761c;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[48] = 0x20000000;
    *(uint32_u *)&local_248[60] = 2;
    *(uint64_u *)&local_2b0[8] = 0;
    *(uint32_u *)&local_2b0[16] = 0;
    *(ptr_u *)local_2b0 = (void *)&g_1466630b0;
    *(uint64_u *)&local_248[64] = v3;
    sub_145024b40(((struct s_140004850_16 *)(local_268)), local_2b0);
    v4 = *(uint16_u *)&local_2b0[16];
    if (v4 != 0) {
        v5 = *(uint64_u *)&local_2b0[8];
        *(uint64_u *)&local_2f4[28] = v5 + ((uint64_t)v4 << 3);
        do {
            v6 = ((struct s_14000bb80_33 *)(*(ptr_u *)v5));
            *(uint64_u *)&local_2f4[36] = v5;
            v7 = v6->f0x24_32;
            v8 = (void *)v6->f0x28_64;
            *(ptr_u *)&local_2f4[52] = v6;
            v9 = (struct s_143b468a0_35 *)sub_144f93d60(v7, v8, 189);
            if (v9 == NULL) goto continue_b37;
            v10 = *(uint16_u *)&g_14926a568;
            if (v10 == 0) goto continue_b37;
            v11 = ((struct s_140c27200_2 *)(*(ptr_u *)&g_14926a560));
            v12 = v9->f0x8_32;
            v13 = v10;
            v14 = v11;
            do {
                v15 = v13 >> 1;
                v16 = ((char *)((void *)v14)) + (v15 << 5);
                v17 = *(uint32_u *)v16;
                v13 = v17 >= v12 ? v15 : ~v15 + v13;
                v14 = (struct s_143b468a0_36 *)(v17 < v12 ? (uint64_t)v16 + 32 : (uint64_t)v14);
            } while ((int64_t)v13 > 0);
            if ((uint64_t)v14 == (uint64_t)v11 + ((uint32_t)v10 << 5) || v14->f0x0_32 != v12) goto continue_b37;
            if (v14->f0x18_16 == 0) goto continue_b37;
            v18 = ((struct s_1400682f0_33 *)(((char *)((void *)v14)) + 8));
            v19 = 0;
            do {
                v20 = v19;
                v21 = v18->f0x8_64 + v20 * 24;
                v22 = *(uint16_u *)(v21 + 16);
                if (v22 == 0) goto continue_b35;
                *(uint64_u *)&local_2f4[44] = v20;
                v23 = *(uint64_u *)v21;
                local_2f8 = v22;
                *(uint32_u *)local_2f4 = 0x3fffff;
                sub_1400bf810(v23, local_2f4, 0);
                v24 = *(uint32_u *)local_2f4;
                if (__builtin_expect(!!((~v24 & 0x3fffff) != 0), 1)) {
                    v25 = (struct s_143b468a0_38 *)sub_144e929d0(v24);
                    if (v25 != NULL && (v25->f0x99_8 & 7) == 5) {
                        *(ptr_u *)&local_2f4[60] = v25;
                        *(uint64_u *)&local_2f4[20] = v21 + 8;
                        v26 = 0;
                        for (;;) {
                            if (v26 >= (uint32_t)sub_14042a280(((struct s_14042a280_0 *)(v25)))) break;
                            v27 = (struct s_143b468a0_39 *)sub_14042a3a0(((struct s_14042a280_0 *)(v25)), v26);
                            if (v27 == NULL) goto continue_b33;
                            if ((uint8_t)sub_1405773a0(v27->f0x9c_32) == 0) goto continue_b33;
                            local_298 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                            sub_144dc3790(&local_298, local_288);
                            v28 = *(ptr_u *)(*(uint64_u *)&local_2f4[52] + 24);
                            if (v28 == NULL) goto continue_b33;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 8))(v28, local_288)   == 0) goto continue_b33;
                            v29 = *(uint64_u *)&g_146df5b88;
                            v30 = local_2f8;
                            v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                            v32 = ((uint32_t)v31 & 0x7fff) % v30;
                            v33 = *(ptr_u *)&local_2f4[20];
                            v34 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                            *(uint64_u *)&g_146df5b88 = v34;
                            v35 = v27->f0x9c_32;
                            *(uint64_u *)&local_2f4[4] = *(uint64_u *)v33;
                            if (((uint8_t)v34 & 0x10) != 0) {
                                v36 = 0;
                                v37 = v30;
                                for (;;) {
                                    v38 = *(uint32_u *)(*(uint64_u *)&local_2f4[4] + ((uint64_t)((uint32_t)(v36 + v32) % local_2f8) << 2));
                                    if ((uint8_t)sub_143b46ca0(v35, v38) != 0) {
                                        v39 = v38;
                                        break;
                                    }
                                    if (v37 == 1) goto continue_b33;
                                    v36 = (uint32_t)v36 + 1;
                                    v37 = v37 - 1;
                                }
                            } else {
                                v40 = v32 + v30;
                                v41 = 0;
                                v42 = v30;
                                for (;;) {
                                    v43 = *(uint32_u *)(*(uint64_u *)&local_2f4[4] + ((uint64_t)(uint32_t)((int32_t)(v40 - v41) % (int32_t)local_2f8) << 2));
                                    if ((uint8_t)sub_143b46ca0(v35, v43) != 0) {
                                        v39 = v43;
                                        break;
                                    }
                                    if (v42 == 1) goto continue_b33;
                                    v41 = v41 + 1;
                                    v42 = v42 - 1;
                                }
                            }
                            sub_143b45000(((struct s_14053ef30_0 *)(*(uint64_u *)&local_2f4[12])), v27, v39);
                        continue_b33:
                            v25 = ((struct s_1401506a0_32 *)(*(ptr_u *)&local_2f4[60]));
                            v26 = v26 + 1;
                        }
                    }
                }
                v20 = *(uint64_u *)&local_2f4[44];
            continue_b35:
                v44 = (uint32_t)v20 + 1;
                v45 = v44 >= v18->f0x10_16;
                v18 = v45 ? NULL : v18;
                v46 = v45 ? 0 : v44;
                v19 = v46;
            } while (v19 != 0 || v18 != NULL);
        continue_b37:
            v5 = *(uint64_u *)&local_2f4[36] + 8;
        } while (v5 != *(uint64_u *)&local_2f4[28]);
    }
    if (*(uint16_u *)&local_2b0[18] != 0) {
        v47 = *(uint64_u *)&local_2b0[8];
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    return;
}

int32_t sub_143b46ca0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_143b46ca0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v14, v15, v18, v19;
    struct s_143b46ca0_33 *v4, *v6;
    int64_t v7;
    void *v8, *v13, *v17;
    uint32_t v9, v12, v16;
    struct s_143b46ca0_34 *v10;
    struct s_143b46ca0_35 *v11;
    bool v20;

    v1 = (struct s_143b46ca0_32 *)sub_144f855e0(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x4c_32 != 0), 0)) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14926a550;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = ((struct s_14020c770_1 *)(*(ptr_u *)&g_14926a548));
    v5 = v2;
    v6 = v4;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + v5 * 56;
        if (*(uint32_u *)v8 < a2) {
            v5 = ~v5 + v7;
            v6 = ((struct s_14020c770_1 *)(((char *)(v8)) + 56));
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v2 * 56 || v6->f0x0_32 != a2) {
        return v3;
    }
    v9 = v6->f0x1c_32;
    if (v9 == 0 && v6->f0xc_32 == 0) {
        return v3;
    }
    v10 = (struct s_143b46ca0_34 *)sub_144eb0080(a1);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_143b46ca0_35 *)v10->f0x58_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_32;
    if (v9 != 0) {
        v13 = (void *)v6->f0x20_64;
        v14 = (uint64_t)v9 << 2;
        v15 = 0;
        do {
            if (*(uint32_u *)(((char *)(v13)) + v15) == v12) {
                return 0;
            }
            v15 = v15 + 4;
        } while (v14 != v15);
    }
    v16 = v6->f0xc_32;
    if (v16 == 0) {
        return v3;
    }
    v17 = (void *)v6->f0x10_64;
    v18 = ((uint64_t)v16 << 2) - 4;
    v19 = 0;
    for (;;) {
        v20 = *(uint32_u *)(((char *)(v17)) + v19) == v12;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v20;
        if (__builtin_expect(!!(v20), 1)) {
            return v3;
        }
        if (v18 == v19) {
            return v3;
        }
        v19 = v19 + 4;
    }
}

void sub_143b46da0(struct s_143b46da0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143b46da0_32 *v4;

    if ((uint8_t)sub_14053ef00() == 0) {
        a1->f0x151_8 = 0;
        return;
    }
    v1 = a1->f0x74_32;
    if (v1 == 0) {
        a1->f0x151_8 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1402182b0_32 *)(*(ptr_u *)(a1->f0x78_64 + (v2 << 3))));
        if (v4 != NULL && (v4->f0x90_16 & 0x120) == 256) {
            sub_143b46e00(((struct s_141cdeb00_161 *)(a1)), ((struct s_1416cf7b0_0 *)(v4)));
            v3 = a1->f0x74_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x151_8 = 0;
    return;
}

int32_t sub_143b46e00(struct s_143b46e00_0 *a1, struct s_143b46e00_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0xb0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_143b33520(a2);
    }
    sub_143b2e9e0(a2, v2);
    v3 = a2->f0xb0_32;
    if (v3 == 57 || v3 == 0) {
        a1->f0x152_8 = 1;
    }
    return v1;
}

int32_t sub_143b46e50(struct s_143b46e50_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v6;
    int32_t v5;
    struct s_143b46ed0_1 *v8;

    v1 = sub_14053ef00();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14926a628;
    v3 = *(uint32_u *)&g_14926a624 - 1;
    v4 = v2 * a2;
    if (v3 != a2) {
        v5 = v2 + v4;
    } else {
        v5 = a1->f0x170_32;
    }
    if ((int32_t)v4 >= v5) {
        return (uint64_t)v3;
    }
    v6 = a1->f0x74_32;
    if (v4 >= v6) {
        return (uint64_t)v6;
    }
    v7 = (uint64_t)v4 + 1;
    v1 = v6;
    for (;;) {
        v8 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(a1->f0x78_64 + (v7 << 3) - 8)));
        if (v8 != NULL) {
            sub_143b46ed0(((struct s_140596da0_39 *)(a1)), v8, 0);
            v1 = a1->f0x74_32;
        }
        if (v5 <= (int32_t)v7) break;
        if (v7 < (uint32_t)v1) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return v1;
}

void sub_143b46ed0(struct s_143b46ed0_0 *a1, struct s_143b46ed0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    a2->f0x91_8 = a2->f0x91_8 & 0xfe;
    sub_143b30b50(a2);
    sub_143b33dc0(a2);
    v1 = sub_143b30e60(a2, 0, a3);
    if ((uint32_t)v1 == 0) {
        v1 = sub_143b46f70(a2);
        if ((uint32_t)v1 == 0) {
            v1 = sub_143b47130(((struct s_143b47130_0 *)(a1)), a2);
            if ((uint32_t)v1 == 0) {
                v1 = sub_143b473f0(a2);
                if ((uint32_t)v1 == 0) {
                    v1 = sub_143b474b0(a2);
                }
            }
        }
    }
    sub_143b2e9e0(a2, (uint32_t)v1);
    v2 = a2->f0xb0_32;
    if (v2 == 57 || v2 == 0) {
        a2->f0x91_8 = a2->f0x91_8 | 1;
        a1->f0x151_8 = 1;
    }
    return;
}

int32_t sub_143b46f70(struct s_143b46f70_0 *a1)
{
    uint64_t v1, v4;
    struct s_143b46f70_32 *v2;
    uint32_t v3, v6, v7;
    struct s_143b46f70_33 *v5;
    void *v8;
    struct s_144e409c0_0 *v9;
    uint128_t v10, v11, v12;
    uint16_t v13;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint128_t local_28;

    sub_143b2e050(a1, local_38);
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        v1 = 2;
    } else {
        v2 = (struct s_143b46f70_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            v1 = 1;
        } else {
            if ((v2->f0x18_32 & 0xfffffffe) == 2) {
                v1 = sub_143b47960(a1);
                if ((uint32_t)v1 != 0) {
                    return v1;
                }
            }
            v1 = sub_143b47ac0(a1, ((struct s_14047bc20_34 *)(sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64))))));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            if ((v2->f0x41_8 & 2) != 0) {
                v3 = a1->f0x18_32;
                v4 = (uint64_t)v3 & 0x1ffff;
                if (v4 != 0x1ffff) {
                    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                    if (v5 != NULL) {
                        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                        if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                            v7 = v5->f0x30_32;
                            if ((v6 & v7) == v7) {
                                v8 = (void *)v5->f0x0_64;
                                if (v8 != NULL) {
                                    v9 = (struct s_144e409c0_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
                                    if (v9 != NULL) {
                                        sub_144e409c0(v9, &local_28);
                                        v10 = local_28;
                                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 2.25f) {
                                            return 45;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140065eb0(a1->f0x90_16) != 0), 0)) {
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_143b47520(a1) == 0 && a1->f0x13c_32 == 0), 1)) {
                if ((uint8_t)sub_143b33220(a1) != 0) {
                    return 25;
                }
            }
            if (a1->f0x1a0_32 != 4) {
                v13 = *(uint32_u *)&g_149276d38;
                sub_143b308a0(a1, &local_3c);
                if ((uint16_t)local_3c != v13) {
                    if (__builtin_expect(!!((uint8_t)sub_14058c700(local_38, a1->f0x1a8_32) != 0), 1)) {
                        return 54;
                    }
                }
            }
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_143b47130(struct s_143b47130_0 *a1, struct s_143b47130_1 *a2)
{
    struct s_143b47130_32 *v1;
    uint64_t v2, v8, v13, v15, v24, v27;
    uint32_t v3, v5, v10, v11, v12, v17, v18, v19, v20, v21, v26;
    struct s_143b47130_33 *v4;
    uint16_t v6;
    bool v7;
    void *v9, *v22;
    struct s_143b2e050_0 *v14;
    uint128_t v16, v28;
    struct s_143b47570_0 *v23;
    struct s_143b47130_34 *v25;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_14213cb00_32 *)(*(ptr_u *)&g_14926a618));
    if (v1 == NULL) {
        v2 = 14;
    } else {
        v3 = v1->f0xc_32;
        if (v3 == v1->f0x10_32) {
            return 15;
        }
        v4 = (struct s_143b47130_33 *)a2->f0x20_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = a2->f0x1a0_32;
            if ((v5 & 0xfffffffe) == 4) {
                return 0;
            }
            v6 = a2->f0x90_16;
            if (__builtin_expect(!!((uint8_t)sub_140065eb0(v6) != 0), 0)) {
                return 0;
            }
            v7 = v5 == 6;
            if (__builtin_expect(!!(((uint8_t)sub_14036d3f0(v6) | v7) != 0), 0)) {
                return 0;
            }
            if (!(v4->f0x48_f32 > 0.0f) && v4->f0x28_16 == 0) {
                return 0;
            }
            if (v3 == 0) {
                v8 = 0;
            } else {
                v9 = (void *)v1->f0x28_64;
                v10 = v1->f0x30_32;
                v8 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v8 & 0xffffff) << 2)) & v10) == 0) break;
                    v11 = (uint32_t)v8 + 1;
                    if (v3 == v11) goto L_b26;
                    v8 = v11;
                }
            }
            if ((uint32_t)v8 != v3) {
                v13 = a1->f0x148_64;
                v12 = v1->f0x8_32;
                local_d0 = v1->f0x0_64;
                local_dc = v12;
                local_d8 = v13;
                do {
                    v14 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(local_d0 + local_dc * (uint32_t)v8 + 32)));
                    v15 = ((uint64_t)(sub_143b35ca0(v14)));
                    if (v15 != 0) {
                        sub_143b33da0(v14, &local_58);
                        sub_143b2e050(a2, &local_68);
                        v16 = local_68;
                        local_a8 = local_58;
                        local_98 = v16;
                        v2 = sub_143b47570(((struct s_143b47570_0 *)(local_d8)), &local_98, v4, &local_a8, v15);
                        if ((uint32_t)v2 != 0) {
                            return v2;
                        }
                    }
                    v17 = v8 + 1;
                    v18 = v3 > v17 ? v3 : v17;
                    v19 = v18 - 1;
                    for (;;) {
                        if (v19 == (uint32_t)v8) {
                            v8 = v18;
                            break;
                        }
                        v20 = (uint32_t)v8 + 1;
                        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v20 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                            v8 = v20;
                            break;
                        }
                        v8 = v20;
                    }
                } while ((uint32_t)v8 != v3);
            }
        L_b26:
            v21 = a1->f0x74_32;
            if (v21 == 0) {
                return 0;
            }
            v22 = (void *)a1->f0x78_64;
            v23 = (struct s_143b47570_0 *)a1->f0x148_64;
            v24 = 0;
            do {
                v25 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(((char *)(v22)) + (v24 << 3))));
                if ((((void *)v25 == a2) | (v25 == NULL)) != 0 || (v25->f0x91_8 & 1) == 0) goto continue_b34;
                v26 = v25->f0xb0_32;
                if (v26 != 12 && v26 != 0) goto continue_b34;
                v27 = v25->f0x20_64;
                if (v27 != 0) {
                    sub_143b2e050(v25, &local_78);
                    sub_143b2e050(a2, &local_88);
                    v28 = local_88;
                    local_c8 = local_78;
                    local_b8 = v28;
                    v2 = sub_143b47570(v23, &local_b8, v4, &local_c8, v27);
                    if ((uint32_t)v2 != 0) {
                        return v2;
                    }
                }
            continue_b34:
                v24 = v24 + 1;
            } while (v21 != v24);
            return 0;
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_143b473f0(struct s_143b473f0_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    sub_143b2e050(a1, &local_48);
    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL && (a1->f0x1a0_32 | 2) != 6), 0)) {
        v2 = local_48;
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        local_28 = v2;
        if (__builtin_expect(!!((uint8_t)sub_143b430f0(&local_28, &local_38) == 0), 1)) {
            return 13;
        }
    }
    if ((uint8_t)sub_143b33ed0(a1) != 0) {
        v3 = a1->f0xac_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_143b33f30(a1);
            v4 = a1->f0xac_32;
        }
        local_18 = local_48;
        v5 = sub_143b33ae0(&local_18, v4, 0.1f, 0, 0xbf800000, 0xbf800000);
        if ((uint32_t)v5 != 0) {
            return v5;
        }
    }
    return 0;
}

int32_t sub_143b474b0(struct s_143b474b0_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x13c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_143b32dd0(a1);
        v3 = a1->f0x13c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return 0;
        }
        v2 = v3;
    }
    if ((uint8_t)sub_143b33170(v2, ((void *)(a1->f0x140_64))) == 0) {
        return 41;
    }
    if ((uint8_t)sub_143b331f0(a1->f0x13c_32, ((void *)(a1->f0x140_64))) == 0) {
        return 0;
    }
    v4 = (uint8_t)sub_143b47520(a1) != 0 ? (uint32_t)0 : 40;
    return v4;
}

int8_t sub_143b47520(struct s_143b47520_0 *a1)
{
    struct s_143b47520_32 *v1;
    uint8_t v2;
    struct s_143b47520_33 *v3;

    v1 = (struct s_143b47520_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = 1;
        if ((v1->f0x18_32 & 0xfffffffe) == 2 || (v1->f0x41_8 & 1) != 0) {
            return v2;
        }
    }
    v3 = (struct s_143b47520_33 *)sub_143b2d980(a1->f0x28_64, ((struct s_143b2d980_1 *)(a1->f0x30_64)));
    if (v3 != NULL) {
        if ((v3->f0x44_8 & 0x20) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143b47570(struct s_143b47570_0 *a1, void *a2, struct s_143b47570_2 *a3, void *a4, uint64_t a5)
{
    struct s_143b47570_34 *v1;
    uint128_t v2, v3, v5, v6;
    float v4, v32, v36, v47, v61;
    uint16_t v7, v9, v13, v21, v35, v46;
    void *v8, *v10, *v18, *v22, *v23, *v30, *v41, *v52, *v54, *v59;
    uint8_t v11;
    uint32_t v12, v19, v25, v31, v34, v43, v45, v53, v60;
    struct s_143b47570_33 *v14, *v16, *v37, *v39, *v42, *v48, *v50;
    uint64_t v15, v17, v24, v26, v27, v29, v33, v38, v40, v44, v49, v51, v55, v56, v58;
    struct s_143b47570_32 *v20, *v28, *v57;

    v1 = (struct s_143b47570_34 *)a5;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = a3->f0x48_f32;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v4 > 0.0f && *(uint128_u *)(((char *)((void *)v1)) + 152) == *(uint128_u *)(((char *)((void *)a3)) + 152)) {
        if (__builtin_expect(!!(v4 * v4 > as_f32((uint32_t)v6)), 0)) {
            return 22;
        }
    }
    v7 = a3->f0x28_16;
    if (v7 != 0) {
        v8 = (void *)a3->f0x20_64;
        v9 = v1->f0x28_16;
        v10 = ((char *)(v8)) + ((uint64_t)v7 << 2);
        if (v9 == 0) {
            if (a1 == NULL) {
                return 0;
            }
            v11 = 0;
            do {
                v12 = *(uint32_u *)v8;
                if (v12 == 0) goto continue_b40;
                v13 = a1->f0x18_16;
                if (v13 == 0) goto continue_b40;
                v14 = (struct s_143b47570_33 *)a1->f0x10_64;
                v15 = v13;
                v16 = v14;
                do {
                    v17 = v15 >> 1;
                    v18 = ((char *)((void *)v16)) + (v17 << 3);
                    v19 = *(uint32_u *)v18;
                    v15 = v19 >= v12 ? v17 : ~v17 + v15;
                    v16 = (struct s_143b47570_33 *)(v19 < v12 ? (uint64_t)v18 + 8 : (uint64_t)v16);
                } while ((int64_t)v15 > 0);
                if ((uint64_t)v16 != (uint64_t)v14 + ((uint64_t)v13 << 3) && v16->f0x0_32 == v12 && v16->f0x4_f32 > 0.0f) {
                    v11 = 1;
                }
            continue_b40:
                v8 = ((char *)(v8)) + 4;
            } while (v8 != v10);
        } else {
            v20 = ((struct s_140395ba0_33 *)(*(ptr_u *)&g_14926a4e8));
            v21 = *(uint16_u *)&g_14926a4f0;
            v22 = (void *)v1->f0x20_64;
            v23 = ((char *)((void *)v20)) + ((uint64_t)v21 << 3);
            if (a1 == NULL) {
                if (v21 == 0) {
                    return 0;
                }
                v24 = (uint32_t)v9 << 2;
                for (;;) {
                    v25 = *(uint32_u *)v8;
                    if (v25 == 0) goto continue_143b4783d;
                    v26 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v22)) + v26) != v25) goto continue_143b477e1;
                        v27 = v21;
                        v28 = v20;
                        do {
                            v29 = v27 >> 1;
                            v30 = ((char *)((void *)v28)) + (v29 << 3);
                            v31 = *(uint32_u *)v30;
                            v27 = v31 >= v25 ? v29 : ~v29 + v27;
                            v28 = (struct s_143b47570_32 *)(v31 < v25 ? (uint64_t)v30 + 8 : (uint64_t)v28);
                        } while ((int64_t)v27 > 0);
                        if (v28 == v23 || v28->f0x0_32 != v25) break;
                        v32 = v28->f0x4_f32;
                        if (!(v32 > 0.0f) || !(v32 * v32 > as_f32((uint32_t)v6))) break;
                        return 23;
                    continue_143b477e1:
                        v26 = v26 + 4;
                    } while (v24 != v26);
                continue_143b4783d:
                    v8 = ((char *)(v8)) + 4;
                    if (v8 == v10) goto L_143b47849;
                }
            }
            v33 = (uint32_t)v9 << 2;
            if (!(v21 == 0)) {
                v11 = 0;
                do {
                    v45 = *(uint32_u *)v8;
                    if (v45 == 0) goto continue_b29;
                    v46 = a1->f0x18_16;
                    if (v46 == 0) {
                        v47 = -1.0f;
                    } else {
                        v48 = (struct s_143b47570_33 *)a1->f0x10_64;
                        v49 = v46;
                        v50 = v48;
                        do {
                            v51 = v49 >> 1;
                            v52 = ((char *)((void *)v50)) + (v51 << 3);
                            v53 = *(uint32_u *)v52;
                            v49 = v53 >= v45 ? v51 : ~v51 + v49;
                            v50 = (struct s_143b47570_33 *)(v53 < v45 ? (uint64_t)v52 + 8 : (uint64_t)v50);
                        } while ((int64_t)v49 > 0);
                        v54 = ((char *)((void *)v48)) + ((uint64_t)v46 << 3);
                        if (v50 == v54) {
                            v47 = -1.0f;
                        } else if (v50->f0x0_32 != v45) {
                            v47 = -1.0f;
                        } else {
                            v47 = v50->f0x4_f32;
                            if (!(v47 > 0.0f)) {
                                v47 = -1.0f;
                            } else {
                                v11 = 1;
                            }
                        }
                    }
                    v55 = 0;
                    while (*(uint32_u *)(((char *)(v22)) + v55) != v45) {
                        v55 = v55 + 4;
                        if (v33 == v55) goto continue_b29;
                    }
                    if (0.0f > v47) {
                        v56 = v21;
                        v57 = v20;
                        do {
                            v58 = v56 >> 1;
                            v59 = ((char *)((void *)v57)) + (v58 << 3);
                            v60 = *(uint32_u *)v59;
                            v56 = v60 >= v45 ? v58 : ~v58 + v56;
                            v57 = (struct s_143b47570_32 *)(v60 < v45 ? (uint64_t)v59 + 8 : (uint64_t)v57);
                        } while ((int64_t)v56 > 0);
                        if (v57 == v23 || v57->f0x0_32 != v45) goto continue_b29;
                        v47 = v57->f0x4_f32;
                    }
                    if (v47 > 0.0f && v47 * v47 > as_f32((uint32_t)v6)) {
                        return 23;
                    }
                continue_b29:
                    v8 = ((char *)(v8)) + 4;
                } while (v8 != v10);
            } else {
                v11 = 0;
                do {
                    v34 = *(uint32_u *)v8;
                    if (v34 == 0) goto continue_b71;
                    v35 = a1->f0x18_16;
                    if (v35 == 0) {
                        v36 = -1.0f;
                    } else {
                        v37 = (struct s_143b47570_33 *)a1->f0x10_64;
                        v38 = v35;
                        v39 = v37;
                        do {
                            v40 = v38 >> 1;
                            v41 = ((char *)((void *)v39)) + (v40 << 3);
                            v42 = ((struct s_140395ba0_33 *)(((char *)(v41)) + 8));
                            v43 = *(uint32_u *)v41;
                            v38 = v43 >= v34 ? v40 : ~v40 + v38;
                            v39 = v43 < v34 ? v42 : v39;
                        } while ((int64_t)v38 > 0);
                        if ((uint64_t)v39 == (uint64_t)v37 + ((uint64_t)v35 << 3)) {
                            v36 = -1.0f;
                        } else if (v39->f0x0_32 != v34) {
                            v36 = -1.0f;
                        } else {
                            v36 = v39->f0x4_f32;
                            if (!(v36 > 0.0f)) {
                                v36 = -1.0f;
                            } else {
                                v11 = 1;
                            }
                        }
                    }
                    v44 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v22)) + v44) != v34) goto continue_143b478e5;
                        if (0.0f > v36 || !(v36 * v36 > as_f32((uint32_t)v6))) break;
                        return 23;
                    continue_143b478e5:
                        v44 = v44 + 4;
                    } while (v33 != v44);
                continue_b71:
                    v8 = ((char *)(v8)) + 4;
                } while (v8 != v10);
            }
        }
        if ((((a1 == NULL) | v11) & 1) == 0) goto L_143b4791a;
        return 0;
    }
L_143b47849:
    if (a1 == NULL) {
        return 0;
    }
L_143b4791a:
    v61 = a1->f0x0_f32;
    if (!(v61 > 0.0f)) {
        return 0;
    }
    if (v61 * v61 > as_f32((uint32_t)v6)) {
        return 24;
    }
    return 0;
}

int32_t sub_143b47960(struct s_143b47960_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v8, v10, v11;
    void *v5;
    struct s_143b47960_34 *v7;
    struct s_143b47960_33 *v9;

    v1 = *(uint32_u *)(a1->f0x20_64 + 24);
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = a1->f0xe8_32;
        if (v2 == 0x1ffff) {
            return 8;
        }
        if (sub_144dd0bd0(v2) == 0) {
            return 9;
        }
        v3 = a1->f0xf8_32;
        if (v3 == 0) {
            v4 = v2;
            v5 = ((char *)((void *)a1)) + 232;
            v6 = 7;
            *(uint32_u *)v5 = v4 | 0x1ffff;
            return v6;
        }
        v7 = ((struct s_143b47960_34 *)(*(ptr_u *)(a1->f0xf0_64 + ((uint64_t)(v2 % v3) << 3))));
        if (v7 == NULL) {
            v4 = v2;
            v5 = ((char *)((void *)a1)) + 232;
            v6 = 7;
            *(uint32_u *)v5 = v4 | 0x1ffff;
            return v6;
        }
        while (v2 != v7->f0x0_32) {
            v7 = (struct s_143b47960_34 *)v7->f0x8_64;
            if (v7 == NULL) {
                v4 = v2;
                v5 = ((char *)((void *)a1)) + 232;
                v6 = 7;
                *(uint32_u *)v5 = v4 | 0x1ffff;
                return v6;
            }
        }
        v4 = v2;
        v5 = ((char *)((void *)a1)) + 232;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v8 = a1->f0xbc_32;
        if (v8 == 0x1ffff) {
            return 8;
        }
        v9 = (struct s_143b47960_33 *)sub_144de7c70(v8);
        if (v9 == NULL) {
            return 9;
        }
        v10 = v9->f0x9c_32;
        if ((uint8_t)sub_144eacc20(v10) == 0) {
            v4 = v8;
            v5 = ((char *)((void *)a1)) + 188;
            v6 = 10;
            *(uint32_u *)v5 = v4 | 0x1ffff;
            return v6;
        }
        if ((uint8_t)sub_14528a130(v10) != 0) {
            v4 = v8;
            v5 = ((char *)((void *)a1)) + 188;
            v6 = 62;
            *(uint32_u *)v5 = v4 | 0x1ffff;
            return v6;
        }
        v11 = a1->f0xc8_32;
        if (v11 == 0) {
            v4 = v8;
            v5 = ((char *)((void *)a1)) + 188;
            v6 = 7;
            *(uint32_u *)v5 = v4 | 0x1ffff;
            return v6;
        }
        v7 = ((struct s_143b47960_34 *)(*(ptr_u *)(a1->f0xc0_64 + ((uint64_t)(v8 % v11) << 3))));
        if (v7 == NULL) {
            v4 = v8;
            v5 = ((char *)((void *)a1)) + 188;
            v6 = 7;
            *(uint32_u *)v5 = v4 | 0x1ffff;
            return v6;
        }
        while (v8 != v7->f0x0_32) {
            v7 = (struct s_143b47960_34 *)v7->f0x8_64;
            if (v7 == NULL) {
                v4 = v8;
                v5 = ((char *)((void *)a1)) + 188;
                v6 = 7;
                *(uint32_u *)v5 = v4 | 0x1ffff;
                return v6;
            }
        }
        v4 = v8;
        v5 = ((char *)((void *)a1)) + 188;
    }
    if (v7->f0x4_8 != 1 || (v7->f0x5_8 & 1) == 0) {
        v6 = 6;
        *(uint32_u *)v5 = v4 | 0x1ffff;
        return v6;
    }
    return 0;
}

int32_t sub_143b47ac0(struct s_143b2faf0_0 *a1, struct s_143b47ac0_1 *a2)
{
    struct s_143b47ac0_32 *v1;
    uint32_t v2, v4;
    struct s_143b47ac0_33 *v3;
    struct s_143b47ac0_34 *v5;
    int32_t v6, v8;
    bool v7;
    uint32_t local_24;

    if (a2 == NULL || a2->f0x78_16 == 0) {
        return 0;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 104));
    v2 = 0;
    do {
        local_24 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 144);
        v3 = (struct s_143b47ac0_33 *)sub_143b2faf0(a1, &local_24);
        if (v3 == NULL) goto continue_143b47b2f;
        v4 = v3->f0x60_32;
        if (v4 == 0) goto continue_143b47b2f;
        v5 = (struct s_143b47ac0_34 *)sub_145168730(v4);
        if (v5 != NULL) {
            if (sub_144fdec90(((struct s_14012eab0_0 *)(v5->f0x38_64))) != 0) goto continue_143b47b2f;
        }
        return 21;
    continue_143b47b2f:
        v6 = v2 + 1;
        v7 = v6 >= v1->f0x10_16;
        v8 = v7 ? 0 : v6;
        v1 = v7 ? NULL : v1;
        v2 = v8;
    } while (((v2 == 0) & (v1 == NULL)) == 0);
    return 0;
}

void sub_143b47b60(void)
{
    uint64_t v1;
    struct s_143b47b60_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11;
    void *v9, *v10;
    uint8_t local_78[80];

    sub_140410080(((struct s_140410080_0 *)(local_78)));
    v1 = sub_144f862f0();
    v2 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149269df0));
    v3 = v2->f0x10_32;
    v4 = (uint8_t)v1 != 0 ? v3 : (v3 < 8 ? v3 : 8);
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_14926a7fc;
    v6 = 0;
    do {
        v7 = (v5 + 1) % v2->f0xc_32;
        *(uint32_u *)&g_14926a7fc = v7;
        v8 = v7 & 0xffffff;
        v9 = (void *)v2->f0x0_64;
        if (((v9 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2)) & v2->f0x30_32) != 0)) != 1) {
            v10 = ((char *)(v9)) + v8 * v2->f0x8_32;
            *(uint32_u *)(((char *)(v10)) + 184) = (uint32_t)sub_143b47c20(((struct s_1400fbb80_33 *)(local_78)), ((struct s_1416cf7b0_0 *)(v10)));
            v5 = *(uint32_u *)&g_14926a7fc;
            v2 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149269df0));
        } else {
            v6 = v6 - 1;
            v5 = v7;
        }
        v11 = v6 + 1;
        v6 = v11;
    } while (v6 < v4);
    return;
}

int32_t sub_143b47c20(struct s_143b47c20_0 *a1, struct s_143b47c20_1 *a2)
{
    void *v1, *v5, *v10, *v13, *v17;
    uint32_t v2, v3, v6, v8, v9, v12, v14, v15, v16, v19, v22;
    uint64_t v4, v18;
    uint128_t v7, v11;
    uint8_t v20, v21;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90;
    uint8_t local_78[80];

    if ((uint8_t)sub_140065eb0(a2->f0x90_16) != 0 || a2->f0x1a0_32 == 8) {
        return 0;
    }
    v1 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 5;
    } else {
        sub_143b2ffe0(v1, &local_a0);
        v3 = *(uint32_u *)&g_14a922c08;
        if (v3 == 0) {
            return 60;
        }
        v5 = *(ptr_u *)&g_14a922c10;
        v4 = local_a0;
        v6 = v3 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = (uint32_t)v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v4) goto continue_143b47ce3;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        return 60;
                    }
                    v17 = *(ptr_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    if (v17 == NULL) {
                        return 60;
                    }
                    v18 = ((uint64_t)(sub_143b2d980(a2->f0x28_64, ((struct s_143b2d980_1 *)(a2->f0x30_64)))));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v18 == 0) {
                        v19 = 0;
                    } else {
                        v20 = *(uint8_t *)(v18 + 88);
                        if (v20 == 0) {
                            v19 = 0;
                        } else {
                            v21 = *(uint8_t *)(v18 + 89);
                            v19 = v21 != 0 ? (uint32_t)(v20 != v21) << 2 : 0;
                        }
                    }
                    *(uint64_u *)&local_78[32] = a1->f0x20_64;
                    *(uint64_u *)&local_78[40] = a1->f0x28_64;
                    *(v256_u *)local_78 = *(v256_u *)a1;
                    *(uint64_u *)&local_78[48] = a1->f0x30_64;
                    *(uint128_t *)&local_78[64] = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    sub_1452588f0(((struct s_14040f7e0_0 *)(local_78)), v17, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    local_94 = v19;
                    sub_145258af0(((struct s_1407ba790_0 *)(&local_90)), ((struct s_14040f7e0_0 *)(local_78)), &local_94);
                    return ((uint32_t)local_90 ^ 1) * 5;
                continue_143b47ce3:
                    v22 = (v14 - 1) & v14;
                    v14 = v22;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = 60;
                break;
            }
            v8 = v9 + 1;
        }
    }
    return v2;
}

void sub_143b47e40(struct s_143b47e40_0 *a1)
{
    uint64_t v1, v10, v23, v24, v26, v35, v37, v39, v40, v42;
    uint32_t v2, v3, v4, v6, v7, v11, v12, v13, v16, v17, v18, v19, v20, v22, v27, v28, v29, v31, v34;
    struct s_143b47e40_33 *v5;
    void *v8, *v9, *v33, *v36, *v38, *v41;
    uint8_t v14, v15;
    int32_t v21;
    struct s_143b47e40_34 *v25;
    struct s_143b47e40_35 *v30;
    bool v32;
    struct s_143b47e40_36 *v43;
    uint128_t v44;

    sub_143b480c0(((struct s_143b480c0_0 *)(a1)));
    sub_143b48300(((struct s_143b48300_0 *)(a1)));
    v1 = sub_144f862f0();
    v2 = *(uint32_u *)(*(uint64_u *)&g_149269df0 + 16);
    v3 = (uint8_t)v1 != 0 ? v2 : (v2 < 4 ? v2 : 4);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149269df0));
            v6 = (*(uint32_u *)&g_14926a7f8 + 1) % v5->f0xc_32;
            *(uint32_u *)&g_14926a7f8 = v6;
            v7 = v6 & 0xffffff;
            v8 = (void *)v5->f0x0_64;
            if (((v8 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & v5->f0x30_32) != 0)) != 1) {
                v9 = ((char *)(v8)) + v7 * v5->f0x8_32;
                v10 = ((uint64_t)(sub_143b2d980(*(uint64_u *)(((char *)(v9)) + 40), ((struct s_143b2d980_1 *)(*(uint64_u *)(((char *)(v9)) + 48))))));
                if (v10 == 0) {
                    v11 = 1;
                    *(uint32_u *)(((char *)(v9)) + 180) = v11;
                } else {
                    v12 = *(uint32_u *)(((char *)(v9)) + 416);
                    if (v12 != 4) {
                        if (v12 != 8) {
                            if ((*(uint8_t *)(v10 + 68) & 0x10) != 0) {
                                v13 = 36;
                                *(uint32_u *)(((char *)(v9)) + 180) = v13;
                                goto continue_b17;
                            }
                            if ((v12 | 2) == 6) goto L_b14;
                        }
                        v14 = *(uint8_t *)(v10 + 88);
                        if (v14 != 0) {
                            v15 = *(uint8_t *)(v10 + 89);
                            if (((v14 == v15) | (v15 == 0)) == 0) {
                                if ((uint8_t)sub_144f56670(*(uint32_u *)&g_14ab5cdd0, v14, v15) == 0) {
                                    v16 = 37;
                                    *(uint32_u *)(((char *)(v9)) + 180) = v16;
                                    goto continue_b17;
                                }
                            }
                        }
                    }
                L_b14:
                    v17 = (uint32_t)sub_143b30900(((struct s_1416cf7b0_0 *)(v9)));
                    if (v17 != 0) {
                        v18 = v17;
                        *(uint32_u *)(((char *)(v9)) + 180) = v18;
                    } else {
                        v19 = (uint32_t)sub_143b46670(((struct s_143b40240_0 *)(a1)), ((struct s_1416cf7b0_0 *)(v9)));
                        *(uint32_u *)(((char *)(v9)) + 180) = v19;
                    }
                }
            } else {
                v4 = v4 - 1;
            }
        continue_b17:
            v20 = v4 + 1;
            v4 = v20;
        } while (v4 < v3);
    }
    v21 = a1->f0x74_32;
    a1->f0x170_32 = v21;
    if (v21 < 1) {
        v22 = v21;
    } else {
        v23 = (int64_t)v21 + 1;
        do {
            v24 = v23 << 3;
            v25 = ((struct s_1416cf7b0_0 *)(*(ptr_u *)(a1->f0x78_64 + v24 - 16)));
            sub_143b2e9e0(v25, 0);
            if ((v25->f0x90_8 & 0x20) != 0) {
                v26 = 55;
            } else {
                v27 = v25->f0xb4_32;
                if (v27 != 0) {
                    v26 = v27;
                } else {
                    v28 = v25->f0xb8_32;
                    if (v28 != 0) {
                        v26 = v28;
                    } else {
                        v29 = (uint32_t)sub_143b37f30(((struct s_143b37f30_0 *)(a1)), v25);
                        if (v29 == 0) {
                            v30 = (struct s_143b47e40_35 *)v25->f0x30_64;
                            if (v30 != NULL) {
                                if ((uint8_t)sub_143b34f90(v30->f0x14_32) != 0) {
                                    v26 = 27;
                                    goto L_b24;
                                }
                            }
                            v31 = v25->f0x1a0_32;
                            v32 = v31 == 4;
                            if (v32) goto continue_b25;
                            if (__builtin_expect(!!(v31 != 6), 0)) {
                                if ((int8_t)v25->f0x90_8 < 0) {
                                    v26 = 44;
                                    goto L_b24;
                                }
                                if (v32) goto continue_b25;
                            }
                            if ((uint8_t)sub_143b486b0() == 0) goto continue_b25;
                            v26 = 61;
                        } else {
                            v26 = v29;
                        }
                    }
                }
            }
        L_b24:
            sub_143b2e9e0(v25, v26);
            v33 = (void *)a1->f0x78_64;
            v34 = a1->f0x170_32 - 1;
            v35 = (uint64_t)v33 + v24 - 16;
            v36 = ((char *)(v33)) + ((uint64_t)v34 << 3);
            *(uint64_u *)v36 = *(uint64_u *)v35;
            v37 = *(uint64_u *)v36;
            *(uint64_u *)v35 = v37;
            a1->f0x170_32 = v34;
        continue_b25:
            v23 = v23 - 1;
        } while (v23 > 1);
        v22 = a1->f0x170_32;
    }
    v38 = (void *)a1->f0x78_64;
    v39 = v22;
    v40 = v39 << 3;
    v41 = ((char *)(v38)) + v40;
    if (v22 != 0) {
        v42 = 0;
        do {
            v43 = ((struct s_143b47e40_36 *)(*(ptr_u *)(((char *)(v38)) + v42)));
            v44 = sub_143b43360(((struct s_14031c590_0 *)(v43->f0x20_64)));
            v42 = v42 + 8;
            v43->f0x19c_32 = v44;
        } while (v40 != v42);
    }
    sub_143b486f0(v38, v41, v39); return;
}

void sub_143b480c0(struct s_143b480c0_0 *a1)
{
    void *v1, *v7, *v8, *v13, *v18, *v22, *v24, *v25;
    uint64_t v2, v5, v10, v11, v12, v17, v19, v20, v21;
    struct s_143b480c0_34 *v3;
    struct s_143b480c0_35 *v4;
    uint16_t v6, v16;
    uint32_t v9, v14, v15, v23;
    struct s_143b480c0_36 *v26;
    uint128_t v27, v29;
    uint32_t v28, v30;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    a1->f0x148_64 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    local_258 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_258, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab77298;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[40] = 0x40000;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v2;
    v3 = (struct s_143b480c0_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_248)));
    if (v3 != NULL) {
        v4 = (struct s_143b480c0_35 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 114);
        v5 = ((uint64_t)(sub_145ef8330()));
        if (v4 != NULL) {
            v6 = *(uint16_u *)&g_14926a5e0;
            if (v6 == 0) {
                v7 = NULL;
            } else {
                v8 = *(ptr_u *)&g_14926a5d8;
                v9 = v4->f0x1c_32;
                v10 = v6;
                v11 = (uint64_t)v8;
                do {
                    v12 = v10 >> 1;
                    v13 = (void *)(v11 + v12 * 40);
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= v9 ? v12 : ~v12 + v10;
                    v11 = v14 < v9 ? (uint64_t)v13 + 40 : v11;
                } while ((int64_t)v10 > 0);
                if (__builtin_expect(!!(v11 == (uint64_t)v8 + (uint64_t)v6 * 40), 0)) {
                    v7 = NULL;
                } else if (*(uint32_u *)v11 != v9) {
                    v7 = NULL;
                } else {
                    v7 = (void *)(v11 + 8);
                }
            }
            a1->f0x148_64 = (uint64_t)v7;
            v5 = (uint64_t)v4 + 12;
            v15 = v4->f0x8_32;
            if (v15 != 0) {
                v16 = *(uint16_u *)&g_14926a5c8;
                if (v16 == 0) {
                    v17 = 0;
                    v5 = v17 != 0 ? v17 : v5;
                } else {
                    v18 = *(ptr_u *)&g_14926a5c0;
                    v19 = v16;
                    v20 = (uint64_t)v18;
                    do {
                        v21 = v19 >> 1;
                        v22 = (void *)(v20 + v21 * 20);
                        v23 = *(uint32_u *)v22;
                        v19 = v23 >= v15 ? v21 : ~v21 + v19;
                        v20 = v23 < v15 ? (uint64_t)v22 + 20 : v20;
                    } while ((int64_t)v19 > 0);
                    if (v20 == (uint64_t)v18 + (uint64_t)v16 * 20) {
                        v24 = NULL;
                    } else if (*(uint32_u *)v20 != v15) {
                        v24 = NULL;
                    } else {
                        v24 = (void *)(v20 + 4);
                    }
                    v5 = v24 != NULL ? (uint64_t)v24 : v5;
                }
            }
        }
    } else {
        v5 = ((uint64_t)(sub_145ef8330()));
    }
    v25 = ((char *)((void *)a1)) + 312;
    *(uint128_u *)v25 = *(uint128_u *)v5;
    v26 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14926a618));
    if (v26 != NULL) {
        v27 = *(uint128_u *)v25;
        v28 = v26->f0xc_32;
        v29 = v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v28 - (uint32_t)v_add32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        a1->f0x16c_32 = v30 > -1 ? (v30 < v28 ? v30 : v28) : 0;
    }
    return;
}

void sub_143b48300(struct s_143b48300_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v12, v13, v15, v20, v23, v25, v36, v55, v57, v59;
    bool v3, v56, v61, v65;
    uint64_t v6, v9, v14, v17, v26, v29, v37, v38, v41, v45, v46, v47, v50, v51, v52, v53, v54;
    void *v8, *v16, *v30, *v32, *v33, *v42, *v44, *v49;
    struct s_143b48300_32 *v10, *v11;
    struct s_143b48300_33 *v18, *v19;
    uint16_t v21, v31, v34, v43, v48;
    struct s_143b48300_37 *v22;
    struct s_143b48300_38 *v24, *v27;
    uint64_t v28, v40, v58, v60, v62, v63, v64;
    struct s_143b48300_35 *v35, *v39;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_14926a750;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14926a750, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0xb8_32 = 0;
            v4 = a1->f0xc8_32;
            v5 = a1->f0xd0_32;
            if (((v5 != 0) & (v4 != 0)) == 1) {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = (void *)a1->f0xc0_64;
                    v9 = v6 << 3;
                    v10 = ((struct s_143b48300_32 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 == NULL) goto continue_b22;
                    do {
                        v11 = (struct s_143b48300_32 *)v10->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                        v7 = v7 - 1;
                        v10 = v11;
                    } while (v10 != NULL);
                    v8 = (void *)a1->f0xc0_64;
                continue_b22:
                    *(uint64_u *)(((char *)(v8)) + v9) = 0;
                    v6 = v6 + 1;
                } while (v6 < v4 && v7 != 0);
            }
            a1->f0xd0_32 = 0;
            v12 = a1->f0xe0_32;
            v13 = a1->f0xe8_32;
            if (((v13 != 0) & (v12 != 0)) == 1) {
                v14 = 0;
                v15 = v13;
                do {
                    v16 = (void *)a1->f0xd8_64;
                    v17 = v14 << 3;
                    v18 = ((struct s_143b48300_33 *)(*(ptr_u *)(((char *)(v16)) + v17)));
                    if (v18 == NULL) goto continue_b29;
                    do {
                        v19 = (struct s_143b48300_33 *)v18->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
                        v15 = v15 - 1;
                        v18 = v19;
                    } while (v18 != NULL);
                    v16 = (void *)a1->f0xd8_64;
                continue_b29:
                    *(uint64_u *)(((char *)(v16)) + v17) = 0;
                    v14 = v14 + 1;
                } while (v14 < v12 && v15 != 0);
            }
            a1->f0xe8_32 = 0;
            *(ptr_u *)&local_58[8] = a1;
            v20 = a1->f0xac_32;
            if (v20 == 0) {
                if (*(uint8_t *)&g_149e40e38 != 1) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14926a750))); return;
                }
                v21 = *(uint16_u *)&g_14926a5b0;
                v22 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_58[8]));
                if (v21 == 0) {
                    v23 = v22->f0xb8_32 | 1;
                    v22->f0xb8_32 = v23;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14926a750))); return;
                }
                v24 = ((struct s_140026270_2 *)(*(ptr_u *)&g_14926a5a8));
                v25 = *(uint32_u *)&g_14926a5fc;
                v26 = v21;
                v27 = v24;
                v28 = v21;
                do {
                    v29 = v26 >> 1;
                    v30 = ((char *)((void *)v27)) + ((v29 + (v26 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v30 >= v25) {
                        v26 = v29;
                    } else {
                        v26 = ~v29 + v28;
                        v27 = ((struct s_140026270_2 *)(((char *)(v30)) + 48));
                    }
                    v28 = v26;
                } while (v28 > 0);
                if ((uint64_t)v27 != (uint64_t)v24 + ((uint32_t)((uint64_t)v21 * 3) << 4) && v27->f0x0_32 == v25) {
                    v23 = v27->f0x8_32;
                    v22->f0xb8_32 = v23;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14926a750))); return;
                }
                v23 = v22->f0xb8_32 | 1;
                v22->f0xb8_32 = v23;
            } else {
                v31 = *(uint16_u *)&g_14926a5b0;
                if (v31 == 0) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14926a750))); return;
                }
                v32 = *(ptr_u *)(*(uint64_u *)&local_58[8] + 176);
                v33 = ((char *)(v32)) + ((uint64_t)v20 << 3);
                *(ptr_u *)&local_58[16] = v33;
                v34 = v31;
                for (;;) {
                    if (v34 != 0) {
                        v35 = ((struct s_141994630_33 *)(*(ptr_u *)&g_14926a5a8));
                        v36 = *(uint32_u *)(((char *)(v32)) + 4);
                        v37 = v34;
                        v38 = v37;
                        v39 = v35;
                        v40 = v37;
                        do {
                            v41 = v38 >> 1;
                            v42 = ((char *)((void *)v39)) + ((v41 + (v38 & 0xfffffffffffffffe)) << 4);
                            if (*(uint32_u *)v42 >= v36) {
                                v38 = v41;
                            } else {
                                v38 = ~v41 + v40;
                                v39 = ((struct s_141994630_33 *)(((char *)(v42)) + 48));
                            }
                            v40 = v38;
                        } while (v40 > 0);
                        if ((uint64_t)v39 != (uint64_t)v35 + ((uint32_t)(v37 * 3) << 4) && v39->f0x0_32 == v36) {
                            v43 = v39->f0x28_16;
                            if (v43 != 0) {
                                v44 = (void *)v39->f0x20_64;
                                v45 = (uint32_t)v43 << 2;
                                v46 = 0;
                                do {
                                    *(uint32_u *)local_58 = *(uint32_u *)(((char *)(v44)) + v46);
                                    v47 = ((uint64_t)(sub_142f9aa90(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 192)), local_58)));
                                    v46 = v46 + 4;
                                    *(uint8_t *)v47 = 1;
                                } while (v45 != v46);
                            }
                            v48 = v39->f0x18_16;
                            if (v48 != 0) {
                                v49 = (void *)v39->f0x10_64;
                                v50 = (uint32_t)v48 << 2;
                                v51 = 0;
                                do {
                                    *(uint32_u *)local_58 = *(uint32_u *)(((char *)(v49)) + v51);
                                    v52 = ((uint64_t)(sub_142f9aa90(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 216)), local_58)));
                                    v51 = v51 + 4;
                                    *(uint8_t *)v52 = 1;
                                } while (v50 != v51);
                            }
                            v33 = *(ptr_u *)&local_58[16];
                            v53 = *(uint64_u *)&local_58[8] + 184;
                            *(uint32_u *)v53 = *(uint32_u *)v53 | v39->f0x8_32;
                        }
                    }
                    v32 = ((char *)(v32)) + 8;
                    if (v32 == v33) break;
                    v34 = *(uint16_u *)&g_14926a5b0;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a750))); return;
        }
        v54 = v1;
        v55 = atomic_cas32((uint64_t)&g_14926a750, v1, v1 + 0x10000);
        v56 = v1 == v55;
        if (v1 != v55) {
            v1 = v56 ? v54 : (uint64_t)v55;
            continue;
        }
        v57 = ((uint32_t)*(uint64_u *)&g_14926a760 >> 7) & 0xffffff;
        if (v57 != 0) {
            v58 = *(uint64_u *)&g_14926a760;
            v59 = v57;
            for (;;) {
                if (__builtin_expect(!!(v58 < 4294967296), 0)) {
                    pause();
                    v58 = *(uint64_u *)&g_14926a760;
                } else {
                    v60 = atomic_cas64((uint64_t)&g_14926a760, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                    v61 = v58 == v60;
                    v62 = v61 ? v58 : v60;
                    if (v58 == v62) goto L_b17;
                    v58 = v62;
                }
                if (v59 == 1) break;
                v59 = v59 - 1;
            }
        }
        v63 = *(uint64_u *)&g_14926a760;
        do {
            *(uint64_u *)local_58 = v63;
            for (; v63 <= 4294967295; v63 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14926a760, 1, local_58) != 0) goto L_b17;
            }
            v64 = atomic_cas64((uint64_t)&g_14926a760, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
            v65 = v63 == v64;
            v63 = v65 ? v63 : v64;
        } while (*(uint64_u *)local_58 != (uint64_t)v63);
    L_b17:
        v1 = v54;
    }
}

int8_t sub_143b486b0(void)
{
    struct s_143b486b0_32 *v1;
    struct s_143b486b0_33 *v2;
    struct s_143b486b0_34 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_143b486b0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143b486b0_34 *)v2->f0x1078_64;
            if (v3 != NULL) {
                return v3->f0x1a4_32 != 0;
            }
        }
    }
    return 0;
}

void sub_143b486f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v99, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_143b486f0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v80, v81, v85, v86, v97;
    struct s_143b486f0_46 *v13;
    struct s_143b486f0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v79, *v84,
        *v96, *v98;
    struct s_143b486f0_49 *v25;
    struct s_143b486f0_33 *v51;
    struct s_143b486f0_34 *v52, *v55;
    struct s_143b486f0_35 *v58;
    struct s_143b486f0_36 *v60;
    struct s_143b486f0_37 *v67;
    struct s_143b486f0_38 *v68;
    struct s_143b486f0_39 *v69;
    struct s_143b486f0_40 *v72;
    struct s_143b486f0_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 412) > *(float_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 412)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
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
                        v11 = v7->f0x19c_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (!(v13->f0x19c_f32 > v11)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_1400ca040_33 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 412) > *(float_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 412)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x19c_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (!(v25->f0x19c_f32 > v22)) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_1400ca040_33 *)(*(ptr_u *)v27));
                v30 = ((struct s_1400ca040_33 *)(*(ptr_u *)a1));
                v31 = v29->f0x19c_f32;
                if (!(v31 > v30->f0x19c_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_1400ca040_33 *)(*(ptr_u *)v27));
                    v32 = v29->f0x19c_f32;
                }
                v33 = ((struct s_1400ca040_33 *)(*(ptr_u *)v26));
                v34 = v33->f0x19c_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_1400ca040_33 *)(*(ptr_u *)a1));
                    if (!(v34 > v36->f0x19c_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_1400ca040_33 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_1400ca040_33 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x19c_f32;
                if (v43 > v38->f0x19c_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_1400ca040_33 *)(*(ptr_u *)v40));
                    v43 = v41->f0x19c_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_1400ca040_33 *)(*(ptr_u *)v46));
                v48 = v47->f0x19c_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_1400ca040_33 *)(*(ptr_u *)a1));
                    if (v48 > v49->f0x19c_f32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_1400ca040_33 *)(*(ptr_u *)v27));
                v53 = v52->f0x19c_f32;
                if (v53 > v51->f0x19c_f32) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_1400ca040_33 *)(*(ptr_u *)v27));
                    v53 = v52->f0x19c_f32;
                }
                v54 = ((char *)(v27)) + v39;
                v55 = ((struct s_1400ca040_33 *)(*(ptr_u *)v54));
                v56 = v55->f0x19c_f32;
                if (v56 > v53) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = ((char *)(v27)) + (v50 << 3);
                    v58 = ((struct s_1400ca040_33 *)(*(ptr_u *)v57));
                    if (v56 > v58->f0x19c_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v61 = ((char *)(v26)) + (v50 << 3);
                v62 = ((struct s_1400ca040_33 *)(*(ptr_u *)v61));
                v63 = v62->f0x19c_f32;
                if (v63 > v60->f0x19c_f32) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(((char *)(v26)) + (v59 << 3)) = v62;
                    v62 = ((struct s_1400ca040_33 *)(*(ptr_u *)v61));
                    v63 = v62->f0x19c_f32;
                }
                v64 = ((struct s_1400ca040_33 *)(*(ptr_u *)v26));
                v65 = v64->f0x19c_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = ((char *)(v26)) + (v59 << 3);
                    v67 = ((struct s_1400ca040_33 *)(*(ptr_u *)v66));
                    if (v65 > v67->f0x19c_f32) {
                        *(ptr_u *)v61 = v67;
                        *(ptr_u *)v66 = v64;
                    }
                }
                v68 = ((struct s_1400ca040_33 *)(*(ptr_u *)v27));
                v69 = ((struct s_1400ca040_33 *)(*(ptr_u *)v40));
                v70 = v68->f0x19c_f32;
                if (!(v70 > v69->f0x19c_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = ((struct s_1400ca040_33 *)(*(ptr_u *)v27));
                    v71 = v68->f0x19c_f32;
                }
                v72 = ((struct s_1400ca040_33 *)(*(ptr_u *)v61));
                v73 = v72->f0x19c_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = ((struct s_1400ca040_33 *)(*(ptr_u *)v40));
                    if (!(v73 > v74->f0x19c_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = ((char *)(v35)) - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 412), *(float_u *)(*(uint64_u *)v35 + 412))) break;
                v35 = v75;
            }
            v76 = ((char *)(v27)) + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 412), *(float_u *)(*(uint64_u *)v35 + 412))) break;
                v76 = ((char *)(v76)) + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = ((struct s_1400ca040_33 *)(*(ptr_u *)v76));
                    v80 = *(float_u *)(*(uint64_u *)v35 + 412);
                    v81 = v79->f0x19c_f32;
                    if (!(v80 > v81)) {
                        if (v81 > v80) goto L_b42;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v79;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = ((char *)(v77)) + 8;
                    }
                    v76 = ((char *)(v76)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = ((char *)(v78)) - 8;
                        v84 = ((struct s_1400ca040_33 *)(*(ptr_u *)v83));
                        v85 = *(float_u *)(*(uint64_u *)v35 + 412);
                        v86 = v84->f0x19c_f32;
                        if (!(v86 > v85)) {
                            if (v85 > v86) {
                                v83 = v78;
                                goto L_b52;
                            }
                            v87 = ((char *)(v35)) - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                v88 = *(uint64_u *)v87;
                                *(ptr_u *)v87 = v84;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b52:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = ((char *)(v76)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v77 = ((char *)(v77)) + 8;
                    v78 = v83;
                } else {
                    v78 = ((char *)(v83)) - 8;
                    if (v76 == a2) {
                        v90 = ((char *)(v35)) - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = ((char *)(v77)) - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = ((char *)(v76)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77))) {
                sub_143b486f0(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            } else {
                sub_143b486f0(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v77;
    }
    if (a1 == a2) {
        return;
    }
    v94 = ((char *)(a1)) + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(v95)) + 8)));
        v97 = v96->f0x19c_f32;
        if (!(!(v97 > *(float_u *)(*(uint64_u *)a1 + 412)))) {
            sub_140301860(a1, v94, ((char *)(v95)) + 16);
            v99 = a1;
        } else {
            v98 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(v94)) - 8)));
            v99 = v94;
            while (v97 > v98->f0x19c_f32) {
                *(ptr_u *)v99 = v98;
                v98 = ((struct s_1400ca040_33 *)(*(ptr_u *)(((char *)(v99)) - 16)));
                v99 = ((char *)(v99)) - 8;
            }
        }
        *(ptr_u *)v99 = v96;
        v100 = ((char *)(v94)) + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}

void sub_143b48d60(struct s_143b48d60_0 *a1)
{
    int32_t v1, v67;
    void *v2, *v8, *v31, *v32, *v37, *v40, *v41, *v46, *v56, *v63, *v65, *v68, *v73, *v77, *v78, *v80,
        *v83, *v84, *v90, *v91, *v99, *v112, *v120, *v121, *v123, *v138, *v139, *v140, *v146, *v157, *v163;
    int64_t v3, v7, v9, v18, v20, v22, v23, v24, v69, v98, v100, v171, v173, v175, v176, v177, v182, v184,
        v186, v187, v188;
    struct s_143b48d60_33 *v4;
    uint64_t v5, v14, v26, v27, v48, v55, v58, v60, v75, v96, v97, v108, v113, v114, v115, v116, v119,
        v124, v125, v126, v134, v142, v145, v149, v153, v154, v161, v164, v167;
    struct s_143b45a40_1 *v6;
    uint8_t v10, v59, v129, v130;
    uint32_t v11, v12, v15, v17, v19, v30, v33, v34, v35, v36, v39, v42, v43, v44, v45, v47, v49, v51,
        v52, v53, v54, v57, v62, v64, v66, v82, v85, v86, v87, v89, v92, v93, v94, v101, v102, v107, v110,
        v111, v118, v122, v127, v128, v131, v132, v133, v136, v137, v143, v144, v147, v148, v150, v151,
        v152, v156, v158, v159, v160, v162, v168, v170, v172, v179, v181, v183;
    bool v13, v16, v21, v25, v50, v103, v117, v169, v174, v178, v180, v185, v189;
    struct s_143b48d60_35 *v28;
    struct s_143b48d60_36 *v29;
    struct s_143b48d60_37 *v38;
    struct s_143b48d60_38 *v61;
    struct s_143b48d60_39 *v70;
    struct s_143b48d60_45 *v71;
    float v72;
    uint128_t v74, v141;
    uint16_t v76;
    struct s_143b48d60_47 *v79;
    struct s_143b48d60_48 *v81;
    struct s_143b48d60_49 *v88;
    struct s_143b48d60_50 *v95;
    struct s_143b48d60_40 *v104;
    struct s_143b48d60_34 *v105;
    struct s_143b2cf70_2 *v106;
    struct s_143b48d60_41 *v109;
    struct s_143b48d60_42 *v135;
    struct s_143b48d60_43 *v155;
    struct s_143b48d60_44 *v165, *v166;
    uint64_t local_2f0;
    uint8_t local_2e8[48];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[104];

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            v4 = ((struct s_143b48d60_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 == NULL) goto continue_143b48dad;
            for (;;) {
                v5 = v4->f0x0_64;
                v6 = (struct s_143b45a40_1 *)sub_144f1f810((uint32_t)v5);
                if (v6 != NULL) {
                    sub_143b45a40(a1, v6, (uint8_t)((uint32_t)(v5 >> 32) & 1));
                }
                v4 = (struct s_143b48d60_33 *)v4->f0x10_64;
                if (v4 != NULL) continue;
                v7 = (int32_t)a1->f0x38_32;
                v8 = (void *)a1->f0x30_64;
                v9 = (int32_t)v3;
                for (;;) {
                    v3 = v9 + 1;
                    if (v3 >= v7) goto break_b4;
                    v4 = ((struct s_143b48d60_33 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
                    if (v4 != NULL) break;
                    v9 = v3;
                }
            }
        continue_143b48dad:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
break_b4:
    v10 = *(uint8_t *)&g_14926a7c8;
    local_2f0 = (uint64_t)a1;
    if (v10 != 0) {
        v11 = *(uint32_u *)&g_14926a6f0;
        for (;;) {
            if ((v11 & 0x10000ff) == 0) {
                v12 = atomic_cas32((uint64_t)&g_14926a6f0, v11, v11 | 0x1000000);
                v13 = v11 == v12;
                if (v11 == v12) break;
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
            } else {
                v14 = v11;
                v15 = atomic_cas32((uint64_t)&g_14926a6f0, v11, v11 + 0x10000);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v14 : (uint64_t)v15;
                    continue;
                }
                v17 = ((uint32_t)*(uint64_u *)&g_14926a700 >> 7) & 0xffffff;
                if (v17 != 0) {
                    v18 = *(uint64_u *)&g_14926a700;
                    v19 = v17;
                    for (;;) {
                        if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                            pause();
                            v18 = *(uint64_u *)&g_14926a700;
                        } else {
                            v20 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                            v21 = v18 == v20;
                            v22 = v21 ? v18 : v20;
                            if (v18 == v22) goto L_b22;
                            v18 = v22;
                        }
                        if (v19 == 1) break;
                        v19 = v19 - 1;
                    }
                }
                v23 = *(uint64_u *)&g_14926a700;
                do {
                    *(uint64_u *)local_298 = v23;
                    for (; v23 <= 4294967295; v23 = *(uint64_u *)local_298) {
                        if ((uint8_t)sub_140006180(&g_14926a700, 1, local_298) != 0) goto L_b22;
                    }
                    v24 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v25 = v23 == v24;
                    v23 = v25 ? v23 : v24;
                } while (*(uint64_u *)local_298 != (uint64_t)v23);
            L_b22:
                v11 = v14;
            }
        }
        if (a1->f0x4_32 != 0) {
            v26 = 0;
            do {
                v27 = a1->f0x8_64 + v26 * 72;
                if ((*(uint8_t *)(v27 + 68) & 1) == 0) goto continue_b50;
                v28 = ((struct s_140050480_35 *)(*(ptr_u *)(v27 + 48)));
                if (v28 == NULL) goto continue_b50;
                v29 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
                if (v29 != NULL) {
                    v30 = v29->f0xc_32;
                    if (v30 != 0) {
                        v31 = (void *)v29->f0x0_64;
                        if (v31 != NULL) {
                            v32 = (void *)v29->f0x28_64;
                            v33 = v29->f0x30_32;
                            v34 = v29->f0x8_32;
                            v35 = v30 - 1;
                            do {
                                v36 = v35 & 0xffffff;
                                if ((~*(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 2)) & v33) != 0) goto continue_b39;
                                v37 = ((char *)(v31)) + v36 * v34;
                                if ((uint8_t)sub_143b49b00(((struct s_14052fd70_32 *)(*(uint64_u *)(((char *)(v37)) + 32))), v28->f0x14_32) != 0) {
                                    sub_143b42640(((struct s_143b42640_0 *)(v37)), 0, 0);
                                    goto continue_b50;
                                }
                            continue_b39:
                                v35 = v35 - 1;
                            } while (v35 != -1);
                        }
                    }
                }
                v38 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149269df0));
                if (v38 == NULL) goto continue_b50;
                v39 = v38->f0xc_32;
                if (v39 == 0) goto continue_b50;
                v40 = (void *)v38->f0x0_64;
                if (v40 == NULL) goto continue_b50;
                v41 = (void *)v38->f0x28_64;
                v42 = v38->f0x30_32;
                v43 = v38->f0x8_32;
                v44 = v39 - 1;
                do {
                    v45 = v44 & 0xffffff;
                    if ((~*(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 2)) & v42) != 0) goto continue_b46;
                    v46 = ((char *)(v40)) + v45 * v43;
                    if ((uint8_t)sub_143b49b30(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v46)) + 48))), v28->f0x14_32) != 0) {
                        sub_143b40590(((struct s_1400277e0_0 *)(local_2f0)), *(uint32_u *)(((char *)(v46)) + 20));
                        goto continue_b50;
                    }
                continue_b46:
                    v44 = v44 - 1;
                } while (v44 != -1);
            continue_b50:
                a1 = (struct s_143b48d60_0 *)local_2f0;
                v26 = v26 + 1;
            } while (v26 < a1->f0x4_32);
        }
        *(uint8_t *)&g_14926a7c8 = 0;
        sub_140465670(((struct s_14002cd70_36 *)(&g_14926a6f0)));
    }
    v47 = *(uint32_u *)&g_14926a708;
    for (;;) {
        v48 = v47;
        if ((v47 & 0x10000ff) == 0) {
            v49 = atomic_cas32((uint64_t)&g_14926a708, v47, v47 | 0x1000000);
            v50 = v47 == v49;
            if (v47 != v49) {
                v47 = v50 ? v48 : (uint64_t)v49;
                continue;
            }
            v51 = a1->f0x14_32;
            if (v51 != 0) {
                v52 = 0;
                v53 = v51;
                do {
                    v54 = a1->f0x74_32;
                    v55 = v52;
                    if (v54 != 0) {
                        v56 = (void *)a1->f0x78_64;
                        v57 = *(uint32_u *)(a1->f0x18_64 + (v55 << 2));
                        v58 = 0;
                        v59 = 0;
                        for (;;) {
                            v60 = v58 << 3;
                            v61 = ((struct s_143b48d60_38 *)(*(ptr_u *)(((char *)(v56)) + v60)));
                            if (v61 == NULL || v61->f0x14_32 != v57) {
                                v58 = v58 + 1;
                                if (v54 == v58) break;
                            } else {
                                if ((v61->f0x91_8 & 0x40) == 0) {
                                    VCALL(v61, 0)(v61, 1, v57, v56);
                                    v62 = a1->f0x74_32 - 1;
                                    if (v62 != (uint32_t)v58) {
                                        v63 = (void *)a1->f0x78_64;
                                        *(uint64_u *)(((char *)(v63)) + v60) = *(uint64_u *)(((char *)(v63)) + ((uint64_t)v62 << 3));
                                        v58 = a1->f0x74_32 - 1;
                                    }
                                    a1->f0x74_32 = v58;
                                    v53 = a1->f0x14_32;
                                    break;
                                }
                                v58 = v58 + 1;
                                if (v58 == v54) goto continue_b87;
                                v59 = 1;
                            }
                        }
                        if ((v59 & 1) != 0) goto continue_b87;
                    }
                    v64 = v53 - 1;
                    if (v64 != v52) {
                        v65 = (void *)a1->f0x18_64;
                        *(uint32_u *)(((char *)(v65)) + (v55 << 2)) = *(uint32_u *)(((char *)(v65)) + ((uint64_t)v64 << 2));
                        v55 = a1->f0x14_32 - 1;
                    }
                    a1->f0x14_32 = v55;
                    v52 = v52 - 1;
                    v53 = v55;
                continue_b87:
                    v66 = v52 + 1;
                    v52 = v66;
                } while (v52 < v53);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14926a708)));
            v67 = a1->f0x38_32;
            if (v67 >= 1) {
                v68 = (void *)a1->f0x30_64;
                v69 = 0;
                do {
                    v70 = ((struct s_143b48d60_39 *)(*(ptr_u *)(((char *)(v68)) + (v69 << 3))));
                    if (v70 == NULL) goto continue_143b49228;
                    for (;;) {
                        *(uint64_u *)&local_2e8[32] = v69;
                        do {
                            v71 = (struct s_143b48d60_45 *)sub_144f1f810(v70->f0x0_32);
                            if (v71 == NULL) goto continue_b216;
                            v72 = v71->f0x88_f32;
                            v73 = (void *)v71->f0x18_64;
                            if (v73 == NULL) {
                                *(uint128_t *)local_2e8 = 0;
                            } else {
                                VCALL(v73, 4)(v73, local_2e8);
                            }
                            v74 = *(uint128_t *)local_2e8;
                            *(ptr_u *)&local_2e8[40] = v70;
                            *(v256_u *)local_298 = v256(0, 0, 0, 0);
                            *(uint128_t *)&local_298[32] = v74;
                            *(float_u *)&local_298[48] = v72;
                            *(uint32_u *)&local_298[52] = !(0.0f >= v72);
                            *(uint8_t *)&local_298[56] = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v75 = *(uint64_u *)&g_14ab7728c;
                            *(uint64_u *)&local_2e8[8] = 0;
                            *(uint32_u *)&local_2e8[16] = 0;
                            *(uint32_u *)&local_298[88] = 109;
                            *(uint128_u *)&local_298[72] = 0;
                            *(uint128_u *)&local_298[60] = 0;
                            *(uint32_u *)&local_298[72] = 0x20000;
                            *(uint32_u *)&local_298[92] = 2;
                            *(ptr_u *)local_2e8 = (void *)&g_1466630b0;
                            *(uint64_u *)&local_298[96] = v75;
                            sub_145024b40(((struct s_140004850_16 *)(local_298)), local_2e8);
                            v76 = *(uint16_u *)&local_2e8[16];
                            if (v76 != 0) {
                                v77 = *(ptr_u *)&local_2e8[8];
                                v78 = ((char *)(v77)) + ((uint64_t)v76 << 3);
                                do {
                                    v79 = ((struct s_1400f12f0_0 *)(*(ptr_u *)v77));
                                    v80 = (void *)v79->f0x18_64;
                                    if (__builtin_expect(!!(v80 == NULL), 0)) {
                                        local_2b8 = 0;
                                    } else {
                                        VCALL(v80, 4)(v80, &local_2b8);
                                    }
                                    local_2a8 = local_2b8;
                                    if ((uint8_t)sub_140948150(0x1adcbf33, &local_2a8) == 0) goto continue_b211;
                                    v81 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14926a618));
                                    if (v81 != NULL) {
                                        v82 = v81->f0xc_32;
                                        if (v82 != 0) {
                                            v83 = (void *)v81->f0x0_64;
                                            if (v83 != NULL) {
                                                v84 = (void *)v81->f0x28_64;
                                                v85 = v81->f0x30_32;
                                                v86 = v82 - 1;
                                                do {
                                                    v87 = v86 & 0xffffff;
                                                    if ((~*(uint32_u *)(((char *)(v84)) + ((uint64_t)v87 << 2)) & v85) == 0) {
                                                        if ((uint8_t)sub_143b49b00(((struct s_14052fd70_32 *)(*(uint64_u *)(((char *)(v83)) + v87 * v81->f0x8_32 + 32))), v79->f0x14_32) != 0) goto continue_b211;
                                                    }
                                                    v86 = v86 - 1;
                                                } while (v86 != -1);
                                            }
                                        }
                                    }
                                    v88 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149269df0));
                                    if (v88 != NULL) {
                                        v89 = v88->f0xc_32;
                                        if (v89 != 0) {
                                            v90 = (void *)v88->f0x0_64;
                                            if (v90 != NULL) {
                                                v91 = (void *)v88->f0x28_64;
                                                v92 = v88->f0x30_32;
                                                v93 = v89 - 1;
                                                do {
                                                    v94 = v93 & 0xffffff;
                                                    if ((~*(uint32_u *)(((char *)(v91)) + ((uint64_t)v94 << 2)) & v92) == 0) {
                                                        if ((uint8_t)sub_143b49b30(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v90)) + v94 * v88->f0x8_32 + 48))), v79->f0x14_32) != 0) goto continue_b211;
                                                    }
                                                    v93 = v93 - 1;
                                                } while (v93 != -1);
                                            }
                                        }
                                    }
                                    v95 = (struct s_143b48d60_50 *)sub_144f93d60(v79->f0x24_32, ((void *)(v79->f0x28_64)), 113);
                                    if (v95 == NULL) goto continue_b211;
                                    v96 = ((uint64_t)(sub_14053eec0(v95->f0x48_32)));
                                    if (v96 != 0) {
                                        sub_143b44ed0(((struct s_14053ef30_0 *)(*(uint64_u *)&g_149e256f0)), v96, v79, 9, 0, 0);
                                    }
                                continue_b211:
                                    v77 = ((char *)(v77)) + 8;
                                } while (v77 != v78);
                            }
                            if (*(uint16_u *)&local_2e8[18] != 0) {
                                v97 = *(uint64_u *)&local_2e8[8];
                                if (v97 != 0) {
                                    sub_144d9c130(v97);
                                }
                            }
                            v70 = ((struct s_143b48d60_39 *)(*(ptr_u *)&local_2e8[40]));
                            a1 = (struct s_143b48d60_0 *)local_2f0;
                        continue_b216:
                            v70 = (struct s_143b48d60_39 *)v70->f0x10_64;
                        } while (v70 != NULL);
                        v98 = (int32_t)a1->f0x38_32;
                        v99 = (void *)a1->f0x30_64;
                        v100 = *(int32_u *)&local_2e8[32];
                        do {
                            v69 = v100 + 1;
                            if (v69 >= v98) goto break_b92;
                            v70 = ((struct s_143b48d60_39 *)(*(ptr_u *)(((char *)(v99)) + (v100 << 3) + 8)));
                            v100 = v69;
                        } while (v70 == NULL);
                    }
                continue_143b49228:
                    v69 = v69 + 1;
                } while (v67 != v69);
            }
        break_b92:
            v101 = *(uint32_u *)&g_14926a6f0;
            for (;;) {
                if ((v101 & 0x10000ff) == 0) {
                    v102 = atomic_cas32((uint64_t)&g_14926a6f0, v101, v101 | 0x1000000);
                    v103 = v101 == v102;
                    if (v101 != v102) {
                        v101 = v103 ? (uint64_t)v101 : (uint64_t)v102;
                        continue;
                    }
                    while (a1->f0x4_32 != 0) {
                        v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_149269df0));
                        if (v104 == NULL) goto continue_b163;
                        if (v104->f0xc_32 == v104->f0x10_32) goto continue_b163;
                        v105 = (struct s_143b48d60_34 *)a1->f0x8_64;
                        v106 = (struct s_143b2cf70_2 *)v105->f0x30_64;
                        if (v106 == NULL) goto continue_b163;
                        if (v105->f0x38_32 == 5) {
                            v107 = v105->f0x20_32;
                            v108 = (uint64_t)v107 & 0x1ffff;
                            if (v108 == 0x1ffff) goto continue_b163;
                            v109 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v107 >> 17) & 0x1f) << 3))));
                            if (v109 == NULL) goto continue_b163;
                            v110 = *(uint32_u *)(v109->f0x28_64 + (v108 << 2));
                            if (((v110 >> 17) & 0x3ff) != v107 >> 22) goto continue_b163;
                            v111 = v109->f0x30_32;
                            if ((v110 & v111) != v111) goto continue_b163;
                            v112 = (void *)v109->f0x0_64;
                            if (v112 == NULL || *(uint8_t *)(((char *)(v112)) + (uint32_t)v108 * v109->f0x8_32 + 48) != 2 || v105->f0x28_64 == 0) goto continue_b163;
                        }
                        v113 = v104->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v113 != 0xfffffe) goto continue_143b493f2;
                            __trap("bp");
                        continue_143b493f2:
                            v114 = (uint64_t)(uint32_t)v113 << 2;
                            v115 = (*(uint32_u *)(v104->f0x28_64 + v114) & 0xffffff) | (v113 & 0xffffffff00000000);
                            v116 = atomic_cas64((uint64_t)&v104->f0x20_64, v113, v115);
                            v117 = v113 == v116;
                            if (v113 != v116) {
                                v113 = v117 ? v113 : v116;
                            } else {
                                break;
                            }
                        }
                        v118 = atomic_add32((uint64_t)&v104->f0x10_32, 1);
                        v119 = v104->f0x28_64 + v114;
                        *(uint32_u *)v119 = *(uint32_u *)v119 | v104->f0x30_32;
                        v120 = (void *)v104->f0x0_64;
                        if (v120 == NULL) {
                            __trap("bp");
                        }
                        v121 = ((char *)(v120)) + v104->f0x8_32 * (uint32_t)v113;
                        if (v104->f0x18_64 != 0) {
                            sub_14004c030(v104, v121);
                        }
                        ((struct class_146529898 *)((struct class_146529898 *)v121))->ctor(v105->f0x18_64, v106, v105->f0x38_32);
                        v122 = v105->f0xc_32;
                        if (v122 != 0) {
                            v123 = (void *)v105->f0x10_64;
                            v124 = (uint64_t)v122 << 3;
                            v125 = 0;
                            do {
                                sub_143b1ba10(((struct class_146529898 *)(v121)), *(uint64_u *)(((char *)(v123)) + v125));
                                v125 = v125 + 8;
                            } while (v124 != v125);
                        }
                        *(uint32_u *)(((char *)(v121)) + 16) = v105->f0x0_32;
                        v126 = ((uint64_t)(sub_143b2d980(*(uint64_u *)(((char *)(v121)) + 40), ((struct s_143b2d980_1 *)(*(uint64_u *)(((char *)(v121)) + 48))))));
                        if (v126 == 0) {
                            v127 = 1;
                            a1 = (struct s_143b48d60_0 *)local_2f0;
                        } else {
                            v128 = *(uint32_u *)(((char *)(v121)) + 416);
                            a1 = (struct s_143b48d60_0 *)local_2f0;
                            if (v128 != 4) {
                                if (v128 != 8) {
                                    if ((*(uint8_t *)(v126 + 68) & 0x10) != 0) {
                                        v127 = 36;
                                        goto L_b144;
                                    }
                                    if ((v128 | 2) == 6) goto L_b142;
                                }
                                v129 = *(uint8_t *)(v126 + 88);
                                if (v129 != 0) {
                                    v130 = *(uint8_t *)(v126 + 89);
                                    if (((v129 == v130) | (v130 == 0)) == 0) {
                                        if (__builtin_expect(!!((uint8_t)sub_144f56670(*(uint32_u *)&g_14ab5cdd0, v129, v130) == 0), 1)) {
                                            v127 = 37;
                                            goto L_b144;
                                        }
                                    }
                                }
                            }
                        L_b142:
                            v131 = (uint32_t)sub_143b30900(((struct s_1416cf7b0_0 *)(v121)));
                            if (v131 != 0) {
                                v127 = v131;
                            } else {
                                v127 = (uint32_t)sub_143b46670(((struct s_143b40240_0 *)(a1)), ((struct s_1416cf7b0_0 *)(v121)));
                            }
                        }
                    L_b144:
                        *(uint32_u *)(((char *)(v121)) + 180) = v127;
                        sub_140410080(((struct s_140410080_0 *)(local_298)));
                        *(uint32_u *)(((char *)(v121)) + 184) = (uint32_t)sub_143b47c20(((struct s_1400fbb80_33 *)(local_298)), ((struct s_1416cf7b0_0 *)(v121)));
                        sub_143b30840(((struct s_1416cf7b0_0 *)(v121)));
                        v132 = v105->f0x40_32;
                        if (v132 != 0) {
                            sub_143b30e60(((struct s_1416cf7b0_0 *)(v121)), v132, 1);
                        }
                        if (*(uint32_u *)(((char *)(v121)) + 416) == 5) {
                            v133 = v105->f0x20_32;
                            v134 = (uint64_t)v133 & 0x1ffff;
                            if (v134 != 0x1ffff) {
                                v135 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v133 >> 17) & 0x1f) << 3))));
                                if (v135 != NULL) {
                                    v136 = *(uint32_u *)(v135->f0x28_64 + (v134 << 2));
                                    if (((v136 >> 17) & 0x3ff) == v133 >> 22) {
                                        v137 = v135->f0x30_32;
                                        if ((v136 & v137) == v137) {
                                            v138 = (void *)v135->f0x0_64;
                                            if (v138 != NULL) {
                                                v139 = ((char *)(v138)) + (uint32_t)v134 * v135->f0x8_32;
                                                if (*(uint8_t *)(((char *)(v139)) + 48) == 2) {
                                                    v140 = (void *)v105->f0x28_64;
                                                    if (v140 != NULL) {
                                                        v141 = *(uint128_t *)v140;
                                                        v142 = v105->f0x30_64;
                                                        *(ptr_u *)local_2e8 = local_298;
                                                        v143 = v105->f0x3c_32;
                                                        *(uint64_u *)local_298 = v142;
                                                        *(ptr_u *)&local_298[8] = v139;
                                                        *(ptr_u *)&local_2e8[8] = (void *)sub_143b49b40;
                                                        *(ptr_u *)&local_2e8[16] = (void *)sub_1405591b0;
                                                        *(ptr_u *)&local_2e8[24] = (void *)sub_140004380;
                                                        *(uint128_t *)&local_298[16] = v141;
                                                        *(uint32_u *)&local_298[32] = v143;
                                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2e8)));
                                                        ((struct class_146529898 *)(v121))->sub_143b2f510(((struct s_14003d350_38 *)(v139)), v105->f0x28_64);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v144 = a1->f0x74_32;
                        if (v144 != a1->f0x70_32) {
                            v145 = v144;
                            v146 = (void *)a1->f0x78_64;
                        } else {
                            v147 = (v144 < 2 ? 1 : v144 >> 1) + v144;
                            v146 = (void *)sub_144d9c140(8, (uint64_t)v147 << 3);
                            v148 = a1->f0x74_32;
                            if (v148 != 0) {
                                memcpy(v146, ((void *)(a1->f0x78_64)), (uint64_t)v148 << 3);
                            }
                            v149 = a1->f0x78_64;
                            if (v149 != 0) {
                                sub_144d9c130(v149);
                            }
                            a1->f0x78_64 = (uint64_t)v146;
                            a1->f0x70_32 = v147;
                            v145 = a1->f0x74_32;
                        }
                        a1->f0x74_32 = v145 + 1;
                        *(ptr_u *)(((char *)(v146)) + ((uint64_t)(uint32_t)v145 << 3)) = v121;
                        v105->f0x45_8 = 1;
                    continue_b163:
                        sub_143b49ba0(a1);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14926a6f0)));
                    v150 = a1->f0x74_32;
                    if (v150 != 0) {
                        v151 = 0;
                        v152 = v150;
                        do {
                            v153 = v151;
                            v154 = v153 << 3;
                            v155 = ((struct s_1400535c0_34 *)(*(ptr_u *)(a1->f0x78_64 + v154)));
                            if (v155 == NULL) goto continue_b171;
                            if ((uint8_t)sub_143b49c80(((struct s_143b49c80_0 *)(v155))) == 0) goto continue_b171;
                            VCALL(v155, 0)(v155, 1);
                            v156 = a1->f0x74_32 - 1;
                            if (v156 != v151) {
                                v157 = (void *)a1->f0x78_64;
                                *(uint64_u *)(((char *)(v157)) + v154) = *(uint64_u *)(((char *)(v157)) + ((uint64_t)v156 << 3));
                                v153 = a1->f0x74_32 - 1;
                            }
                            a1->f0x74_32 = v153;
                            v151 = v151 - 1;
                            v152 = v153;
                        continue_b171:
                            v158 = v151 + 1;
                            v151 = v158;
                        } while (v151 < v152);
                    }
                    v159 = a1->f0x38_32;
                    v160 = a1->f0x40_32;
                    if (((v160 != 0) & (v159 != 0)) != 1) {
                        a1->f0x40_32 = 0;
                        return;
                    }
                    v161 = 0;
                    v162 = v160;
                    do {
                        v163 = (void *)a1->f0x30_64;
                        v164 = v161 << 3;
                        v165 = ((struct s_143b48d60_44 *)(*(ptr_u *)(((char *)(v163)) + v164)));
                        if (v165 == NULL) goto continue_b177;
                        do {
                            v166 = (struct s_143b48d60_44 *)v165->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v165, 24);
                            v162 = v162 - 1;
                            v165 = v166;
                        } while (v165 != NULL);
                        v163 = (void *)a1->f0x30_64;
                    continue_b177:
                        *(uint64_u *)(((char *)(v163)) + v164) = 0;
                        v161 = v161 + 1;
                    } while (v161 < v159 && v162 != 0);
                    a1->f0x40_32 = 0;
                    return;
                }
                v167 = v101;
                v168 = atomic_cas32((uint64_t)&g_14926a6f0, v101, v101 + 0x10000);
                v169 = v101 == v168;
                if (v101 != v168) {
                    v101 = v169 ? v167 : (uint64_t)v168;
                    continue;
                }
                v170 = ((uint32_t)*(uint64_u *)&g_14926a700 >> 7) & 0xffffff;
                if (v170 != 0) {
                    v171 = *(uint64_u *)&g_14926a700;
                    v172 = v170;
                    for (;;) {
                        if (__builtin_expect(!!(v171 < 4294967296), 0)) {
                            pause();
                            v171 = *(uint64_u *)&g_14926a700;
                        } else {
                            v173 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v171, (uint64_t)(v171 + -4294967296));
                            v174 = v171 == v173;
                            v175 = v174 ? v171 : v173;
                            if (v171 == v175) goto L_b109;
                            v171 = v175;
                        }
                        if (v172 == 1) break;
                        v172 = v172 - 1;
                    }
                }
                v176 = *(uint64_u *)&g_14926a700;
                do {
                    *(uint64_u *)local_298 = v176;
                    for (; v176 <= 4294967295; v176 = *(uint64_u *)local_298) {
                        if ((uint8_t)sub_140006180(&g_14926a700, 1, local_298) != 0) goto L_b109;
                    }
                    v177 = atomic_cas64((uint64_t)&g_14926a700, (uint64_t)v176, (uint64_t)(v176 + -4294967296));
                    v178 = v176 == v177;
                    v176 = v178 ? v176 : v177;
                } while (*(uint64_u *)local_298 != (uint64_t)v176);
            L_b109:
                v101 = v167;
            }
        } else {
            v179 = atomic_cas32((uint64_t)&g_14926a708, v47, v47 + 0x10000);
            v180 = v47 == v179;
            if (v47 != v179) {
                v47 = v180 ? v48 : (uint64_t)v179;
                continue;
            }
            v181 = ((uint32_t)*(uint64_u *)&g_14926a718 >> 7) & 0xffffff;
            if (v181 != 0) {
                v182 = *(uint64_u *)&g_14926a718;
                v183 = v181;
                for (;;) {
                    if (__builtin_expect(!!(v182 < 4294967296), 0)) {
                        pause();
                        v182 = *(uint64_u *)&g_14926a718;
                    } else {
                        v184 = atomic_cas64((uint64_t)&g_14926a718, (uint64_t)v182, (uint64_t)(v182 + -4294967296));
                        v185 = v182 == v184;
                        v186 = v185 ? v182 : v184;
                        if (v182 == v186) goto L_b69;
                        v182 = v186;
                    }
                    if (v183 == 1) break;
                    v183 = v183 - 1;
                }
            }
            v187 = *(uint64_u *)&g_14926a718;
            do {
                *(uint64_u *)local_298 = v187;
                for (; v187 <= 4294967295; v187 = *(uint64_u *)local_298) {
                    if ((uint8_t)sub_140006180(&g_14926a718, 1, local_298) != 0) goto L_b69;
                }
                v188 = atomic_cas64((uint64_t)&g_14926a718, (uint64_t)v187, (uint64_t)(v187 + -4294967296));
                v189 = v187 == v188;
                v187 = v189 ? v187 : v188;
            } while (*(uint64_u *)local_298 != (uint64_t)v187);
        L_b69:
            v47 = v48;
        }
    }
}

int8_t sub_143b49b00(struct s_140d0d7c0_0 *a1, uint32_t a2)
{
    struct s_143b49b00_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b49b00_32 *)sub_140d0d7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_32 == a2;
    }
    return v2;
}

int8_t sub_143b49b30(struct s_143b49b30_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x14_32 == a2;
}

struct s_143b49b40_16 *sub_143b49b40(struct s_143b49b40_0 *a1)
{
    struct s_140b86c00_0 *v1;
    struct s_143b49b40_16 *v2;
    uint128_t local_18;

    sub_1417aaa90(((struct class_1463245e0 *)(a1->f0x0_64)));
    v1 = (struct s_140b86c00_0 *)a1->f0x0_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_1418b3210(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0xffffffff, &local_18, 0, 0);
    v2 = (struct s_143b49b40_16 *)sub_1408a1820(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        v2->f0x4c_32 = a1->f0x20_32;
    }
    return v2;
}

void sub_143b49ba0(struct s_143b49ba0_0 *a1)
{
    uint32_t v1, v4;
    struct s_143b49ba0_32 *v2;
    uint64_t v3, v6, v11;
    void *v5, *v7, *v8, *v10;
    struct s_1450cb0e0_0 *v9;

    if (a1->f0x4_32 == 0) {
        return;
    }
    sub_143b43430(((struct s_143b43430_0 *)(a1->f0x8_64)));
    v1 = a1->f0x4_32;
    v2 = (struct s_143b49ba0_32 *)a1->f0x8_64;
    v3 = v1 - 1;
    if (v1 == 1) {
        v4 = 0;
    } else {
        v5 = ((char *)((void *)v2)) + v3 * 72;
        v2->f0x0_32 = *(uint32_u *)v5;
        sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)((void *)v2)) + 8)), ((struct s_140058f30_0 *)(((char *)(v5)) + 8)));
        v2->f0x18_64 = *(uint64_u *)(((char *)(v5)) + 24);
        v2->f0x20_32 = *(uint32_u *)(((char *)(v5)) + 32);
        v2->f0x28_64 = *(uint64_u *)(((char *)(v5)) + 40);
        sub_145302dc0(((char *)((void *)v2)) + 48, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v5)) + 48))));
        v6 = *(uint64_u *)(((char *)(v5)) + 56);
        v2->f0x3e_64 = *(uint64_u *)(((char *)(v5)) + 62);
        v2->f0x38_64 = v6;
        v3 = a1->f0x4_32 - 1;
        v4 = v3;
        v2 = (struct s_143b49ba0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v4;
    v7 = ((char *)((void *)v2)) + v3 * 72;
    v8 = ((char *)(v7)) + 48;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, v8);
    }
    *(uint64_u *)v8 = 0;
    *(uint32_u *)(((char *)(v7)) + 12) = 0;
    v10 = ((char *)(v7)) + 16;
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)(((char *)(v7)) + 8) = 0;
    *(uint64_u *)v10 = 0;
    return;
}

int8_t sub_143b49c80(struct s_143b49c80_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143b49c80_32 *v4;

    if ((a1->f0x91_8 & 0x40) != 0) {
        return 0;
    }
    v1 = 1;
    if (a1->f0x30_64 == 0) {
        return v1;
    }
    if (a1->f0x1a0_32 != 5) {
        return 0;
    }
    v2 = a1->f0x18_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v1;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6) || v4->f0x0_64 == 0) {
        return v1;
    }
    return 0;
}

void sub_143b49d00(struct s_143b37f30_0 *a1, struct s_143b49d00_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v7, v8, v10;
    uint32_t v2, v3, v6, v9, v12;
    uint8_t v4, v5;
    struct s_143b49d00_32 *v11;
    uint8_t local_78[80];

    v1 = ((uint64_t)(sub_143b2d980(a2->f0x28_64, ((struct s_143b2d980_1 *)(a2->f0x30_64)))));
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x1a0_32;
        if (v3 != 4) {
            if (v3 != 8) {
                if ((*(uint8_t *)(v1 + 68) & 0x10) != 0) {
                    v2 = 36;
                    goto L_b12;
                }
                if ((v3 | 2) == 6) goto L_b10;
            }
            v4 = *(uint8_t *)(v1 + 88);
            if (v4 != 0) {
                v5 = *(uint8_t *)(v1 + 89);
                if (((v4 == v5) | (v5 == 0)) == 0) {
                    if ((uint8_t)sub_144f56670(*(uint32_u *)&g_14ab5cdd0, v4, v5) == 0) {
                        v2 = 37;
                        goto L_b12;
                    }
                }
            }
        }
    L_b10:
        v6 = (uint32_t)sub_143b30900(a2);
        if (v6 != 0) {
            v2 = v6;
        } else {
            v2 = (uint32_t)sub_143b46670(((struct s_143b40240_0 *)(a1)), a2);
        }
    }
L_b12:
    a2->f0xb4_32 = v2;
    sub_140410080(((struct s_140410080_0 *)(local_78)));
    v7 = sub_143b47c20(((struct s_1400fbb80_33 *)(local_78)), a2);
    a2->f0xb8_32 = v7;
    if ((a2->f0x90_8 & 0x20) != 0) {
        v8 = 55;
    } else {
        v9 = a2->f0xb4_32;
        if (v9 != 0) {
            v8 = v9;
        } else if ((((uint32_t)v7 != 0) & ((uint8_t)a3 ^ 1)) != 0) {
            v8 = (uint32_t)v7;
        } else {
            v10 = sub_143b37f30(a1, a2);
            if ((uint32_t)v10 == 0) {
                v11 = (struct s_143b49d00_32 *)a2->f0x30_64;
                if (v11 != NULL) {
                    if ((((uint8_t)sub_143b34f90(v11->f0x14_32) ^ 1) | a4) != 1) {
                        v8 = 27;
                        goto L_b17;
                    }
                }
                v12 = a2->f0x1a0_32;
                if (v12 == 4) {
                    v8 = 0;
                } else {
                    if (v12 != 6) {
                        if ((int8_t)a2->f0x90_8 < 0) {
                            v8 = 44;
                            goto L_b17;
                        }
                        if (v12 == 4) {
                            v8 = 0;
                            goto L_b17;
                        }
                    }
                    if ((uint8_t)sub_143b486b0() != 0) {
                        v8 = 61;
                    } else {
                        v8 = 0;
                    }
                }
            } else {
                v8 = (uint32_t)v10;
            }
        }
    }
L_b17:
    sub_143b2e9e0(a2, v8);
    sub_143b46ed0(((struct s_140596da0_39 *)(a1)), a2, a4);
    return;
}
