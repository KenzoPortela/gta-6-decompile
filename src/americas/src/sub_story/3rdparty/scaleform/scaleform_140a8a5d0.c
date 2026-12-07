#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_140a8a5d0(struct s_140a8a5d0_0 *a1)
{
    uint32_t v1;
    struct s_140a8a5d0_32 *v2;
    uint64_t v3;
    struct s_14017c310_0 *v4;
    uint128_t v5;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140a8a5d0_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = sub_144e6ea40(v1);
        if (v3 != 0) {
            v4 = (struct s_14017c310_0 *)sub_144e6e9f0(v3);
            v5 = sub_140a8a680(a1->f0x5c_32, v1);
            sub_1450bd650(local_48, a1, v2->f0x14_32, 0);
            local_4c = as_u32(as_f32((uint32_t)v5) * *(float_u *)&local_48[12]);
            sub_14017c310(v4, 0x5f1f63a3, &local_4c, 0x8000);
            sub_14017c310(v4, 0x3a854542, &local_4c, 0x8000);
        }
    }
    return;
}
