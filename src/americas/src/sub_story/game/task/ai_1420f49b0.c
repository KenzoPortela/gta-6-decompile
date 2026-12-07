#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f49b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_1420f49b0(uint8_t a1)
{
    struct s_1420f49b0_32 *v1;
    uint32_t v2;
    struct s_1420f49b0_36 *v3;
    struct s_1420f49b0_33 *v4;
    uint64_t v5;
    struct s_1420f49b0_34 *v6;

    v1 = (struct s_1420f49b0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450e1ac0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
        v3 = *(ptr_u *)(sub_144d9f7c0(v2) + 7784);
        if (v3 != NULL) {
            v1 = (struct s_1420f49b0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if (v3->f0x1c_8 != 0) {
                return (uint64_t)v1;
            }
        }
    }
    v4 = (struct s_1420f49b0_33 *)sub_144da10f0(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_144e92640)((void *)v4 + 848, 19, 0);
    v1 = (struct s_1420f49b0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if ((uint32_t)v5 != -1) {
        return (uint64_t)v1;
    }
    v6 = (struct s_1420f49b0_34 *)sub_144f3ea40(v4->f0x650_64, 16);
    if (v6 != NULL && (v6->f0xd0_32 & 0x1fc0000) == 0x8c0000) {
        return (uint64_t)v1;
    }
    return 0;
}
