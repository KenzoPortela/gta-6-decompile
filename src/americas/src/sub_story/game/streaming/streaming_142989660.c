#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142989660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa52a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5360.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9070.h"

uint64_t sub_142989660(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc14a8 = 0;
    *(ptr_u *)&g_147bc14b0 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc14b8 = 0;
    *(uint64_u *)&g_147bc14d8 = 0;
    *(ptr_u *)&g_147bc14e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc14e8 = (void *)sub_145aa5310;
    *(ptr_u *)&g_147bc14c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc14f8 = (void *)sub_145aa52a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc14f8;
    *(ptr_u *)&g_147bc14c8 = (void *)sub_145cd9070;
    *(uint64_u *)&g_147bc14d0 = v1;
    *(ptr_u *)g_147bc14f0 = (void *)&g_147bc14c8;
    *(ptr_u *)g_147bc1500 = (void *)&g_147bc14e8;
    sub_1401bd1f0(&g_147bc1508, 0, 0);
    atexit(sub_142989b40);
    v2 = 72;
    do {
        *(uint64_u *)(g_147bc1510 + v2) = 0;
        *(uint128_u *)(g_147bc14f0 + v2) = 0;
        *(uint64_u *)(g_147bc1500 + v2) = 0;
        *(uint64_u *)(g_147bc1520 + v2) = 0;
        *(uint8_t *)(g_147bc1528 + v2) = 0;
        *(uint64_u *)(g_147bc152c + v2) = 4;
        *(uint8_t *)(g_147bc1534 + v2) = 0;
        *(uint32_u *)(g_147bc1538 + v2) = 4;
        v2 = v2 + 80;
    } while (v2 != 2472);
    *(uint8_t *)&g_147bc1ea0 = 0;
    *(uint64_u *)&g_147bc1ebc = 0;
    *(uint32_u *)&g_147bc1e98 = 0;
    *(uint64_u *)&g_147bc1ea4 = 0;
    *(uint8_t *)&g_147bc1eac = 0;
    *(uint64_u *)&g_147bc1eb0 = 0;
    *(uint8_t *)&g_147bc1eb8 = 0;
    *(uint64_u *)&g_147bc1ed0 = 127;
    *(uint64_u *)&g_147bc1ec8 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc1ed8 = 0;
    *(uint32_u *)&g_147bc1ee4 = 1000;
    sub_142989b50(&g_147bc1ee8);
    sub_142989b50(&g_147bc1ef4);
    sub_142989b50(&g_147bc1f00);
    sub_142989b50(&g_147bc1f0c);
    sub_142989b50(&g_147bc1f18);
    sub_142989b50(&g_147bc1f24);
    sub_142989b50(&g_147bc1f30);
    sub_142989b50(&g_147bc1f3c);
    sub_142989b50(&g_147bc1f48);
    sub_142989b50(&g_147bc1f54);
    sub_142989b50(&g_147bc1f60);
    sub_142989b50(&g_147bc1f6c);
    sub_142989b50(&g_147bc1f78);
    sub_142989b50(&g_147bc1f84);
    sub_142989b50(&g_147bc1f90);
    sub_142989b50(&g_147bc1f9c);
    sub_142989b50(&g_147bc1fa8);
    sub_142989b50(&g_147bc1fb4);
    sub_142989b50(&g_147bc1fc0);
    sub_142989b50(&g_147bc1fcc);
    sub_142989b50(&g_147bc1fd8);
    sub_142989b50(&g_147bc1fe4);
    sub_142989b50(&g_147bc1ff0);
    sub_142989b50(&g_147bc1ffc);
    sub_142989b50(&g_147bc2008);
    sub_142989b50(&g_147bc2014);
    sub_142989b50(&g_147bc2020);
    sub_142989b50(&g_147bc202c);
    sub_142989b50(&g_147bc2038);
    sub_142989b50(&g_147bc2044);
    sub_142989b50(&g_147bc2050);
    sub_142989b50(&g_147bc205c);
    sub_142989b50(&g_147bc2068);
    sub_142989b50(&g_147bc2074);
    sub_142989b50(&g_147bc2080);
    sub_142989b50(&g_147bc208c);
    sub_142989b50(&g_147bc2098);
    sub_142989b50(&g_147bc20a4);
    sub_142989b50(&g_147bc20b0);
    sub_142989b50(&g_147bc20bc);
    sub_142989b50(&g_147bc20c8);
    sub_142989b50(&g_147bc20d4);
    sub_142989b50(&g_147bc20e0);
    sub_142989b50(&g_147bc20ec);
    sub_142989b50(&g_147bc20f8);
    sub_142989b50(&g_147bc2104);
    sub_142989b50(&g_147bc2110);
    sub_142989b50(&g_147bc211c);
    sub_142989b50(&g_147bc2128);
    sub_142989b50(&g_147bc2134);
    sub_142989b50(&g_147bc2140);
    sub_142989b50(&g_147bc214c);
    sub_142989b50(&g_147bc2158);
    sub_142989b50(&g_147bc2164);
    sub_142989b50(&g_147bc2170);
    sub_142989b50(&g_147bc217c);
    sub_142989b50(&g_147bc2188);
    sub_142989b50(&g_147bc2194);
    sub_142989b50(&g_147bc21a0);
    sub_142989b50(&g_147bc21ac);
    sub_142989b50(&g_147bc21b8);
    sub_142989b50(&g_147bc21c4);
    sub_142989b50(&g_147bc21d0);
    sub_142989b50(&g_147bc21dc);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc21f0 = 0;
    *(uint32_u *)&g_147bc21e8 = 0;
    *(ptr_u *)&g_147bc21f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2210 = (void *)sub_145aa5360;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc2210;
    *(ptr_u *)&g_147bc2200 = (void *)sub_145aa53d0;
    *(ptr_u *)&g_147bc2218 = (void *)&g_147bc2200;
    *(uint64_u *)&g_147bc2208 = v3;
    return (uint64_t)&g_147bc2200;
}
