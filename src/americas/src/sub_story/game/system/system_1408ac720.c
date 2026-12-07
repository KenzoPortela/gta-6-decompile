#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408ac720.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"

int8_t sub_1408ac720(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_146d31b5d != 1 || *(uint8_t *)&g_14a210c78 != 0) {
        v1 = 0;
    } else {
        v1 = *(int32_u *)&g_14a01f2f4 < 50;
    }
    return v1;
}
