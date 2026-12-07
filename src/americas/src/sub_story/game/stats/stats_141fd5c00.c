#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fd5c00.h"
#include "americas/src/sub_story/game/stats/stats_1404e21a0.h"
#include "americas/src/sub_story/game/stats/stats_141fd57f0.h"

int32_t class_146376aa0__vf12(uint64_t a1, uint64_t a2, struct s_141fd5c00_2 *a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a3, 1)(a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 2) {
        if ((a3->f0x50_8 & 4) == 0) {
            if ((uint8_t)sub_1404e21a0(a3->f0x108_64, a3->f0x110_64) == 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
