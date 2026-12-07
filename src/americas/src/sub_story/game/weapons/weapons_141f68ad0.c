#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"

int8_t sub_141f68ad0(struct s_141f68ad0_0 *a1)
{
    uint32_t v1;
    struct s_141f68ad0_32 *v2;
    struct s_141f68ad0_33 *v3;
    uint64_t v4, v6;
    struct s_14004d4a0_0 *v5;
    uint8_t local_11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141f68ad0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141f68ad0_33 *)v2->f0x1080_64;
    if (v3 == NULL || v3->f0xb8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452dd630(v1, 5) != 0) {
        v4 = sub_144e6ea40(a1->f0x9c_32);
        if (v4 != 0) {
            v5 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v4);
            local_11 = 0;
            v6 = sub_14004d4a0(v5, 0xbb0bf1a0, &local_11);
            if ((uint8_t)v6 != 0) {
                return local_11;
            }
        }
    }
    return 0;
}
