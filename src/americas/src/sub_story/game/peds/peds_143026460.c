#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026460.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143026460(struct s_143026460_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x28_64 = 0;
    *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
    a1->f0x44_8 = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    return;
}
