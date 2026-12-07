#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aea20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

uint64_t sub_1406aea20(void *a1, struct s_1401ef860_0 *a2, struct s_144da64b0_0 *a3)
{
    return sub_1406aea30(a1, a2, a3);
}

uint64_t sub_1406aea30(void *a1, struct s_1401ef860_0 *a2, struct s_144da64b0_0 *a3)
{
    uint32_t v1;
    uint8_t local_24[12];

    *(uint32_u *)local_24 = 0x275822c4;
    sub_14045a310(a3, local_24, 0);
    v1 = *(uint32_u *)&local_24[4];
    if ((uint8_t)sub_144f21790(v1) == 0) {
        return sub_144f21630(local_24, *(uint64_u *)(*(uint64_u *)a1 + 672), a2, a1 + 9);
    }
    return sub_144f21910(*(uint64_u *)(*(uint64_u *)a1 + 664), v1, *(uint32_u *)&local_24[8]);
}
