#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e54b30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint128_t sub_145e54b30(struct s_145e54b30_0 *a1)
{
    uint128_t xmm0;
    struct s_145e54b30_32 *v1;

    v1 = (struct s_145e54b30_32 *)sub_144da31b0((void *)a1 + 560);
    if (v1 == NULL) {
        return insert128(xmm0, as_u64((double)*(float_u *)(a1->f0x208_64 + 15)), 0, 64);
    }
    return sub_144ec2d90(__noarg, v1->f0x28_32);
}
