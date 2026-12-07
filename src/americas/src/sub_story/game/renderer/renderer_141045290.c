#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045290.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_14027f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"

void sub_141045290(struct s_1450ec120_0 *a1, struct s_141045290_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141045380_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_141045380_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_141045380(v1, &local_18);
        }
    }
    return;
}

void sub_1410452e0(struct s_144f1f360_0 *a1, struct s_1410452e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1409b7450(v1, &local_18);
        }
    }
    return;
}

void sub_141045330(struct s_144f1f360_0 *a1, struct s_141045330_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_14027f0f0(v1, &local_18);
        }
    }
    return;
}

void sub_141045380(struct s_141045380_0 *a1, struct s_141045380_1 *a2)
{
    a1->f0x164_32 = a2->f0x0_32;
    a1->f0x168_32 = a2->f0x4_32;
    return;
}
