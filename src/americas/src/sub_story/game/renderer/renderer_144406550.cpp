#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144406550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/system/system_1444064c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"

uint64_t class_146612e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144406550_32 *v1;
    struct s_144406550_33 *v2;
    struct s_1452f7480_0 *v3;

    v1 = (struct s_144406550_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144406550_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1452f7480_0 *)v2->f0x1640_64;
            if (v3 != NULL) {
                return sub_1452f7480(v3, this->f0x14_32);
            }
        }
    }
    return 0;
}
