#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef540.h"
#include "americas/src/sub_story/game/audio/audio_141b729b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463366d0 *sub_145cef540(void)
{
    struct class_1463366d0 *v1;

    v1 = (struct class_1463366d0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1463366d0;
    }
    return v1;
}
