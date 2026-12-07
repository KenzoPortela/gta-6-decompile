#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be2650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/task/ai_143be2770.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40de0.h"

void sub_143be2650(void *a1, struct s_140acc3f0_0 *a2, uint128_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint128_t local_1e8;
    uint8_t local_1d8[24];
    uint8_t local_1b8[16];
    uint8_t local_1a8[20];
    uint8_t local_188[32];
    uint8_t local_168[296];

    sub_140acc3f0(a2, local_168, 0);
    v1 = *(uint32_u *)&local_168[276];
    if (((v1 != 0) & (*(uint32_u *)&local_168[272] != 0)) == 1) {
        v2 = *(uint64_u *)&g_14ab7f658;
        if (v2 != 0) {
            if (!(0.01f > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)))) {
                v3 = sub_1451f53e0(v1);
                sub_145a40de0(local_168, local_1b8);
                v4 = *(uint32_u *)&local_168[292];
                local_1e8 = *(uint128_t *)&local_168[64];
                sub_140aa8120(&local_1e8, v4, local_1a8);
                *(uint64_u *)local_1d8 = v2;
                *(ptr_u *)&local_1d8[8] = a1;
                *(uint64_u *)&local_1d8[16] = v3;
                *(uint32_u *)&local_1a8[16] = a3;
                *(ptr_u *)local_188 = local_1d8;
                *(ptr_u *)&local_188[8] = (void *)sub_143be2770;
                *(ptr_u *)&local_188[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_188);
            }
        }
    }
    return;
}
