#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143ceaee0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_14322b7e0.h"
#include "americas/src/sub_story/game/audio/audio_14322b840.h"
#include "americas/src/sub_story/game/audio/audio_14322b8c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143ceaee0(uint32_t a1, struct s_143ceaee0_1 *a2, void *a3, uint8_t a4)
{
    struct s_143ceaee0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_143ceaee0_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = v3;
    if (v2 != 0) {
        v4 = sub_140350170(local_48);
        if (v4 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x38e933fa)   != 0) {
                VCALL(v1, 10)(v1, v4);
                sub_14322b7e0(v1, 0);
                local_38 = *(uint128_t *)a3;
                sub_14322b840(v1, &local_38);
                sub_14322b8c0(v1, a4); return;
            }
        }
    }
    return;
}
