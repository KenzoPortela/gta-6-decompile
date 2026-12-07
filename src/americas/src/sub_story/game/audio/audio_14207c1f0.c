#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207c1f0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

void sub_14207c1f0(struct s_14207c1f0_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_10[8];

    v1 = a1->f0x0_32;
    v2 = v1 << 16;
    v4 = (*(uint32_u *)&g_14ab5cdc4 << 16) | ((*(uint32_u *)&g_14ab5cdd0 >> 2) & 0xffff);
    v3 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | v2;
    *(uint32_u *)local_10 = v3;
    *(uint32_u *)&local_10[4] = v4;
    v5 = ((int32_t (*)(FD_ANYARGS))sub_1401df760)(local_10, 2, (uint8_t)v2, (uint8_t)v3);
    sub_144e52400((void *)a1 + 176, (uint32_t)v5); return;
}
