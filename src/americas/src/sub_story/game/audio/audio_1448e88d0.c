#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448e88d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"

void sub_1448e88d0(struct s_1448e88d0_0 *a1, struct s_1448e88d0_1 *a2, uint32_t a3)
{
    struct s_1448e88d0_32 *v1;

    v1 = (struct s_1448e88d0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144793ab0(a1->f0x10_64, a3, v1->f0xc4_32); return;
}
