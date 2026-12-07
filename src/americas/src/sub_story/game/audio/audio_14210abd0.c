#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14210abd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct s_14210abd0_0 *sub_14210abd0(struct s_14210abd0_0 *a1, struct s_145224ba0_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[32];

    sub_145071840(a1);
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_32 = 0;
    *(uint128_u *)((void *)a1 + 104) = *(uint128_t *)&g_14abb6900;
    a1->f0x78_16 = 0;
    a1->f0x80_64 = 0x300000002;
    a1->f0x88_32 = 0;
    a1->f0x8c_8 = 0;
    a1->f0x8d_16 = 257;
    a1->f0x93_16 = 0;
    a1->f0x8f_32 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    if (a2 == NULL) {
        local_68 = *(uint128_t *)a3;
        sub_14060d1c0(local_58, &local_68);
        v1 = (uint64_t)local_58;
    } else {
        sub_145224aa0(local_58, a2);
        v1 = (uint64_t)local_58;
    }
    *(uint128_t *)a1 = *(uint128_t *)v1;
    a1->f0xd_64 = *(uint64_u *)(v1 + 13);
    sub_1453c60b0((void *)a1 + 24, local_40);
    a1->f0x30_64 = *(uint64_u *)&local_40[24];
    return a1;
}
