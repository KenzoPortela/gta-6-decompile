#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0390.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

int8_t sub_1451d0390(struct s_1451d0390_0 *a1, struct s_1407a07b0_0 *a2, uint64_t a3)
{
    if ((a1->f0x26e_8 & 2) != 0) {
        return sub_1451d03a0(a1, a2, a3);
    }
    return 1;
}

int8_t sub_1451d03a0(struct s_1451d03a0_0 *a1, struct s_1407a07b0_0 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint64_t local_20;

    if (a1->f0x518_8 == 0) {
        return 1;
    }
    if ((uint32_t)a3 == 0) {
        sub_144e43930(a2, &local_20);
        v1 = sub_145022fb0(a1, local_20);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
        } else {
            v3 = (uint32_t)(uint16_t)sub_1407a07b0(a2) << 5;
            v2 = *(uint8_t *)(a1->f0x528_64 + v3 + 24);
        }
    } else {
        v4 = sub_145022fb0(a1, a3);
        v2 = (uint8_t)v4 != 0;
    }
    return v2;
}
