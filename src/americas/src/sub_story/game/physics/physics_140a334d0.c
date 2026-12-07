#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a334d0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"

void sub_140a334d0(void *a1)
{
    struct s_140a334d0_32 *v1;
    struct s_140a334d0_33 *v2;
    uint32_t v3;
    uint8_t local_58[61];

    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    v1 = *(ptr_u *)((uint64_t)a1 + 0x220750);
    if ((uint8_t)sub_14524dab0(v1, local_58) != 0) {
        v2 = (struct s_140a334d0_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_58[12] = v3;
        *(uint32_u *)&local_58[8] = v3;
        memcpy((uint64_t)a1 + 0x220350, *(uint64_u *)local_58, 1024);
        *(uint32_u *)((uint64_t)a1 + 0x220758) = *(uint32_u *)&g_14abbef44;
        sub_144e8abd0(local_58);
    }
    return;
}
