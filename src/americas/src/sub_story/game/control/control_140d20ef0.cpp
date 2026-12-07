#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14067a9d0.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_1409dd570.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/control/control_140c1e370.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140c9aa90.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d257c0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc470.h"
#include "americas/src/sub_story/game/vfx/vfx_140ec27e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a300.h"
#include "americas/src/sub_story/game/frontend/frontend_141293dd0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/control/control_14139c780.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b49d0.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/physics/physics_141fee1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0920.h"
#include "americas/src/sub_story/game/streaming/streaming_142043930.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_142fff460.h"
#include "americas/src/sub_story/game/physics/physics_142fff570.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/task/ai_1430bd6e0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_143703760.h"
#include "americas/src/sub_story/game/task/ai_143703970.h"
#include "americas/src/sub_story/game/task/ai_143707620.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450026f0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145710050.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void class_1464eb990::vf10()
{
    struct s_140d20ef0_32 *v1;
    struct s_140d21090_0 *v2;
    uint64_t v3, v4, v6;
    struct s_140d20ef0_33 *v5;
    uint8_t local_29;

    v1 = (struct s_140d20ef0_32 *)sub_140d20fd0(this->f0x1c0_64);
    if ((uint8_t)sub_140c84110(v1) == 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x28_64;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_140d21090(v2) == 0) {
        return;
    }
    local_29 = 0;
    v4 = sub_140d254e0(v2, ((void *)(v3)), &local_29);
    v5 = (struct s_140d20ef0_33 *)sub_140c81e50(v1->f0x20_64);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = ((uint64_t)(sub_144fbbe70(v5->f0x9c_32)));
    } else {
        v6 = 0;
    }
    sub_140d21280(this, v1, (uint32_t)v4, local_29);
    sub_140d20fe0(this, v1, v6);
    sub_140d21030(this, v1, v2, v6);
    sub_140d211b0(this, v1, v2, (uint8_t)v4);
    return;
}

uint64_t sub_140d20fd0(uint64_t a1)
{
    return ((uint64_t)(sub_140c841f0(a1)));
}

void sub_140d20fe0(struct class_1464eb990 *a1, struct s_140d20fe0_1 *a2, uint64_t a3)
{
    struct s_140d245e0_1 *v1;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if ((a1->f0x1c8_8 & 2) != 0) {
        if ((uint8_t)sub_140c82fd0(a2->f0x71_8, 5) != 0) {
            v1 = (struct s_140d245e0_1 *)sub_1436e5e20(a2);
            if (v1 != NULL) {
                sub_140d245e0(((struct class_14648d780 *)(a1)), v1); return;
            }
        }
    }
    return;
}

void sub_140d21030(struct class_1464eb990 *a1, struct s_140d21030_1 *a2, struct s_1436e6480_0 *a3, uint64_t a4)
{
    struct s_140d245e0_1 *v1;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    if ((a1->f0x1c8_8 & 2) != 0) {
        if ((uint8_t)sub_140c82fd0(a2->f0x71_8, 3) != 0) {
            v1 = (struct s_140d245e0_1 *)sub_1436e6480(a3, a2);
            if (v1 != NULL) {
                sub_140d245e0(((struct class_14648d780 *)(a1)), v1); return;
            }
        }
    }
    return;
}

int32_t sub_140d21090(struct s_140d21090_0 *a1)
{
    uint32_t v1;
    struct s_140d21090_32 *v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_140d21090_33 *v5;
    struct s_140d21090_34 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d21090_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x3c0_8 & 2) != 0) {
            v3 = v2->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x10000) break;
                    v4 = v4 + 1;
                    if ((uint64_t)v3 == v4) goto L_b2;
                }
                if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 1) != 0) {
                    return 0;
                }
            }
        }
    }
L_b2:
    v5 = (struct s_140d21090_33 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v5->f0x14_32, 2) != 0 || v5->f0x1bd0_32 != -1) {
        return 0;
    }
    if ((uint8_t)sub_140643ac0(a1, 0, 1, 0) != 0) {
        return 0;
    }
    v6 = (struct s_140d21090_34 *)sub_144dd79f0(v1);
    if (v6 != NULL && v6->f0x14b4_8 != 0) {
        return 0;
    }
    v7 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return 1;
    }
    if ((*(uint8_t *)(v7 + 62) & 2) != 0 || (*(uint8_t *)(v7 + 202) & 2) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v7 + 108) & 4) != 0 || (*(uint8_t *)(v7 + 248) & 4) != 0) {
        return 0;
    }
    return 1;
}

void sub_140d211b0(struct class_1464eb990 *a1, struct s_140d211b0_1 *a2, struct s_1430aa4d0_0 *a3, uint8_t a4)
{
    struct s_140d245e0_1 *v1;
    uint8_t v2;
    struct s_140d245e0_1 *v3;

    if (__builtin_expect(!!((a1->f0x1c8_8 & 2) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140c82fd0(a2->f0x71_8, 1) != 0), 0)) {
        v1 = (struct s_140d245e0_1 *)sub_1436e7090(a3, a2);
        if (v1 != NULL) {
            sub_140d245e0(((struct class_14648d780 *)(a1)), v1);
        }
    }
    v2 = a2->f0x71_8;
    if (__builtin_expect(!!((uint8_t)sub_140c82fd0(v2, 6) != 0), 0)) {
        v3 = (struct s_140d245e0_1 *)sub_1436e67a0(a2);
    } else if ((uint8_t)sub_140c82fd0(v2, 4) != 0) {
        if (a4 == 0) {
            return;
        }
        v3 = (struct s_140d245e0_1 *)sub_1436e6a80(a2, ((struct s_14003d350_38 *)(sub_1430aa4d0(a3))));
    } else {
        if (((uint8_t)sub_140c82fd0(v2, 2) & a4) != 1) {
            return;
        }
        v3 = (struct s_140d245e0_1 *)sub_1436e6dc0(a2);
    }
    if (v3 != NULL) {
        sub_140d245e0(((struct class_14648d780 *)(a1)), v3); return;
    }
    return;
}

void sub_140d21280(struct class_1464eb990 *a1, struct s_140d21280_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_140d21280_32 *v1;
    void *v2;
    uint32_t v3;
    bool v4;
    uint64_t v5, v6;

    if (a2->f0x28_64 == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1c8_8 & 1) == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_140c82fd0(a2->f0x71_8, 0) != 0 && (uint8_t)a3 != 0) {
        v1 = (struct s_140d21280_32 *)sub_140d21380(a2);
        if (v1 != NULL) {
            v2 = ((char *)((void *)a1)) + 32;
            sub_140fc3930(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)), ((struct s_1401013c0_1 *)(v2)));
            v1->f0x988_8 = a4;
            v3 = a1->f0x190_32 & 0x7f;
            v4 = v3 == 5;
            v6 = v3 != 5 ? (uint64_t)a1 + 432 : (uint64_t)a1 + 80;
            v5 = v4 ? (uint64_t)v2 : (uint64_t)a1 + 384;
            v1->f0x99d_64 = *(uint64_u *)(v5 + 13);
            *(uint128_t *)(((char *)((void *)v1)) + 2448) = *(uint128_t *)v5;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 2472)), ((struct s_1400028d0_0 *)(v4 ? (uint64_t)a1 + 56 : (uint64_t)a1 + 408)));
            v1->f0x9c0_64 = *(uint64_u *)v6;
            sub_140d245e0(((struct class_14648d780 *)(a1)), ((struct class_1464de9c0 *)(v1))); return;
        }
    }
    return;
}

void *sub_140d21380(struct s_140d21380_0 *a1)
{
    struct s_140d21380_32 *v1;
    uint8_t local_58[72];

    sub_145072400(((struct s_1400ff690_0 *)(local_58)), ((struct s_1404e9720_34 *)(sub_1401ec990(a1))));
    v1 = (struct s_140d21380_32 *)sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbec87661, ((struct s_1404e9720_34 *)(local_58)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x8210f51b)   != 0) {
            sub_14106b6a0(((char *)((void *)v1)) + 2432, ((struct s_1400016d0_33 *)(a1->f0x28_64)));
            v1->f0x9d0_8 = (uint8_t)sub_140c82fd0(a1->f0x72_8, 0);
            return (void *)v1;
        }
    }
    return NULL;
}

uint64_t class_1464eb8b0::vf10()
{
    uint32_t v1, v3, v4, v6, v8, v9, v22, v32, v33, v35, v36, v43, v44, v45, v47, v53, v54, v55, v56,
        v57, v59, v62, v63, v69, v125, v127, v149, v159, v165, v172, v178, v183, v193, v197, v204;
    struct s_140d21400_32 *v2;
    uint64_t v5, v11, v13, v16, v17, v20, v23, v40, v48, v50, v51, v52, v60, v72, v81, v96, v105, v120,
        v134, v145, v150, v170, v179, v182, v188, v189, v190, v191, v194, v201, v202, v209, v210;
    struct s_140d21400_34 *v7;
    void *v10, *v64, *v76, *v99, *v122, *v123, *v129, *v132, *v135, *v137, *v138, *v139, *v142, *v146,
        *v152, *v157, *v158, *v160, *v166, *v175, *v181, *v195, *v196, *v200, *v203, *v208;
    struct s_1400728a0_0 *v12;
    struct s_140d21400_35 *v14;
    struct s_140d21400_36 *v15;
    struct s_140d21400_37 *v18;
    struct s_140d21400_38 *v19, *v24, *v49;
    int32_t v21, v73, v74, v97, v98;
    bool v25, v29, v192;
    int64_t v26;
    struct s_140d21400_40 *v27;
    struct s_1453c60b0_1 *v28;
    uint8_t v30, v34, v133, v144, v151, v162, v169, v177, v180, v205;
    struct s_140d21400_59 *v31;
    struct s_140c1e520_1 *v37;
    struct s_140d22c50_0 *v38;
    struct s_140d22cb0_1 *v39;
    struct s_140d21400_62 *v41;
    struct s_140d21400_63 *v42;
    struct s_140d21400_64 *v46;
    struct s_145072400_0 *v58;
    struct s_140d21400_43 *v61;
    struct s_144fa46c0_1 *v65;
    struct s_144fa46c0_0 *v66;
    struct s_1400ff2c0_3 *v67;
    struct s_140100070_1 *v68;
    uint128_t v70, v75, v77, v78, v79, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v100,
        v101, v102, v103, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v164;
    struct s_140d21400_60 *v71;
    uint16_t v80, v104;
    v256_t v82, v106, v130, v131, v136, v140, v147, v153, v154, v155, v167, v168, v171, v173, v174, v184;
    struct s_140d21400_61 *v95;
    struct s_1436d11a0_0 *v121;
    struct s_140d21400_47 *v124;
    struct s_140d21400_48 *v126;
    struct s_140d21400_49 *v128;
    struct s_140d21400_50 *v141;
    struct s_140d21400_51 *v143;
    struct s_140d21400_52 *v148;
    struct s_145072400_1 *v156;
    struct s_140d21400_53 *v161;
    struct s_144d9dab0_0 *v163;
    struct s_140d21400_54 *v176;
    struct s_145072400_1 *v185;
    struct s_141a289f0_2 *v186;
    struct s_140d21400_58 *v187;
    struct s_140d21400_55 *v198;
    uint16_t v199, v207;
    struct s_140d21400_56 *v206;
    uint8_t local_1238[16];
    uint8_t local_1223[2];
    uint8_t local_1221[17];
    uint8_t local_1210[4];
    uint8_t local_120c[20];
    uint8_t local_11f4[12];
    uint8_t local_11e8[20];
    uint8_t local_11d4[44];
    uint8_t local_11a8[192];
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint8_t local_10c8[21];
    uint8_t local_10b0[32];
    uint8_t local_1088[84];
    uint8_t local_1028[396];
    uint8_t local_e98[68];
    uint8_t local_e48[12];
    uint8_t local_e38[21];
    uint8_t local_e20[44];
    uint8_t local_de8[21];
    uint8_t local_dd0[32];
    uint8_t local_da8[24];
    uint8_t local_d50[36];
    uint8_t local_d28[16];
    uint8_t local_d18[36];
    uint8_t local_cf0[16];
    uint8_t local_ce0[36];
    uint8_t local_cb8[16];
    uint8_t local_ca8[80];
    uint8_t local_c58[68];
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint8_t local_bc8[28];
    uint8_t local_ba8[68];
    uint8_t local_b58[64];
    uint8_t local_b18[88];
    uint8_t local_ac0[36];
    uint8_t local_a98[16];
    uint8_t local_a88[36];
    uint8_t local_a60[16];
    uint8_t local_a50[36];
    uint8_t local_a28[16];
    uint8_t local_a18[80];
    uint8_t local_9c8[68];
    uint8_t local_970[2264];

    __chkstk();
    *(ptr_u *)&local_1221[1] = this;
    v1 = this->f0x1c4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 4632;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 1)) {
        return (uint64_t)v2;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return (uint64_t)v2;
    }
    v6 = *(uint32_u *)(*(uint64_u *)&local_1221[1] + 448);
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return (uint64_t)v2;
    }
    v11 = v3 * v2->f0x8_32;
    v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32));
    v2 = (struct s_140d21400_32 *)sub_140d22f60(v12, local_1223, local_1221);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    *(uint64_u *)&local_120c[4] = v5 + v11;
    sub_144ed0150(local_970);
    v13 = sub_144ed5a70(v12, 9);
    v14 = ((struct s_14002cb00_32 *)(*(ptr_u *)&local_1221[1]));
    *(uint32_u *)&local_11e8[16] = v13;
    v14->f0x1d4_32 = 0;
    v15 = (struct s_140d21400_36 *)sub_144eb3780(*(uint32_u *)(((char *)((void *)v12)) + 156));
    if (v15 == NULL || (v15->f0x18_8 & 0x20) != 0) {
        v16 = 0;
    } else {
        v16 = sub_140d23260(v12, 0);
    }
    v17 = *(uint64_u *)&local_1221[1];
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_120c[4]));
    *(uint64_u *)&local_11a8[160] = v17 + 384;
    *(uint32_u *)local_11f4 = 0;
    v19 = (struct s_140d21400_38 *)sub_140d23760(local_11f4, v18, v12, (uint8_t)v16);
    *(uint64_u *)&local_11a8[168] = sub_140d23920(v18->f0x9c_32);
    *(ptr_u *)&local_1221[9] = v12;
    *(ptr_u *)&local_11a8[152] = v19;
    *(uint64_u *)&local_11a8[144] = v17 + 408;
    *(uint64_u *)&local_11a8[136] = v17 + 32;
    *(ptr_u *)&local_11d4[36] = local_ac0;
    *(ptr_u *)&local_11a8[120] = local_a98;
    *(ptr_u *)&local_11a8[128] = local_b18;
    *(ptr_u *)&local_11a8[32] = local_c58;
    *(ptr_u *)&local_11d4[28] = local_a88;
    *(ptr_u *)&local_11d4[20] = local_a60;
    *(ptr_u *)&local_11a8[96] = local_da8;
    *(ptr_u *)&local_11d4[12] = local_a50;
    *(ptr_u *)&local_11a8[112] = local_a28;
    *(ptr_u *)&local_11a8[104] = local_a18;
    *(ptr_u *)&local_11a8[88] = local_d50;
    *(ptr_u *)&local_120c[12] = local_9c8;
    *(ptr_u *)&local_11a8[80] = local_d28;
    *(ptr_u *)&local_11a8[72] = local_d18;
    *(ptr_u *)&local_11a8[64] = local_cf0;
    *(ptr_u *)&local_11a8[56] = local_ce0;
    *(ptr_u *)&local_11a8[48] = local_cb8;
    *(ptr_u *)&local_11a8[40] = local_ca8;
    v20 = 0;
    do {
        v21 = *(uint32_u *)(g_1464eb870 + v20);
        v22 = *(uint32_u *)(*(uint64_u *)&local_1221[1] + 468);
        if (v22 != 0) {
            v2 = (struct s_140d21400_32 *)((uint64_t)v22 << 2);
            v23 = 0;
            for (;;) {
                if (*(uint32_u *)(*(uint64_u *)&local_1221[1] + v23 + 472) == (uint32_t)v21) goto continue_b33;
                v23 = v23 + 4;
                if ((uint64_t)v2 == v23) break;
            }
        } else {
            v2 = (struct s_140d21400_32 *)(uint64_t)v22;
        }
        if (*(uint8_t *)local_1223 == 1) {
            if (v21 <= 244375315) {
                if (v21 == -1020967329 || v21 == -416707543) goto L_140d2177a;
                goto continue_b33;
            }
            if ((v21 != 881948479 && v21 != 244375316) || *(uint8_t *)local_1221 != 1) goto continue_b33;
        }
        if (__builtin_expect(!!(v21 != 684530352), 1)) {
            if (v21 == -666369814) {
                v2 = (struct s_140d21400_32 *)sub_140d23170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x7576ae41, v12);
                if (v2 != NULL) goto continue_b33;
                v24 = *(uint32_u *)local_11f4 == 0xd84800ea ? v19 : NULL;
                goto L_b32;
            }
        L_140d2177a:
            v25 = v21 == -1743748532;
            v24 = (struct s_140d21400_38 *)(v25 ? (uint64_t)v19 : ((uint32_t)v21 == *(uint32_u *)local_11f4 ? (uint64_t)v19 : 0));
            if (v21 < 35373023) {
                if (v21 == -1881609944) goto L_b28;
                if (!v25) {
                    if (v21 != -1433132239) goto L_b32;
                    goto L_b28;
                }
            } else {
                if (v21 > 1005518836) {
                    if (v21 == 1177797160 || v21 == 1005518837) goto L_b28;
                    goto L_b32;
                }
                if (v21 != 35373023) {
                    if (v21 != 677227737) goto L_b32;
                    goto L_b28;
                }
            }
            if (v24 != NULL) goto continue_b33;
            v24 = NULL;
            goto L_b32;
        }
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[168]));
    L_b28:
        if (v24 == NULL) goto continue_b33;
    L_b32:
        v2 = (struct s_140d21400_32 *)sub_140d229f0(((struct s_140d21400_56 *)(*(uint64_u *)&g_14ab7f650)), (uint32_t)v21, ((void *)(*(uint64_u *)&local_120c[4])), v12, ((uint64_t)(v24)), ((uint64_t)(local_970)));
        if ((uint8_t)(uint64_t)v2 == 0) goto continue_b33;
        v2 = (struct s_140d21400_32 *)sub_140d24010(((struct s_1400016d0_33 *)(*(uint64_u *)&local_120c[4])), (uint32_t)v21, local_11d4, v12);
        if (v21 == -1743748532) {
            v26 = 0x9810824c;
        } else {
            if (v21 != 35373023) {
                v26 = (uint32_t)v21;
                goto L_b39;
            }
            v26 = (uint32_t)v21;
        }
        if (v2 == NULL) goto continue_b33;
    L_b39:
        *(ptr_u *)&local_11d4[4] = v2;
        v2 = (struct s_140d21400_32 *)sub_140417e10(v26);
        if (v2 == NULL) goto continue_b33;
        sub_140d23550(((struct s_140d23550_0 *)(local_e48)));
        v27 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_11a8[160]));
        *(uint64_u *)&local_da8[8] = 0;
        v28 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_11a8[144]));
        *(uint128_t *)local_e38 = *(uint128_t *)v27;
        *(uint64_u *)&local_e38[13] = v27->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_e20)), v28);
        *(uint64_u *)&local_e20[24] = *(uint64_u *)(*(uint64_u *)&local_1221[1] + 432);
        v29 = v24 != NULL;
        if (v29) {
            v30 = v24->f0x30_8;
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
            v32 = (uint32_t)(((uint64_t)v24 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v33 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        } else {
            v33 = 0x1ffff;
        }
        *(uint32_u *)&local_da8[20] = v33;
        *(uint8_t *)&local_e48[2] = *(uint8_t *)&local_e48[2] | 1;
        v34 = (uint8_t)sub_1400ff800((uint32_t)v21);
        if (__builtin_expect(!!(v34 != 0), 0)) {
            v35 = 3;
        } else {
            v35 = (uint32_t)(uint8_t)sub_140d22990((uint32_t)v21) << 1;
        }
        v36 = *(uint32_u *)&local_11e8[16];
        v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_120c[4]));
        *(uint32_u *)local_11e8 = 8;
        *(uint8_t *)&local_11e8[12] = 0;
        *(uint32_u *)&local_e48[4] = v35;
        *(uint32_u *)&local_e48[8] = v35;
        *(uint32_u *)&local_11e8[4] = v36;
        v38 = ((struct s_140d21400_56 *)(*(ptr_u *)&g_14ab7f650));
        *(uint32_u *)&local_11e8[8] = 5;
        v39 = (struct s_140d22cb0_1 *)sub_140d22c50(v38, (uint32_t)v21, v37, v12, ((uint64_t)(v24)), ((uint64_t)(local_970)));
        *(ptr_u *)&local_11a8[24] = v39;
        if (v39 != NULL) {
            sub_140d22cb0(((struct s_140d22cb0_0 *)(local_e48)), v39, v37, v12, ((uint64_t)(v24)));
        }
        if (__builtin_expect(!!(v29), 0)) {
            if (v34 == 0) {
                if (v21 != -1433132239) {
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                    if (v21 != 677227737) {
                        v40 = *(uint32_u *)&local_da8[16];
                        goto L_b48;
                    }
                    v41 = (struct s_140d21400_62 *)sub_141314150(v24);
                    if (v41 == NULL) {
                        v40 = *(uint32_u *)&local_da8[16];
                        goto L_b48;
                    }
                    v42 = (struct s_140d21400_63 *)sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), v41->f0x24_32, v12);
                    if (v42 == NULL) {
                        v40 = *(uint32_u *)&local_da8[16];
                        goto L_b48;
                    }
                    v43 = v42->f0x14_32;
                    *(uint32_u *)&local_da8[16] = v43;
                    v40 = v43;
                    goto L_b48;
                }
                *(uint128_u *)local_1238 = 0;
                sub_142fb5c70(local_1088, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1221[9])), v24, 2, *(uint64_u *)local_1238, *(uint64_u *)&local_1238[8]);
                v44 = *(uint32_u *)local_1088;
                if (v44 != 0) {
                    v45 = v44;
                    *(uint32_u *)&local_da8[16] = v45;
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                    goto L_b147;
                }
                v46 = (struct s_140d21400_64 *)sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), 0x51e9d19c, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1221[9])));
                if (v46 == NULL) {
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                    v40 = *(uint32_u *)&local_da8[16];
                    goto L_b48;
                }
                v47 = v46->f0x14_32;
                *(uint32_u *)&local_da8[16] = v47;
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                goto L_b147;
            }
            *(uint128_u *)local_1238 = 0;
            v48 = (uint64_t)local_1088;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
            v49 = v24;
            v50 = 3;
            v51 = (uint64_t)local_1088;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140d22990((uint32_t)v21) == 0), 0)) {
                v40 = *(uint32_u *)&local_da8[16];
                goto L_b48;
            }
            v52 = *(uint64_u *)&local_11d4[4];
            *(uint64_u *)&local_1238[8] = 0;
            *(uint64_u *)local_1238 = v52;
            v48 = (uint64_t)local_1088;
            v49 = NULL;
            v50 = 2;
            v51 = (uint64_t)local_1088;
        }
        sub_142fb5c70(((void *)(v48)), v12, v49, v50, *(uint64_u *)local_1238, *(uint64_u *)&local_1238[8]);
        v53 = *(uint32_u *)v51;
        if (__builtin_expect(!!(v53 != 0), 0)) {
            v54 = v53;
            *(uint32_u *)&local_da8[16] = v54;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
            v40 = *(uint32_u *)&local_da8[16];
            goto L_b48;
        }
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
    L_b147:
        v40 = *(uint32_u *)&local_da8[16];
    L_b48:
        if (__builtin_expect(!!((uint32_t)v40 != 0), 0)) {
            v55 = (uint32_t)sub_140d24550(v37, v12, v40, *(uint32_u *)&local_e48[8], ((uint64_t)(v24)));
            *(uint32_u *)local_11e8 = v55 == 8 ? 2 : v55;
        } else if (v21 != 881948479) {
            if (!(v21 != -451496104)) {
                sub_142fff460(local_1088, *(uint64_u *)&local_1221[9]);
                *(uint32_u *)&local_da8[16] = *(uint32_u *)local_1088;
            } else {
                *(uint32_u *)local_11e8 = 2;
            }
        } else {
            v56 = 2 - (uint32_t)(uint8_t)sub_1400728a0(v12, -1.0f, 1);
            sub_140d22ea0(local_1088, v56, v12, v37);
            *(uint32_u *)local_11e8 = v56;
            v57 = *(uint32_u *)local_1088;
            *(uint32_u *)&local_da8[16] = v57;
        }
        sub_145072400(((struct s_1400ff690_0 *)(local_10c8)), ((struct s_1404e9720_34 *)(*(uint64_u *)&local_11a8[136])));
        v58 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_120c[12]));
        v59 = *(uint32_u *)(*(uint64_u *)&local_1221[1] + 72);
        v60 = (uint64_t)v59 & 0x1ffff;
        if (__builtin_expect(!!(v60 != 0x1ffff), 1)) {
            v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
            if (v61 != NULL) {
                v62 = v61->f0x30_32;
                v63 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
                v64 = (void *)((((v59 >> 22) ^ ((v63 >> 17) & 0x3ff)) | ((v63 & v62) ^ v62)) != 0 ? 0 : v61->f0x8_32 * (uint32_t)v60 + v61->f0x0_64);
                if (v64 != NULL) {
                    v65 = ((struct s_140102410_32 *)(*(ptr_u *)&local_da8[8]));
                    if (v65 != NULL) {
                        v66 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
                        v67 = (struct s_1400ff2c0_3 *)sub_144fa45d0(local_e48);
                        v58 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_120c[12]));
                        v68 = (struct s_140100070_1 *)sub_144fa46c0(v66, v65, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_120c[4])), v67, ((uint64_t)(v24)), ((uint64_t)(local_970)));
                        if (v68 != NULL) {
                            sub_140100070(local_120c, v68, *(uint32_u *)(*(uint64_u *)&local_1221[1] + 72), ((void *)(*(uint64_u *)&local_120c[4])));
                            v69 = *(uint32_u *)local_120c;
                            if (v69 != 0) {
                                local_10d8 = 0;
                                sub_141029040(((struct s_1400ff690_0 *)(local_10c8)), ((struct s_1400016d0_33 *)(v64)), v69, &local_10d8);
                                v70 = *(uint128_t *)local_10c8;
                                *(uint64_u *)&local_e38[13] = *(uint64_u *)&local_10c8[13];
                                *(uint128_t *)local_e38 = v70;
                                sub_1453c60b0(((struct s_1400028d0_0 *)(local_e20)), ((struct s_1400028d0_0 *)(local_10b0)));
                                *(uint64_u *)&local_e20[24] = *(uint64_u *)&local_10b0[24];
                            }
                            if (*(uint8_t *)local_1223 == 0) {
                                if (*(uint32_u *)(*(uint64_u *)&local_da8[8] + 156) == 2) {
                                    v71 = (struct s_140d21400_60 *)VCALL(v64, 21)(v64);
                                    if (v71 != NULL) {
                                        *(uint32_u *)local_1210 = 0xffffffff;
                                        v72 = sub_1400746e0(v71, v69, local_1210);
                                        v73 = *(uint32_u *)local_1210;
                                        if (((v73 != -1) & (uint8_t)v72) == 1) {
                                            sub_144fb4f10(v71, local_11a8, (uint32_t)v73);
                                            local_bf8 = *(uint128_t *)(((char *)(v64)) + 112);
                                            sub_144dc3790(&local_bf8, &local_10e8);
                                            v74 = v71->f0x1d8_32;
                                            v75 = v_fsub32x4(*(uint128_t *)local_11a8, local_10e8);
                                            v76 = (void *)v71->f0x0_64;
                                            v77 = v_fmul32x4(v75, *(uint128_u *)(((char *)(v64)) + 64));
                                            v78 = v_fmul32x4(v75, *(uint128_u *)(((char *)(v64)) + 80));
                                            v79 = v_fmul32x4(v75, *(uint128_u *)(((char *)(v64)) + 96));
                                            v80 = *(uint16_u *)(((char *)(v76)) + (int64_t)v74 * 96 + ((int64_t)v73 << 1) + 48);
                                            if (v80 == -1) {
                                                sub_144da5ae0(v71, local_1088, (uint32_t)v73);
                                            } else {
                                                v81 = (int64_t)v80 * 48 + ((uint64_t)v76 + (uint64_t)(uint32_t)v74 * 48);
                                                v82 = *(v256_u *)(v81 + 48);
                                                *(v256_u *)&local_1088[16] = *(v256_u *)(v81 + 64);
                                                *(v256_u *)local_1088 = v82;
                                            }
                                            v83 = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
                                            v84 = v_shuffle32x4(v78, 0, 0, 1, 2, 7);
                                            v85 = v_shuffle32x4(v79, 0, 0, 1, 2, 7);
                                            v86 = v_fadd32x4(v_shuffle32x4(v85, v84, 0, 2, 4, 6), v_shuffle32x4(v85, v84, 1, 3, 5, 7));
                                            v87 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
                                            v88 = *(uint32_u *)&local_1088[12];
                                            v89 = *(uint128_t *)local_1088;
                                            v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                                            v91 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                                            v92 = v_fmuladd32x4(v91, u128(0x3ecccccd3ecccccd, 0x80000000be99999a), v_fmul32x4(v90, u128(0xbecccccd3e99999a, 0xbecccccd00000000)));
                                            v93 = v_fadd32x4(v92, v92);
                                            sub_145071840(((struct s_1400ff690_0 *)(local_1088)));
                                            *(uint128_t *)local_bc8 = v_fadd32x4(v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7)), u128(0xbecccccd00000000, 0x3e99999abecccccd))), v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90)));
                                            sub_14096b6e0(((struct s_1400ff690_0 *)(local_1088)), ((struct s_1400016d0_33 *)(v64)), local_bc8, 1);
                                            v94 = *(uint128_t *)local_1088;
                                            *(uint64_u *)&local_de8[13] = *(uint64_u *)&local_1088[13];
                                            *(uint128_t *)local_de8 = v94;
                                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_dd0)), ((struct s_1400028d0_0 *)(&local_1088[24])));
                                            *(uint64_u *)&local_dd0[24] = *(uint64_u *)&local_1088[48];
                                        }
                                        v58 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_120c[12]));
                                    }
                                }
                                if (*(uint32_u *)(*(uint64_u *)&local_da8[8] + 156) == 1) {
                                    v95 = (struct s_140d21400_61 *)VCALL(v64, 21)(v64);
                                    if (v95 != NULL) {
                                        *(uint32_u *)local_1210 = 0xffffffff;
                                        v96 = sub_1400746e0(v95, v69, local_1210);
                                        v97 = *(uint32_u *)local_1210;
                                        if (__builtin_expect(!!(((v97 != -1) & (uint8_t)v96) == 1), 0)) {
                                            *(uint8_t *)&local_11f4[4] = (uint8_t)sub_142f97e60(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1221[9])));
                                            sub_144fb4f10(v95, local_11a8, (uint32_t)v97);
                                            local_c08 = *(uint128_t *)(((char *)(v64)) + 112);
                                            sub_144dc3790(&local_c08, &local_bd8);
                                            v98 = v95->f0x1d8_32;
                                            v99 = (void *)v95->f0x0_64;
                                            v100 = v_fsub32x4(*(uint128_t *)local_11a8, local_bd8);
                                            v101 = v_fmul32x4(v100, *(uint128_u *)(((char *)(v64)) + 64));
                                            v102 = v_fmul32x4(v100, *(uint128_u *)(((char *)(v64)) + 80));
                                            v103 = v_fmul32x4(v100, *(uint128_u *)(((char *)(v64)) + 96));
                                            v104 = *(uint16_u *)(((char *)(v99)) + (int64_t)v98 * 96 + ((int64_t)v97 << 1) + 48);
                                            if (v104 == -1) {
                                                sub_144da5ae0(v95, local_1088, (uint32_t)v97);
                                            } else {
                                                v105 = (int64_t)v104 * 48 + ((uint64_t)v99 + (uint64_t)(uint32_t)v98 * 48);
                                                v106 = *(v256_u *)(v105 + 48);
                                                *(v256_u *)&local_1088[16] = *(v256_u *)(v105 + 64);
                                                *(v256_u *)local_1088 = v106;
                                            }
                                            v107 = *(uint128_t *)local_1088;
                                            v108 = *(uint32_u *)&local_1088[12];
                                            if (*(uint8_t *)&local_11f4[4] != 0) {
                                                v109 = u128(0xbecccccd00000000, 0x3e99999abecccccd);
                                            } else {
                                                v109 = u128(0x3ecccccd00000000, 0x3e99999a3ecccccd);
                                            }
                                            v110 = v_shuffle32x4(v101, 0, 0, 1, 2, 7);
                                            v111 = v_shuffle32x4(v102, 0, 0, 1, 2, 7);
                                            v112 = v_shuffle32x4(v103, 0, 0, 1, 2, 7);
                                            v113 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
                                            v114 = v_fadd32x4(v_shuffle32x4(v110, v111, 0, 2, 4, 6), v_shuffle32x4(v110, v111, 1, 3, 5, 7));
                                            v115 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                                            v116 = v_fneg32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7));
                                            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v115, v_shuffle32x4(v109, v109, 2, 0, 5, 7)));
                                            v118 = v_fadd32x4(v117, v117);
                                            sub_145071840(((struct s_1400ff690_0 *)(local_1088)));
                                            local_be8 = v_fadd32x4(v_fmuladd32x4(v118, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7)), v109)), v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v115)));
                                            sub_14096b6e0(((struct s_1400ff690_0 *)(local_1088)), ((struct s_1400016d0_33 *)(v64)), &local_be8, 1);
                                            v119 = *(uint128_t *)local_1088;
                                            *(uint64_u *)&local_de8[13] = *(uint64_u *)&local_1088[13];
                                            *(uint128_t *)local_de8 = v119;
                                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_dd0)), ((struct s_1400028d0_0 *)(&local_1088[24])));
                                            *(uint64_u *)&local_dd0[24] = *(uint64_u *)&local_1088[48];
                                        }
                                        v58 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_120c[12]));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v120 = *(uint64_u *)local_e48;
        v121 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint32_u *)&local_bc8[24] = *(uint32_u *)&local_e48[8];
        *(uint64_u *)&local_bc8[16] = v120;
        sub_145072400(((struct s_1400ff690_0 *)(local_ba8)), ((struct s_1404e9720_34 *)(local_e38)));
        *(uint32_u *)&local_ba8[64] = *(uint32_u *)&local_e20[40];
        sub_145072400(((struct s_1400ff690_0 *)(local_b58)), ((struct s_1404e9720_34 *)(local_de8)));
        v122 = *(ptr_u *)&local_11a8[96];
        v123 = *(ptr_u *)&local_11a8[128];
        v124 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11a8[80]));
        v125 = *(uint32_u *)&local_d50[32];
        v126 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11a8[120]));
        v127 = *(uint32_u *)&local_d18[32];
        v128 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11a8[112]));
        v129 = *(ptr_u *)&local_11a8[104];
        v130 = *(v256_u *)(((char *)(v122)) + 52);
        v131 = *(v256_u *)(((char *)(v122)) + 32);
        v132 = *(ptr_u *)&local_11a8[88];
        v133 = v124->f0x8_8;
        v134 = v124->f0x0_64;
        v135 = *(ptr_u *)&local_11a8[72];
        *(v256_u *)v123 = *(v256_u *)v122;
        v136 = *(v256_u *)v132;
        v137 = *(ptr_u *)&local_11d4[36];
        v138 = ((char *)(v123)) + 52;
        *(v256_u *)v138 = v130;
        v139 = ((char *)(v123)) + 32;
        *(v256_u *)v139 = v131;
        *(v256_u *)v137 = v136;
        v140 = *(v256_u *)v135;
        v141 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11a8[64]));
        *(uint32_u *)&local_ac0[32] = v125;
        v126->f0x8_8 = v133;
        v142 = *(ptr_u *)&local_11d4[28];
        v126->f0x0_64 = v134;
        v143 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11d4[20]));
        v145 = v141->f0x0_64;
        v144 = v141->f0x8_8;
        v146 = *(ptr_u *)&local_11a8[56];
        *(v256_u *)v142 = v140;
        v147 = *(v256_u *)v146;
        v148 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11a8[48]));
        *(uint32_u *)&local_a88[32] = v127;
        v143->f0x8_8 = v144;
        v143->f0x0_64 = v145;
        v149 = *(uint32_u *)&local_ce0[32];
        v150 = v148->f0x0_64;
        v151 = v148->f0x8_8;
        v152 = *(ptr_u *)&local_11a8[40];
        *(v256_u *)*(uint64_u *)&local_11d4[12] = v147;
        v153 = *(v256_u *)v152;
        v154 = *(v256_u *)(((char *)(v152)) + 32);
        v155 = *(v256_u *)(((char *)(v152)) + 44);
        *(uint32_u *)&local_a50[32] = v149;
        v128->f0x8_8 = v151;
        v156 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_11a8[32]));
        v128->f0x0_64 = v150;
        v157 = ((char *)(v129)) + 32;
        *(v256_u *)v157 = v154;
        *(v256_u *)v129 = v153;
        v158 = ((char *)(v129)) + 44;
        *(v256_u *)v158 = v155;
        sub_145072400(v58, v156);
        v159 = *(uint32_u *)&local_c58[64];
        v160 = ((char *)((void *)v121)) + 0x40188;
        *(ptr_u *)&local_11f4[4] = v160;
        *(uint32_u *)&local_9c8[64] = v159;
        sub_140004b40(((struct s_140004b40_0 *)(v160)));
        *(ptr_u *)&local_11a8[16] = v121;
        *(uint8_t *)local_120c = 0;
        *(uint8_t *)local_1210 = 0;
        v161 = (struct s_140d21400_53 *)sub_140d22bb0(v121, (uint32_t)v21, ((struct s_1404e9720_34 *)(local_10c8)), local_120c, ((uint64_t)(local_1210)));
        v162 = *(uint8_t *)local_1210;
        *(uint8_t *)&local_1223[1] = v162;
        if (v162 != 1) {
            v163 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_11f4[4]));
            if (v161 == NULL) {
                v2 = (struct s_140d21400_32 *)sub_144d9dab0(v163);
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                goto continue_b33;
            }
        } else {
            v164 = *(uint128_u *)local_11e8;
            *(uint64_u *)local_1088 = *(uint64_u *)&local_bc8[16];
            v165 = *(uint32_u *)&local_bc8[24];
            *(uint128_t *)local_11a8 = v164;
            *(uint32_u *)&local_1088[8] = v165;
            sub_145072400(((struct s_1400ff690_0 *)(&local_1088[16])), ((struct s_1404e9720_34 *)(local_ba8)));
            *(uint32_u *)&local_1088[80] = *(uint32_u *)&local_ba8[64];
            sub_145072400(((struct s_1400ff690_0 *)(local_1028)), ((struct s_1404e9720_34 *)(local_b58)));
            v166 = *(ptr_u *)&local_11d4[36];
            v167 = *(v256_u *)v138;
            v168 = *(v256_u *)v139;
            v169 = v126->f0x8_8;
            v170 = v126->f0x0_64;
            *(v256_u *)&local_1028[64] = *(v256_u *)v123;
            v171 = *(v256_u *)v166;
            v172 = *(uint32_u *)&local_ac0[32];
            *(v256_u *)&local_1028[116] = v167;
            v173 = *(v256_u *)v157;
            *(v256_u *)&local_1028[96] = v168;
            v174 = *(v256_u *)v158;
            *(v256_u *)&local_1028[152] = v171;
            *(uint32_u *)&local_1028[184] = v172;
            v175 = *(ptr_u *)&local_11d4[28];
            *(uint8_t *)&local_1028[200] = v169;
            *(uint64_u *)&local_1028[192] = v170;
            v176 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11d4[20]));
            v177 = v128->f0x8_8;
            v179 = v176->f0x0_64;
            v178 = *(uint32_u *)&local_a88[32];
            v180 = v176->f0x8_8;
            *(v256_u *)&local_1028[208] = *(v256_u *)v175;
            *(uint32_u *)&local_1028[240] = v178;
            v181 = *(ptr_u *)&local_11d4[12];
            *(uint8_t *)&local_1028[256] = v180;
            *(uint64_u *)&local_1028[248] = v179;
            v182 = v128->f0x0_64;
            v183 = *(uint32_u *)&local_a50[32];
            *(v256_u *)&local_1028[264] = *(v256_u *)v181;
            v184 = *(v256_u *)v129;
            *(uint32_u *)&local_1028[296] = v183;
            *(uint8_t *)&local_1028[312] = v177;
            v185 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_120c[12]));
            *(uint64_u *)&local_1028[304] = v182;
            *(v256_u *)&local_1028[364] = v174;
            *(v256_u *)&local_1028[352] = v173;
            *(v256_u *)&local_1028[320] = v184;
            sub_145072400(((struct s_1400ff690_0 *)(local_e98)), v185);
            *(uint32_u *)&local_e98[64] = *(uint32_u *)&local_9c8[64];
            v186 = (struct s_141a289f0_2 *)sub_140417e10((uint32_t)v21);
            v163 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_11f4[4]));
            if (v186 == NULL) {
                v2 = (struct s_140d21400_32 *)sub_144d9dab0(v163);
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                goto continue_b33;
            }
            if ((uint8_t)sub_140d229d0() != 0) {
                v2 = (struct s_140d21400_32 *)sub_144d9dab0(v163);
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                goto continue_b33;
            }
            v187 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v188 = v187->f0x20_64;
            for (;;) {
                if ((uint32_t)v188 != 0x1fffe) goto continue_140d22177;
                __trap("bp");
            continue_140d22177:
                v189 = (uint64_t)(uint32_t)v188 << 2;
                v190 = (*(uint32_u *)(v187->f0x28_64 + v189) & 0x1ffff) | (v188 & 0xffffffff00000000);
                v191 = atomic_cas64((uint64_t)&v187->f0x20_64, v188, v190);
                v192 = v188 == v191;
                if (__builtin_expect(!!(v188 != v191), 1)) {
                    v188 = v192 ? v188 : v191;
                } else {
                    break;
                }
            }
            v193 = atomic_add32((uint64_t)&v187->f0x10_32, 1);
            v194 = v187->f0x28_64 + v189;
            *(uint32_u *)v194 = *(uint32_u *)v194 | v187->f0x30_32;
            v195 = (void *)v187->f0x0_64;
            if (v195 == NULL) {
                __trap("bp");
            }
            v161 = ((struct class_1464de9c0 *)(((char *)(v195)) + v187->f0x8_32 * (uint32_t)v188));
            if (v187->f0x18_64 != 0) {
                sub_14004c030(v187, v161);
            }
            ((struct class_1464de9c0 *)((struct class_1464de9c0 *)v161))->ctor((uint32_t)v21, v186, ((struct s_1404e9720_34 *)(local_10c8)), ((uint64_t)(local_1088)), ((uint64_t)(local_11a8)));
            *(uint8_t *)(((char *)((void *)v161)) + 577) = 1;
        }
        sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_11a8[16])), v161, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_120c, *(uint8_t *)&local_1223[1]);
        sub_144d9dab0(v163);
        v2 = (struct s_140d21400_32 *)VCALL(v161, 1)(v161, 0x7c270e8d);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
        } else {
            sub_140d245e0(((struct class_14648d780 *)(*(uint64_u *)&local_1221[1])), v161);
            sub_140d23b80(v161, ((struct s_140d23b80_1 *)(local_e48)));
            sub_140d229c0(v161, local_11e8);
            v196 = *(ptr_u *)&local_11d4[4];
            if (v196 != NULL) {
                v197 = *(uint32_u *)local_11d4;
                *(uint128_t *)&local_11a8[176] = *(uint128_u *)(((char *)(v196)) + 32);
                v161->f0xf00_32 = v197;
                *(uint128_u *)(((char *)((void *)v161)) + 3848) = *(uint128_t *)&local_11a8[176];
            }
            v198 = ((struct s_140073030_34 *)(*(ptr_u *)&local_11a8[24]));
            if (v198 != NULL) {
                v199 = v198->f0x18_16;
                if (v199 != 0) {
                    v200 = (void *)v198->f0x10_64;
                    v201 = (uint32_t)v199 << 3;
                    v202 = 0;
                    do {
                        v203 = ((char *)(v200)) + v202;
                        v204 = *(uint32_u *)v203;
                        v205 = *(uint8_t *)(((char *)(v203)) + 4);
                        if ((uint8_t)sub_1402f4220(v161->f0x154_32, ((void *)(v161->f0x158_64)), v204) != v205) {
                            sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), v161, v204, v205 ^ 1);
                        }
                        v202 = v202 + 8;
                    } while (v201 != v202);
                }
            }
            v206 = ((struct s_140d21400_56 *)(*(ptr_u *)&g_14ab7f650));
            v2 = (struct s_140d21400_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v206->f0x298_64)), v206->f0x2a0_16, (uint32_t)v21);
            if (v2 != NULL) {
                v207 = *(uint16_u *)(((char *)((void *)v2)) + 56);
                if (v207 != 0) {
                    v208 = *(ptr_u *)&v2->f0x30_32;
                    v209 = (uint32_t)v207 << 2;
                    v210 = 0;
                    for (;;) {
                        v2 = (struct s_140d21400_32 *)sub_143707620(((struct class_1464eb8b0 *)(*(uint64_u *)&local_1221[1])), *(uint32_u *)(((char *)(v208)) + v210));
                        v210 = v210 + 4;
                        if (v209 == v210) break;
                    }
                }
            }
            if (v21 == 1177797160 || v21 == -1881609944) {
                v2 = (struct s_140d21400_32 *)sub_1400ff7a0(v161);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                } else {
                    v2 = (struct s_140d21400_32 *)sub_143707620(((struct class_1464eb8b0 *)(*(uint64_u *)&local_1221[1])), 0x28cd1ab0);
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
                }
            } else {
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11a8[152]));
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1221[9]));
            }
        }
    continue_b33:
        v20 = v20 + 4;
    } while (v20 != 56);
    return (uint64_t)v2;
}

int8_t sub_140d22990(int32_t a1)
{
    if (a1 > 35373022) {
        if (a1 == 35373023 || a1 == 677227737) {
            return 1;
        }
    } else if (a1 == -1743748532 || a1 == -1433132239) {
        return 1;
    }
    return 0;
}

void sub_140d229c0(void *a1, void *a2)
{
    *(uint128_u *)(((char *)(a1)) + 3816) = *(uint128_u *)a2;
    return;
}

int8_t sub_140d229d0(void)
{
    struct s_140d229d0_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a9b3f48));
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0xc_32 == v1->f0x10_32;
}

uint64_t sub_140d229f0(struct s_140d229f0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_140d229f0_34 *v2;
    uint8_t local_140[258];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((uint32_t)a2 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147f01044 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        a2 = (uint32_t)a2;
        sub_1455db8cc(&g_147f01044);
        if (*(uint32_u *)&g_147f01044 != -1) {
            v1 = (__clobbered_rax & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)&g_147f01040 = (uint32_t)sub_144fc1290(1, ((void *)(&g_14678d1bb)));
            v1 = (sub_1455db934(&g_147f01044) & 0xffffffffffffff00) | 1;
        }
    }
    if (*(uint32_u *)&g_147f01040 == (uint32_t)a2) {
        return v1;
    }
    v2 = (struct s_140d229f0_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x298_64)), a1->f0x2a0_16, (uint32_t)a2);
    if (v2 == NULL) {
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else if (v2->f0x10_64 == 0) {
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a6;
        v4 = a5;
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[224] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[256] = 0;
        sub_144ed0120(local_140, 0, a3);
        sub_144ed0120(local_140, 1, a4);
        sub_144ed0120(local_140, 2, ((void *)(v4)));
        *(uint64_u *)&local_140[120] = v3;
        v1 = sub_14519fae0(((struct class_146600350 *)(v2->f0x10_64)), ((struct s_1400704c0_1 *)(local_140)));
    }
    return v1;
}

void *sub_140d22bb0(struct s_1436d11a0_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140d22bb0_32 *v2;

    v1 = a5;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a3))) != 0) {
        sub_1455c0bb0(((struct s_1401013c0_1 *)(a3)));
        v2 = (struct s_140d22bb0_32 *)sub_1436d11a0(a1, a2, a3, a4, v1);
        if (v2 != NULL) {
            if ((v2->f0x8e_8 & 0x40) != 0) {
                return (void *)v2;
            }
            v2->f0x3d_64 = a3->f0xd_64;
            *(uint128_t *)(((char *)((void *)v2)) + 48) = *(uint128_t *)a3;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
            v2->f0x60_64 = a3->f0x30_64;
            return (void *)v2;
        }
    }
    return NULL;
}

uint64_t sub_140d22c50(struct s_140d22c50_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14111a3d0_2 *v1;

    if (a2 != 0) {
        v1 = (struct s_14111a3d0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x298_64)), a1->f0x2a0_16, a2);
        if (v1 != NULL) {
            return sub_14111a300(((struct s_14111a3d0_0 *)(a1)), ((uint64_t)(a3)), ((uint64_t)(a4)), v1, a5, a6);
        }
    }
    return 0;
}

uint64_t sub_140d22cb0(struct s_140d22cb0_0 *a1, struct s_140d22cb0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    struct s_140d22cb0_32 *v5;
    uint32_t local_2c;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x1e8_32 = v1;
    }
    v2 = a2->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0xb0_32 = v2;
    }
    v3 = a2->f0x28_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = ((struct s_140d22cb0_32 *)(*(ptr_u *)&g_14ab7f650));
        v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x238_64)), v5->f0x240_16, v3)));
        if (v4 == 0) {
            sub_140d22d80(((struct s_1400262f0_0 *)(v5->f0x2c8_64)), v5->f0x2d0_16, &local_2c, v3, ((uint64_t)(a3)), ((uint64_t)(a4)), a5);
            v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x238_64)), v5->f0x240_16, local_2c)));
            if (v4 == 0) {
                return v4;
            }
        }
        a1->f0xa8_64 = v4;
    }
    return v4;
}

void sub_140d22d80(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    struct s_140a35080_2 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 != 0) {
        v4 = (struct s_140a35080_2 *)sub_1400ff260(a1, a2, a4);
        if (v4 != NULL) {
            sub_140100410(a3, ((void *)(v1)), ((void *)(v2)), v4, v3, 0);
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_140d22dd0(struct s_140d22dd0_0 *a1)
{
    struct class_1465b2330 *v1, *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct class_1465b2330 *)a1->f0x280_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)v1)) + 48)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), 1.1920929e-7f) != 0) {
            return;
        }
        sub_140ec27e0(a1);
        v2 = (struct class_1465b2330 *)a1->f0x280_64;
        if (v2 != NULL) goto L_b7;
    }
    v2 = (struct class_1465b2330 *)sub_144f97130(128);
    if (v2 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v2))->ctor();
        v2->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
        v2->f0x14_8 = 0;
        sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v2)) + 48)));
        sub_140d25170(v2);
    }
    a1->f0x280_64 = (uint64_t)v2;
L_b7:
    v3 = VCALL(a1, 79)(a1);
    v4 = VCALL(a1, 80)(a1);
    sub_140d24f50(v2, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), v4, (uint8_t)v3); return;
}

void sub_140d22ea0(void *a1, uint32_t a2, struct s_140c1e3b0_0 *a3, struct s_140c1e520_1 *a4)
{
    struct s_140d22ea0_34 *v1;
    uint64_t v2, v4, v5;
    struct s_1400ff260_0 *v3;
    struct s_140d22ea0_33 *v6;
    uint32_t v7;
    struct s_140d22ea0_32 *v8;
    uint64_t local_28;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a2 == 1) {
        if ((uint8_t)sub_140c1e3b0(a3, a4) == 0) {
            v1 = ((struct s_1407b6c90_32 *)(*(ptr_u *)&g_14ab7f650));
            v2 = v1->f0x180_16;
            v3 = (struct s_1400ff260_0 *)v1->f0x178_64;
            local_28 = (uint64_t)a3;
            v4 = (uint64_t)local_18;
            v5 = 0x2a8b907d;
        } else {
            v6 = ((struct s_1407b6c90_32 *)(*(ptr_u *)&g_14ab7f650));
            v2 = v6->f0x180_16;
            v3 = (struct s_1400ff260_0 *)v6->f0x178_64;
            local_28 = (uint64_t)a3;
            v4 = (uint64_t)local_1c;
            v5 = 0xa7e803cc;
        }
    } else {
        if (a2 != 2) {
            v7 = 0;
            *(uint32_u *)a1 = v7;
            return;
        }
        v8 = ((struct s_1407b6c90_32 *)(*(ptr_u *)&g_14ab7f650));
        v2 = v8->f0x180_16;
        v3 = (struct s_1400ff260_0 *)v8->f0x178_64;
        local_28 = (uint64_t)a3;
        v4 = (uint64_t)local_14;
        v5 = 0xf998b4df;
    }
    sub_1407b6ce0(v3, v2, ((void *)(v4)), v5, local_28);
    v7 = *(uint32_u *)v4;
    *(uint32_u *)a1 = v7;
    return;
}

int8_t sub_140d22f60(struct s_140d22f60_0 *a1, void *a2, void *a3)
{
    struct s_1400746e0_0 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5;
    uint8_t local_48[8];
    uint32_t local_3c;
    uint64_t local_38;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        *(uint32_u *)local_48 = 0xffffffff;
        sub_1400746e0(v1, 0x6bdefb0c, local_48);
        if (__builtin_expect(!!(*(uint32_u *)local_48 == -1), 0)) {
            return 0 & 1;
        }
    }
    *(uint64_u *)local_48 = 0;
    local_3c = 0xffffffff;
    local_38 = 0;
    sub_140d23030(a1, 9, local_48, &local_38, ((uint64_t)(&local_3c)));
    v2 = (local_38 | *(uint64_u *)local_48) != 0;
    *(uint8_t *)a3 = v2;
    v3 = sub_140d230b0(a1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        *(uint8_t *)a2 = 1;
        v4 = 1;
    } else {
        v5 = sub_140072880(a1);
        v4 = (uint8_t)v5 | v2;
    }
    return v4 & 1;
}

void sub_140d23030(struct s_140d23030_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140072980_0 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    if (a1 != NULL) {
        v2 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
        v3 = sub_144ed5a70(a1, a2);
        *(uint32_u *)v1 = v3;
        if (__builtin_expect(!!(v2 != NULL && (int32_t)v3 >= 0), 1)) {
            *(uint64_u *)a3 = sub_140072980(v2, (uint32_t)v3);
            *(uint64_u *)a4 = sub_1400729e0(v2, *(uint32_u *)v1);
        }
    }
    return;
}

int32_t sub_140d230b0(struct s_140d230b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    sub_140d23130(&local_14, a1);
    v1 = ((uint64_t)&local_14 & 0xffffffffffffff00) | 1;
    if (local_14 == 0x134f44be) {
        return v1;
    }
    v2 = ((uint64_t)(sub_144db6340(a1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (void *)(v2 + 1664);
        if (__builtin_expect(!!((uint8_t)sub_1401a2a90(v3, 0xcd9a9a65) != 0), 0)) {
            if ((uint8_t)sub_1401a2a90(v3, 0xd21f1e31) == 0) {
                return v1;
            }
        }
    }
    return 0;
}

uint64_t sub_140d23130(void *a1, struct s_140d23130_1 *a2)
{
    struct s_140d23130_32 *rax;

    if (a2->f0x30_8 == 2) {
        rax = (struct s_140d23130_32 *)sub_144e681d0(a2->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(rax->f0x514_32, a1)));
        }
    }
    *(uint32_u *)a1 = 0;
    return   (uint64_t)rax;
}

void *sub_140d23170(struct s_140d23170_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_140d23170_32 *v2;
    uint32_t v3, v6, v10, v11;
    uint64_t v4, v5, v7, v8;
    struct s_140d23170_33 *v9;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 == NULL) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v3 = a1->f0xac_32;
    if (v3 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    do {
        v2 = ((struct s_140c83160_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v5 + 176)));
        if (v2->f0x24_32 != a2) goto continue_b8;
        v6 = v2->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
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
        if (__builtin_expect(!!(v8 == (uint64_t)a3), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}

int8_t sub_140d23260(struct s_140d23260_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140d23260_32 *v2;
    uint64_t v3, v6;
    void *v4;
    struct s_140d23260_33 *v5;
    struct s_140d23260_35 *v7;
    struct s_140d23260_37 *v8;
    struct s_140d23260_39 *v9;
    struct s_140d23260_41 *v10;
    struct s_140d23260_43 *v11;
    struct s_140d23260_45 *v12;
    struct s_140d23260_47 *v13;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[32];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140d23260_32 *)sub_140d23460(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (a2 != 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v2->f0x2b0_32 != 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)&local_39;
            *(ptr_u *)&local_30[8] = (void *)sub_142fff570;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            local_39 = 0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_143bfbd30(v2->f0xc4_32, ((void *)(v2->f0xc8_64)), ((struct s_140007b80_0 *)(local_30)));
            return local_39;
        }
        v3 = sub_140d234d0(v2);
        if (__builtin_expect(!!((int32_t)v3 >= 1), 1)) {
            return 1;
        }
    }
    v4 = (void *)sub_144f516d0(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = (struct s_140d23260_33 *)sub_140d23450(v4, 0);
    if (v5 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v5->f0x10_64 + 72), 0);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v7 = (struct s_140d23260_35 *)sub_140d23450(v4, 1);
    if (v7 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v7->f0x10_64 + 72), 1);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v8 = (struct s_140d23260_37 *)sub_140d23450(v4, 2);
    if (v8 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v8->f0x10_64 + 72), 2);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v9 = (struct s_140d23260_39 *)sub_140d23450(v4, 3);
    if (v9 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v9->f0x10_64 + 72), 3);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v10 = (struct s_140d23260_41 *)sub_140d23450(v4, 4);
    if (v10 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v10->f0x10_64 + 72), 4);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v11 = (struct s_140d23260_43 *)sub_140d23450(v4, 5);
    if (v11 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v11->f0x10_64 + 72), 5);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v12 = (struct s_140d23260_45 *)sub_140d23450(v4, 6);
    if (v12 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v12->f0x10_64 + 72), 6);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v13 = (struct s_140d23260_47 *)sub_140d23450(v4, 7);
    if (v13 != NULL) {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(*(uint32_u *)(v13->f0x10_64 + 72), 7);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_140d23450(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + (uint64_t)a2 * 112 + 96);
}

void *sub_140d23460(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf41b + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_140d234d0(struct s_140d234d0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6;
    void *v3;
    struct s_140d234d0_33 *v7;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0xc4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xc8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((struct s_140051d40_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v3)) + v5) + 248)));
        if (v7 == NULL) goto continue_b6;
        if (((uint64_t)(sub_144de6230(v7->f0x9c_32))) == v1 || v7->f0x30_8 == 2) {
            v6 = v6 + 1;
        }
    continue_b6:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v6;
}

struct s_140d23550_0 *sub_140d23550(struct s_140d23550_0 *a1)
{
    uint8_t local_50[32];

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 4;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x50_32 = 0x40c90fdb;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0x1ffff00000000;
    a1->f0xb8_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3f800000;
    a1->f0xf0_32 = 0xbf800000;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_50[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = *(uint128_u *)local_50;
    a1->f0x108_64 = *(uint64_u *)&local_50[16];
    a1->f0x110_64 = *(uint64_u *)&local_50[24];
    a1->f0x118_32 = 0x1ffff;
    a1->f0x120_64 = 0;
    a1->f0x128_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_50[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 304) = *(uint128_u *)local_50;
    a1->f0x140_64 = *(uint64_u *)&local_50[16];
    a1->f0x148_64 = *(uint64_u *)&local_50[24];
    a1->f0x150_32 = 0x1ffff;
    a1->f0x158_64 = 0;
    a1->f0x160_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_50[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = *(uint128_u *)local_50;
    a1->f0x178_64 = *(uint64_u *)&local_50[16];
    a1->f0x180_64 = *(uint64_u *)&local_50[24];
    a1->f0x188_32 = 0x1ffff;
    a1->f0x190_64 = 0;
    a1->f0x198_8 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1c0_8 = 0;
    a1->f0x1c4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1e0_8 = 0;
    a1->f0x1e4_64 = 1000;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 496)));
    a1->f0x230_32 = 1;
    return a1;
}

void *sub_140d23760(void *a1, struct s_140dfc470_0 *a2, struct s_140d23760_2 *a3, uint64_t a4)
{
    struct s_140d23760_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v8, v12;
    struct s_14302f2e0_0 *v5, *v11;
    uint8_t v6, v7, v10;
    int32_t v9;
    bool v13;
    uint8_t local_a8[48];
    uint8_t local_78[56];

    *(uint32_u *)a1 = 0;
    v1 = (struct s_140d23760_32 *)sub_140dfc470(a2, 9);
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            v2 = 0x3beefff5;
            *(uint32_u *)a1 = v2;
            return (void *)v1;
        }
    }
    v1 = (struct s_140d23760_32 *)sub_1405486c0(a3);
    if (v1 != NULL) {
        if ((uint8_t)sub_141feda50(((struct s_1400016d0_33 *)(v1))) != 0 || (*(uint8_t *)&g_1499a815d == 0 && *(uint8_t *)&g_1499a815e != 1)) {
            v2 = 0x285dacd9;
            *(uint32_u *)a1 = v2;
            return (void *)v1;
        }
    }
    if ((uint8_t)sub_144fc0700(a2) != 0) {
        v3 = (uint32_t)sub_14522cfa0(a2, local_78, 6);
        if (v3 != 0) {
            if ((uint8_t)a4 == 0) {
                v4 = 0;
                v1 = NULL;
                for (;;) {
                    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v4 << 3) + 48)));
                    if (v5 != NULL) {
                        if ((uint8_t)sub_143706cb0(v5, a3) != 0) {
                            if (v1 != NULL) {
                                v6 = 0;
                                v7 = a4;
                                break;
                            }
                            sub_14302f2e0(v5);
                            v1 = (struct s_140d23760_32 *)v5;
                            goto continue_b26;
                        }
                    }
                continue_b26:
                    v4 = v4 + 1;
                    if (v3 == v4) goto L_b27;
                }
            } else {
                *(uint8_t *)&local_a8[47] = a4;
                v8 = 0;
                v1 = NULL;
                v9 = 0xffffffff;
                v10 = 0;
                do {
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v8 << 3) + 48)));
                    if (v11 == NULL) goto continue_b15;
                    if ((uint8_t)sub_143706cb0(v11, a3) == 0) goto continue_b15;
                    v12 = sub_14302f2e0(v11);
                    if (v1 == NULL) {
                        v1 = (struct s_140d23760_32 *)v11;
                        v9 = v12;
                    } else {
                        v13 = (int32_t)v12 > v9;
                        v1 = v13 ? (struct s_140d23760_32 *)v11 : v1;
                        v9 = v13 ? (uint32_t)v12 : (uint32_t)v9;
                        v10 = 1;
                    }
                continue_b15:
                    v8 = v8 + 1;
                } while (v3 != v8);
                v6 = v10 ^ 1;
                v7 = *(uint8_t *)&local_a8[47];
            }
            if (((v6 | v7) & 1) != 0) goto L_b28;
            v2 = 0xd84800ea;
            *(uint32_u *)a1 = v2;
            return (void *)v1;
        }
        v1 = NULL;
    L_b27:
    L_b28:
        if (v1 != NULL) {
            v2 = (uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v1)), 29) != 0 ? (uint32_t)0x8fd8e928 : 0x4633c228;
            *(uint32_u *)a1 = v2;
            return (void *)v1;
        }
    }
    v1 = (struct s_140d23760_32 *)sub_142043930(a3->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = 0xaa942331;
    *(uint32_u *)a1 = v2;
    return (void *)v1;
}

uint64_t sub_140d23920(uint32_t a1)
{
    struct s_140d23920_32 *v1;
    void *v2, *v20;
    struct s_140d23920_33 *v3;
    struct s_140d23920_37 *v4;
    struct s_140d23920_38 *v5;
    uint16_t v6, v11, v17, v19, v24;
    struct s_1401d89d0_1 *v7, *v12;
    uint8_t v8;
    struct s_140d23920_39 *v9;
    struct s_140d23920_40 *v10;
    struct s_140d23920_41 *v13;
    struct s_140d23920_34 *v14;
    struct s_140d23920_42 *v15;
    struct s_140d23920_43 *v16;
    struct s_1401d89d0_1 *v18;
    uint64_t v21;
    struct s_140d23920_35 *v22;
    struct s_140d23920_36 *v23;

    v1 = (struct s_140d23920_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 5136;
    v3 = (struct s_140d23920_33 *)sub_145097680(((struct s_140407090_0 *)(v2)), 0);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140d23920_37 *)sub_1450976f0(((struct s_1401ee830_0 *)(v3->f0x20_64)), ((struct s_1401ee830_0 *)(v3->f0x70_64)));
        if (v4 != NULL) {
            v5 = (struct s_140d23920_38 *)v4->f0x10_64;
            v6 = v5->f0x348_32;
            if (__builtin_expect(!!((((uint8_t)v6 & 0x10) != 0 || (v5->f0x34c_8 & 0x20) != 0) && (v6 >> 10) & 1), 0)) {
                v7 = (struct s_1401d89d0_1 *)v3->f0x0_64;
                if (v7 == NULL) {
                    return 0;
                }
                return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v3)) + 128)), v7)));
            }
        }
    }
    v3 = (struct s_140d23920_33 *)sub_145097680(((struct s_140407090_0 *)(v2)), 9);
    v8 = 1;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v9 = (struct s_140d23920_39 *)sub_1450976f0(((struct s_1401ee830_0 *)(v3->f0x20_64)), ((struct s_1401ee830_0 *)(v3->f0x70_64)));
        if (v9 != NULL) {
            v10 = (struct s_140d23920_40 *)v9->f0x10_64;
            v11 = v10->f0x348_32;
            if (__builtin_expect(!!(((uint8_t)v11 & 0x10) == 0), 0)) {
                if (!((v11 >> 10) & 1)) goto L_b3;
                if ((v10->f0x34c_32 & 0x20) == 0) goto L_b3;
            } else if (!((v11 >> 10) & 1)) goto L_b3;
            v12 = (struct s_1401d89d0_1 *)v3->f0x0_64;
            if (v12 != NULL) {
                v13 = (struct s_140d23920_41 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v3)) + 128)), v12);
                if (v13 != NULL) {
                    if (__builtin_expect(!!((v13->f0x34_8 & 1) != 0), 1)) {
                        return (uint64_t)v13;
                    }
                    v8 = 0;
                }
            }
        }
    }
L_b3:
    v14 = (struct s_140d23920_34 *)sub_145097680(((struct s_140407090_0 *)(v2)), 10);
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = (struct s_140d23920_42 *)sub_1450976f0(((struct s_1401ee830_0 *)(v14->f0x20_64)), ((struct s_1401ee830_0 *)(v14->f0x70_64)));
        if (v15 != NULL) {
            v16 = (struct s_140d23920_43 *)v15->f0x10_64;
            v17 = v16->f0x348_32;
            if (__builtin_expect(!!(((uint8_t)v17 & 0x10) == 0), 0)) {
                if (!((v17 >> 10) & 1)) goto L_b4;
                if ((v16->f0x34c_32 & 0x20) == 0) goto L_b4;
            } else if (!((v17 >> 10) & 1)) goto L_b4;
            v18 = (struct s_1401d89d0_1 *)v14->f0x0_64;
            if (v18 != NULL) {
                v13 = (struct s_140d23920_41 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v14)) + 128)), v18);
                if (v13 != NULL) {
                    if (((v8 | v13->f0x34_8) & 1) != 0) {
                        return (uint64_t)v13;
                    }
                    v7 = (struct s_1401d89d0_1 *)v3->f0x0_64;
                    if (v7 == NULL) {
                        return 0;
                    }
                    return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v3)) + 128)), v7)));
                }
            }
        }
    }
L_b4:
    v19 = v1->f0x1490_16;
    if (v19 == 0) {
        return 0;
    }
    v20 = (void *)v1->f0x1488_64;
    v21 = 0;
    for (;;) {
        v3 = ((struct s_1404f5a40_32 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3))));
        v22 = (struct s_140d23920_35 *)sub_1450976f0(((struct s_1401ee830_0 *)(v3->f0x20_64)), ((struct s_1401ee830_0 *)(v3->f0x70_64)));
        if (v22 == NULL) goto continue_140d239d8;
        v23 = (struct s_140d23920_36 *)v22->f0x10_64;
        v24 = v23->f0x348_32;
        if ((((uint8_t)v24 & 0x10) == 0 && (v23->f0x34c_8 & 0x20) == 0) || !((v24 >> 10) & 1)) goto continue_140d239d8;
        v7 = (struct s_1401d89d0_1 *)v3->f0x0_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return 0;
        }
        return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v3)) + 128)), v7)));
    continue_140d239d8:
        v21 = v21 + 1;
        if (v19 == v21) {
            return 0;
        }
    }
}

void sub_140d23b80(struct s_140d23b80_0 *a1, struct s_140d23b80_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0xa28_64;
    v2 = a2->f0xa8_64;
    a1->f0x980_64 = a2->f0x0_64;
    a1->f0x988_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2448) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x99d_64 = a2->f0x1d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2472)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
    a1->f0x9c0_64 = a2->f0x40_64;
    a1->f0x9d0_32 = a2->f0x50_32;
    a1->f0x9ed_64 = a2->f0x6d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 2528) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2552)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 120)));
    a1->f0xa10_64 = a2->f0x90_64;
    memcpy(((char *)((void *)a1)) + 2592, ((char *)((void *)a2)) + 160, 332);
    *(uint128_t *)(((char *)((void *)a1)) + 2928) = *(uint128_t *)(((char *)((void *)a2)) + 496);
    a1->f0xb7d_64 = a2->f0x1fd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2952)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 520)));
    a1->f0xba0_64 = a2->f0x220_64;
    a1->f0xbb0_32 = a2->f0x230_32;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        sub_140d24ae0(a1);
    }
    v3 = sub_144fa45d0(a2);
    sub_140d23cc0(a1, *(uint64_u *)&g_14ab56e38, v3); return;
}

void sub_140d23cc0(struct s_140d23cc0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    struct s_140d23cc0_32 *v3;
    struct s_140d23cc0_33 *v5;
    uint8_t local_130[258];

    v1 = a1->f0xb68_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != (uint32_t)sub_1454ba580(a1->f0x2e8_16, a1->f0x2ea_8)) {
            v2 = v1;
            sub_14570ffa0(a1, v2);
            sub_140d23e00(a1, 0);
            return;
        }
    }
    v3 = (struct s_140d23cc0_32 *)a1->f0xa28_64;
    if (v3 == NULL) {
        sub_140d23e00(a1, 0);
        return;
    }
    v4 = v3->f0x3c_32;
    v5 = (struct s_140d23cc0_33 *)v3->f0x40_64;
    if (__builtin_expect(!!(v5 != NULL && v5->f0x0_64 != 0), 0)) {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, ((void *)(a2)));
        sub_144ed0120(local_130, 1, ((void *)(a3)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v5->f0x0_64)), ((struct s_1400704c0_1 *)(local_130))) != 0) {
            v4 = v5->f0x8_32;
        }
    }
    if (v4 == 0) {
        sub_140d23e00(a1, 0);
        return;
    }
    if (__builtin_expect(!!(v4 != (uint32_t)sub_1454ba580(a1->f0x2e8_16, a1->f0x2ea_8)), 0)) {
        sub_14570ffa0(a1, v4);
    }
    sub_140d23e00(a1, 0);
    return;
}

void sub_140d23e00(struct s_140d23e00_0 *a1, struct s_142fec6e0_0 *a2)
{
    uint32_t v1, v3;
    struct s_140d23e00_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_140d23e40(a1, a2) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_140d23e00_32 *)a1->f0xa28_64;
        if (v2 != NULL) {
            v3 = v2->f0x48_32;
            if (v3 != 0) {
                v1 = v3;
                a1->f0x28_32 = v1;
                return;
            }
        }
        v1 = a1->f0xb0_32;
    }
    a1->f0x28_32 = v1;
    return;
}

int8_t sub_140d23e40(struct s_140d23e40_0 *a1, struct s_142fec6e0_0 *a2)
{
    struct s_140d23e40_32 *v1;
    struct s_140d23e40_33 *v2;
    struct s_140d23e40_34 *v3;
    struct s_140d23e40_35 *v4;
    struct s_140d23e40_36 *v5;
    uint64_t v6, v14, v15, v16, v18;
    struct s_140d23e40_37 *v7;
    uint8_t v8, v10;
    uint16_t v9, v11;
    uint32_t v12, v13, v17;
    uint8_t local_168[40];
    uint64_t local_140;
    uint8_t local_138[8];
    uint8_t local_b0[8];
    uint8_t local_a8[128];

    v1 = (struct s_140d23e40_32 *)sub_144fa45a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d23e40_33 *)a1->f0xa28_64;
    if (v2 != NULL) {
        if ((v2->f0x88_8 & 0x60) != 0) {
            v3 = (struct s_140d23e40_34 *)sub_1450da490(v1->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_141fee1f0(v1, v2) != 0 && v3->f0x1050_64 != 0) {
                    if (a2 == NULL) {
                        return 0;
                    }
                    if ((int32_t)v3->f0x1064_32 >= 1) {
                        return 0;
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    v4 = (struct s_140d23e40_35 *)VCALL(a1, 170)(a1, v1, a1->f0x988_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140d23e40_36 *)v4->f0x2238_64;
    if (__builtin_expect(!!(v5 == NULL || (int8_t)v5->f0x102_8 > -1), 0)) {
        return 0;
    }
    local_140 = 0;
    v6 = sub_142fec6e0(a2, &local_140);
    v7 = (struct s_140d23e40_37 *)local_140;
    if (((v7 != NULL) & (uint8_t)v6) != 1) {
        return 0;
    }
    v8 = a1->f0x2ea_8;
    v9 = a1->f0x2e8_16;
    if (__builtin_expect(!!(((v9 != 0) & (v8 != 0)) != 1), 0)) {
        return 0;
    }
    v10 = v7->f0x2ea_8;
    v11 = v7->f0x2e8_16;
    if (__builtin_expect(!!(((v11 != 0) & (v10 != 0)) != 1), 0)) {
        return 0;
    }
    *(uint64_u *)local_b0 = 32;
    *(uint64_u *)local_138 = 32;
    sub_1452466e0(&g_14ab778d0, v9, v8, ((struct s_140001550_33 *)(local_b0)));
    sub_1452466e0(&g_14ab778d0, v11, v10, ((struct s_140001550_33 *)(local_138)));
    v12 = *(uint32_u *)&local_b0[4];
    if (v12 == 0) {
        return 0;
    }
    v13 = *(uint32_u *)&local_138[4];
    if (v13 == 0) {
        return 0;
    }
    v14 = (uint64_t)local_168 + ((uint64_t)v12 << 2) + 192;
    v15 = (uint64_t)v13 << 2;
    v16 = (uint64_t)local_a8;
    do {
        v17 = *(uint32_u *)v16;
        v18 = 0;
        do {
            if (v17 == *(uint32_u *)(local_168 + v18 + 56)) {
                return 1;
            }
            v18 = v18 + 4;
        } while (v15 != v18);
        v16 = v16 + 4;
    } while (v16 != v14);
    return 0;
}

uint64_t sub_140d24010(struct s_140d24010_0 *a1, uint32_t a2, void *a3, struct s_140d24010_3 *a4)
{
    bool v1;
    struct s_140d24010_34 *v2;
    struct s_140d24010_36 *v3;
    uint16_t v4, v19;
    void *v5, *v8, *v12, *v20;
    uint64_t v6, v7, v10, v15, v16, v17, v21, v22;
    struct s_140d24010_40 *v9;
    struct s_140d24010_35 *v11;
    uint32_t v13;
    uint8_t v14;
    struct s_140d24010_38 *v18;
    uint8_t local_228[16];
    uint8_t local_218[31];
    uint8_t local_1f9[89];
    uint8_t local_178[31];
    uint8_t local_159[89];
    uint8_t local_d8[31];
    uint8_t local_b9[89];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1 == NULL;
    if (!v1) {
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_140d24010_34 *)sub_140b44cc0(a1);
            if (v2 != NULL) {
                return (uint64_t)v2;
            }
        }
    }
    if (__builtin_expect(!!(a2 == 0x9810824c), 0)) {
        if (a4 == NULL || a4->f0x30_8 != 2) {
            return 0;
        }
        v3 = (struct s_140d24010_36 *)sub_1416a4570(a4, a3);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x10_16;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v3->f0x8_64;
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v2 = ((struct s_140d24010_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v2 != NULL && *(uint32_u *)(((char *)((void *)v2)) + 64) != 0x1d2757a5) {
                return (uint64_t)v2;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        return 0;
    }
    if (a2 != 0x21bbfdf) {
        return 0;
    }
    if (!v1) {
        if (a1->f0x30_8 == 3) {
            v8 = (void *)sub_140d0c870();
            if (v8 != NULL) {
                *(uint32_u *)local_228 = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_228[4] = 0xffffffff;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_228[4] = 0xffffffff;
                }
                *(uint64_u *)&local_228[8] = 0xffffffff;
                sub_144f97310(((struct s_1400fb0d0_1 *)(local_218)), ((uint64_t)(v8)), ((struct s_141322e40_0 *)(local_228)), 0);
                sub_1400fb340(((struct s_1400fb340_0 *)(local_218)), ((struct s_1400fb230_1 *)(local_d8)));
                v10 = *(uint64_u *)&local_1f9[81];
                if (v10 != 0) {
                    ((fn_t)v10)((uint64_t)local_1f9 & 0xfffffffffffffff0);
                }
                sub_1400fb180(((struct s_1400fb180_0 *)(local_d8)), ((struct s_1400fb0d0_1 *)(local_218)));
                sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_d8)), ((struct s_1400fb0d0_1 *)(local_178)));
                if (a4 == NULL) {
                    for (;;) {
                        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_218)), ((struct s_144f971b0_0 *)(local_178))) == 0) break;
                        sub_144f97160(((struct s_1400fb0d0_1 *)(local_218)));
                    }
                } else {
                    for (;;) {
                        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_218)), ((struct s_144f971b0_0 *)(local_178))) == 0) break;
                        v2 = (struct s_140d24010_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_218)));
                        if ((v2->f0x65_8 & 2) == 0) goto continue_b19;
                        v11 = (struct s_140d24010_35 *)sub_1416a4650(a4->f0x9c_32);
                        if (v11 == NULL) goto continue_b19;
                        v12 = (void *)v11->f0x10_64;
                        if (v12 == NULL) goto continue_b19;
                        v13 = v2->f0x58_32;
                        if (v13 == ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12)) {
                            *(uint32_u *)a3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8);
                            v14 = 1;
                            goto L_b33;
                        }
                    continue_b19:
                        sub_144f97160(((struct s_1400fb0d0_1 *)(local_218)));
                    }
                }
                v14 = 0;
                v2 = NULL;
            L_b33:
                v15 = *(uint64_u *)&local_159[81];
                if (v15 != 0) {
                    ((fn_t)v15)((uint64_t)local_159 & 0xfffffffffffffff0);
                }
                v16 = *(uint64_u *)&local_1f9[81];
                if (v16 != 0) {
                    ((fn_t)v16)((uint64_t)local_1f9 & 0xfffffffffffffff0);
                }
                v17 = *(uint64_u *)&local_b9[81];
                if (v17 != 0) {
                    ((fn_t)v17)((uint64_t)local_b9 & 0xfffffffffffffff0);
                }
                if (v14 != 0) {
                    return (uint64_t)v2;
                }
            }
        }
    }
    if (a4 == NULL) {
        return 0;
    }
    if (a4->f0x30_8 != 2) {
        return 0;
    }
    v18 = (struct s_140d24010_38 *)sub_1416a45b0(a4, a3);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0x10_16;
    if (v19 == 0) {
        return 0;
    }
    v20 = (void *)v18->f0x8_64;
    v21 = (uint32_t)v19 << 3;
    v22 = 0;
    do {
        v2 = ((struct s_140d24010_34 *)(*(ptr_u *)(((char *)(v20)) + v22)));
        if (v2 == NULL || *(uint32_u *)(((char *)((void *)v2)) + 64) != 0x1d2757a5) goto continue_b49;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x4dd307d3)   != 0 && (v2->f0x65_8 & 2) != 0) {
            return (uint64_t)v2;
        }
    continue_b49:
        v22 = v22 + 8;
    } while (v21 != v22);
    return 0;
}

void sub_140d24360(struct s_140d24360_0 *a1, struct s_1436d0dd0_1 *a2)
{
    void *v1;
    int32_t v2;
    int64_t v3, v5;
    struct s_140d24360_32 *v4;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x7cb4_32 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v4 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x7cb8_64 + (v3 << 3) - 8)));
        if (v4 != NULL) {
            if ((uint8_t)sub_1436d0d80(v4->f0x98_32) == 0) {
                if ((uint8_t)sub_1436d0dd0(((struct s_1436d0dd0_0 *)(v4)), a2) != 0) {
                    sub_1436d0f50(v4, ((struct s_1436d0f50_1 *)(a2)));
                    break;
                }
            }
        }
        v5 = v3 - 1;
        if (v3 < 2) break;
        v3 = v5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1464de9c0 *class_1464de9c0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144db62b0_0 *v1;
    uint128_t local_18;

    local_18 = ((uint128_t)a6 << 64) | a5;
    ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->ctor(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_1464de9c0_vtbl *)((void *)&g_1464de9c0));
    this->f0xf00_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 3848) = *(uint128_t *)&g_14abb6900;
    this->f0xef0_32 = 5;
    v1 = (struct s_144db62b0_0 *)this->f0xee0_64;
    if (v1 != NULL) {
        if (this->f0xeec_32 == -1) {
            this->f0xeec_32 = (uint32_t)sub_144ed5a70(v1, 9);
        }
    }
    return this;
}

void sub_140d24470(struct s_140d24470_0 *a1, struct s_1436d1130_1 *a2)
{
    void *v1;
    int32_t v2, v6;
    int64_t v3, v5, v7, v9;
    struct s_140d24470_32 *v4;
    struct s_140d24470_33 *v8;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x7bfc_32 - 1;
    if (v2 > -1) {
        v3 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v4 = ((struct class_1464eba70 *)(*(ptr_u *)(a1->f0x7c00_64 + (v3 << 3) - 8)));
            if (v4 != NULL) {
                if ((uint8_t)sub_1436d0d80(v4->f0x34_32) == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, a2)   != 0), 0)) {
                        sub_1436d1130(v4, a2);
                    }
                }
            }
            v5 = v3 - 1;
            if (v3 < 2) break;
            v3 = v5;
        }
    }
    v6 = a1->f0x7c4c_32 - 1;
    if (v6 <= -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v7 = (uint64_t)(uint32_t)v6 + 1;
    for (;;) {
        v8 = ((struct class_1464eba70 *)(*(ptr_u *)(a1->f0x7c50_64 + (v7 << 3) - 8)));
        if (v8 != NULL) {
            if ((uint8_t)sub_1436d0d80(v8->f0x34_32) == 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, a2)   != 0), 0)) {
                    sub_1436d1130(v8, a2);
                }
            }
        }
        v9 = v7 - 1;
        if (v7 < 2) break;
        v7 = v9;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_140d24550(void *a1, struct s_1400ff2c0_3 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140d24550_32 *v2;
    struct s_141293dd0_0 *v3;

    v1 = a5;
    v2 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
    v3 = (struct s_141293dd0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xb8_64)), v2->f0xc0_16, a3);
    if (v3 == NULL) {
        v3 = (struct s_141293dd0_0 *)sub_1418b7e20(v2, a1, a2, a3, a4, v1, 0);
        if (v3 == NULL) {
            return 8;
        }
    }
    return sub_141293dd0(v3);
}

void sub_140d245e0(struct s_140d245e0_0 *a1, struct s_140d245e0_1 *a2)
{
    struct s_140d245e0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v15, v16, v17, v19, v26, v27, v29, v36, v37, v39, v46, v47, v49;
    struct s_140d245e0_0 *v4;
    uint64_t v7, v10, v11, v13, v14, v18, v21, v22, v24, v25, v28, v31, v32, v34, v35, v38, v41, v42,
        v44, v45, v48, v51, v52, v54, v55;
    void *v9, *v12, *v20, *v23, *v30, *v33, *v40, *v43, *v50, *v53;
    uint128_t local_48;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    v4 = (struct s_140d245e0_0 *)a2->f0x250_64;
    if (v4 != NULL) {
        sub_1436d0850(v4, a2);
    }
    v5 = a1->f0xfc_32;
    if (__builtin_expect(!!(v5 == a1->f0xf8_32), 0)) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = a1->f0xfc_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x100_64;
            v10 = (uint64_t)v8 << 2;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v9)) + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        v13 = a1->f0x100_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x100_64 = v7;
        a1->f0xf8_32 = v6;
        v14 = a1->f0xfc_32;
    } else {
        v14 = v5;
        v7 = a1->f0x100_64;
    }
    v15 = v3 | v2;
    a1->f0xfc_32 = v14 + 1;
    if (v7 != 0) {
        *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v14 << 2)) = v15;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 1104) = local_48;
    a2->f0x250_64 = (uint64_t)a1;
    if ((a1->f0xa8_8 & 0x22) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 140))(a2)   == 0) goto L_b13;
    }
    v16 = a1->f0x10c_32;
    if (__builtin_expect(!!(v16 == a1->f0x108_32), 0)) {
        v17 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = sub_144d9c140(4, (uint64_t)v17 << 2);
        v19 = a1->f0x10c_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x110_64;
            v21 = (uint64_t)v19 << 2;
            v22 = 0;
            do {
                v23 = (void *)(v18 + v22);
                if (v23 != NULL) {
                    *(uint32_u *)v23 = *(uint32_u *)(((char *)(v20)) + v22);
                }
                v22 = v22 + 4;
            } while (v21 != v22);
        }
        v24 = a1->f0x110_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x110_64 = v18;
        a1->f0x108_32 = v17;
        v25 = a1->f0x10c_32;
    } else {
        v25 = v16;
        v18 = a1->f0x110_64;
    }
    a1->f0x10c_32 = v25 + 1;
    if (v18 != 0) {
        *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v25 << 2)) = v15;
    }
L_b13:
    if ((a1->f0xa8_8 & 4) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 141))(a2)   == 0) goto L_b19;
    }
    v26 = a1->f0x11c_32;
    if (__builtin_expect(!!(v26 == a1->f0x118_32), 0)) {
        v27 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        v28 = sub_144d9c140(4, (uint64_t)v27 << 2);
        v29 = a1->f0x11c_32;
        if (v29 != 0) {
            v30 = (void *)a1->f0x120_64;
            v31 = (uint64_t)v29 << 2;
            v32 = 0;
            do {
                v33 = (void *)(v28 + v32);
                if (v33 != NULL) {
                    *(uint32_u *)v33 = *(uint32_u *)(((char *)(v30)) + v32);
                }
                v32 = v32 + 4;
            } while (v31 != v32);
        }
        v34 = a1->f0x120_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        a1->f0x120_64 = v28;
        a1->f0x118_32 = v27;
        v35 = a1->f0x11c_32;
    } else {
        v35 = v26;
        v28 = a1->f0x120_64;
    }
    a1->f0x11c_32 = v35 + 1;
    if (v28 != 0) {
        *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v35 << 2)) = v15;
    }
L_b19:
    if ((a1->f0xa8_8 & 8) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 142))(a2)   == 0) goto L_b25;
    }
    v36 = a1->f0x12c_32;
    if (__builtin_expect(!!(v36 == a1->f0x128_32), 0)) {
        v37 = (v36 > 1 ? v36 >> 1 : 1) + v36;
        v38 = sub_144d9c140(4, (uint64_t)v37 << 2);
        v39 = a1->f0x12c_32;
        if (v39 != 0) {
            v40 = (void *)a1->f0x130_64;
            v41 = (uint64_t)v39 << 2;
            v42 = 0;
            do {
                v43 = (void *)(v38 + v42);
                if (v43 != NULL) {
                    *(uint32_u *)v43 = *(uint32_u *)(((char *)(v40)) + v42);
                }
                v42 = v42 + 4;
            } while (v41 != v42);
        }
        v44 = a1->f0x130_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        a1->f0x130_64 = v38;
        a1->f0x128_32 = v37;
        v45 = a1->f0x12c_32;
    } else {
        v45 = v36;
        v38 = a1->f0x130_64;
    }
    a1->f0x12c_32 = v45 + 1;
    if (v38 != 0) {
        *(uint32_u *)(v38 + ((uint64_t)(uint32_t)v45 << 2)) = v15;
    }
L_b25:
    if ((a1->f0xa8_8 & 0x10) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 143))(a2)   == 0) {
            sub_1415b49d0((uint8_t)a1->f0x148_32, ((struct s_1415b49d0_1 *)(a2))); return;
        }
    }
    v46 = a1->f0x13c_32;
    if (__builtin_expect(!!(v46 == a1->f0x138_32), 0)) {
        v47 = (v46 > 1 ? v46 >> 1 : 1) + v46;
        v48 = sub_144d9c140(4, (uint64_t)v47 << 2);
        v49 = a1->f0x13c_32;
        if (v49 != 0) {
            v50 = (void *)a1->f0x140_64;
            v51 = (uint64_t)v49 << 2;
            v52 = 0;
            do {
                v53 = (void *)(v48 + v52);
                if (v53 != NULL) {
                    *(uint32_u *)v53 = *(uint32_u *)(((char *)(v50)) + v52);
                }
                v52 = v52 + 4;
            } while (v51 != v52);
        }
        v54 = a1->f0x140_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        a1->f0x140_64 = v48;
        a1->f0x138_32 = v47;
        v55 = a1->f0x13c_32;
    } else {
        v55 = v46;
        v48 = a1->f0x140_64;
    }
    a1->f0x13c_32 = v55 + 1;
    if (v48 == 0) {
        sub_1415b49d0((uint8_t)a1->f0x148_32, ((struct s_1415b49d0_1 *)(a2))); return;
    }
    *(uint32_u *)(v48 + ((uint64_t)(uint32_t)v55 << 2)) = v15;
    sub_1415b49d0((uint8_t)a1->f0x148_32, ((struct s_1415b49d0_1 *)(a2))); return;
}

uint64_t sub_140d24a60(struct class_1464ce790 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140d24a60_32 *v3;
    void *v8, *v9;

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 == v1 >> 22) {
        v6 = v3->f0x30_32;
        v7 = v4 & v6;
        if (v7 == v6) {
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
                return VCALL(v9, 66)(v9, v8, v7, v5);
            }
        }
    }
    return v2;
}

void sub_140d24ae0(struct s_140d24ae0_0 *a1)
{
    struct s_140d24ae0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint32_t v7;
    uint8_t v8;

    v1 = (struct s_140d24ae0_32 *)a1->f0xa28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xc8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xc0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)v6;
        v8 = *(uint8_t *)(((char *)(v6)) + 4);
        if ((uint8_t)sub_1402f4220(a1->f0x154_32, ((void *)(a1->f0x158_64)), v7) != v8) {
            sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), a1, v7, v8 ^ 1);
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

void sub_140d24b70(struct s_140d24b70_0 *a1, struct s_140d24b70_1 *a2)
{
    struct s_140004b40_0 *v1;
    uint8_t v2;
    uint64_t v3, v6, v9, v10, v16, v18, v19, v24, v25;
    uint16_t v4;
    uint32_t v5, v7, v8, v14, v15, v20, v21, v23, v26, v27;
    void *v11, *v22;
    struct s_140d24b70_32 *v12, *v13;
    struct s_140d24b70_33 *v17;
    uint8_t local_f8[48];
    uint8_t local_c8[12];
    uint8_t local_bc[124];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 0x40188));
    sub_140004b40(v1);
    *(uint64_u *)local_c8 = 32;
    v2 = a2->f0x2ea_8;
    if (v2 == 0) {
        *(uint64_u *)&local_c8[4] = 0xf00000000001;
        v3 = (uint64_t)local_bc;
    } else {
        v4 = a2->f0x2e8_16;
        if (v4 == 0) {
            *(uint64_u *)&local_c8[4] = 0xf00000000001;
            v3 = (uint64_t)local_bc;
        } else {
            sub_1452466e0(&g_14ab778d0, v4, v2, ((struct s_140001550_33 *)(local_c8)));
            v5 = *(uint32_u *)&local_c8[4];
            if (v5 == 0) goto L_b12;
            v3 = (uint64_t)local_f8 + ((uint64_t)v5 << 2) + 56;
        }
    }
    *(ptr_u *)&local_f8[40] = v1;
    v6 = (uint64_t)&local_c8[8];
    do {
        v7 = *(uint32_u *)v6;
        v8 = a1->f0x98_32;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 144)));
            v9 = a1->f0x98_32;
        } else {
            v9 = v8;
        }
        v10 = v7 % (uint32_t)v9;
        v11 = (void *)a1->f0x90_64;
        v12 = ((struct s_140d24b70_32 *)(*(ptr_u *)(((char *)(v11)) + (v10 << 3))));
        v13 = v12;
        while (v13 != NULL) {
            if (v7 == v13->f0x0_32) goto L_b9;
            v13 = (struct s_140d24b70_32 *)v13->f0x38_64;
        }
        v14 = a1->f0xa0_32;
        *(uint64_u *)&local_f8[32] = v3;
        v15 = v14 + 1;
        a1->f0xa0_32 = v15;
        if (__builtin_expect(!!(v15 == (uint32_t)v9 && a1->f0xa7_8 != 0), 0)) {
            v16 = sub_1400f6200(v9);
            sub_145710050(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 144)), (uint32_t)v16);
            v11 = (void *)a1->f0x90_64;
            v10 = v7 % a1->f0x98_32;
            v12 = ((struct s_140d24b70_32 *)(*(ptr_u *)(((char *)(v11)) + (v10 << 3))));
        }
        v17 = (struct s_140d24b70_33 *)sub_144f97130(64);
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            v18 = v10 << 3;
            *(ptr_u *)(((char *)(v11)) + v18) = v17;
            v13 = ((struct s_140d24b70_32 *)(*(ptr_u *)(a1->f0x90_64 + v18)));
            v3 = *(uint64_u *)&local_f8[32];
        } else {
            v17->f0x0_32 = v7;
            v17->f0x8_64 = 0xbf80000000000000;
            *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
            v17->f0x30_32 = 0;
            v17->f0x38_64 = (uint64_t)v12;
            v19 = v10 << 3;
            *(ptr_u *)(((char *)(v11)) + v19) = v17;
            v13 = ((struct s_140d24b70_32 *)(*(ptr_u *)(a1->f0x90_64 + v19)));
            v3 = *(uint64_u *)&local_f8[32];
        }
    L_b9:
        v20 = v13->f0x14_32;
        if (__builtin_expect(!!(v20 == v13->f0x10_32), 0)) {
            v21 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v22 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
            v23 = v13->f0x14_32;
            if (v23 != 0) {
                memcpy(v22, ((void *)(v13->f0x18_64)), (uint64_t)v23 << 3);
            }
            v24 = v13->f0x18_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v13->f0x18_64 = (uint64_t)v22;
            v13->f0x10_32 = v21;
            v25 = v13->f0x14_32;
        } else {
            v25 = v20;
            v22 = (void *)v13->f0x18_64;
        }
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_f8[40]));
        v6 = v6 + 4;
        v13->f0x14_32 = v25 + 1;
        *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v25 << 3)) = a2;
    } while (v6 != v3);
L_b12:
    *(uint32_u *)&local_c8[4] = 0;
    v26 = a2->f0x88_32;
    if (((uint8_t)v26 & 4) == 0) {
        a2->f0x88_32 = v26 | 4;
        v27 = a1->f0xac_32;
        a1->f0xac_32 = v27 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v27 << 3) + 176) = a2;
    }
    sub_140d24e30(a2->f0x24_32, a2->f0x58_32);
    sub_144d9dab0(v1);
    return;
}

void sub_140d24e30(uint32_t a1, uint32_t a2)
{
    struct s_140d24e30_32 *v1;
    struct s_140d24e30_33 *v2;
    struct s_140d24e30_34 *v3;
    void *v4, *v12;
    uint32_t v5, v8, v9, v10;
    uint8_t v6;
    struct s_140d24e30_35 *v7;
    uint64_t v11;

    if (a1 == 0xdb7c11da || a1 == 0x2b991c0d) {
        return;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d24e30_33 *)sub_14504fd60(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d24e30_34 *)sub_14139c7b0(a2);
    if (__builtin_expect(!!((uint8_t)sub_14139c780(v3) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140d257c0(v2->f0x34_32, ((void *)(v2->f0x38_64)), v3) != 0) {
        return;
    }
    v4 = ((char *)((void *)v2)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v5 = 0x1ffff;
    } else {
        v6 = v3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    v9 = v2->f0x34_32;
    if (__builtin_expect(!!(v9 == v2->f0x30_32), 0)) {
        v10 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_140d25920)(((char *)((void *)v2)) + 48, (v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = v2->f0x34_32;
    } else {
        v11 = v9;
    }
    v12 = (void *)v2->f0x38_64;
    v2->f0x34_32 = v11 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v5;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v4, __noarg); return;
}

void sub_140d24f50(struct s_140d24f50_0 *a1, struct s_140d24f50_1 *a2, float a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v8;
    uint64_t v2;
    float v3;
    struct s_140d24f50_35 *v4;
    void *v9, *v10;

    sub_140d250e0(a1);
    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    a1->f0x3d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x60_64 = a2->f0x30_64;
    if (__builtin_expect(!!(!(a3 > 0.0f)), 0)) {
        v1 = a1->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = 0.25f;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v3 = 0.25f;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
                v6 = (v5 >> 17) & 0x3ff;
                if (v6 != v1 >> 22) {
                    v3 = 0.25f;
                } else {
                    v7 = v4->f0x30_32;
                    v8 = v5 & v7;
                    if (__builtin_expect(!!(v8 != v7), 1)) {
                        v3 = 0.25f;
                    } else {
                        v9 = (void *)v4->f0x0_64;
                        if (v9 == NULL) {
                            v3 = 0.25f;
                        } else {
                            v10 = ((char *)(v9)) + (uint32_t)v2 * v4->f0x8_32;
                            v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 66))(v10, v9, v8, v6));
                        }
                    }
                }
            }
        }
    } else {
        v3 = a3;
    }
    a1->f0x70_f32 = v3;
    if (__builtin_expect(!!((uint8_t)sub_140d251b0(a1, a4) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0), 0)) {
        sub_140c9b0f0(a1); return;
    }
    sub_140d25410(((struct s_140003fc0_0 *)(*(uint64_u *)&g_147bdbff8)), ((struct s_1400016d0_33 *)(a1))); return;
}

int32_t sub_140d250e0(struct s_140d250e0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_8 != 1), 1)) {
        return sub_140d25170(a1);
    }
    if (a1->f0x12_8 == 0) {
        sub_140d25390(a1->f0x58_32);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
            sub_142b1dd60(a1);
        } else {
            sub_140d25300(((struct s_14016e410_0 *)(*(uint64_u *)&g_147bdbff8)), a1->f0x18_64);
        }
    }
    return sub_140d25170(a1);
}

int32_t sub_140d25170(struct s_140d25170_0 *a1)
{
    uint64_t v1;

    a1->f0x10_8 = 0;
    a1->f0x11_8 = a1->f0x14_8;
    a1->f0x12_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    v1 = sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)));
    a1->f0x70_32 = 0;
    return v1;
}

int32_t sub_140d251b0(struct s_140d251b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140d251b0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_140d25260(((struct s_1400016d0_33 *)(v7)), a2) != 0) {
        VCALL(v7, 57)(v7, 1);
        a1->f0x10_8 = 1;
        a1->f0x12_8 = 0;
        return 1;
    }
    return 0;
}

int32_t sub_140d25260(struct s_140d25260_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1450026f0(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        return 0;
    }
    if ((a1->f0x30_8 & 0xfe) != 2) {
        v3 = sub_142b1dcc0(a1);
    } else {
        v3 = sub_142b1dc50(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    }
    if (v3 != 0) {
        return v2;
    }
    return 0;
}

void sub_140d25300(struct s_140d25300_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v7;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v5) == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v3 == a1->f0x20_32), 0)) {
        v6 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)a1)) + 32, (v3 > 1 ? v6 : 1) + v3, (uint8_t)v6);
        v7 = a1->f0x24_32;
        v2 = (void *)a1->f0x28_64;
    } else {
        v7 = v3;
    }
    a1->f0x24_32 = (uint32_t)v7 + 1;
    *(uint64_u *)(((char *)(v2)) + (v7 << 3)) = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140d25390(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140d25390_32 *v2;
    void *v6, *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v4 = (v3 >> 17) & 0x3ff;
    if (v4 == a1 >> 22 && (v5 = v2->f0x30_32, (v3 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v1 * v2->f0x8_32;
            VCALL(v7, 57)(v7, 0, v6, v4); return;
        }
    }
    return;
}

void sub_140d25410(struct s_140d25410_0 *a1, struct s_1450caf90_0 *a2)
{
    void *v1, *v2, *v8;
    uint32_t v3;
    struct s_1450caf90_0 *v4;
    uint64_t v5, v6, v7;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_20 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, &local_20);
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1450caf90_0 *)local_20;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v6) == (uint64_t)v4) goto L_b10;
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (__builtin_expect(!!(v3 == a1->f0x0_32), 0)) {
        sub_140c87600(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v7 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    } else {
        v7 = v3;
    }
    a1->f0x4_32 = (uint32_t)v7 + 1;
    v4 = (struct s_1450caf90_0 *)local_20;
    if (v2 != NULL) {
        v8 = ((char *)(v2)) + (v7 << 3);
        *(ptr_u *)v8 = v4;
        if (v4 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
        sub_1450caf90(v4, v8);
        v4 = (struct s_1450caf90_0 *)local_20;
    }
L_b10:
    if (v4 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    sub_1450cb0e0(v4, &local_20);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

int32_t sub_140d254e0(struct s_140d254e0_0 *a1, void *a2, void *a3)
{
    struct s_140d254e0_32 *v1;
    uint32_t v2, v11, v13, v19, v20, v22;
    struct s_140d254e0_33 *v3;
    struct s_140d254e0_34 *v4;
    struct s_140d254e0_35 *v5;
    struct s_140d254e0_36 *v6;
    struct s_140d254e0_37 *v7;
    struct s_140d254e0_38 *v8;
    struct s_14134c740_0 *v9;
    uint64_t v10, v12, v14, v18;
    uint8_t v15, v21;
    struct s_140d254e0_40 *v16;
    struct s_140d254e0_44 *v17;
    struct s_140d254e0_41 *v23;

    v1 = (struct s_140d254e0_32 *)sub_1409dd570(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140d254e0_33 *)sub_144e63d10(v2);
        if (v3 != NULL && (v3->f0x234_8 & 0x40) != 0) {
            return 0;
        }
        v4 = (struct s_140d254e0_34 *)sub_144e23bb0(v2);
        if (v4 != NULL && (v4->f0x10_8 & 3) != 0) {
            return 0;
        }
        v5 = (struct s_140d254e0_35 *)sub_144da6540(v2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_140d254e0_36 *)v5->f0x1078_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 0;
        }
        v7 = (struct s_140d254e0_37 *)sub_144da10f0(v2);
        if (v7 != NULL) {
            v8 = (struct s_140d254e0_38 *)sub_1452dd690(((struct class_146628a10 *)(v7->f0x650_64)));
            if (v8 != NULL) {
                if (sub_1413397d0(v8->f0x1a0_32, v8->f0x1f0_8) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_1413c4920(v8, 0, 1, 1) != 0) {
                    return 0;
                }
            }
        }
        v9 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
        if (v9 != NULL) {
            if ((uint8_t)sub_14134c740(v9, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_1451a5a90(a1) != 0) {
            v10 = sub_141ff0920(a1);
            v11 = a1->f0x9c_32;
            if ((uint8_t)v10 != 0) {
                v12 = v11;
            } else {
                v13 = v6->f0x1bc_32;
                v14 = sub_144ef6280(v11);
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    if ((*(uint8_t *)(v14 + 60) & 0x20) != 0) {
                        v12 = v11;
                        goto L_b11;
                    }
                    v15 = (*(uint8_t *)(v14 + 200) & 0x20) >> 5;
                }
                if (v13 != 0) {
                    v12 = v11;
                } else {
                    if (v15 == 0) {
                        return 0;
                    }
                    v12 = v11;
                }
            }
        } else {
            v12 = a1->f0x9c_32;
        }
    L_b11:
        if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
            if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540((uint32_t)v12))) + 4264) + 3250) & 0x90) != 0) {
                return 0;
            }
        }
        v16 = (struct s_140d254e0_40 *)((uint64_t (*)(FD_ANYARGS))sub_144f3ea40)(*(uint64_u *)(sub_144da10f0((uint32_t)v12) + 1616), 16, 0);
        if (v16 == NULL || (v16->f0xd0_32 & 0x1fc0000) != 0x140000) {
            return (v12 & 0xffffffffffffff00) | 1;
        }
        v17 = (struct s_140d254e0_44 *)sub_144eda820((uint32_t)v12);
        if (v17 == NULL) {
            return 0;
        }
        if ((v17->f0x13_8 & 0x10) != 0) {
            v18 = sub_144ef6280((uint32_t)v12);
            if ((*(uint8_t *)(v18 + 106) & 0x20) == 0 && (*(uint8_t *)(v18 + 246) & 0x20) == 0) {
                return 0;
            }
        }
        return (v12 & 0xffffffffffffff00) | 1;
    }
    v20 = v1->f0x40c_32;
    v19 = v1->f0x408_32;
    if ((uint8_t)sub_141354a50(v19, v20) != 0) {
        v21 = 1;
    } else {
        v21 = (uint8_t)sub_141aec190(v19, v20);
    }
    if ((uint8_t)sub_1430bd6e0(((struct s_1430bd6e0_0 *)(v1)), ((uint64_t)(a2)), __noarg, __noarg) == 0) {
        if ((uint8_t)sub_1430bd970(((struct s_141667fe0_0 *)(v1)), ((uint64_t)(a2))) == 0) {
            return 0;
        }
    }
    if (v21 == 0) {
        v22 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (a3 == NULL) {
            return v22;
        }
        *(uint8_t *)a3 = v21;
        return v22;
    }
    v23 = (struct s_140d254e0_41 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v23 != NULL) {
        if ((v23->f0x1e05_8 & 1) != 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
