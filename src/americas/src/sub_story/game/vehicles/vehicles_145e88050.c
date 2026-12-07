#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e88050.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"

void *sub_145e88050(struct class_1466c3070 *a1)
{
    uint128_t v1;
    float v2;
    void *v3;

    a1->f0x2a0_32 = 0;
    a1->f0x2b0_32 = 0;
    v1 = sub_144fe3410(a1->f0x260_64);
    v2 = as_f32((uint32_t)v1) - a1->f0x2a4_f32;
    v3 = (void *)sub_140acb6d0(a1->f0x260_64, v2);
    a1->f0x2a4_32 = 0;
    return v3;
}
