#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4ccd0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/system/system_141e6b370.h"

void sub_145c4ccd0(struct s_145c4ccd0_0 *a1, struct s_145c4ccd0_1 *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v3;
    uint32_t v2;
    struct s_145c4ccd0_32 *v4;
    struct s_145c4ccd0_33 *v5;
    uint8_t local_78[28];

    v1 = as_f32(a5);
    if (a6 != 0) {
        sub_141e6b370(a1);
    }
    v2 = a1->f0x1c_32;
    v3 = f32_max_x86(a4, 0.0f);
    v4 = (struct s_145c4ccd0_32 *)sub_1412eed20(a1, v2 - 2);
    v5 = (struct s_145c4ccd0_33 *)sub_1412eed20(a1, v2 - 1);
    sub_141623d30(local_78);
    *(uint128_u *)((void *)v4 + 264) = *(uint128_t *)local_78;
    v4->f0x118_64 = *(uint64_u *)&local_78[16];
    v4->f0x120_32 = *(uint32_u *)&local_78[24];
    sub_141623d30(local_78);
    *(uint128_u *)((void *)v5 + 264) = *(uint128_t *)local_78;
    v5->f0x118_64 = *(uint64_u *)&local_78[16];
    v5->f0x120_32 = *(uint32_u *)&local_78[24];
    v4->f0x160_f32 = a3;
    v4->f0x140_f32 = f32_max_x86(v3, 0.001f);
    v5->f0x160_f32 = v3 + a3;
    v5->f0x140_f32 = f32_max_x86(v1, 0.001f);
    v4->f0xa4_32 = 0x3a83126f;
    v5->f0xa4_32 = 0x3a83126f;
    a1->f0x74_32 = 0xfffffffe;
    a1->f0x48_64 = a2->f0x0_64;
    a1->f0x50_64 = a2->f0x8_64;
    a1->f0x58_64 = a2->f0x10_64;
    a1->f0x60_32 = a2->f0x18_32;
    return;
}
