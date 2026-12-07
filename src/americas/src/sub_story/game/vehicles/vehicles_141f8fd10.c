#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd10.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"

void sub_141f8fd10(void)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    bool v3;

    v1 = *(uint8_t *)&g_1476b9170;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        *(uint8_t *)&g_1476b9170 = v2 - 1;
    }
    v3 = v1 == 0;
    *(uint8_t *)&g_1476b9002 = ((uint8_t)sub_144dacd70() ^ 1) & v3;
    return;
}
