#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd5720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/camera/camera_142cd56b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_14635fea0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd5720_32 *v1;
    struct s_14296e9f0_0 *v2;

    v1 = (struct s_142cd5720_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_14296e9f0_0 *)sub_14100fa50(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14296e9f0(v2, this->f0xc_32); return;
        }
    }
    return;
}
