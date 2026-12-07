#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141249ac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_141249ac0(struct s_1450ec120_0 *a1, struct s_141249ac0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_141249b10(v1, &local_18);
        }
    }
    return;
}

int8_t sub_141249b10(void *a1, void *a2)
{
    uint8_t v1, v2;

    v1 = movemask32x4(v_fcmp_olt32x4(0, *(uint128_u *)a2));
    v2 = v1 & 1;
    *(uint8_t *)(a1 + 384) = v2;
    *(uint8_t *)(a1 + 385) = (v1 & 2) >> 1;
    return v2;
}
