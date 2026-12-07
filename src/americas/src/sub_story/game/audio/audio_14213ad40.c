#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213ad40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046be0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"

void sub_14213ad40(struct s_14213ad40_0 *a1)
{
    struct s_14213ad40_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14213ad40_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x301c_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = sub_144e530b0(v2);
        if (v3 != 0) {
            sub_141046be0(*(uint64_u *)v3, a1);
        }
        v1->f0x301c_32 = 0;
    }
    return;
}
