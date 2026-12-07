#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int8_t sub_1455c0b80(uint32_t a1, struct s_1452e2c90_0 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1 >> 26) & 1) {
        v1 = sub_1452e2c90(a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
