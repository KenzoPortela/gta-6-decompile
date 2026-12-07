#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08b60.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef3f0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/network/network_141dfb240.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/audio/audio_14484cef0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6780.h"

uint64_t sub_145c08b60(void)
{
    *(uint32_u *)&g_14ab75dac = 0x788f67d0;
    sub_141b83610(&g_14ab73c10, 0x788f67d0);
    sub_141b83610(&g_14ab73c28, 0x788f67d0);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab73c40 + 8))(&g_14ab73c40);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab74cf0 + 8))(&g_14ab74cf0);
    *(uint32_u *)&g_14ab75da8 = 0;
    *(uint64_u *)&g_14ab75f18 = 0;
    *(uint64_u *)((void *)&g_14ab75f18 + 8) = 0xccbebc2000000000;
    *(uint64_u *)&g_14ab75db0 = 0;
    *(uint32_u *)&g_14ab75db8 = 0x1ffff;
    *(uint64_u *)&g_14ab75da0 = 0;
    *(uint32_u *)&g_14ab75f28 = 0;
    *(uint32_u *)&g_14ab75f2d = 0xffff;
    *(uint64_u *)&g_14ab75dc0 = 0x3f800000;
    *(uint64_u *)((void *)&g_14ab75dc0 + 8) = 0;
    *(uint64_u *)&g_14ab75dd0 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_14ab75dd0 + 8) = 0;
    *(uint64_u *)&g_14ab75de0 = 0;
    *(uint64_u *)((void *)&g_14ab75de0 + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75df0 = 0;
    *(uint64_u *)&g_14ab75e00 = 0x3f800000;
    *(uint64_u *)((void *)&g_14ab75e00 + 8) = 0;
    *(uint64_u *)&g_14ab75e10 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_14ab75e10 + 8) = 0;
    *(uint64_u *)&g_14ab75e20 = 0;
    *(uint64_u *)((void *)&g_14ab75e20 + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75e30 = 0;
    *(uint64_u *)&g_14ab75e40 = 0x3f800000;
    *(uint64_u *)((void *)&g_14ab75e40 + 8) = 0;
    *(uint64_u *)&g_14ab75e50 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_14ab75e50 + 8) = 0;
    *(uint64_u *)&g_14ab75e60 = 0;
    *(uint64_u *)((void *)&g_14ab75e60 + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75e70 = 0;
    *(uint64_u *)&g_14ab75e80 = 0x3f800000;
    *(uint64_u *)((void *)&g_14ab75e80 + 8) = 0;
    *(uint64_u *)&g_14ab75e90 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_14ab75e90 + 8) = 0;
    *(uint64_u *)&g_14ab75ea0 = 0;
    *(uint64_u *)((void *)&g_14ab75ea0 + 8) = 0x3f800000;
    *(uint128_t *)&g_14ab75eb0 = 0;
    *(uint64_u *)&g_14ab75ec0 = 0x3f800000;
    *(uint64_u *)((void *)&g_14ab75ec0 + 8) = 0;
    *(uint64_u *)&g_14ab75ed0 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_14ab75ed0 + 8) = 0;
    *(uint64_u *)&g_14ab75ee0 = 0;
    *(uint64_u *)((void *)&g_14ab75ee0 + 8) = 0x3f800000;
    *(uint32_u *)&g_14ab75f10 = 0;
    *(v256_u *)&g_14ab75ef0 = v256(0, 0, 0, 0);
    sub_145271bd0(&g_149e53458, 0xeb62241e);
    sub_145271bd0(&g_149e53420, 0x81841dec);
    sub_145271bd0(&g_149e53490, 0xe3ce9758);
    sub_145271bd0(&g_149e534c8, 0x526cf21c);
    sub_140e12db0(&g_149e53500, 0x3c517dc5, 0.1f);
    sub_140e12db0(&g_149e53510, 0x527ded75, 0.25f);
    sub_140e12db0(&g_149e53520, 0x1300c02a, 0.0);
    *(uint8_t *)&g_14ab75f2c = 0;
    sub_145c08d60();
    return sub_141dfb240();
}

void sub_145c08d60(void)
{
    *(uint32_u *)&g_14ab73d90 = 1;
    *(uint32_u *)&g_14ab73ec0 = 1;
    *(uint64_u *)&g_14ab74ce0 = sub_144e7e0f0(sub_144ddb100(0), 0x2a7c18a2, 189);
    *(uint32_u *)&g_14ab74cc0 = 0x3f800000;
    *(uint32_u *)(sub_144db2a60(&g_14ab73c40, 0) + 96) = 0x3f800000;
    *(uint32_u *)(sub_144f3cfc0(&g_14ab73c40, 0) + 96) = 0x3f800000;
    return;
}
