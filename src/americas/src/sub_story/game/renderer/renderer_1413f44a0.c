#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f44a0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/FSRCreateMasks.h"

void sub_1413f44a0(struct s_1413f44a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            if (v1 != 2) {
                v2 = a1->f0x4_32;
                sub_1413f4500(v2, a1->f0xc_8); return;
            }
            v2 = a1->f0x8_32;
        } else {
            v2 = sub_1428f19d0(a2, a3);
        }
        a1->f0x4_32 = v2;
    } else {
        a1->f0x4_32 = 0;
        v2 = 0;
    }
    sub_1413f4500(v2, a1->f0xc_8); return;
}

void sub_1413f4500(float a1, uint8_t a2)
{
    float v1;
    bool v2;

    v1 = *(float_u *)&g_1475b3120;
    if (*(uint8_t *)&g_1475b311c != a2) {
        *(uint8_t *)&g_1475b311c = a2;
        if (__builtin_expect(!!(v1 != 0.0f), 1)) {
            if (v1 != a1) {
                *(float_u *)&g_1475b3120 = a1;
            }
            sub_142475f80(); return;
        }
    }
    v2 = f32_unordered(v1, a1);
    if (f32_lessgreater(v1, a1) || v2) {
        *(float_u *)&g_1475b3120 = a1;
        sub_142475f80(); return;
    }
    return;
}
