#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1dad0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

void sub_144c1dad0(void *a1, float a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_68[90];

    v1 = *(uint128_t *)a4;
    v2 = ((uint64_t)(a5 ^ 1) << 2) + 73;
    *(uint128_t *)local_68 = *(uint128_t *)a1;
    *(uint128_t *)&local_68[16] = 0;
    *(float_u *)&local_68[32] = a2;
    *(uint32_u *)&local_68[36] = v2;
    *(uint128_u *)&local_68[40] = v1;
    *(uint32_u *)&local_68[56] = a3;
    *(uint128_u *)&local_68[60] = 0;
    *(uint128_u *)&local_68[74] = 0;
    sub_144c1db30(local_68);
    return;
}

void sub_144c1db30(struct s_144c1db30_0 *a1)
{
    struct s_144c1db30_32 *v1;
    uint32_t v2, v13;
    float v3, v4, v6;
    uint128_t v5, v7, v8, v11;
    uint64_t v9, v10, v12;
    uint8_t local_b8[16];
    uint8_t local_a8[71];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL && (~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            if (*(uint32_u *)(sub_144f57870(v2) + 8) == 0x67a92bf0) {
                QueryPerformanceCounter(local_a8);
                *(uint64_u *)&g_14aae3800 = *(uint64_u *)local_a8;
            }
        }
    }
    v3 = a1->f0x20_f32;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(uint32_u *)&local_a8[52] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v3), (uint128_t)as_u32(v3), v7), v7);
    *(uint128_t *)&local_a8[16] = *(uint128_t *)((void *)a1 + 16);
    v8 = *(uint128_u *)((void *)a1 + 40);
    if (v8 == 0) {
        v9 = __clobbered_rdx;
        v10 = 0;
    } else {
        *(uint64_u *)local_b8 = v8;
        *(uint64_u *)&local_b8[8] = (uint64_t)(v8 >> 64);
        if ((uint64_t)v8 == 0) {
            v9 = (uint64_t)(uint32_t)(v8 >> 96) << 32;
            v10 = 0;
        } else {
            v10 = sub_140350170(local_b8);
            v9 = __clobbered_rdx;
        }
    }
    *(uint64_u *)&local_a8[32] = v10;
    v11 = *(uint128_u *)((void *)a1 + 60);
    if (v11 == 0) {
        v12 = 0;
    } else {
        *(uint64_u *)local_b8 = v11;
        *(uint64_u *)&local_b8[8] = (uint64_t)(v11 >> 64);
        if ((uint64_t)v11 == 0) {
            v9 = (uint64_t)(uint32_t)(v11 >> 96) << 32;
            v12 = 0;
        } else {
            v12 = sub_140d35050(local_b8);
            v9 = __clobbered_rdx;
        }
    }
    *(uint64_u *)&local_a8[40] = v12;
    *(uint32_u *)&local_a8[48] = a1->f0x4c_32;
    v13 = a1->f0x24_32 | 1;
    a1->f0x24_32 = v13;
    *(uint8_t *)&local_a8[56] = v13;
    *(uint8_t *)&local_a8[68] = (int32_t)a1->f0x38_32 > 0;
    *(uint8_t *)&local_a8[69] = a1->f0x58_8;
    *(uint8_t *)&local_a8[70] = a1->f0x59_8;
    *(uint64_u *)&local_a8[60] = a1->f0x50_64;
    sub_142940880(local_a8, v9);
    return;
}
