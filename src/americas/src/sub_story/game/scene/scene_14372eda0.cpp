#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372eda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/scene/scene_14372ed10.h"
#include "americas/src/sub_story/game/task/ai_144a2e230.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464ef850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372eda0_32 *v1;
    struct s_14372eda0_33 *v2;
    uint32_t v3;
    int32_t v4, v7;
    uint64_t v5, v8, v9;
    struct s_14372eda0_34 *v6;

    v1 = (struct s_14372eda0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14372eda0_33 *)sub_144da10f0(v1->f0x9c_32);
    v3 = v2->f0x3c0_64;
    if ((v3 >> 20) & 1) {
        v4 = v2->f0x3b8_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 850) << 16 != 0x1940000) goto continue_14372edf9;
                v6 = (struct s_14372eda0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 404);
                if (v6 == NULL) break;
                return sub_144a2e230(v6->f0xd0_32);
            continue_14372edf9:
                v5 = v5 + 1;
            } while ((uint64_t)v4 != v5);
        }
    }
    if ((int16_t)v3 > -1) {
        return 0;
    }
    v7 = v2->f0x3b8_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v8 << 2) + 850) << 16 == 0xcf0000) break;
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            return 0;
        }
    }
    v9 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 207);
    return v9 != 0;
}
