#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756f50.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145756f50(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_1476d559c;
    v4 = *(ptr_u *)&g_1476d55a0;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1476d55a0 = v2;
    *(uint32_u *)&g_1476d5598 = a1;
    return;
}
