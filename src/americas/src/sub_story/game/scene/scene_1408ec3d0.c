#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408ec3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"

int32_t sub_1408ec3d0(struct s_1408ec3d0_0 *a1, struct s_1406d3c30_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_1408ec3d0_32 *v4;
    struct s_1408ec3d0_33 *v6;
    struct s_1408ec3d0_34 *v7;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 19) & 2) != 0 || (*(uint8_t *)(v1 + 159) & 2) != 0) {
            return 5;
        }
    }
    v2 = (uint32_t)sub_1408ec540(a2, a1);
    if (v2 != 0) {
        return v2;
    }
    if ((uint8_t)sub_14548c060(a1) != 0) {
        return 32;
    }
    if ((a1->f0xed_8 & 1) != 0) {
        if ((uint8_t)sub_14530eff0(a1, 20) == 0) {
            return 30;
        }
    }
    if ((uint8_t)sub_1406d3c30(a2, a1, 0) == 0) {
        return 31;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1408ec3d0_32 *)sub_144fa1860(v3);
    if (v4 != NULL) {
        v5 = v4->f0xe40_64;
        if ((v5 >> 21) & 1) {
            return 32;
        }
        if (((uint8_t)v5 & 2) != 0) {
            return 11;
        }
        if (((uint8_t)v5 & 8) != 0) {
            return 16;
        }
        if ((uint8_t)sub_140643ac0(a1, 1, 1, 0) != 0) {
            return 13;
        }
        if ((uint8_t)sub_140643a60(a1, 1) != 0) {
            return 11;
        }
    }
    v6 = (struct s_1408ec3d0_33 *)sub_144d9f7c0(v3);
    if (v6 != NULL) {
        if ((uint8_t)sub_14537e520(v6->f0x6e68_64) != 0) {
            return 18;
        }
        if ((uint8_t)sub_144f14c70(v6->f0x14_32, 2) != 0) {
            return 19;
        }
    }
    v7 = (struct s_1408ec3d0_34 *)sub_144eda820(v3);
    if (v7 == NULL || (v7->f0x15_8 & 0x20) == 0) {
        return 0;
    }
    return 33;
}
