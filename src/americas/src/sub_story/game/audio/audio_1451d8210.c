#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8210.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8260.h"

void *sub_1451d8210(struct s_1451d8210_0 *a1, struct s_1451d8260_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_38[40];

    sub_1451d8260(local_38, a2);
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    v3 = v2 + (uint64_t)v1 * 40;
    *(v256_u *)v3 = *(v256_u *)local_38;
    *(uint64_u *)(v3 + 32) = *(uint64_u *)&local_38[32];
    return v2;
}
