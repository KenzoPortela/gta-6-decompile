#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff380.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/network/network_140743a10.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"

int32_t class_1466d1980::vf11(struct s_144eb8b20_1 *a2, uint64_t a3)
{
    return sub_144fff390(this, a2, a3);
}

int32_t sub_144fff390(struct class_1466d1980 *a1, struct s_144fff390_1 *a2, uint64_t a3)
{
    struct s_144fff390_32 *v1;
    uint8_t local_88[104];

    sub_144eb9210(a1, a2, local_88);
    v1 = (struct s_144fff390_32 *)a2->f0x8_64;
    return sub_144eb8bb0(a1, a2->f0x0_64, ((struct s_140264220_34 *)(v1->f0x88_64)), ((struct s_14052fd70_32 *)(v1->f0x98_64)), a3, ((uint64_t)(local_88)));
}
