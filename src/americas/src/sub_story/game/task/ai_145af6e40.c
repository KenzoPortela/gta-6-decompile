#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145af6e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"
#include "americas/src/sub_story/game/task/ai_145a90320.h"

int8_t sub_145af6e40(struct s_145af6e40_0 *a1, uint32_t a2, struct s_145af6e40_2 *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    v256_t v5;
    uint8_t v6;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145852eb0(a1->f0xc_32) != 0) {
        v1 = (void *)a1->f0x10_64;
        v2 = (uint32_t)sub_145a90440(a1->f0x8_32, v1, a2);
        if (v2 != -1) {
            v3 = (v2 & 0xf) << 6;
            v4 = v3 + ((uint64_t)v1 + (uint64_t)(v2 >> 4) * 1040);
            *(uint128_u *)a3 = *(uint128_u *)(v4 + 24);
            v5 = zext256_64(*(uint64_u *)(v4 + 48));
            v6 = 1;
            *(v256_u *)((void *)a3 + 24) = v_shuffle32x8(zext256_128(*(uint128_u *)(v4 + 64)), v_shuffle64x4(v5, v5, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15);
            if (a2 == 0xd90a8d1) {
                a3->f0x10_64 = *(uint64_u *)&g_149188c58;
            }
            return v6;
        }
    }
    return 0;
}
