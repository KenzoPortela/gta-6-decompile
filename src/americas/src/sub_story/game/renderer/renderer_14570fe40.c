#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fe40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3dbd0.h"

int32_t sub_14570fe40(struct s_14570fe40_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8);
    v2 = a1->f0x40_32;
    if ((uint8_t)v1 != 0) {
        if (v2 != 13) {
            a1->f0x44_32 = v2;
            a1->f0x40_32 = 6;
            sub_143d3e130(a1, 0, 0);
        }
    } else {
        if (v2 != 10) {
            if (v2 != 2) {
                if (v2 == 5 || v2 - 7 <= 1) {
                    a1->f0x44_32 = v2;
                    a1->f0x40_32 = 6;
                }
                sub_140d1daf0(a1->f0x8_64, 0);
                return sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
            }
            v3 = 0x200000001;
        } else {
            v3 = 0xa00000009;
        }
        a1->f0x40_64 = v3;
    }
    sub_140d1daf0(a1->f0x8_64, 0);
    return sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
}
