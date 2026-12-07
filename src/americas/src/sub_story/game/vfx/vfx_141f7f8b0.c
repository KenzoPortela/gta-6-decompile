#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f8b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

void *sub_141f7f8b0(uint32_t a1)
{
    struct s_141f7f8b0_32 *v1;
    void *v2;

    v1 = (struct s_141f7f8b0_32 *)sub_144de6230(a1);
    if (v1 != NULL) {
        v2 = v1->f0x30_8 == 2 ? (void *)v1 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}
