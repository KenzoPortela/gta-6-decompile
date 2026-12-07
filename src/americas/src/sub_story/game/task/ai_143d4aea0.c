#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d4aea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/audio/audio_1418d1100.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_143d4afe0.h"

void sub_143d4aea0(struct s_143d4aea0_0 *a1, struct s_143d4aea0_1 *a2, uint8_t a3)
{
    struct s_1404532f0_0 *v1;
    uint128_t v2, v5, v6;
    struct s_1418d1100_0 *v3;
    bool v4;
    uint32_t v7;
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = (struct s_1404532f0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = a2->f0xf8_32;
    } else {
        v3 = (struct s_1418d1100_0 *)sub_14120ab50(a2->f0x18_32);
        if (v3 == NULL) {
            sub_1404532f0(v1, local_78, local_98);
            v2 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_78, *(float_u *)local_98) + a2->f0xf8_f32);
        } else {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_78 = 0x3f800000;
            *(uint32_u *)&local_78[20] = 0x3f800000;
            *(uint32_u *)&local_78[40] = 0x3f800000;
            sub_1418d1100(v3, local_78, v1);
            v2 = *(uint32_u *)&local_78[56];
        }
        v4 = f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f);
        if (!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) && !v4) {
            v2 = a2->f0xf8_32;
        }
    }
    v5 = a2->f0xf0_64;
    v6 = *(uint128_t *)((void *)a2 + 224);
    if (a3 != 0) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = a2->f0x18_32;
    *(ptr_u *)local_78 = a1;
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(v5, v2, 0, 1, 4, 3), v5, 0, 1, 2, 4);
    *(uint128_t *)&local_78[32] = v6;
    *(ptr_u *)local_98 = local_78;
    *(ptr_u *)&local_98[8] = (void *)sub_143d4afe0;
    *(ptr_u *)&local_98[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    *(uint32_u *)&local_78[48] = v7;
    sub_1402e5b80(4, local_98);
    return;
}
