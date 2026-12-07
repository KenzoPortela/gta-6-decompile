#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145077110.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"

int8_t sub_145077110(struct s_145077110_0 *a1, uint64_t a2, struct s_145077110_2 *a3)
{
    float v1;
    uint64_t v2;
    uint32_t v3;

    v1 = as_f32((uint32_t)sub_144eb7db0(a1, a2));
    if (!(0.001f >= v1)) {
        a3->f0x0_f32 = v1;
        v2 = *(uint64_u *)(a1->f0x0_64 + 40);
        if (v2 != (uint64_t)sub_144e59bb0) {
            v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, (uint32_t)a2);
        } else {
            v3 = 0;
        }
        a3->f0x4_32 = v3;
    }
    return !(0.001f >= v1);
}
