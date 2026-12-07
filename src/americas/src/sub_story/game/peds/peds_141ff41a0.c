#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ff41a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141ff41a0(struct s_141ff41a0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_141ff41a0_33 *v2;
    struct s_141ff41a0_34 *v3;
    struct s_140066b50_0 *v4;
    uint64_t v5, v7;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_3c;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141ff41a0_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141ff41a0_34 *)v2->f0x928_64;
    if (v3 != NULL && v3->f0xc_8 == 4) {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
        sub_14042fa70(a1->f0x280_64, 0xc822bf3b, a2);
        v5 = sub_140066b50(v4, 0x1815f125c);
        v6 = (uint8_t)sub_140066b50(v4, 0x2672741b) | (uint8_t)v5;
        sub_14025cea0(a1->f0x280_64, 0x815f125c, v6);
        if (v6 == 1) {
            v7 = ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(v4, 0xc303d231,   &v8);
            sub_14042fa70(a1->f0x280_64, 0xbb0c5d24, insert128(v8, as_u32((float)(int32_t)v7), 0, 32));
            sub_14013fb30(v4, &local_3c, 0x739c90e9);
            sub_140210950(a1->f0x280_64, 0xf881325, local_3c); return;
        }
    }
    return;
}
