#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/task/ai_143531a10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14202a4b0(struct s_14202a4b0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_140fb7e40(a1);
    if (a1->f0x90_8 == 1) {
        sub_143531a10(a1);
    }
    sub_1450bc1b0((void *)a1 + 8, 0);
    if (a1->f0x18_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x18_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 24);
        }
        a1->f0x18_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint128_t *)((void *)a1 + 32) = 0;
    sub_1403c9020((void *)a1 + 48);
    a1->f0x58_32 = 0x41200000;
    *(uint128_u *)((void *)a1 + 92) = 0;
    a1->f0x6c_64 = 0xffffffffffffffff;
    a1->f0x74_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_32 = 0;
    a1->f0xb8_32 = 0x2000000;
    a1->f0xd8_8 = 0;
    *(uint128_t *)((void *)a1 + 192) = 0;
    a1->f0xd4_32 = 3;
    a1->f0xd9_32 = 0x10000;
    a1->f0x40_64 = 0;
    a1->f0x4c_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xac_32 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa4_8 = 0;
    a1->f0xe8_32 = 0;
    a1->f0x8f_32 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0x9b_32 = 0;
    return;
}
