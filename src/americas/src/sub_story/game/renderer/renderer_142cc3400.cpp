#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc33a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t class_146366b90::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc3400_32 *v1;
    uint8_t local_4[4];

    v1 = (struct s_142cc3400_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc3400_32 *)sub_144da10f0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_142cc3400_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 1616))), 363);
            if (v1 != NULL) {
                v1 = (struct s_142cc3400_32 *)((int32_t (*)(FD_ANYARGS))sub_140481d80)(v1, 1, 0, local_4);
            }
        }
    }
    return (uint64_t)v1;
}
