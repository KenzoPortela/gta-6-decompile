#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cbe0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void *sub_14133cbe0(uint32_t a1)
{
    struct s_14133cbe0_32 *v1;
    void *v2;

    v1 = (struct s_14133cbe0_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x20_64 + 3024);
    } else {
        v2 = (void *)&g_14a9b1b50;
    }
    return v2;
}
