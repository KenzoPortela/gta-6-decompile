#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb44e0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4330.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"

void sub_141fb44e0(struct s_141fb44e0_0 *a1, struct s_141fb44e0_1 *a2, uint64_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v4;
    float v5, v6;

    v1 = a5;
    v2 = *(uint16_u *)&g_147b94532;
    if (v2 != 0) {
        v3 = (uint32_t)v2 >> 2;
        v4 = (uint64_t)a1 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != a3) {
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            *(uint64_u *)v4 = a3;
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
        }
    }
    v5 = (float)v1;
    v6 = (float)a4;
    a2->f0x10_f32 = v6;
    a2->f0x14_f32 = v5;
    a2->f0x18_f32 = 1.0f / v6;
    a2->f0x1c_f32 = 1.0f / v5;
    return;
}
