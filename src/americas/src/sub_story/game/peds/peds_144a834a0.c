#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a834a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_144ab21e0.h"

void *sub_144a834a0(struct s_144a834a0_0 *a1)
{
    void *v1;
    uint128_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcf9e785d13044a44;
    }
    sub_144ab21e0(&local_20, *(uint32_u *)a1->f0x0_64);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_20;
    return v1;
}
