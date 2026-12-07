#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404358b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"

void sub_1404358b0(struct s_1404358b0_0 *a1, struct s_1404358b0_1 *a2, uint32_t a3)
{
    struct s_1404358b0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_1404358b0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_1404358f0(v1->f0x50_64, local_28);
        sub_14521ffa0(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_1404358f0(struct s_1404358f0_0 *a1, struct s_1404358f0_1 *a2)
{
    float v1, v2;

    *(uint128_t *)a2 = 0;
    if (a1 != NULL) {
        v1 = f32_max_x86(0.0f, a1->f0x2b0_f32);
        a2->f0x0_f32 = v1;
        v2 = f32_max_x86(v1, a1->f0x2b4_f32);
        a2->f0x0_f32 = v2;
        a2->f0x0_f32 = f32_max_x86(v2, a1->f0x2b8_f32);
        a2->f0x4_32 = a1->f0x2bc_32;
    }
    return;
}
