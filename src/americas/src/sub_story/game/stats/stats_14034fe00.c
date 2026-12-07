#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fe00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_14034fe00(struct s_1450ec120_0 *a1, struct s_14034fe00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450ec110(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_14034fe50(v1, &local_18);
        }
    }
    return;
}

int8_t sub_14034fe50(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)(a1 + 202) = *(uint8_t *)a2;
    v1 = *(uint8_t *)(a2 + 4);
    *(uint8_t *)(a1 + 203) = v1;
    return v1;
}
