#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0030.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int8_t sub_1410c0030(uint8_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_141778eb0(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1410c0070(a1, a2);
        v2 = v1 == v3;
    }
    return v2;
}
