#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc6850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_14095ca20.h"
#include "americas/src/sub_story/game/task/ai_142b67550.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_141fc6850(struct s_141fc6850_0 *a1, struct s_141fc6850_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_141fc6850_32 *v2;
    float v3, v8, v9, v10;

    v1 = sub_1450bd950(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_141fc6850_32 *)sub_142b67550(a3);
        a1->f0x0_64 = v2->f0x0_64;
        a1->f0x8_32 = v2->f0x8_32;
        v3 = as_f32(v2->f0xc_32);
    } else {
        if (__builtin_expect(!!(a3 != 1), 0)) {
            if (a3 != 2) {
                v4 = 1700;
                v5 = 1704;
                v6 = 1708;
                v7 = 1712;
            } else {
                v4 = 1732;
                v5 = 1736;
                v6 = 1740;
                v7 = 1744;
            }
        } else {
            v4 = 1716;
            v5 = 1720;
            v6 = 1724;
            v7 = 1728;
        }
        v8 = a2->f0x5c_f32 + 1.0f;
        v9 = v8 * *(float_u *)(v1 + v5);
        v10 = v8 * *(float_u *)(v1 + v6);
        v3 = v8 * *(float_u *)(v1 + v7);
        a1->f0x0_f32 = v8 * *(float_u *)(v1 + v4);
        a1->f0x4_f32 = v9;
        a1->f0x8_f32 = v10;
    }
    a1->f0xc_32 = as_u32(v3);
    return;
}
