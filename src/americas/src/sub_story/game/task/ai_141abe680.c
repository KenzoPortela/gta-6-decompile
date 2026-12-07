#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abe680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abe780.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141abe680(struct s_141abe680_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_32 = 0x1ffff;
    sub_141620010((void *)a1 + 32);
    sub_141620010((void *)a1 + 128);
    sub_14037d8d0((void *)a1 + 224);
    sub_141abe780((void *)a1 + 304);
    a1->f0x193_32 = 0;
    a1->f0x190_32 = 0;
    a1->f0x197_8 = a1->f0x197_8 & 0xf8;
    a1->f0x198_32 = 0;
    a1->f0xc_32 = 0x1ffff;
    a1->f0x1bc_32 = 0;
    a1->f0x1c0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x1cc_32 = 0;
    a1->f0x1c4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x1c8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x1b4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x1b8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 1;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x1dc_8 = a1->f0x1dc_8 & 0xe0;
    a1->f0x1b0_32 = 0;
    a1->f0x1a4_32 = 0;
    return;
}
