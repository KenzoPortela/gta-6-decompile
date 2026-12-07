#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b25440.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"

struct s_143b25440_0 *sub_143b25440(struct s_143b25440_0 *a1, uint32_t a2)
{
    uint32_t local_20;
    uint32_t local_1c;
    uint128_t local_18;

    local_20 = a2;
    a1->f0x0_16 = 0;
    if ((~a2 & 0x3fffff) != 0) {
        local_18 = 0;
        local_1c = 0;
        sub_1407a0f90(a1, &local_20, &g_14aaeb6ec, &local_1c, 9, 1, 0, &local_18);
        if ((uint8_t)sub_1451e7ff0(a1) == 0) {
            sub_1459634c0(33);
        }
    }
    return a1;
}
