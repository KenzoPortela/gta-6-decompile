#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406b9d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"

int8_t sub_1406b9d40(void)
{
    uint64_t rax;
    uint8_t v1;

    if (*(uint8_t *)&g_147eff158 == 0) {
        rax = sub_1406b9d80();
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    if (*(uint32_u *)&g_147efe944 == 0) {
        v1 = *(uint32_u *)&g_147efeab4 != 0;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_1406b9d80(void)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147eff148 > 32;
}
