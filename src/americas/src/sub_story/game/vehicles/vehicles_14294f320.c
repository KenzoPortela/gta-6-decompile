#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"

int8_t sub_14294f320(uint32_t a1)
{
    int16_t v1;
    uint8_t v2;

    v1 = (uint16_t)sub_14294ef80(a1);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(g_147bb53c8 + (int64_t)v1 * 72) == 0;
    }
    return v2;
}
