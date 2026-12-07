#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ebed50.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/network/network_141d274c0.h"

int32_t sub_145ebed50(uint32_t a1)
{
    uint32_t v1;

    if ((int32_t)a1 < 1 || *(uint16_u *)&g_149eddc90 < a1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_149eddc88 + (uint64_t)(a1 - 1) * 192 + 116);
    }
    return v1;
}
