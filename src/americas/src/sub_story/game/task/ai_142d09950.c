#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d09950.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_142d09950(struct s_142d09950_0 *a1, struct s_142d09950_1 *a2)
{
    struct s_14173ee40_0 *v1;
    void *v2, *v6;
    int32_t v3;
    uint64_t v4, v5;
    uint128_t v7, v8;
    uint32_t v9;
    uint8_t local_138[56];
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[32];

    if (((a1 == NULL) | (a2->f0x4_32 == a2->f0x0_32)) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab72e08;
    local_fc = 8915;
    local_100 = 16;
    v2 = (void *)a1 + 144;
    *(v256_u *)local_68 = *(v256_u *)v2;
    v3 = (uint32_t)sub_14173ee40(v1, local_68, local_98, 5, &local_fc, &local_100);
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        if (a2->f0x4_32 == a2->f0x0_32) break;
        v5 = *(uint64_u *)(*(uint64_u *)(local_138 + (v4 << 3) + 160) - 32) & 0xfffffffffffffff0;
        if (v5 == 0) goto continue_b9;
        local_b8 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v6 = (void *)a1->f0x18_64;
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint128_t *)v2;
        v8 = local_a8;
        local_d8 = *(uint128_t *)((void *)a1 + 160);
        local_c8 = v7;
        local_e8 = v8;
        local_f8 = v8;
        if ((uint8_t)sub_144ea88c0(&local_c8, &local_d8, &local_e8, &local_f8) == 0) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, &local_a8, &local_e8, &local_f8)   != 0) {
            v9 = a2->f0x4_32;
            a2->f0x4_32 = v9 + 1;
            *(uint64_u *)((void *)a2 + ((uint64_t)v9 << 3) + 8) = v5;
        }
    continue_b9:
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    return;
}
