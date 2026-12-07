#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb760.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"

int8_t sub_141ffb760(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14068dab0();
    if ((uint8_t)v1 == 0 || *(uint8_t *)&g_14a210c78 != 0 || (*(uint8_t *)&g_14a210c64 & 2) != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_147f56e64 != 0;
    }
    return v2;
}
