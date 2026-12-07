#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144865340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_142440e90.h"

void sub_144865340(struct s_144865340_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x108_32;
    sub_142440e90(a2);
    if (v1 == a2) {
        a1->f0x108_32 = 0;
    }
    return;
}
