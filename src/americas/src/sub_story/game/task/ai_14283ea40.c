#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ea40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/task/ai_142838000.h"
#include "americas/src/sub_story/game/camera/camera_1438cf580.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t sub_14283ea40(struct s_14283ea40_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v12;
    struct s_14283ea40_34 *v4;
    uint16_t v6;
    void *v7, *v8;
    struct s_144f3ea40_0 *v9;
    struct s_1438cf580_0 *v10;
    struct s_14134c740_0 *v11;
    struct s_141a8b710_0 *v13;

    v1 = *(uint32_u *)(a1->f0x268_64 + 156);
    v2 = sub_144da10f0(v1) + 1616;
    if (sub_144f3ea40(*(uint64_u *)v2, 114) == 0) {
        if ((uint8_t)sub_142838000(v1) == 0) {
            return 0;
        }
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 49) & 0x20) != 0 || (*(uint8_t *)(v3 + 189) & 0x20) != 0) {
            return 0;
        }
    }
    v4 = (struct s_14283ea40_34 *)sub_144dd7540(v1);
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v5 = sub_144f92d40(sub_145073c10(), 0, 0);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    if (v4 != NULL) {
        v6 = v4->f0x10_32;
        if ((v6 >> 11) & 1 && v4->f0x8e8_64 != 0) {
            v7 = (void *)sub_144f3ea40(*(uint64_u *)v2, 17);
            if (v7 == NULL) {
                return 0;
            }
            return VCALL(v7, 135)(v7);
        }
        if (((uint8_t)v6 & 0x20) != 0 && v4->f0x898_64 != 0) {
            v8 = (void *)sub_144f3ea40(*(uint64_u *)v2, 156);
            if (v8 == NULL) {
                return 0;
            }
            return VCALL(v8, 137)(v8);
        }
    }
    v9 = *(ptr_u *)v2;
    v10 = (struct s_1438cf580_0 *)sub_144f3ea40(v9, 16);
    if (v10 != NULL) {
        return sub_1438cf580(v10, __noarg, __noarg, __noarg);
    }
    v11 = (struct s_14134c740_0 *)sub_144f661b0(a1->f0x268_64, 0);
    if (v11 != NULL) {
        v12 = sub_14134c740(v11, 0, 1, 0, 0);
        return v12;
    }
    v13 = (struct s_141a8b710_0 *)sub_144f3ea40(v9, 347);
    if (v13 == NULL) {
        return 0;
    }
    return sub_141a8b710(v13, 0);
}
