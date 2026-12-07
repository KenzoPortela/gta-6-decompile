#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"

void *sub_141ca4760(uint32_t a1)
{
    int16_t v1;
    void *v2;

    v1 = (uint16_t)sub_14294ef80(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(g_147bb53c8 + (int64_t)v1 * 72);
    }
    return v2;
}
