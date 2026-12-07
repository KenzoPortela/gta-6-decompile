#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14066f080.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_1420b0d40(struct s_1420b0d40_0 *a1)
{
    struct s_1420b0d40_32 *v1;

    v1 = (struct s_1420b0d40_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14066f080(v1->f0x8_64, v1->f0x9c8_64); return;
}
