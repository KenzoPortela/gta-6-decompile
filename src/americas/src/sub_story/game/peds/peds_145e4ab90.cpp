#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4ab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144401dc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_146615170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4ab90_32 *v1;
    uint64_t v2;
    struct s_145e4ab90_33 *v3;

    v1 = (struct s_145e4ab90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e23940(v1->f0x9c_32);
    if ((uint8_t)sub_145125400(v1, (uint32_t)v2) != 0) {
        return 0;
    }
    v3 = (struct s_145e4ab90_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_145e4ab90_33 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 7, 1);
        if (v3 != NULL && (v3->f0x131_8 & 1) != 0) {
            return 0;
        }
    }
    return 1;
}
