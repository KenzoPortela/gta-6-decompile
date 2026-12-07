#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145834e00.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145835160.h"

struct s_145834e00_0 *sub_145834e00(struct s_145834e00_0 *a1)
{
    a1->f0x8_64 = 0;
    sub_145834e60(a1);
    return a1;
}

struct s_145834e20_0 *sub_145834e20(struct s_145834e20_0 *a1)
{
    sub_145835160(a1);
    a1->f0xb8_64 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x400000003f800000;
    *(uint64_u *)((void *)a1 + 200) = 0x4080000040400000;
    return a1;
}

void sub_145834e60(struct s_145834e60_0 *a1)
{
    sub_1450bc1b0(a1, 0);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x24_64 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x30_8 = a1->f0x30_8 & 0xf8;
    return;
}
