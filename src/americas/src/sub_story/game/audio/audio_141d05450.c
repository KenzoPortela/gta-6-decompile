#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d05450.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct s_141d05450_0 *sub_141d05450(struct s_141d05450_0 *a1, struct s_145072400_1 *a2, uint32_t a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a5;
    v2 = a6;
    sub_145072400(a1, a2);
    *(uint64_u *)((void *)a1 + 64) = 0x41200000;
    *(uint64_u *)((void *)a1 + 72) = 0xbf80000000000000;
    a1->f0x50_64 = 0x5dc3f800000;
    a1->f0x58_32 = !(0.0f > a4) ? (uint32_t)f32_to_i64_trunc(a4 * 1000.0f) : 0xffffffff;
    a1->f0x5c_8 = v1;
    a1->f0x5d_8 = v2;
    a1->f0x5e_8 = 0;
    if (a3 <= 4) {
        v3 = (uint64_t)a3 << 2;
        v4 = *(uint32_u *)(g_1462fa5ec + v3);
        a1->f0x44_32 = *(uint32_u *)(g_1462fa5d8 + v3);
        a1->f0x48_32 = v4;
    }
    return a1;
}
