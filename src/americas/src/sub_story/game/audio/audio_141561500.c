#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141561500.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_1411915e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141561500(struct s_141561500_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    v1 = a5;
    sub_1411915e0(a1);
    if (a1->f0x4_32 != -1) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v3 = 1;
        v4 = 541;
        v5 = 0x765232f7;
    } else {
        if ((uint8_t)sub_1415615a0(a2) != 0) {
            a1->f0x4_32 = a2;
            a1->f0x10_64 = a3;
            a1->f0x18_32 = a4;
            a1->f0x1c_32 = 0;
            a1->f0x48_32 = v1 * 1000;
            a1->f0x0_8 = 3;
            a1->f0x50_32 = 0;
            v6 = atomic_xchg32((uint64_t)&a1->f0x4c_32, 1);
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v3 = 1;
        v4 = 542;
        v5 = 0x8294ad00;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int8_t sub_1415615a0(uint32_t a1)
{
    struct s_1415615a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1415615a0_32 *)sub_140c450c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_64 != -1;
    }
    return v2;
}
