#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8eea0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044b60.h"
#include "americas/src/sub_story/game/script/script_1457e60a0.h"

void sub_145b8eea0(void)
{
    *(uint32_u *)&g_147c32240 = 0x41a00000;
    *(uint32_u *)&g_147c32248 = 0x45fa0000;
    *(uint32_u *)&g_147c32244 = (uint32_t)sub_145b8ef60(1909.8593f);
    return;
}

struct s_145b8eee0_0 *sub_145b8eee0(struct s_145b8eee0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 127;
    a1->f0x60_64 = 0xffffffff00000000;
    a1->f0x70_32 = 0;
    a1->f0x7c_32 = 1000;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_8 = 0;
    return a1;
}

uint128_t sub_145b8ef60(uint128_t a1)
{
    uint128_t v1;

    if (as_f32((uint32_t)a1) > 0.0f) {
        return powf(a1, 0.33333334f);
    }
    if (!(0.0f > as_f32((uint32_t)a1))) {
        v1 = 0;
    } else {
        v1 = as_u128(powf(a1 ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v1;
}
