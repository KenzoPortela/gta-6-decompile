#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442acc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d40.h"
#include "americas/src/sub_story/game/script/script_14183b3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1442acbd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void class_1465d9620::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442acc20_32 *v1;
    struct s_14183b420_0 *v2;

    v1 = (struct s_1442acc20_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14183b420_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14183b420(v2, this->f0x10_32); return;
        }
    }
    return;
}
