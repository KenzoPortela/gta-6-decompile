#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b82c0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"

void sub_1454b82c0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm2;
    uint16_t v1;
    void *v2, *v3, *v7, *v9;
    uint32_t v4;
    struct s_1454b82c0_32 *v5;
    float v6, v11, v14, v16, v17;
    uint64_t v8, v10, v12, v13, v15;
    uint8_t local_98[68];

    v1 = *(uint16_u *)&g_14764b2b0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (uint64_t)v1 - 1;
    v5 = *(ptr_u *)&g_14764b2a8;
    v6 = f32_fma((float)(int64_t)(uint64_t)a3, 0.00027777778f, f32_fma((float)(int64_t)(uint64_t)a2, 0.016666668f, (float)(int64_t)(uint64_t)a1));
    v7 = (void *)v5 + ((uint64_t)v4 << 3);
    *(float_u *)local_98 = *(float_u *)v7 + -24.0f;
    *(uint32_u *)&local_98[64] = *(uint32_u *)(v7 + 4);
    v8 = 1;
    for (;;) {
        v9 = (void *)v5 + (v8 << 3);
        v10 = (uint64_t)local_98 + (v8 << 2);
        *(uint32_u *)v10 = *(uint32_u *)(v9 - 8);
        *(uint32_u *)(v10 + 64) = *(uint32_u *)(v9 - 4);
        if (v8 != v1) {
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    v11 = f32_min_x86(v6, 23.999f);
    v12 = (uint64_t)local_98 + ((uint64_t)v1 << 2);
    *(float_u *)(v12 + 4) = v5->f0x0_f32 + 24.0f;
    *(uint32_u *)(v12 + 68) = v5->f0x4_32;
    v13 = (uint64_t)v1 + 2;
    for (;;) {
        v14 = *(float_u *)(local_98 + (v13 << 2) - 4);
        v15 = v13 - 1;
        if (v14 > v11) {
            v13 = v15;
        } else {
            break;
        }
    }
    *(uint32_u *)a4 = v13 == 1 ? v4 : (uint32_t)(v13 - 2);
    *(uint32_u *)v3 = (uint32_t)v15 != v1 ? (uint32_t)v15 : 0;
    v16 = v14 + *(float_u *)(local_98 + (v15 << 2) + 64);
    v17 = (v11 - v16) / (*(float_u *)(local_98 + ((int64_t)((v15 << 32) + 0x100000000) >> 30)) - v16);
    *(uint32_u *)v2 = ~insert128(xmm2, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
    return;
}
