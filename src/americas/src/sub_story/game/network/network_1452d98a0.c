#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d98a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

uint64_t sub_1452d98a0(struct s_1452d98a0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;

    if (a1->f0x598_8 == 0) {
        v1 = a1->f0x628_32;
        if (a1->f0x624_32 == v1) {
            return v1;
        }
    }
    v2 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192);
    if (v3 == 255) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    return sub_1404e81d0((void *)a1 + 1424, *(uint64_u *)(v2 + 32), *(uint64_u *)(v2 + 48));
}
