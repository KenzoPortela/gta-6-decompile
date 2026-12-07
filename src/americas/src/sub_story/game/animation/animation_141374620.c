#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141374620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"

void sub_141374620(struct s_141374620_0 *a1)
{
    uint64_t v1;
    struct s_141374620_32 *v2;
    struct s_141374620_33 *v3;

    v1 = sub_1402648b0(sub_1411417c0(a1->f0x0_64, a1->f0x4329_8), 0xc303d231);
    v2 = (struct s_141374620_32 *)a1->f0x908_64;
    v3 = (struct s_141374620_33 *)sub_145243f40(v2, (uint32_t)v1);
    a1->f0x4310_32 = f32_to_i64_trunc(v2->f0x34_f32 * 1000.0f);
    sub_1413746a0(a1, v3->f0x9c_32);
    sub_1402662c0((void *)a1 + 2320, a1->f0x0_64); return;
}

void sub_1413746a0(struct s_1413746a0_0 *a1, float a2)
{
    a1->f0x430c_32 = f32_to_i64_trunc(a2 * 1000.0f);
    return;
}
