#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc37f0.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bc37f0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint32_u *)&g_14840dc6c;
    v4 = *(ptr_u *)&g_14840dc70;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14840dc70 = v2;
    *(uint32_u *)&g_14840dc68 = a1;
    return;
}
