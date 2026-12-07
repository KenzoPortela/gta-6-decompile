#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9c690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/peds/peds_1443c0540.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_145430270.h"

void sub_144a9c690(struct s_144a9c690_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144a9c690_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_143d6a8d0_0 *v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9c690_32 *)sub_140d35050(local_58);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (void *)sub_144e68150(v4);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_145430270(v5, 1) != 0) {
        return;
    }
    v6 = (struct s_143d6a8d0_0 *)((void * (*)(FD_ANYARGS))sub_14518cf10)(v4, 1);
    if (v6 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 0x30031, 1, 1, 1, 1, 5);
        v6 = (struct s_143d6a8d0_0 *)sub_14518cf10(v3->f0x9c_32);
        if (v6 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_143d6a8d0(v6) != 0) {
        local_38 = 0;
        local_48 = 0;
        sub_1443c0670(v3, 1, a2, a3, 0, &local_48, 0, &local_38, a4);
    }
    return;
}
