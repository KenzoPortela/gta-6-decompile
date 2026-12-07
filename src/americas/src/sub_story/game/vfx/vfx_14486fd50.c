#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fd50.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_14486fd50(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14486fd50_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    if (a1 != 0) {
        v2 = (struct s_14486fd50_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 42);
        if (v2 != NULL) {
            v1 = (rbx & 0xffffffffffffff00) | ((v2->f0x4_8 >> 2) & 3);
        }
    }
    return v1;
}
