#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b8320.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

void sub_1446b8320(struct class_1466652d0 *a1)
{
    float v1;

    v1 = a1->f0xd4_f32;
    a1->f0x338_f32 = v1;
    if (!(v1 > *(float_u *)&g_149e413c0)) {
        if ((uint8_t)sub_14158a5f0(a1) != 0) {
            return;
        }
    }
    sub_140ecd880(a1, 0); return;
}
