#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d3e90.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_1441d3ec0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_1441d3e90(struct s_1441d3e90_0 *a1, uint64_t a2, uint64_t a3)
{
    if ((uint8_t)sub_1450aae20(a1->f0x4c_32) == 0) {
        return;
    }
    sub_1441d3ec0(a1->f0x54_32, (a2 & 0xffffffffffffff00) | 4, (a3 & 0xffffffffffffff00) | 255, 0); return;
}
