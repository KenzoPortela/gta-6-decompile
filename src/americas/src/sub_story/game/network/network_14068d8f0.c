#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068d8f0.h"
#include "americas/src/sub_story/game/network/network_14068d920.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"

int32_t sub_14068d8f0(void)
{
    *(uint8_t *)&g_1498d79bc = 0;
    if ((uint8_t)sub_14068d920() == 0) {
        return 0;
    }
    return sub_14068d940();
}
