#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

float sub_1454b4ed0(struct s_1454b4ed0_0 *a1, int16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v7;
    uint16_t v3, v4;
    float v5, v8;
    void *v6;

    v1 = (int64_t)a2 * 112 + a1->f0x20_64;
    v2 = (uint64_t)a3 << 2;
    v3 = *(uint16_u *)(v1 + ((int64_t)*(int32_u *)(g_1466c7130 + v2) << 1) + 26);
    v4 = *(uint16_u *)(v1 + ((int64_t)*(int32_u *)(g_146161460 + v2) << 1) + 26);
    if (v3 < v4) {
        v5 = 0.0f;
        v6 = (void *)(((uint32_t)((uint64_t)v3 * 5) << 4) + a1->f0x28_64 + 44);
        v7 = v4 - (uint64_t)v3;
        for (;;) {
            v8 = v5 + *(float_u *)v6;
            if (v7 == 1) {
                return f32_max_x86(0.001f, v8);
            }
            v5 = v8;
            v6 = v6 + 80;
            v7 = v7 - 1;
        }
    }
    return f32_max_x86(0.001f, 0.0f);
}
