#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412261c0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"

void sub_1412261c0(struct s_1412261c0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    a1->f0x1c_32 = as_u32(a2);
    a1->f0x20_32 = as_u32(a3);
    a1->f0x24_32 = 0;
    a1->f0x0_32 = as_u32(a4);
    a1->f0x4_32 = v1;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v3;
    a1->f0x10_32 = v4;
    a1->f0x14_32 = v5;
    a1->f0x18_32 = v6;
    v7 = *(uint64_u *)&g_14ab7ef38;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    a1->f0x29_8 = 0.5f > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v9;
    a1->f0x2a_8 = 0.5f > (float)(int32_t)((uint32_t)v9 & 0x7fffff) * 1.1920929e-7f;
    a1->f0x28_8 = 1;
    return;
}
