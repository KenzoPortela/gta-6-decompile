#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"

void sub_141dda8b0(void *a1)
{
    uint64_t v1, v3, v4, v5;
    uint128_t v2;
    uint8_t local_1b8[80];
    uint128_t local_168;
    uint8_t local_150[37];
    uint8_t local_126[14];
    uint8_t local_118[128];

    v1 = 0;
    do {
        v2 = 0;
        v3 = 0;
        do {
            *(uint8_t *)(local_1b8 + v3 + 160) = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)sub_14528ef00(a1, (uint32_t)v1, v2)) * 256.0f, 255.0f));
            v2 = insert128(0x3c010204, as_u32(0.007874016f + as_f32((uint32_t)v2)), 0, 32);
            v3 = v3 + 1;
        } while (v3 != 128);
        sub_14501f4a0(local_126, 65, 128, 1, 1, 0, 255, 1, 0);
        *(ptr_u *)local_150 = local_118;
        *(uint64_u *)&local_150[29] = 0;
        *(uint64_u *)&local_150[8] = 128;
        *(uint128_u *)&local_150[16] = 0;
        v4 = (uint64_t)a1 + (v1 << 3) + 520;
        v5 = *(uint64_u *)v4;
        local_168 = 0;
        *(uint64_u *)v4 = sub_145204e60(0, local_126, 1, 2, local_150, 8, 0, &local_168, 0, v5);
        v1 = v1 + 1;
    } while (v1 != 26);
    return;
}
