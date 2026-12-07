#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140450560.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_140229380.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_140450560(struct s_1450ec120_0 *a1, struct s_140450560_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1404505b0_0 *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1404505b0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450ec110(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_1404505b0(v1, &local_18);
        }
    }
    return;
}

int32_t sub_1404505b0(struct s_1404505b0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0xac_32;
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        v3 = v2 | 0x40;
    } else {
        v3 = v2 & 0xffffffbf;
    }
    a1->f0xac_32 = v3;
    v4 = a1->f0x108_32;
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(0, v1) >> 32) & 1) != 0), 0)) {
        v5 = v4 | 0x40;
    } else {
        v5 = v4 & 0xffffffbf;
    }
    a1->f0x108_32 = v5;
    return v5;
}
