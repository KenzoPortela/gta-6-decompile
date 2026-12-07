#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d22960.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vfx/vfx_142d21cc0.h"

void *class_14636eaa0::vf5(void *a2)
{
    struct s_142d22960_32 *v1;
    void *v2;

    v1 = (struct s_142d22960_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
