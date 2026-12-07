#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

void sub_140824790(struct s_140824790_0 *a1, void *a2, struct s_140824790_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a3->f0x0_f32 > 64.0f || a3->f0x4_f32 > 64.0f) {
        a1->f0x134_8 = 1;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x12c_32 = as_u32(a4);
    a1->f0x124_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x130_32 = v1;
    return;
}
