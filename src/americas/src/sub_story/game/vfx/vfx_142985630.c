#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_142985630(int32_t a1, uint128_t a2)
{
    struct s_142985630_32 *v1;
    struct s_142985630_33 *v2;

    v1 = (struct s_142985630_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (struct s_142985630_33 *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            v2->f0x35c_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, as_f32((uint32_t)a2))), 0, 32);
        }
    }
    return;
}
