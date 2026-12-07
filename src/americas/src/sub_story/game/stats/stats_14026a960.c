#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026a960.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/animation/animation_142056490.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"

int32_t sub_14026a960(struct s_14026a960_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14026a960_32 *v3;
    uint32_t local_2c;

    if ((uint32_t)a3 == 0) {
        rsi = 0;
        return rsi;
    }
    if (a2 == 0) {
        rsi = 0;
        return rsi;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 9;
    do {
        v2 = a1->f0x20_32;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == (uint32_t)a3) {
            return rsi;
        }
        if (v2 != 0) goto continue_b5;
        sub_144f52420(a1, &local_2c);
        v3 = (struct s_14026a960_32 *)sub_142056490(local_2c);
        v4 = a3;
        if (v3 != NULL && v3->f0x218_32 == (uint32_t)a3) {
            return rsi;
        }
        a3 = v4;
    continue_b5:
        a1 = (void *)a1 + 72;
        v1 = v1 - 72;
    } while (v1 != 0);
    rsi = 0;
    return rsi;
}
