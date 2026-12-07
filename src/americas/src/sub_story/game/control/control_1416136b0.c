#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1416136b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/audio/audio_141613890.h"
#include "americas/src/sub_story/game/control/control_1416138a0.h"
#include "americas/src/sub_story/game/control/control_1416138b0.h"
#include "americas/src/sub_story/game/control/control_1416138c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1416136e0_0 *sub_1416136b0(void)
{
    struct s_1416136e0_0 *v1;

    v1 = (struct s_1416136e0_0 *)sub_144f97130(584);
    sub_1416136f0(v1);
    sub_1416136e0(v1);
    return v1;
}

void sub_1416136e0(struct s_1416136e0_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x1c4_8, 1));
    return;
}

struct s_1416136f0_0 *sub_1416136f0(struct s_1416136f0_0 *a1)
{
    uint32_t v1;

    a1->f0x1c_8 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    a1->f0x190_8 = 0;
    a1->f0x198_8 = 0;
    a1->f0x1b6_16 = 0;
    a1->f0x1b8_8 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1c3_32 = 0;
    a1->f0x218_64 = 127;
    a1->f0x210_64 = 0xffffffff00000000;
    a1->f0x220_32 = 0;
    a1->f0x22c_32 = 1000;
    sub_1416138c0((void *)a1 + 40, 0, 1);
    a1->f0x48_8 = 0;
    a1->f0x50_64 = 0;
    v1 = *(uint32_u *)&g_14a9437ac - 3;
    a1->f0x1a8_32 = v1;
    a1->f0x1ac_32 = v1;
    a1->f0x1b0_32 = v1;
    a1->f0x1b4_16 = 0;
    a1->f0x1b6_8 = 0;
    a1->f0x1bc_32 = 0;
    a1->f0x1c7_32 = 0x10000;
    a1->f0x1cc_64 = 0x100000000;
    a1->f0x1d4_8 = 0;
    a1->f0x1d8_32 = 1;
    sub_141613890(a1, 1);
    a1->f0x1e0_32 = 1;
    a1->f0x1f4_32 = 1;
    a1->f0x1e4_16 = 256;
    a1->f0x1e6_8 = 0;
    sub_1416138a0(a1, 0);
    a1->f0x1ec_8 = 0;
    sub_1416138b0(a1, 1);
    a1->f0x204_64 = 0;
    a1->f0x240_8 = 0;
    a1->f0x230_16 = 0;
    a1->f0x23e_8 = 0;
    a1->f0x1f8_64 = 0;
    a1->f0x200_16 = 0;
    a1->f0x234_64 = 0;
    a1->f0x23c_8 = 0;
    a1->f0x1c4_8 = 0;
    a1->f0x1c5_8 = 0;
    a1->f0x1c_8 = 0;
    return a1;
}
