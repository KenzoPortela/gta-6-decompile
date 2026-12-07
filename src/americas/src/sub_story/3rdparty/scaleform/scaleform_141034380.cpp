#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141031b60.h"
#include "americas/src/sub_story/game/scene/scene_142e61650.h"
#include "americas/src/sub_story/game/audio/audio_1451e0d00.h"

uint64_t class_14634ceb0::vf2(struct s_1400016d0_33 *a2)
{
    uint128_t xmm3;
    struct s_141034380_32 *v1;

    v1 = (struct s_141034380_32 *)sub_1451e0d00(a2, 0x579ffac8, 0);
    if (v1 != NULL) {
        v1 = (struct s_141034380_32 *)sub_1410343f0(((struct s_142e61650_0 *)(v1->f0x10_64)), a2, __noarg, xmm3, this->f0x10_32);
    }
    return (uint64_t)v1;
}

void *sub_1410343f0(struct s_142e61650_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_142e61650(a1, a5);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 16);
    return ((void *)(((fn_t)v2)(v1, a2, v2, a4)));
}
