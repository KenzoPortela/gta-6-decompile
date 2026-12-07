#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145321420.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"

void sub_145321420(void)
{
    struct s_145321420_32 *v1;
    uint32_t v2, v6, v7;
    int32_t v3;
    int64_t v4;
    struct s_145321420_33 *v5;
    uint8_t v8, v9;
    void *v10, *v11;
    uint64_t v12, v15;
    float v13, v16;
    uint128_t v14, v17;
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    if (v3 < 0) {
        return;
    }
    *(uint32_u *)local_cc = 0;
    v4 = (uint32_t)v3;
    for (;;) {
        v5 = *(ptr_u *)(v1->f0x8_64 + (v4 << 3));
        v6 = v5->f0xa4_32;
        if (v6 != 0 && v5->f0x9c_32 != 1) {
            v7 = (uint32_t)sub_1405dcbb0(v5->f0x0_32);
            if (v7 >= v6) {
                *(uint32_u *)local_cc = (sub_1406bcb70(v1, (uint32_t)v4) & 0xffffffffffffff00) | 1;
                if (v4 == 0) break;
                v4 = v4 - 1;
                continue;
            }
            v8 = v5->f0xa8_8;
            v9 = v5->f0xa9_8;
            if ((v8 | v9) == 1) {
                v10 = (void *)v5->f0x10_64;
                if (v10 != NULL) {
                    if (v8 == 0) {
                        v11 = (void *)v5 + 192;
                    } else {
                        v12 = sub_1405dcbb0(v5->f0x4_32);
                        v11 = (void *)v5 + 192;
                        v13 = (float)(int64_t)(uint64_t)(uint32_t)v12 / (float)(int64_t)(uint64_t)v6;
                        if (!(v13 > 0.1f)) {
                            v14 = (uint128_t)as_u32(f32_fma(3.0f, v13, 0.7f));
                            local_a8 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v11);
                            v15 = (uint64_t)&local_a8;
                            goto L_b15;
                        }
                    }
                    if (v9 != 0) {
                        v16 = (float)(int64_t)(uint64_t)v7 / (float)(int64_t)(uint64_t)v6;
                        if (!(0.5f > v16)) {
                            v17 = (uint128_t)as_u32(f32_fma(-2.0f, v16, 2.0f));
                            local_b8 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v11);
                            v15 = (uint64_t)&local_b8;
                            goto L_b15;
                        }
                    }
                    local_c8 = *(uint128_t *)v11;
                    v15 = (uint64_t)&local_c8;
                L_b15:
                    VCALL(v10, 18)(v10, v15);
                }
            }
        }
        if (v4 <= 0) {
            if ((*(uint8_t *)local_cc & 1) != 0) break;
            return;
        }
        v4 = v4 - 1;
    }
    sub_1453758d0();
    return;
}
