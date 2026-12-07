#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f2a0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

void sub_14576f2a0(struct class_1466652d0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0xd4_f32;
    if ((!(v1 > 5.0f) & (uint8_t)sub_14158be20(a1)) == 0) {
        sub_14158e2d0(a1, 0);
        v2 = sub_14158d190(a1);
        sub_140ecd880(a1, (uint32_t)v2); return;
    }
    return;
}
