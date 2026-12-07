#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144806530.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/physics/physics_14211a6b0.h"

void sub_144806530(struct s_144806530_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_144806530_33 *v3;

    v1 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v2 = v1 + ((uint64_t)(a2 >> 16) << 3);
    v3 = (struct s_144806530_33 *)sub_140ef85a0(a1->f0x118_64, v1, *(uint32_u *)(v2 + 4));
    *(v256_u *)(a1->f0x1e0_64 + ((uint64_t)(*(uint16_u *)(v2 + 2) + v3->f0x24_32) << 5)) = v256(0, 0, 0, 0);
    return;
}
