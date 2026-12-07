#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bf20.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/audio/audio_141cb84a0.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144059820.h"
#include "americas/src/sub_story/game/physics/physics_14405b6e0.h"

void sub_14335bf20(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14335bf20_32 *v1;
    struct s_141cb8d40_1 *v2;
    uint64_t v3;
    float v4;
    uint128_t v5;
    uint128_t local_38;

    v1 = (struct s_14335bf20_32 *)sub_144059820(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141cb8d40_1 *)sub_141cb8b10(v1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14405b6e0(a3);
    if (v3 != 0) {
        v4 = *(float_u *)v3;
        if (v4 != 0.0f) {
            v5 = (uint128_t)as_u32(v4 * v1->f0x4_f32);
            local_38 = *(uint128_t *)a1;
            sub_141cb8d40(&local_38, v2, v5);
        }
    }
    return;
}
