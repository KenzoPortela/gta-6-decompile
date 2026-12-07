#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b7f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"

float sub_145a6b7f0(uint64_t a1, struct s_145a6b7f0_1 *a2, struct s_145a6b7f0_2 *a3)
{
    float v1;

    sub_141623de0(a3);
    v1 = f32_min_x86(f32_max_x86(a2->f0x94_f32, 0.1f), 1.0f);
    a3->f0x78_f32 = v1;
    return v1;
}
