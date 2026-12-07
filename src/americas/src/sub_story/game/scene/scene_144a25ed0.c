#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25ed0.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

void sub_144a25ed0(void *a1, struct s_144a25ed0_1 *a2, uint32_t a3, struct s_144a25ed0_3 *a4)
{
    uint8_t v1;
    float v2, v3;

    v1 = a4->f0x4c_8;
    if (((((v1 & 4) == 0) | ~v1) & 1) == 0) {
        if (*(uint8_t *)(a1 + (uint64_t)a3 * 12 + 32) == 1) {
            v2 = a4->f0x48_f32;
            a4->f0x38_32 = (uint32_t)sub_1453ede80(v2, a2->f0x38_32, a4->f0x38_32);
            v3 = a2->f0x3c_f32;
            a4->f0x3c_f32 = f32_fma(v2, a4->f0x3c_f32 - v3, v3);
        }
    }
    return;
}
