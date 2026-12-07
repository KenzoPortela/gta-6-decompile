#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3a070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/script/script_141df4dc0.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145b3a070(void)
{
    *(uint64_u *)&g_1475dedb8 = 0;
    *(uint8_t *)&g_1475dedc0 = 1;
    *(uint64_u *)&g_1475de4b0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de540 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de5d0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de660 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de6f0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de780 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de810 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de8a0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de930 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475de9c0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475dea50 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475deae0 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475deb70 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475dec00 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475dec90 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475ded20 = 0xffffffffffffffff;
    *(uint64_u *)&g_1475dedb0 = sub_145b3a110();
    return;
}

uint64_t sub_145b3a110(void)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_1475d5a70);
    v1 = *(uint32_u *)&g_1475d5a60;
    if (v1 == -1) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = *(ptr_u *)&g_1475d5a68;
        v4 = *(uint32_u *)(v3 + ((uint64_t)v1 << 2));
        if (v4 == -1) {
            v2 = 0xffffffffffffffff;
        } else {
            *(uint32_u *)&g_1475d5a60 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
            v2 = ((uint64_t)v1 << 32) | v4;
        }
    }
    sub_144d9dab0(&g_1475d5a70);
    return v2;
}
