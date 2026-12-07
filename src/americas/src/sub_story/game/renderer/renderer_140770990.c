#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140770990.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_140770990(struct s_140770b10_0 *a1)
{
    uint128_t local_ea8;
    uint8_t local_e98[1840];
    uint8_t local_768[32];
    uint8_t local_748[1840];

    if (a1 != NULL) {
        sub_1451d17a0(local_e98);
        if ((uint8_t)sub_140770a30(local_e98) != 0) {
            sub_1451d17a0(local_748);
            sub_144f2b0e0(&local_ea8);
            *(uint128_t *)local_768 = local_ea8;
            sub_1451fccf0(&local_ea8);
            *(uint128_t *)&local_768[16] = local_ea8;
            memcpy(local_748, local_e98, 1840);
            sub_140770b10(a1, local_768);
        }
    }
    return;
}

int8_t sub_140770a30(struct s_140770ab0_0 *a1)
{
    uint64_t v1;
    void *v2;
    v256_t v3;
    uint8_t local_58[64];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 != 0) {
        v2 = (void *)sub_144e3bfa0(v1);
        memcpy(a1, v2, 1840);
        v3 = *(v256_u *)(v2 + 128);
        *(v256_u *)&local_58[32] = *(v256_u *)(v2 + 160);
        *(v256_u *)local_58 = v3;
        *(uint64_u *)&local_58[32] = 0;
        sub_140770ab0(a1, local_58);
    }
    return v1 != 0;
}
