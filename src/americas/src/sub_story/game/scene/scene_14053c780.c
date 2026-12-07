#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053c780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14053c780(struct s_14053c780_0 *a1, void *a2)
{
    struct s_14053c780_34 *v1;
    uint16_t v2;
    uint64_t v3, v6, v7, v8;
    void *v4, *v9;
    uint32_t v5, v10;

    if (*(int32_u *)&g_148fe3498 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe3498);
        if (*(uint32_u *)&g_148fe3498 == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&g_148fe3494 = 0;
            }
            sub_1455db934(&g_148fe3498);
        }
    }
    v1 = (struct s_14053c780_34 *)a1->f0xa8_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = 0;
        return (void *)(v3 != 0 ? v3 : (uint64_t)&g_148fe3494);
    }
    v4 = (void *)v1->f0x10_64;
    v5 = *(uint32_u *)a2;
    v6 = v2;
    v7 = (uint64_t)v4;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + (v8 << 3));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v5 ? v8 : ~v8 + v6;
        v7 = v10 < v5 ? (uint64_t)v9 + 8 : v7;
    } while ((int64_t)v6 > 0);
    if (v7 != (uint64_t)v4 + ((uint64_t)v2 << 3) && *(uint32_u *)v7 == v5) {
        v3 = v7 + 4;
        return (void *)(v3 != 0 ? v3 : (uint64_t)&g_148fe3494);
    }
    v3 = 0;
    return (void *)(v3 != 0 ? v3 : (uint64_t)&g_148fe3494);
}
