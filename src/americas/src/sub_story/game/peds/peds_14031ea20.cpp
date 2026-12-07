#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031ea20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/peds/peds_14031ea70.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"

uint64_t sub_14031ea20(struct s_14031ea20_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((uint64_t)(sub_144e525d0(*(uint32_u *)(((char *)(v1)) + 156))));
    if (v2 != 0) {
        sub_14015bd30(((struct s_14015bd30_0 *)(v2 + 16)), 1);
    }
    v3 = ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf85();
    a1->f0x305_8 = a1->f0x305_8 & 0xfd;
    return v3;
}
