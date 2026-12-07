#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2470.h"

uint64_t sub_1455c2470(float a1)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_round_trunc(a1) >= *(float_u *)&g_146bceab8);
}
