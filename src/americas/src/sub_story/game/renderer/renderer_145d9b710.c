#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b710.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d9b710(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_149165344;
    v3 = *(ptr_u *)&g_149165348;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 2);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149165348 = v1;
    *(uint32_u *)&g_149165340 = a1;
    return;
}
