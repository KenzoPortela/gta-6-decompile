#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456b58a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140083f50.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140d82230.h"
#include "americas/src/sub_story/game/audio/audio_140d82250.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int32_t sub_1456b58a0(struct s_1456b58a0_0 *a1, struct s_144ef3e20_0 *a2)
{
    void *v1, *v4;
    struct s_140080650_2 *v2;
    uint64_t v3, v9;
    uint128_t v5, v6, v7;
    uint32_t v8;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = (struct s_140080650_2 *)sub_144ef3e20(a2);
        if (v2 != NULL) {
            local_110 = sub_140e34630(a1, v2);
            sub_140084350(v1, v2, &local_110);
            v3 = local_110;
            local_d8 = 0;
            sub_140084d70(&local_d8, v1, v2, v3, 0);
            sub_140084520(v1, &local_d8, v3, local_c8, v2);
            v4 = (void *)a1 + 24;
            ((void (*)(FD_ANYARGS))sub_140084120)(v4, v2,   &v5);
            ((void * (*)(FD_ANYARGS))sub_14534ea50)(v4, v2, 2,   &v6);
            v7 = sub_140d82230(a1->f0x60_32, a1->f0x88_32, v6);
            local_f8 = 0;
            local_108 = 0;
            sub_140084170(v4, v2, &local_e8, &local_f8, &local_108, &local_114);
            v8 = local_114;
            local_e8 = local_f8;
            v9 = sub_140d82250(local_c8, &local_d8, v5, v6, (uint32_t)v7, &local_e8, &local_f8, &local_108, v8);
            return v9;
        }
    }
    return 0;
}
