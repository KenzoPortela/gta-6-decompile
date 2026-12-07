#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a28e0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2920.h"
#include "americas/src/sub_story/game/audio/audio_1411a2930.h"

uint64_t sub_1411a28e0(struct s_1411a28e0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)a2 & 0xf;
    v2 = sub_1411a2920(*(uint64_u *)(a1->f0x0_64 + 8), a1->f0x8_32, (uint32_t)(a2 >> 4));
    return sub_1411a2930(*(uint64_u *)(a1->f0x10_64 + 8), v2, v1);
}
