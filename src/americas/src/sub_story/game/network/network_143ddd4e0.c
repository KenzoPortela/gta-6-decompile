#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/audio/audio_141168470.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b28d0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_141d62d80.h"
#include "americas/src/sub_story/game/system/system_141d6e5c0.h"
#include "americas/src/sub_story/game/physics/physics_141e0fd40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145efdf40.h"

void sub_143ddd4e0(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_1498c16e8 = 5;
    atexit(sub_143dddad0);
    *(uint64_u *)&g_1498c17e0 = 0;
    sub_144e523e0(&g_1498c1808, 1);
    *(uint128_u *)&g_1498c1818 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143dddb20, 1);
    *(uint128_u *)&g_1498c1830 = 0;
    atexit(sub_143dddb50);
    *(uint64_u *)&g_14aad4520 = 0;
    *(uint32_u *)&g_14aad4528 = 0;
    *(uint128_u *)&g_14aad4530 = 0;
    atexit(sub_143dddb90);
    *(uint64_u *)&g_14aad4540 = 0;
    *(uint32_u *)&g_14aad4548 = 0;
    *(uint128_u *)&g_14aad4550 = 0;
    atexit(sub_143dddbc0);
    *(uint128_u *)&g_1498c1840 = 0;
    atexit(sub_143dddbf0);
    *(uint64_u *)&g_149df7858 = 0;
    *(uint16_u *)&g_149df7860 = 0;
    *(uint16_u *)&g_149df7868 = 0;
    atexit(sub_143dddc50);
    *(uint64_u *)&g_1498c1860 = 127;
    *(uint64_u *)&g_1498c1858 = 0xffffffff00000000;
    *(uint32_u *)&g_1498c1868 = 0;
    *(uint32_u *)&g_1498c1874 = 1000;
    *(uint64_u *)&g_14aad44e8 = 127;
    *(uint64_u *)&g_14aad44e0 = 0xffffffff00000000;
    *(uint32_u *)&g_14aad44f0 = 0;
    *(uint32_u *)&g_14aad44fc = 1000;
    *(uint64_u *)&g_1498c1880 = 127;
    *(uint64_u *)&g_1498c1878 = 0xffffffff00000000;
    *(ptr_u *)&g_1498c1898 = (void *)&g_146551100;
    *(uint32_u *)&g_1498c1888 = 0;
    *(uint32_u *)&g_1498c1894 = 1000;
    *(uint64_u *)&g_1498c18a8 = 127;
    *(uint64_u *)&g_1498c18a0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498c18b0 = 0;
    *(uint32_u *)&g_1498c18bc = 1000;
    *(uint128_u *)&g_1498c18c0 = 0;
    atexit(sub_143dddc70);
    *(uint128_u *)&g_14aae3870 = 0;
    atexit(sub_143dddd00);
    *(uint128_u *)&g_1498c18d0 = 0;
    atexit(sub_143dddd60);
    *(uint64_u *)&g_1498c18e8 = 127;
    *(uint64_u *)&g_1498c18e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1498c18f0 = 0;
    *(uint32_u *)&g_1498c18fc = 1000;
    *(uint128_u *)&g_1498c1900 = 0;
    atexit(sub_143ddddc0);
    *(uint64_u *)&g_1498c1910 = 0;
    *(uint32_u *)&g_1498c1918 = 0;
    *(uint128_u *)&g_1498c1920 = 0;
    atexit(sub_143ddde30);
    *(uint8_t *)&g_1498c1930 = 0;
    *(uint128_u *)&g_1498c1940 = 0;
    atexit(sub_143ddde60);
    *(uint64_u *)&g_1498c1958 = 127;
    *(uint64_u *)&g_1498c1950 = 0xffffffff00000000;
    *(uint32_u *)&g_1498c1960 = 0;
    *(uint32_u *)&g_1498c196c = 1000;
    *(uint128_u *)&g_1498c1988 = 0;
    *(uint64_u *)&g_1498c1998 = 0;
    atexit(sub_143dddea0);
    *(uint128_u *)&g_14abce1f0 = 0;
    atexit(sub_143dddee0);
    *(uint128_u *)&g_1498c19c0 = 0;
    atexit(sub_143dddf20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(v256_u *)&g_1498c41b8 = v256(0, 0, 0, 0);
    }
    sub_145efdf40();
    v2 = 0;
    do {
        sub_141643d30((void *)&g_14abc3cb0 + v2);
        v2 = v2 + 136;
    } while (v2 != 0x3630);
    v3 = 0;
    do {
        *(uint128_t *)(g_1498c41e0 + v3) = 0;
        v3 = v3 + 16;
    } while (v3 != 1632);
    atexit(sub_143dddf60);
    *(uint128_u *)&g_1498c4840 = 0;
    atexit(sub_143dddfb0);
    *(uint128_u *)&g_1498c4850 = 0;
    atexit(sub_143dddff0);
    *(uint64_u *)&g_1498c4860 = 5;
    atexit(sub_143dde030);
    *(ptr_u *)&g_1498c4898 = (void *)&g_1498c48a0;
    *(uint64_u *)&g_1498c4890 = 5;
    atexit(sub_143dde040);
    *(uint128_t *)&g_1498c6d80 = 0;
    *(uint128_u *)&g_1498c48e0 = 0;
    *(uint16_u *)&g_1498c6d90 = 0;
    *(uint32_u *)&g_1498c6d92 = 0xffff;
    *(uint16_u *)&g_1498c6d96 = 0;
    *(uint32_u *)&g_1498c6d98 = 0xffffffff;
    *(uint128_u *)&g_1498c6d9c = 0;
    *(uint64_u *)&g_1498c6daa = 0;
    *(uint32_u *)&g_1498c6db2 = 0xffff;
    *(uint16_u *)&g_1498c6db6 = 0;
    *(uint32_u *)&g_1498c6db8 = 0xffffffff;
    *(uint128_u *)&g_1498c6dbc = 0;
    *(uint64_u *)&g_1498c6dca = 0;
    *(uint32_u *)&g_1498c6dd2 = 0xffff;
    *(uint16_u *)&g_1498c6dd6 = 0;
    *(uint32_u *)&g_1498c6dd8 = 0xffffffff;
    *(uint64_u *)&g_1498c6dea = 0;
    *(uint128_u *)&g_1498c6ddc = 0;
    *(uint32_u *)&g_1498c6df2 = 0xffff;
    *(uint16_u *)&g_1498c6df6 = 0;
    *(uint32_u *)&g_1498c6df8 = 0xffffffff;
    *(uint128_u *)&g_1498c6dfc = 0;
    *(uint64_u *)&g_1498c6e0a = 0;
    *(uint32_u *)&g_1498c6e12 = 0xffff;
    *(uint16_u *)&g_1498c6e16 = 0;
    *(uint32_u *)&g_1498c6e18 = 0xffffffff;
    *(uint128_u *)&g_1498c6e1c = 0;
    *(uint64_u *)&g_1498c6e2a = 0;
    *(uint32_u *)&g_1498c6e32 = 0xffff;
    *(uint16_u *)&g_1498c6e36 = 0;
    *(uint32_u *)&g_1498c6e38 = 0xffffffff;
    *(uint128_u *)&g_1498c6e3c = 0;
    *(uint64_u *)&g_1498c6e4a = 0;
    *(uint32_u *)&g_1498c6e52 = 0xffff;
    *(uint16_u *)&g_1498c6e56 = 0;
    *(uint32_u *)&g_1498c6e58 = 0xffffffff;
    *(uint64_u *)&g_1498c6e6a = 0;
    *(uint128_u *)&g_1498c6e5c = 0;
    *(uint32_u *)&g_1498c6e72 = 0xffff;
    *(uint16_u *)&g_1498c6e76 = 0;
    *(uint32_u *)&g_1498c6e78 = 0xffffffff;
    *(uint64_u *)&g_1498c6e8a = 0;
    *(uint128_u *)&g_1498c6e7c = 0;
    *(uint32_u *)&g_1498c6e92 = 0xffff;
    *(uint16_u *)&g_1498c6e96 = 0;
    *(uint32_u *)&g_1498c6e98 = 0xffffffff;
    *(uint64_u *)&g_1498c6eaa = 0;
    *(uint128_u *)&g_1498c6e9c = 0;
    *(uint32_u *)&g_1498c6eb2 = 0xffff;
    *(uint16_u *)&g_1498c6eb6 = 0;
    *(uint32_u *)&g_1498c6eb8 = 0xffffffff;
    *(uint128_u *)&g_1498c6ebc = 0;
    *(uint64_u *)&g_1498c6eca = 0;
    *(uint32_u *)&g_1498c6ed2 = 0xffff;
    *(uint16_u *)&g_1498c6ed6 = 0;
    *(uint32_u *)&g_1498c6ed8 = 0xffffffff;
    *(uint64_u *)&g_1498c6eea = 0;
    *(uint128_u *)&g_1498c6edc = 0;
    *(uint32_u *)&g_1498c6ef2 = 0xffff;
    *(uint16_u *)&g_1498c6ef6 = 0;
    *(uint32_u *)&g_1498c6ef8 = 0xffffffff;
    *(uint64_u *)&g_1498c6f0a = 0;
    *(uint128_u *)&g_1498c6efc = 0;
    *(uint32_u *)&g_1498c6f12 = 0xffff;
    *(uint16_u *)&g_1498c6f16 = 0;
    *(uint64_u *)&g_1498c6f18 = 0xffffffff;
    *(uint64_u *)&g_1498c71e0 = sub_14121e850(21);
    *(uint64_u *)&g_1498c9950 = sub_14121e850(73);
    *(uint64_u *)&g_1498c9a08 = sub_14121e850(59);
    *(uint128_u *)&g_14aad4510 = 0;
    atexit(sub_143dde090);
    *(uint32_u *)&g_14aae3900 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        *(uint32_u *)&g_14aae3904 = 0;
    }
    return;
}
