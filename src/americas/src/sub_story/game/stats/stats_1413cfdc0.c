#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cfdc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_1413cfdc0(struct s_1450ec120_0 *a1, struct s_1413cfdc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1413cfe10_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1413cfe10_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1413cfe10(v1, &local_18);
        }
    }
    return;
}

int32_t sub_1413cfe10(struct s_1413cfe10_0 *a1, void *a2)
{
    uint128_t v1, v4;
    uint32_t v2, v3, v6, v7, v8;
    uint8_t v5;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x90_32;
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        v3 = v2 | 4;
    } else {
        v3 = v2 & 0xfffffffb;
    }
    v4 = v_fcmp_olt32x4(0, v1);
    v5 = movemask32x4(v4);
    v6 = (v3 & 0xfffffff7) + ((uint64_t)((v5 & 2) >> 1) << 3);
    if (__builtin_expect(!!((v5 & 4) != 0), 0)) {
        v7 = v6 | 0x400;
    } else {
        v7 = v6 & 0xfffffbff;
    }
    v8 = v7 & 0xfffff7ff;
    a1->f0x90_32 = (((uint32_t)(v4 >> 96) & 1) << 11) | v8;
    return v8;
}
