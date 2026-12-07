#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145747240.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"

void sub_145747240(struct s_145747240_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(v1 - 1) << 3)) + 368);
    }
    return;
}
