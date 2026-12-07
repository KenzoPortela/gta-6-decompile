#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f9a20.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/audio/audio_1425af970.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/physics/physics_14488d1c0.h"
#include "americas/src/sub_story/game/script/script_1453a58c0.h"
#include "americas/src/sub_story/game/task/ai_145c51500.h"

void sub_1457f9a20(uint64_t a1, struct s_1457f9a20_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;

    *(uint32_u *)&g_149f15e94 = a2->f0x34_32;
    v1 = *(uint128_u *)((void *)a2 + 56);
    *(uint128_u *)&g_149f15e98 = v_shuffle32x4(v1, v1, 3, 1, 2, 0);
    *(uint32_u *)&g_149f15eac = a2->f0x30_32;
    if (__builtin_expect(!!(a2->f0x5c_8 == 1), 0)) {
        v2 = a2->f0x48_32;
    } else {
        v2 = 0;
    }
    *(uint32_u *)&g_149f15ea8 = v2;
    *(uint8_t *)&g_1475962a8 = a2->f0x50_8;
    sub_1457f9aa0(a2->f0x51_8);
    v3 = a2->f0x52_8;
    *(uint8_t *)&g_14764b710 = v3;
    *(uint8_t *)&g_1475962a9 = v3;
    *(uint32_u *)(*(uint64_u *)&g_14ab5cdf8 + 4036) = a2->f0x54_32;
    sub_1457f9ac0(a2->f0x42c_32); return;
}

void sub_1457f9aa0(uint8_t a1)
{
    if (*(uint8_t *)&g_149aea534 != a1) {
        *(uint8_t *)&g_149aea534 = a1;
        sub_1425af970(a1); return;
    }
    return;
}

void sub_1457f9ac0(int32_t a1)
{
    int32_t v1;
    uint32_t v2;
    uint128_t v3;

    if (__builtin_expect(!!(*(uint32_u *)&g_149ce48bc != (uint32_t)a1), 0)) {
        v1 = a1 < 10 ? a1 : 10;
        v2 = ~(v1 >> 31) & v1;
        *(uint32_u *)&g_149ce48bc = v2;
        ((uint128_t (*)(FD_ANYARGS))sub_145c51580)(v2,   &v3);
        *(uint32_u *)&g_149ce48c0 = v3;
    }
    return;
}
