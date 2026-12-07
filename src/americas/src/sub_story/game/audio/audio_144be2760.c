#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_144be2760(struct s_144be2760_0 *a1, uint128_t a2)
{
    struct s_144be2760_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be2760_32 *)sub_144f12500(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x97c_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        }
    }
    return;
}
