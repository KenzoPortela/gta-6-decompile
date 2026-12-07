#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422a2a70.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69500.h"

int8_t sub_1422a2a70(void)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint8_t *)&g_14aa552d0 != 1) {
        v1 = 0;
    } else {
        v2 = sub_141f69500();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
