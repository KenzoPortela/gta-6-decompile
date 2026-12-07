#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420deb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661df50::vf4(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)sub_140c24aa0(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
    if (v1 != NULL) {
        v2 = VCALL(v1, 57)(v1);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}
