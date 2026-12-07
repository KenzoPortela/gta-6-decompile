#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145588430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"

int8_t sub_145588430(struct s_145588430_0 *a1)
{
    struct s_145588430_32 *v1;
    struct s_145588430_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145588430_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x304_8 & 2) == 0) {
        v2 = (struct s_145588430_33 *)sub_1453f8b90(v1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2->f0x145_8;
        }
    }
    return 0;
}
