#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144690e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

int8_t sub_144690e10(struct s_144690e10_0 *a1)
{
    struct s_144690e10_32 *v1;
    uint32_t v2, v7;
    struct s_14522cf70_0 *v3;
    struct s_144690e10_33 *v4;
    uint64_t v5;
    struct s_144690e10_34 *v6;
    uint128_t v8;
    void *v9;
    uint32_t local_24;

    if (a1 == NULL) {
        return 0;
    }
    sub_1407df9b0(&local_24, a1->f0x20_64);
    v1 = (struct s_144690e10_32 *)sub_1407df9d0(local_24);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14522cf70_0 *)sub_144e726b0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144690e10_33 *)sub_144e59150(v2);
    if (v4 == NULL) {
        v5 = 0xbf5dbce6;
    } else {
        v5 = (v4->f0x2b_8 & 8) == 0 ? (uint32_t)0xf92d55cd : 0xbf5dbce6;
    }
    v6 = (struct s_144690e10_34 *)sub_1433ac2c0(v5);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v3,   &v8);
            v9 = (void *)v6->f0x8_64;
            return *(float_u *)(v9 + ((uint64_t)(v7 - 1) << 4) + 8) >= as_f32((uint32_t)v8) * v1->f0x10_f32;
        }
    }
    return 0;
}
