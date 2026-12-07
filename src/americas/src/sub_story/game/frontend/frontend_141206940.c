#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141206940.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

float sub_141206940(struct s_141206940_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    float v4, v5;

    v1 = sub_140c65040(a1->f0x0_32);
    v2 = a1->f0x1f58_32;
    v3 = (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) ^ 1;
    if (a2 != 0) {
        v4 = 1.0f;
    } else {
        v4 = *(float_u *)(v1 + 44);
    }
    v5 = a1->f0x10ec_f32;
    if (a1->f0x1138_32 == 0) {
        v4 = 1.0f;
    }
    return v5 * *(float_u *)(v1 + (v3 << 2) + 32) * a1->f0x10f4_f32 * v4;
}
