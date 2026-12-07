#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143209330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143209330(uint32_t a1)
{
    struct s_143209330_32 *v1;
    uint64_t v2, v4, v6;
    struct s_143209330_33 *v3;
    struct s_140066b50_0 *v5;

    v1 = (struct s_143209330_32 *)sub_144fa1860(a1);
    if (v1 != NULL && (v1->f0xe40_8 & 4) != 0) {
        return 0;
    }
    v2 = sub_144ef6280(a1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 124) & 2) != 0 || (*(uint8_t *)(v2 + 264) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_14014c9a0(v3->f0xe94_32, v3->f0xe98_64, 0x5e37caeb) != 0) {
        v4 = sub_144e6ea40(a1);
        if (v4 != 0) {
            v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140066b50)(v5, 0xc9d23088, 235)   == 0) {
                v6 = sub_140066b50(v5, 0x2acb6a00d);
                return (uint8_t)v6 ^ 1;
            }
        }
    }
    return 0;
}
