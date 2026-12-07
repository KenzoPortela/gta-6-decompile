#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14088dc60.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"

int8_t sub_14088dc60(void)
{
    uint64_t v1;

    v1 = sub_14088dca0(*(uint32_u *)(g_149188f3c + (int64_t)*(int32_u *)&g_14a210d14 * 73296));
    return ((uint8_t)v1 ^ 1) & *(uint8_t *)&g_1492c7697;
}

int32_t sub_14088dca0(float a1)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 > 0.0f) {
        sub_144ec8b40();
        if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 0 && *(uint8_t *)&g_1492c766c == 1) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)!(*(float_u *)&g_1492c76bc > 0.0f);
        }
    }
    return v1;
}
