#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c6b20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_1413c6b20(struct s_1450ec120_0 *a1, struct s_1413c6b20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1413c6b70(v1, &local_18);
        }
    }
    return;
}

void sub_1413c6b70(void *a1, struct s_1413c6b70_1 *a2)
{
    float v1, v2, v3;

    v1 = a2->f0x0_f32;
    *(uint8_t *)(a1 + 382) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), 0xbf000000, 0x3f000000)) + v1);
    v2 = a2->f0x4_f32;
    *(uint8_t *)(a1 + 383) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), 0xbf000000, 0x3f000000)) + v2);
    v3 = a2->f0xc_f32;
    *(uint8_t *)(a1 + 386) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), 0xbf000000, 0x3f000000)) + v3);
    return;
}
