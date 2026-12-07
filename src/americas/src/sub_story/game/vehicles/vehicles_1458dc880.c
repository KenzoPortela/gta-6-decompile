#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458dc880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143b6ef20.h"
#include "americas/src/sub_story/game/stats/stats_143b6ef60.h"
#include "americas/src/sub_story/game/stats/stats_143b6ef90.h"
#include "americas/src/sub_story/game/stats/stats_143b6efc0.h"
#include "americas/src/sub_story/game/stats/stats_143b6eff0.h"
#include "americas/src/sub_story/game/stats/stats_143b6f020.h"
#include "americas/src/sub_story/game/stats/stats_143b6f050.h"
#include "americas/src/sub_story/game/animation/animation_143b6f090.h"
#include "americas/src/sub_story/game/stats/stats_143b6f0d0.h"
#include "americas/src/sub_story/game/stats/stats_143b6f100.h"
#include "americas/src/sub_story/game/stats/stats_143b6f130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d570.h"

void sub_1458dc880(uint32_t a1)
{
    if (a1 == 32) {
        sub_141bf2b50();
        sub_1458dca30();
        sub_141bf2af0(&g_14ab66650, &g_149275e98);
        sub_141bf2af0(&g_14ab66690, &g_149275ec0);
        sub_141bf2af0(&g_14ab65870, &g_149275ee8);
        sub_141bf2af0(&g_14ab68460, &g_149275f10);
        sub_141bf2af0(&g_14ab65f60, &g_149275f38);
        sub_141bf2af0(&g_14ab66400, &g_149275f60);
        sub_141bf2af0(&g_14ab66778, &g_149275f88);
        sub_141bf2af0(&g_14ab66528, &g_149275fb0);
        sub_141bf2af0(&g_14ab668a0, &g_149275fd8);
        sub_141bf2af0(&g_14ab67558, &g_149276000);
        sub_141bf2af0(&g_14ab5db90, &g_149276028);
        sub_141bf2af0(&g_14ab6b4f0, &g_149276050); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_1458dc9a0(); return;
}

void *sub_1458dc9a0(void)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)&g_149275a08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149275a08 = 0;
    *(uint32_u *)&g_149275a10 = 0;
    v2 = sub_144d9c140(4, 32);
    *(uint16_u *)&g_149275a12 = 8;
    *(uint64_u *)&g_149275a08 = v2;
    *(uint64_u *)&g_149275a28 = 64;
    v3 = (void *)memset(&g_149275b38, 0, 836);
    *(uint32_u *)&g_149275a00 = 0;
    *(uint128_t *)&g_1492759e0 = 0;
    return v3;
}

void sub_1458dca30(void)
{
    uint8_t local_149[1];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_149;
    *(ptr_u *)&local_28[8] = (void *)sub_143b6ef20;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141bf2cb0(125, local_28, sub_140004380, sub_140004380);
    *(ptr_u *)local_48 = local_149;
    *(ptr_u *)&local_48[8] = (void *)sub_143b6ef60;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_141bf2cb0(151, local_48, sub_140004380, sub_140004380);
    *(ptr_u *)local_68 = local_149;
    *(ptr_u *)&local_68[8] = (void *)sub_143b6ef90;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_141bf2cb0(119, local_68, sub_140004380, sub_140004380);
    *(ptr_u *)local_88 = local_149;
    *(ptr_u *)&local_88[8] = (void *)sub_143b6efc0;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_141bf2cb0(123, local_88, sub_140004380, sub_140004380);
    *(ptr_u *)local_a8 = local_149;
    *(ptr_u *)&local_a8[8] = (void *)sub_143b6eff0;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_141bf2cb0(126, local_a8, sub_140004380, sub_140004380);
    *(ptr_u *)local_c8 = local_149;
    *(ptr_u *)&local_c8[8] = (void *)sub_143b6f020;
    *(ptr_u *)&local_c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_141bf2cb0(124, local_c8, sub_140004380, sub_140004380);
    *(ptr_u *)local_e8 = local_149;
    *(ptr_u *)&local_e8[8] = (void *)sub_143b6f050;
    *(ptr_u *)&local_e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_141bf2cb0(127, local_e8, sub_140004380, sub_140004380);
    *(ptr_u *)local_108 = local_149;
    *(ptr_u *)&local_108[8] = (void *)sub_143b6f090;
    *(ptr_u *)&local_108[16] = (void *)sub_140004380;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    sub_141bf2cb0(138, local_108, sub_140004380, sub_140004380);
    *(ptr_u *)local_128 = local_149;
    *(ptr_u *)&local_128[8] = (void *)sub_143b6f0d0;
    *(ptr_u *)&local_128[16] = (void *)sub_140004380;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_141bf2cb0(5, local_128, sub_140004380, sub_140004380);
    *(ptr_u *)local_148 = local_149;
    *(ptr_u *)&local_148[8] = (void *)sub_143b6f100;
    *(ptr_u *)&local_148[16] = (void *)sub_140004380;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    sub_141bf2cb0(193, local_148, sub_140004380, sub_140004380);
    return;
}
