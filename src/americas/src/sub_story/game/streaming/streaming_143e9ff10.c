#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9ff10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_143e9ff10(struct s_143e9ff10_0 *a1, struct s_143e9ff10_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    if (v1 > v2) {
        a1->f0x0_f32 = v2;
        a2->f0x0_f32 = v1;
    }
    v3 = a1->f0x4_f32;
    v4 = a2->f0x4_f32;
    if (v3 > v4) {
        a1->f0x4_f32 = v4;
        a2->f0x4_f32 = v3;
    }
    v5 = a1->f0x8_f32;
    v6 = a2->f0x8_f32;
    if (v5 > v6) {
        a1->f0x8_f32 = v6;
        a2->f0x8_f32 = v5;
    }
    return;
}
