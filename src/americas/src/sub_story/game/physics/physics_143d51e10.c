#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d51e10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/physics/physics_143d51eb0.h"

uint64_t sub_143d51e10(struct s_143d51e10_0 *a1)
{
    struct s_143be2d60_0 *v1;
    uint32_t v2, v3;
    uint8_t local_68[32];
    uint8_t local_48[56];

    v1 = (struct s_143be2d60_0 *)a1->f0x0_64;
    *(uint128_t *)local_48 = *(uint128_t *)((void *)a1 + 16);
    *(uint128_t *)&local_48[16] = *(uint128_t *)((void *)a1 + 32);
    *(uint128_t *)&local_48[32] = *(uint128_t *)((void *)a1 + 48);
    v2 = a1->f0x8_32;
    *(uint32_u *)&local_48[48] = v2;
    v3 = a1->f0x40_32;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_143d51eb0;
    *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint32_u *)&local_48[52] = v3;
    return sub_143be2d60(v1, v2, 0.0, 0.0, 0, 0, local_68);
}
