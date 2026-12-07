#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405288a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

float sub_1405288a0(struct s_1405288a0_0 *a1)
{
    uint32_t v1;
    struct s_1405288a0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1405288a0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x5ac_32;
        }
    }
    return as_f32(v1);
}
