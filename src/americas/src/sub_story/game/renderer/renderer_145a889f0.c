#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a889f0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca90.h"
#include "americas/src/sub_story/game/network/network_141d274c0.h"

void sub_145a889f0(uint32_t a1)
{
    *(uint32_u *)&g_1468fe3d8 = a1;
    sub_141d0ca90(sub_145a88a10(a1)); return;
}

void *sub_145a88a10(uint32_t a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if ((int32_t)a1 < 1 || *(uint16_u *)&g_149eddc90 < a1) {
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)&g_149eddc88 + (uint64_t)a1 * 192;
        v3 = (void *)(v2 - 176);
        v4 = *(uint64_u *)v3;
        v1 = (void *)(*(int8_t *)(v2 - 161) < 0 ? (uint64_t)v3 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
    }
    return v1;
}
