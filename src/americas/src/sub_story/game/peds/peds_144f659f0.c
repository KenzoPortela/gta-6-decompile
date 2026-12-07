#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f659f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"

struct s_144f659f0_16 *class_1466d1340__vf4(uint64_t a1, uint64_t a2, struct s_144f659f0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_144f659f0_16 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_144f659f0_16 *)a5;
    if (*(uint8_t *)(a3->f0x88_64 + 752) == 1) {
        v2 = f32_to_i32_trunc(v1->f0x1c_f32);
    } else {
        v3 = v1->f0x1c_f32 + a3->f0x64_f32;
        a3->f0x64_f32 = v3 - f32_round_trunc(v3);
        v2 = f32_to_i32_trunc(v3);
    }
    v1->f0x0_32 = v2;
    return v1;
}
