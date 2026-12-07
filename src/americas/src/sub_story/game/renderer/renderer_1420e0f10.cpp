#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619cf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0f10_32 *v1;
    struct s_1420e0f10_33 *v2;
    struct s_1420e0f10_34 *v3;
    uint32_t v4;

    v1 = (struct s_1420e0f10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e0f10_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e0f10_34 *)sub_1409cc960(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
    if (v3 != NULL) {
        v4 = v3->f0x290_32;
        if (v4 == 4 || v4 == 7) {
            return 1;
        }
        return (uint32_t)(((v4 == 8) & this->f0x14_8) | (v4 == 21));
    }
    return 0;
}
