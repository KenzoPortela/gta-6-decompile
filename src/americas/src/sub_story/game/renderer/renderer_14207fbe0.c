#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/camera/camera_145402ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14207fbe0_0 *sub_14207fbe0(struct s_14207fbe0_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 & 0xfc;
    a1->f0xc_32 = 0x3fffff;
    sub_1451e87f0((void *)a1 + 84);
    sub_14055fef0((void *)a1 + 132);
    a1->f0xa0_64 = 0x1000000000;
    a1->f0xa8_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x104_32 = 0;
    a1->f0x10c_32 = 0x1ffff;
    a1->f0x110_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    a1->f0x150_32 = 0;
    a1->f0x15c_64 = 0x1ffff;
    a1->f0x164_32 = 0x1ffff;
    sub_14087f790(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x170_32 = 0;
    }
    a1->f0x174_8 = 0;
    a1->f0x18e_16 = 0;
    *(uint128_u *)((void *)a1 + 376) = 0;
    a1->f0x185_64 = 0;
    sub_145402ba0(a1);
    return a1;
}
