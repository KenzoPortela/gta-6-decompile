#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7efb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141f7efb0(void *a1, uint32_t a2)
{
    void *v1, *v2;

    sub_140004b40(&g_14a9e7c50);
    if (a2 < 4) {
        v1 = a1 + (uint64_t)a2 * 0x6300;
        v2 = (void *)(*(uint8_t *)(v1 + 0x6f78) != 0 ? (uint64_t)v1 + 3200 : 0);
    } else {
        v2 = NULL;
    }
    sub_144d9dab0(&g_14a9e7c50);
    return v2;
}
