#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373a720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce830.h"
#include "americas/src/sub_story/game/task/ai_142cee070.h"
#include "americas/src/sub_story/game/scene/scene_1439c0a00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

int8_t class_146355540::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373a720_32 *v1;
    uint32_t v2;
    struct s_14373a720_33 *v3;
    uint32_t local_14;

    v1 = (struct s_14373a720_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v2) != 0) {
            v3 = (struct s_14373a720_33 *)sub_144fdf400(v2);
            sub_1439c0a00(((struct s_140003340_34 *)(v3->f0x3b0_64)), ((struct s_140003340_34 *)(v3->f0x3d0_64)), &local_14);
            return this->f0x10_32 == local_14;
        }
    }
    return this->f0x10_32 == 0x5bf7f75e;
}
