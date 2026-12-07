#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339cc30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339cc30(void *a1)
{
    uint128_t v1;
    struct s_140b6c9d0_0 *v2;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[72];

    local_68 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_68, 0,   &v1);
    if (!(as_f32((uint32_t)v1) > 6400.0f)) {
        v2 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0x7d0b7efe, 0);
        if (v2 != NULL) {
            local_78 = *(uint128_t *)a1;
            local_98 = u128(0x3f800000, 0x0);
            sub_140c65070(local_58, &local_78, &local_98);
            sub_144e911f0(v2, local_88, local_58);
            sub_140b6c9d0(v2);
        }
    }
    return;
}
