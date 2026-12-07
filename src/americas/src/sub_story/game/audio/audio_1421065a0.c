#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421065a0.h"
#include "americas/src/sub_story/game/animation/animation_1403714a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/physics/physics_1412468a0.h"
#include "americas/src/sub_story/game/peds/peds_141fcf810.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"

void sub_1421065a0(struct class_146656b30 *a1, struct s_1421065a0_1 *a2)
{
    struct s_1421065a0_32 *v1;
    uint16_t v2;
    uint128_t v3;

    v1 = (struct s_1421065a0_32 *)a1->f0x498_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x20_16;
    if ((uint8_t)sub_141246930(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x4dc_32, v2) != 0) {
        v3 = sub_14461fd20(a1, a2);
        v1 = (struct s_1421065a0_32 *)a1->f0x498_64;
    } else {
        if (!((v2 >> 11) & 1)) {
            return;
        }
        v3 = sub_1403714a0(a2->f0x3c_8);
    }
    v1->f0x68_32 = v3;
    return;
}
