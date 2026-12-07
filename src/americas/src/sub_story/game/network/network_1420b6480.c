#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b6480.h"
#include "americas/src/sub_story/game/network/network_141a96320.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_1420b6480(struct s_1420b6480_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    float v3, v4;

    v1 = (uint32_t)sub_144e4ba80();
    v2 = v1 - a1->f0xc_32;
    a1->f0xc_32 = v1;
    v3 = a1->f0x4_f32;
    v4 = f32_fma(a1->f0x8_f32, (float)v2 * 0.001f, a1->f0x0_f32);
    a1->f0x0_f32 = v4;
    if (v4 > v3) {
        a1->f0x0_f32 = v3;
    }
    return;
}
