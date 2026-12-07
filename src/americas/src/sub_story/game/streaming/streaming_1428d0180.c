#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0180.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0140.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2820.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2840.h"

void sub_1428d0180(struct s_1428d0180_0 *a1, struct s_1428d0180_1 *a2)
{
    struct s_1428d0180_32 *v1;
    uint64_t v2, v6, v7;
    void *v3, *v4;
    uint32_t v5, v8;

    v1 = (struct s_1428d0180_32 *)sub_1428cffe0(a1->f0x10_64, a1->f0x18_64, 0xf9d484dba595d111, 132);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        v3 = (void *)a1->f0x0_64;
        v4 = v3 + v2;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 != 0) {
            v6 = *(uint32_u *)v4 + (uint64_t)v3;
            v7 = sub_1455b2840((v2 & 0xffffffffffffff00) | 132);
            v8 = (uint16_t)sub_1455b2820((uint8_t)v7);
            a2->f0x0_64 = v6;
            a2->f0x8_32 = v5 * v8;
            return;
        }
    }
    *(uint128_u *)a2 = 0;
    return;
}
