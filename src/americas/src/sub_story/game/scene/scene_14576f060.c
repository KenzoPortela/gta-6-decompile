#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14576f060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_14576f060(struct class_1466652d0 *a1)
{
    float v1;

    v1 = a1->f0x2a4_f32 * 1000.0f;
    a1->f0x56c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x570_32 = f32_to_i64_trunc(v1);
    a1->f0x574_8 = 1;
    sub_1451ba480(a1, 4); return;
}
