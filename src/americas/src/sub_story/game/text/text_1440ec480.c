#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1440ec480.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_145902fc0.h"

int8_t sub_1440ec480(void)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (*(uint8_t *)&g_14aad5ea9 == 0) {
        v1 = sub_145268610();
        v2 = sub_145902fc0((uint32_t)v1);
        v3 = (uint32_t)v2 == 2;
    } else {
        v3 = 0;
    }
    return v3;
}
