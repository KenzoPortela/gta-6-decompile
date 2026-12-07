#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_141a4ef10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bf10.h"

struct s_141b26180_0 *sub_141b26180(struct s_141b26180_0 *a1, struct s_141b26180_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v8, *v9;
    uint64_t v4, v6, v7;
    v256_t v10, v11;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14584bf10(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 * 112;
    v5 = v2 + 88;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = 0;
    do {
        v8 = v3 + v7;
        if (v8 == NULL) goto continue_b7;
        v9 = v5 + v7;
        v10 = *(v256_u *)(v9 - 88);
        v11 = *(v256_u *)(v9 - 56);
        *(v256_u *)(v8 + 47) = *(v256_u *)(v9 - 41);
        *(v256_u *)(v8 + 32) = v11;
        *(v256_u *)v8 = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint32_u *)(v8 + 80) = 0;
        }
        *(uint32_u *)(v8 + 80) = *(uint32_u *)(v9 - 8);
        *(uint128_u *)(v8 + 88) = *(uint128_u *)v9;
    continue_b7:
        v7 = v7 + 112;
    } while (v4 != v7);
    a1->f0x4_32 = v1;
    return a1;
}
