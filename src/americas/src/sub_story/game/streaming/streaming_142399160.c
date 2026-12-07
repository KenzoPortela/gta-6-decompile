#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142399160.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423989e0.h"

void sub_142399160(struct s_142399160_0 *a1)
{
    float v1, v2, v3, v4, v6, v7;
    struct s_141517f60_0 *v5;
    struct s_141517f60_0 *v8;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = a1->f0x70_f32;
    v2 = a1->f0x74_f32;
    sub_1423989e0(v1, v2);
    a1->f0x4_f32 = v1;
    v3 = a1->f0x0_f32;
    v4 = v3 - v1;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v5 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_60);
        sub_141517f60(v5, (void *)a1 + 4, local_60, 2);
        a1->f0x0_32 = a1->f0x4_32;
    }
    a1->f0x24_f32 = v2;
    v6 = a1->f0x20_f32;
    v7 = v6 - v2;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
        v8 = *(ptr_u *)&g_149e24da8;
        sub_1414f55e0(local_5c);
        sub_141517f60(v8, (void *)a1 + 36, local_5c, 2);
        a1->f0x20_32 = a1->f0x24_32;
    }
    return;
}
