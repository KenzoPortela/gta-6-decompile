#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_1466207d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd020_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420dd020_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
        if (v2 != 0) {
            return sub_140d0f2c0(((struct s_140007210_32 *)(v2 + 400)), this->f0x14_32);
        }
    }
    return 0;
}
