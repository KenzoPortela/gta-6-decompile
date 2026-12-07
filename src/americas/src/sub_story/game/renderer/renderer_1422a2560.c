#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2560.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"

int8_t sub_1422a2560(void)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1403699e0() == 0) {
        v1 = sub_144f46290();
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
