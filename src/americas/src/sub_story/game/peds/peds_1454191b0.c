#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1454191b0(struct s_1454191b0_0 *a1, struct s_1454191b0_1 *a2)
{
    float v1, v2, v5, v6;
    bool v3, v7;
    uint32_t v4, v9;
    struct s_1454191b0_33 *v8;
    uint64_t v10, v12;
    uint8_t v11;
    uint32_t local_2c;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3 && a2->f0xc_32 == a1->f0x1c_32) {
        v4 = a2->f0x8_32;
        if (v4 == a1->f0x18_32) {
            v5 = a2->f0x4_f32;
            v6 = a1->f0x14_f32;
            v7 = f32_unordered(v5, v6);
            if (!f32_lessgreater(v5, v6) && !v7) {
                return v4;
            }
        }
    }
    v8 = (struct s_1454191b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v8 == NULL) {
        v9 = as_u32(v1);
    } else {
        sub_140907190(v8->f0x1eb0_64, a1->f0x1c_32, a2->f0xc_32);
        v9 = a2->f0x0_32;
    }
    local_2c = v9;
    ((void (*)(FD_ANYARGS))sub_140907360)(&local_2c, 0.0f, 400.0f,   &v10);
    v11 = ((void *)a2 == &g_14aaf3f98) | (uint8_t)v10;
    if (v11 != 1 || (void *)&a1->f0x10_32 == a2) {
        if (v11 == 0) {
            a2->f0x0_64 = *(uint64_u *)&g_14aaf3f98;
            a2->f0x8_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        if ((void *)&a1->f0x10_32 == a2) {
            v12 = sub_1409072e0(a1);
            return v12;
        }
    }
    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_64 = a2->f0x8_64;
    v12 = sub_1409072e0(a1);
    return v12;
}
