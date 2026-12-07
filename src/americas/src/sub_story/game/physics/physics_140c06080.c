#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c06080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c06080(struct s_140c060a0_0 *a1)
{
    sub_140c060a0(a1);
    sub_140c06150(a1); return;
}

void sub_140c060a0(struct s_140c060a0_0 *a1)
{
    struct s_140c060a0_32 *v1;

    a1->f0x3f8_64 = (uint64_t)sub_143156ce0;
    a1->f0x398_64 = (uint64_t)sub_1450f85a0;
    a1->f0x3a0_32 = 0;
    a1->f0x3a4_16 = 260;
    v1 = *(ptr_u *)&g_1493f3648;
    a1->f0x3d0_64 = v1->f0x498_64;
    a1->f0x460_64 = (uint64_t)sub_143156ce0;
    a1->f0x400_64 = (uint64_t)sub_1450f85a0;
    a1->f0x408_32 = 0;
    a1->f0x40c_16 = 260;
    a1->f0x438_64 = v1->f0x4a0_64;
    a1->f0x4c8_64 = (uint64_t)sub_143156ce0;
    a1->f0x468_64 = (uint64_t)sub_1450f85a0;
    a1->f0x470_32 = 0;
    a1->f0x474_16 = 260;
    a1->f0x4a0_64 = v1->f0x4a8_64;
    sub_1431563a0(a1); return;
}

void sub_140c06150(struct s_140c06150_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v5;

    if (*(int32_u *)&g_148003450 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148003450);
        if (*(uint32_u *)&g_148003450 == -1) {
            *(uint64_u *)g_148003170 = 0;
            *(uint64_u *)&g_1480031d8 = 0;
            *(uint64_u *)&g_148003240 = 0;
            *(uint64_u *)&g_1480032a8 = 0;
            *(uint64_u *)&g_148003310 = 0;
            *(uint64_u *)&g_148003378 = 0;
            *(uint64_u *)&g_1480033e0 = 0;
            *(uint64_u *)&g_148003448 = 0;
            sub_1455db934(&g_148003450);
        }
    }
    a1->f0x390_64 = (uint64_t)sub_143156cc0;
    a1->f0x330_64 = (uint64_t)sub_1450f85a0;
    a1->f0x338_32 = 0;
    a1->f0x33c_16 = 4100;
    a1->f0x328_64 = (uint64_t)sub_143156ce0;
    a1->f0x2c8_64 = (uint64_t)sub_1450f85a0;
    a1->f0x2d0_32 = 0;
    a1->f0x2d4_16 = 4100;
    a1->f0x300_64 = *(uint64_u *)(*(uint64_u *)&g_1493f3648 + 1168);
    a1->f0x33a_8 = 1;
    a1->f0x340_64 = (uint64_t)&a1->f0x2c8_64;
    a1->f0x2d0_16 = 1;
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a9ecac8 + 28);
    v2 = v1 > 100 ? (uint32_t)8 : 1;
    v3 = v1 < 101 ? v1 : (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v1 * 0.125f));
    v4 = (uint64_t)v2 * 104;
    v5 = 0;
    v6 = 0;
    do {
        *(ptr_u *)(g_148003170 + v5) = (void *)sub_143156d20;
        *(ptr_u *)(g_148003110 + v5) = (void *)sub_1450f85a0;
        *(uint32_u *)(g_148003118 + v5) = 0;
        *(uint16_u *)(g_14800311c + v5) = 4100;
        *(uint32_u *)(g_148003148 + v5) = v6;
        v7 = v1 - v6;
        v8 = v3 < v7 ? v3 : v7;
        *(uint32_u *)(g_148003150 + v5) = v8;
        *(uint8_t *)(g_14800311a + v5) = 1;
        *(ptr_u *)(g_148003120 + v5) = (void *)a1 + 816;
        v5 = v5 + 104;
        v6 = v6 + v8;
    } while (v4 != v5);
    a1->f0x338_16 = v2;
    *(uint32_u *)&g_14ab5cde0 = 1;
    sub_1452718b0(g_148003110, v2, 104); return;
}
