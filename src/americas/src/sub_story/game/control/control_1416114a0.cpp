#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

struct class_1466e0030 *class_1466e0030::ctor(struct s_140007b80_0 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_28;

    local_28 = 0;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)this))->ctor(a2, &local_28);
    this->vt = ((struct class_1466e0030_vtbl *)((void *)&g_1466e0030));
    sub_145224aa0(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1168)), a3);
    this->f0x51c_64 = 0;
    this->f0x514_64 = 0x3f00000000000000;
    this->f0x532_8 = 0;
    this->f0x5e8_64 = 0x3f00000000000000;
    this->f0x5f0_64 = 0;
    sub_141611520(this);
    return this;
}

void sub_141611520(struct class_1466e0030 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 1232) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1264) = 0x404000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1272) = 0x3f99999a40400000;
    a1->f0x50c_32 = *(uint32_u *)&g_14a955120;
    a1->f0x5e4_32 = 0xffffffff;
    a1->f0x500_64 = 0xbf800000;
    a1->f0x508_32 = 0xbf800000;
    a1->f0x510_32 = 0;
    if ((uint64_t)a1 != 0x14aaf3a84) {
        a1->f0x514_64 = *(uint64_u *)&g_14aaf3f98;
        a1->f0x51c_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    if ((uint64_t)a1 != 0x14aaf39b0) {
        a1->f0x5f0_64 = *(uint64_u *)&g_14aaf3fa0;
        a1->f0x5e8_64 = *(uint64_u *)&g_14aaf3f98;
    }
    a1->f0x530_16 = 257;
    a1->f0x524_8 = 1;
    a1->f0x537_16 = 257;
    a1->f0x533_32 = 257;
    a1->f0x5f8_8 = 0;
    a1->f0x52c_32 = 0;
    a1->f0x525_64 = 0;
    a1->f0x539_32 = 0;
    a1->f0x53d_16 = 0;
    a1->f0x53f_8 = 1;
    a1->f0x5e0_16 = 0;
    a1->f0x540_32 = 0;
    a1->f0x544_8 = 1;
    a1->f0x545_64 = 0;
    a1->f0x54d_16 = 1;
    memcpy(((char *)((void *)a1)) + 1360, &g_14a94e1c8, 140);
    a1->f0x5dc_32 = 0;
    a1->f0x3d0_8 = a1->f0x3d0_8 | 0x10;
    a1->f0x3da_8 = a1->f0x3da_8 | 0x80;
    return;
}
