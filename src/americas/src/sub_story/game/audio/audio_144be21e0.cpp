#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be21e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"
#include "americas/src/sub_story/game/network/network_1459bbb70.h"

void sub_144be21e0(struct s_144be21e0_0 *a1, void *a2)
{
    uint64_t v1, v2, v8, v14;
    struct s_144be21e0_33 *v3;
    struct s_144be21e0_34 *v4;
    uint32_t v5, v7, v10, v11, v12, v13;
    struct s_144be21e0_35 *v6;
    void *v9;
    struct s_144153090_1 *v15;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be21e0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return;
    }
    local_48 = *(uint128_u *)a2;
    v4 = (struct s_144be21e0_34 *)sub_1459284d0(&local_48);
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_144be21e0_35 *)sub_1403e6730(v5);
    if (v6 != NULL && v6->f0x18_32 > 1) {
        return;
    }
    v7 = v4->f0xe80_32;
    v8 = ((uint64_t)(sub_144f3a220(v7)));
    if (v8 == 0) {
        return;
    }
    v9 = ((char *)((void *)v4)) + 32;
    if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(v9))) > 18) {
        return;
    }
    if ((uint8_t)sub_144e52850(v5) != 0) {
        if ((uint8_t)sub_1446b2730(((struct s_14007a9f0_0 *)(((char *)(sub_144da6540(v5))) + 1488)), v4) != 0) {
            return;
        }
    }
    v10 = v4->f0x101c_32;
    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    if ((uint8_t)sub_144151920(v7, v10, &local_58, v5) == 0) {
        return;
    }
    if (*(int32_u *)&g_14a9d6068 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a9d6068);
        if (*(uint32_u *)&g_14a9d6068 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a9d6030))->ctor(0xc51551cb);
            *(ptr_u *)&g_14a9d6030 = (void *)&g_146719cd0;
            *(uint16_u *)&g_14a9d6060 = 1;
            v11 = *(uint32_u *)&g_14a9d603c;
            if ((*(uint64_u *)&g_14a9d6050 | *(uint64_u *)&g_14a9d6040) == 0) {
                v12 = *(uint32_u *)&g_14a9d6038;
            } else {
                v12 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14a9d6058))(&g_14a9d6040);
            }
            *(uint8_t *)&g_14a9d6060 = (uint8_t)sub_1409d3e70(v12 + v11, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_144be2420);
            sub_1455db934(&g_14a9d6068);
        }
    }
    v13 = v3->f0x9c_32;
    if (*(uint8_t *)&g_14a9d6060 == 1) {
        if ((uint8_t)sub_144e238f0(v13) != 0) {
            return;
        }
    }
    v14 = sub_1459bbb70(v13);
    sub_141817240(((struct class_1465ad8c0 *)(v9)), v3, (uint8_t)v14);
    sub_140e6d980(v4);
    sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), ((void *)(v8)));
    v15 = (struct s_144153090_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_68)));
    if (v15 != NULL) {
        sub_140f94b30(v15, v3);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
    return;
}

uint64_t sub_144be2420(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a9d6030))->dtor();
}
