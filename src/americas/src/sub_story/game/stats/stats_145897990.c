#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"

int32_t sub_145897990(struct s_145897990_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140ea43e0(a1, 1) == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_141987110(v2, 1) == 0) {
            v1 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)sub_1452f5830(v2) & 0x40) >> 6);
        }
    } else {
        v1 = 0;
    }
    return v1;
}
