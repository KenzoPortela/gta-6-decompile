#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e800.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_14541e800(int32_t a1, void *a2, struct s_14541e800_2 *a3, float a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    float v4, v5;
    uint8_t v6;

    if (a1 < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = a1 - 1;
        v3 = 0;
        v1 = 0xffffffff;
        for (;;) {
            v4 = *(float_u *)(a2 + (v3 << 3) + 4);
            v5 = a4 - v4;
            if (0.001f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
                v1 = (uint32_t)v3 - 1;
                v6 = 1;
                goto L_b7;
            }
            if (v4 > a4) break;
            v3 = v3 + 1;
            if ((uint32_t)a1 == v3) {
                v1 = v2;
                v6 = 0;
                goto L_b7;
            }
            v1 = v1 + 1;
        }
    }
    v6 = 0;
L_b7:
    a3->f0x0_32 = v1;
    a3->f0x4_8 = v6;
    return;
}
