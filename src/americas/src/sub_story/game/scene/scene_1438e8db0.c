#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8db0.h"

float sub_1438e8db0(void)
{
    float v1;
    bool v2;
    uint32_t v3;

    v1 = *(float_u *)&g_146bd00f4;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (f32_lessgreater(v1, 3.4028235e38f) || v2) {
        v3 = as_u32(v1);
    } else {
        *(uint32_u *)&g_146bd00f4 = 0x3eae40f1;
        v3 = 0x3eae40f1;
    }
    return as_f32(v3);
}
