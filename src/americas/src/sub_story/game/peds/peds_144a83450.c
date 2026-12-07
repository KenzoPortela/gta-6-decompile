#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a83450.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_144ab2230.h"

void *sub_144a83450(struct s_144a83450_0 *a1)
{
    void *v1;
    uint128_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2c6b60f41c27e554;
    }
    sub_144ab2230(&local_20, *(uint32_u *)a1->f0x0_64);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_20;
    return v1;
}
