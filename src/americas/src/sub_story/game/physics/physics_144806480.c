#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144806480.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/physics/physics_14211a6b0.h"

void sub_144806480(struct s_144806480_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2;
    struct s_144806480_33 *v3;
    uint64_t v4;
    uint8_t local_48[32];

    v1 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v2 = v1 + ((uint64_t)(a2 >> 16) << 3);
    v3 = (struct s_144806480_33 *)sub_140ef85a0(a1->f0x118_64, v1, *(uint32_u *)(v2 + 4));
    v4 = (uint64_t)(*(uint16_u *)(v2 + 2) + v3->f0x24_32) << 5;
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    *(uint128_t *)&local_48[16] = *(uint128_t *)a4;
    *(v256_u *)(a1->f0x1c0_64 + v4) = *(v256_u *)local_48;
    *(uint128_t *)&local_48[16] = *(uint128_t *)a4;
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    *(v256_u *)(a1->f0x1d0_64 + v4) = *(v256_u *)local_48;
    return;
}
