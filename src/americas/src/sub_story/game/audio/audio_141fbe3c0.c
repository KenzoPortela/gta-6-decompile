#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbe3c0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"

struct s_141fbe3c0_0 *sub_141fbe3c0(struct s_141fbe3c0_0 *a1)
{
    sub_14055fef0(a1);
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f8000003f800000;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_32 = *(uint32_u *)&g_147bc6848;
    a1->f0x38_64 = 0xffffffffffffffff;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0;
    a1->f0x4c_64 = 0x7f7fffff;
    a1->f0x54_64 = 0x80ff0101fe980000;
    return a1;
}
