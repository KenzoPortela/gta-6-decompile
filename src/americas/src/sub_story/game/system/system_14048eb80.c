#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048eb80.h"
#include "americas/src/sub_story/game/system/system_14048ebe0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_14048eb80(void)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = (uint8_t)sub_14048ebc0();
    v2 = v1 >> 1;
    if (__builtin_expect(!!(v2 != (uint8_t)sub_14048ebd0()), 0)) {
        if (v1 < 2) {
            v3 = 0;
        } else {
            v3 = sub_144e4ba80();
        }
        *(uint32_u *)&g_1499ffa70 = v3;
    }
    sub_14048ebe0(); return;
}

int8_t sub_14048ebc0(void)
{
    return *(uint8_t *)&g_147446278;
}

int8_t sub_14048ebd0(void)
{
    return *(uint32_u *)&g_1499ffa70 != 0;
}
