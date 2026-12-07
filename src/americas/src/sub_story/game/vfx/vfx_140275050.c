#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_1451405f0.h"

void sub_140275050(struct s_140275060_0 *a1, uint8_t a2)
{
    sub_140275060(a1, (uint32_t)a2 + 99); return;
}

float sub_140275060(struct s_140275060_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1451405f0_0 *v2;
    struct s_140275060_33 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1451405f0_0 *)sub_144db7a10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_140275060_33 *)sub_1451405f0(v2, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((uint64_t)a2 << 1)));
            if (v3 != NULL) {
                v1 = as_u32(f32_max_x86(v3->f0x20_f32, v3->f0x24_f32));
            } else {
                v1 = 0;
            }
        }
    }
    return as_f32(v1);
}
