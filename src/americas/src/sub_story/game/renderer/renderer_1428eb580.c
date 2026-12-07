#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"

void sub_1428eb580(struct s_1428eb580_0 *a1, struct s_1428eb580_1 *a2, struct s_1428eb5a0_1 *a3)
{
    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    sub_1428eb5a0(a2, a3); return;
}

struct s_1428eb5a0_0 *sub_1428eb5a0(struct s_1428eb5a0_0 *a1, struct s_1428eb5a0_1 *a2)
{
    float v1;

    v1 = a1->f0x4_f32;
    a1->f0x0_f32 = a1->f0x0_f32 + a2->f0x0_f32;
    a1->f0x4_f32 = v1 + a2->f0x4_f32;
    a1->f0x8_f32 = a1->f0x8_f32 + a2->f0x8_f32;
    a1->f0xc_f32 = a1->f0xc_f32 + a2->f0xc_f32;
    a1->f0x10_f32 = a1->f0x10_f32 + a2->f0x10_f32;
    a1->f0x14_f32 = a1->f0x14_f32 + a2->f0x14_f32;
    return a1;
}
