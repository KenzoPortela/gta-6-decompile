#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"

void sub_14344f380(struct class_146409f00 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x4ec_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_141798a60(a1, a1->f0x4dc_32, a1->f0x4e0_32)) * 1000.0f) + v1;
    return;
}
