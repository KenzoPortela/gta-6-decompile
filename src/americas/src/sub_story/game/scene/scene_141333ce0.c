#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141333ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_141333ce0(struct s_1450ec120_0 *a1, struct s_141333ce0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141333d30_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_141333d30_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_141333d30(v1, &local_18);
        }
    }
    return;
}

int8_t sub_141333d30(struct s_141333d30_0 *a1, struct s_141333d30_1 *a2)
{
    uint8_t v1;

    a1->f0xf0_32 = a2->f0x0_32;
    a1->f0xf4_32 = a2->f0x4_32;
    a1->f0xf8_32 = a2->f0x8_32;
    v1 = (a2->f0xc_f32 > 0.0f) << 4;
    a1->f0x74b_8 = (a1->f0x74b_8 & 0xef) | v1;
    return v1;
}
