#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1436aba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

int32_t sub_1436aba20(struct s_1436aba30_0 *a1)
{
    return sub_1436aba30(a1);
}

int32_t sub_1436aba30(struct s_1436aba30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v11, v12, v14;
    struct s_1436aba30_32 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_1436aba30_33 *v7;
    struct s_1452feca0_0 *v8;
    struct s_1436aba30_34 *v9;
    struct s_1436aba30_35 *v10;
    struct s_1436aba30_36 *v13;
    struct s_1436aba30_37 *v15;
    struct s_1436aba30_38 *v16;
    uint64_t local_28;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 132) & 0x10) != 0 || (*(uint8_t *)(v2 + 272) & 0x10) != 0) {
            return 1;
        }
        if ((*(uint8_t *)(v2 + 136) & 2) != 0 || (*(uint8_t *)(v2 + 276) & 2) != 0) {
            return 41;
        }
    }
    v3 = (struct s_1436aba30_32 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        return 65;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    v5 = sub_144f3ea40(v4, 16);
    if ((sub_144f3ea40(v4, 156) | v5) == 0) {
        return 65;
    }
    v6 = sub_1436abc70(a1);
    if ((uint32_t)v6 != 1) {
        return v6;
    }
    v7 = (struct s_1436aba30_33 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v7 != NULL) {
        v8 = (struct s_1452feca0_0 *)v7->f0x1e0_64;
        v9 = (struct s_1436aba30_34 *)v7->f0x3f0_64;
        if ((uint8_t)sub_143075bf0(v8, v9) == 0 && (v9 == NULL || (v9->f0x3b_8 & 1) == 0)) {
            if ((uint8_t)sub_140e826c0(v7) == 0) {
                return 333;
            }
            v8 = (struct s_1452feca0_0 *)v7->f0x1e0_64;
        }
        if ((uint8_t)sub_1452fec40(v7->f0xd0_32, v8, 0) != 0) {
            return 565;
        }
    }
    if (sub_140c24aa0(a1) != 0) {
        return 69;
    }
    sub_144ec8b40();
    v10 = (struct s_1436aba30_35 *)sub_144ec8b50();
    v11 = sub_14006e5d0(v10->f0x20_64, v10->f0x28_16, 0x1c46ad2);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_28, *(uint16_u *)&g_14ab7a414, *(uint8_t *)&g_14ab7a416);
    v12 = sub_14501bc50(local_28);
    if ((uint8_t)v11 == 0) {
        if (((*(uint8_t *)(v12 + 70) ^ 1) & *(uint8_t *)(v12 + 69)) == 0) {
            if ((uint8_t)sub_14523c910() == 0) {
                if ((uint8_t)sub_140fba6d0() == 0) {
                    return 20;
                }
            }
        }
    }
    v13 = (struct s_1436aba30_36 *)sub_144e23bb0(a1->f0x9c_32);
    if (v13 == NULL || (v13->f0x10_8 & 1) == 0) {
        return 1;
    }
    v14 = sub_144feb630(v13, 0);
    v15 = *(ptr_u *)&g_14ab83d78;
    v16 = (struct s_1436aba30_38 *)sub_144f1ba00(v15->f0xc_32, v15->f0x10_64, (uint16_t)v14);
    if (v16 != NULL) {
        if ((int8_t)v16->f0x39_8 < 0) {
            return 555;
        }
    }
    return 1;
}

int32_t sub_1436abc70(struct s_141a5d390_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_1464ec728 + ((uint64_t)(uint32_t)sub_141a5d390(a1, 0) << 2));
    return v1;
}
