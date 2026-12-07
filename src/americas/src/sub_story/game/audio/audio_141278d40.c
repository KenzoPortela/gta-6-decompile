#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141278d40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_141278d40(struct s_144f1f360_0 *a1, struct s_141278d40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141278d90_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_141278d90_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_141278d90(v1, &local_18);
        }
    }
    return;
}

void sub_141278d90(struct s_141278d90_0 *a1, struct s_141278d90_1 *a2)
{
    a1->f0x670_32 = a2->f0x0_32;
    a1->f0x674_32 = a2->f0x4_32;
    a1->f0x678_32 = a2->f0x8_32;
    return;
}
