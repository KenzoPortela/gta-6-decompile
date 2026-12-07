#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140204460.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_140735660.h"

void sub_140204460(struct s_140204460_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140735660(*(uint64_u *)(a1->f0x8_64 + 144), a2);
    if ((uint16_t)v1 != 0xffff) {
        local_28 = *(uint128_t *)a3;
        sub_140076b90(a1, (uint32_t)v1, &local_28);
    }
    return;
}
