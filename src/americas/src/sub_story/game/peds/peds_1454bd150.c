#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bd150.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/control/control_145489280.h"

void sub_1454bd150(void)
{
    uint32_t v1, v2, v9;
    float v3, v4, v10, v11, v18, v20;
    uint128_t v5, v8, v12, v15;
    int32_t v6, v7, v13, v14;
    void *v16;
    uint64_t v17;
    struct s_1454bd150_32 *v19;
    uint8_t local_c8[40];
    uint32_t local_a0;
    uint8_t local_9c[52];

    v1 = *(uint32_u *)&g_149f13f40;
    *(v256_u *)&local_9c[4] = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)&local_9c[36] = 0x3f8000003f800000;
    *(uint64_u *)&local_9c[44] = 0x3f8000003f800000;
    sub_140d5b1e0(&g_14aac05a8);
    if (*(float_u *)&g_14aabed14 > 0.0f) {
        v2 = *(uint32_u *)&g_14aabed00;
        local_a0 = 0xffffffff;
        *(uint32_u *)local_9c = 0xffffffff;
        sub_14025a0e0(v2, &local_a0, local_9c);
        v3 = *(float_u *)&g_14aabed14;
        v4 = *(float_u *)(*(uint64_u *)&g_14aabecf8 + 236);
        v5 = exp2f(v4 * 0.1660964f);
        v6 = *(uint32_u *)local_9c;
        if (v6 >= 0) {
            *(float_u *)(local_c8 + ((int64_t)v6 << 2) + 48) = 1.0f - v3;
        }
        v7 = local_a0;
        if (v7 >= 0) {
            *(float_u *)(local_c8 + ((int64_t)v7 << 2) + 48) = v3;
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aac05a8, v3 * as_f32(-(int32_t)(0.0f <= v4 + 99.0f) & (uint32_t)v5), v1,   &v8);
            *(uint32_u *)&g_14aac05b8 = v8;
            *(uint32_u *)&g_14aac05bc = v7;
        }
    }
    sub_140d5b1e0(&g_14aac05c0);
    if (*(float_u *)&g_14aabed64 > 0.0f) {
        v9 = *(uint32_u *)&g_14aabed50;
        local_a0 = 0xffffffff;
        *(uint32_u *)local_9c = 0xffffffff;
        sub_14025a0e0(v9, &local_a0, local_9c);
        v10 = *(float_u *)&g_14aabed64;
        v11 = *(float_u *)(*(uint64_u *)&g_14aabed48 + 236);
        v12 = exp2f(v11 * 0.1660964f);
        v13 = *(uint32_u *)local_9c;
        if (v13 >= 0) {
            *(float_u *)(local_c8 + ((int64_t)v13 << 2) + 48) = 1.0f - v10;
        }
        v14 = local_a0;
        if (v14 >= 0) {
            *(float_u *)(local_c8 + ((int64_t)v14 << 2) + 48) = v10;
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aac05c0, v10 * as_f32(-(int32_t)(0.0f <= v11 + 99.0f) & (uint32_t)v12), v1,   &v15);
            *(uint32_u *)&g_14aac05d0 = v15;
            *(uint32_u *)&g_14aac05d4 = v14;
        }
    }
    v16 = (void *)&g_14aabf7fc;
    v17 = 0;
    do {
        if (*(uint8_t *)v16 != 1) {
            v18 = 1.0f;
            goto continue_b5;
        }
        v19 = *(ptr_u *)(v16 - 100);
        if (v19 != NULL) {
            v20 = v19->f0xec_f32;
            v18 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + 99.0f) & as_u128(exp2f(v20 * 0.1660964f))));
        } else {
            v18 = 1.0f;
        }
    continue_b5:
        *(float_u *)(v16 - 8) = v18 * *(float_u *)(local_c8 + (v17 << 2) + 48);
        v16 = v16 + 128;
        v17 = v17 + 1;
    } while (v17 != 12);
    return;
}
