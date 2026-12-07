#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96a00.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/audio/audio_143980bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"

void sub_143c96a00(struct s_143c96a00_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    *(uint128_t *)((void *)a1 + 4784) = *(uint128_t *)a2;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144e98ba0(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    sub_143980bf0(v2 + 240, v1); return;
}
