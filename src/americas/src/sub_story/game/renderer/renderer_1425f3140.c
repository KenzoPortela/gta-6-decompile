#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/audio/audio_142912890.h"

void sub_1425f3140(struct s_1425f3140_0 *a1, struct s_1425f3140_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x490_32;
    if (a1->f0x490_32 == v1) {
        if (a1->f0x474_32 == a2->f0x474_32) {
            if (a1->f0x484_32 == a2->f0x484_32 && a1->f0x488_32 == a2->f0x488_32) {
                *(uint8_t *)&g_147b95758 = 1;
                return;
            }
        }
    }
    *(float_u *)&g_14693a05c = f32_fma((float)(int64_t)(uint64_t)v1, 0.05333334f, 1.6f);
    sub_142912890(a2->f0x484_32);
    sub_142912be0(a2->f0x488_32);
    sub_142912c40(a2->f0x474_32, (float)(int64_t)(uint64_t)a2->f0x484_32);
    *(uint8_t *)&g_147b95758 = 1;
    return;
}
