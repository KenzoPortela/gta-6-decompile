#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"

int8_t sub_141ca4790(uint32_t a1, uint8_t a2)
{
    int16_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (uint16_t)sub_14294ef80(a1);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 72;
        v4 = *(uint64_u *)(g_147bb53c8 + v3);
        if (((v4 == 0) | a2) != 0) {
            v2 = v4 != 0;
        } else {
            v2 = *(uint32_u *)(g_147bb53d4 + v3) != 0;
        }
    }
    return v2;
}
