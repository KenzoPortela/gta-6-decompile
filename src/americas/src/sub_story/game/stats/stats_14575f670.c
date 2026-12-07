#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14575f670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void sub_14575f670(struct class_14666eb90 *a1, uint32_t a2)
{
    struct s_14575f670_32 *v1;
    struct s_14575f670_33 *v2;
    struct s_14575f670_34 *v3;

    v1 = (struct s_14575f670_32 *)a1->f0x10_64;
    v2 = (struct s_14575f670_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14575f670_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
                sub_1414661b0(a1, v1, v3, a2);
            }
        }
    }
    sub_141462b00(a1, 2); return;
}
