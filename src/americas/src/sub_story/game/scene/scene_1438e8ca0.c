#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae3b0.h"

void sub_1438e8ca0(struct s_1438e8ca0_0 *a1, uint32_t a2, struct s_1402c9ef0_0 *a3, struct s_1438e8ca0_3 *a4, uint64_t a5)
{
    struct s_1403bc920_1 *v1;
    uint128_t local_138;
    uint8_t local_128[256];

    v1 = (struct s_1403bc920_1 *)a5;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[108] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[140] = 1;
    *(uint8_t *)&local_128[142] = 0;
    *(v256_u *)&local_128[144] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_128[176] = (void *)a1 + 448;
    *(ptr_u *)&local_128[184] = (void *)a1 + 480;
    *(uint64_u *)&local_128[192] = 0;
    *(uint128_t *)&local_128[240] = 0;
    *(uint128_t *)&local_128[208] = 0;
    *(uint32_u *)&local_128[224] = 0;
    local_138 = *(uint128_t *)((void *)a1 + 688);
    sub_1402c9ef0(a3, local_128, a1->f0x2a8_32, &local_138);
    sub_1456ae3b0(a2, *(uint64_u *)&local_128[192], a4->f0x10_64, v1); return;
}
