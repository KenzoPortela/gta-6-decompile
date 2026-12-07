#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443eca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14661dbf0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1443eca60_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1443eca60_34 *v4;

    v1 = (struct s_1443eca60_32 *)sub_144e6ea00(a2, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v3) != 0) {
            v4 = (struct s_1443eca60_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v3) + 1616), 19);
            if (v4 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | v4->f0x100_8;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
