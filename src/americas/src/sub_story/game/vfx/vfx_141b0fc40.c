#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"

void sub_141b0fc40(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1414e70e0();
        if (v1 != NULL) {
            sub_140093420(v1, a1); return;
        }
        sub_1402675a0(&g_146cb4b08, 4, __noarg, 45, 0xe3983f89, 0);
    }
    return;
}
