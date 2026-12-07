#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b2760.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"

float sub_1443b2760(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_1443b2760_32 *v2;
    float v4;

    v1 = *(uint32_u *)&g_14aa31a18;
    if (v1 == 0) {
        return 1e-5f;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aa31a10 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            v3 = 0x3727c5ac;
            break;
        }
        if (v2->f0x0_32 != a1) goto continue_1443b2793;
        if (v2->f0x9c_8 != 1) {
            v3 = 0x3727c5ac;
            break;
        }
        v4 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(1e-5f, v2->f0x18_f32), v2->f0x1c_f32), v2->f0x20_f32), v2->f0x24_f32), v2->f0x28_f32), v2->f0x2c_f32), v2->f0x30_f32), v2->f0x34_f32), v2->f0x38_f32), v2->f0x3c_f32), v2->f0x40_f32);
        v3 = as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v4, v2->f0x44_f32), v2->f0x48_f32), v2->f0x4c_f32), v2->f0x50_f32), v2->f0x54_f32));
        break;
    continue_1443b2793:
        v2 = (struct s_1443b2760_32 *)v2->f0xa0_64;
    }
    return as_f32(v3);
}
