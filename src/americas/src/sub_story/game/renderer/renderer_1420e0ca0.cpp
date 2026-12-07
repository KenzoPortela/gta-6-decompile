#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14661a470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0ca0_32 *v1;
    uint32_t v2;
    struct s_1420e0ca0_33 *v3;

    v1 = (struct s_1420e0ca0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420e0ca0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 != NULL) {
            v2 = (v3->f0x532_8 & 0x20) >> 5;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
