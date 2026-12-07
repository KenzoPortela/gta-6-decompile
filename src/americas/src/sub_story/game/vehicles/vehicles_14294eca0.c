#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294eca0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/network/network_141d274c0.h"

void *sub_14294eca0(uint32_t a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if ((int32_t)a1 < 1 || *(uint16_u *)&g_149eddc90 < a1) {
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)&g_149eddc88 + (uint64_t)a1 * 192;
        v3 = (void *)(v2 - 192);
        v4 = *(uint64_u *)v3;
        v1 = (void *)(*(int8_t *)(v2 - 177) < 0 ? (uint64_t)v3 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
    }
    return v1;
}
