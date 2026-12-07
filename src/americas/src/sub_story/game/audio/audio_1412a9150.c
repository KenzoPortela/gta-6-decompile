#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a9150.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/audio/audio_1407714b0.h"

void *sub_1412a9150(struct s_1412a9150_0 *a1, struct s_1407714b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t local_28[24];

    sub_1407714b0(local_28, a2);
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    v3 = v2 + (uint64_t)v1 * 24;
    *(uint128_u *)v3 = *(uint128_u *)local_28;
    *(uint64_u *)(v3 + 16) = *(uint64_u *)&local_28[16];
    return v2;
}
