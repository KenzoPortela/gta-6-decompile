#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439e040.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144395650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14439e040(void)
{
    struct s_144395660_0 *v1;

    v1 = *(ptr_u *)&g_149fd6750;
    if (v1 != NULL) {
        sub_144395660(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    *(uint64_u *)&g_149fd6750 = 0;
    return;
}
