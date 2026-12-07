#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb6750.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141bb6750(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(&g_14ab73a48);
    v1 = *(uint16_u *)&g_14ab73a40;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab73a38;
        v3 = (uint32_t)v1 << 6;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 16) + 8) + 24) == a1) {
                sub_144d9dab0(&g_14ab73a48);
                return v2;
            }
            v2 = v2 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    v2 = NULL;
    sub_144d9dab0(&g_14ab73a48);
    return v2;
}
