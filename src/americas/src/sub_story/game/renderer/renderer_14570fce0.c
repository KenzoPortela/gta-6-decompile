#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3dbd0.h"

int32_t sub_14570fce0(struct s_14570fce0_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8);
    v2 = a1->f0x40_32;
    if ((uint8_t)v1 != 0) {
        if (v2 == 13) {
            sub_140d1daf0(a1->f0x8_64, 1);
            return sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
        }
        sub_143d3e130(a1, 1, 0);
        v3 = (void *)a1 + 64;
        v4 = 5;
    } else {
        v5 = v2 - 1;
        if (v5 > 8 || !(((uint32_t)481 >> (v5 & 0x1f)) & 1)) {
            sub_140d1daf0(a1->f0x8_64, 1);
            return sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
        }
        v6 = (uint64_t)v5 << 2;
        v3 = (void *)g_146546a98 + v6;
        v4 = *(uint32_u *)(g_146546abc + v6);
    }
    a1->f0x44_32 = *(uint32_u *)v3;
    a1->f0x40_32 = v4;
    sub_140d1daf0(a1->f0x8_64, 1);
    return sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
}
