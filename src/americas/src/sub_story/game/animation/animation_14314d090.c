#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314d090.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"

void sub_14314d090(struct s_145380b90_0 *a1, void *a2, void *a3)
{
    if (a3 == NULL) {
        sub_145380b90(a1, a2); return;
    }
    sub_14314d0b0(a3, a2); return;
}

void sub_14314d0b0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 240);
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 256);
    *(v256_u *)a2 = v1;
    return;
}
