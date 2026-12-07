#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e06a0.h"

int32_t sub_140501fb0(struct s_140501fb0_0 *a1, struct s_140501fb0_1 *a2)
{
    float v1, v2, v7, v8, v9, v10, v11, v12, v17, v20, v22, v23, v24, v26, v30;
    uint32_t v3;
    uint128_t v4, v33, v35;
    uint64_t v5, v13, v14, v15, v18, v27, v31, v34;
    int32_t v6, v16, v19, v21, v25, v29;
    void *v28, *v32;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x30_f32;
    v2 = a1->f0x34_f32;
    if ((float)(int32_t)a1->f0x4_32 >= f32_fma(v1, (float)(int32_t)a1->f0x0_32, v2)) {
        v3 = 0;
    } else {
        v4 = v_sitof32x4((uint128_t)a1->f0x8_64);
        if (f32_fma(as_f32((uint32_t)v4), v1, v2 + 0.0001f) >= as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))) {
            v3 = 0xffffffff;
        } else {
            v5 = a1->f0x28_64;
            sub_144e93a10(local_90);
            a2->f0x0_64 = v4;
            a2->f0x8_32 = v5;
            a2->f0xc_32 = (uint32_t)(v5 >> 32);
            v6 = a1->f0x0_32;
            v7 = a1->f0x34_f32;
            v8 = (float)v6;
            v9 = a1->f0x30_f32;
            v10 = (float)(int32_t)a1->f0xc_32;
            v11 = f32_fma(v9, v8, v7);
            if (!(v11 > (float)(int32_t)a1->f0x4_32) || !(v10 > v11)) {
                v12 = (v10 - v7) / v9;
                sub_1452e06a0(&local_78, (v12 - v8) / (float)(int32_t)(a1->f0x8_32 - v6), a1->f0x20_64, a1->f0x28_64);
                v13 = local_78;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v12;
                *(float_u *)&local_98[4] = v10;
                *(uint32_u *)local_90 = v13;
                *(uint32_u *)&local_90[4] = (uint32_t)(v13 >> 32);
                a2->f0x10_64 = *(uint64_u *)local_98;
                a2->f0x18_32 = v13;
                a2->f0x1c_32 = (uint32_t)(v13 >> 32);
                v14 = 2;
            } else {
                v15 = a1->f0x20_64;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v8;
                *(float_u *)&local_98[4] = v10;
                *(uint32_u *)local_90 = v15;
                *(uint32_u *)&local_90[4] = (uint32_t)(v15 >> 32);
                a2->f0x10_64 = *(uint64_u *)local_98;
                a2->f0x18_32 = v15;
                a2->f0x1c_32 = (uint32_t)(v15 >> 32);
                v16 = a1->f0x4_32;
                sub_1452e06a0(&local_70, (v11 - (float)v16) / (float)(int32_t)(a1->f0xc_32 - v16), a1->f0x10_64, a1->f0x20_64);
                v17 = (float)(int32_t)a1->f0x0_32;
                v18 = local_70;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v17;
                *(float_u *)&local_98[4] = v11;
                *(uint32_u *)local_90 = v18;
                *(uint32_u *)&local_90[4] = (uint32_t)(v18 >> 32);
                a2->f0x20_64 = *(uint64_u *)local_98;
                a2->f0x28_32 = v18;
                a2->f0x2c_32 = (uint32_t)(v18 >> 32);
                v14 = 3;
            }
            v19 = a1->f0x8_32;
            v20 = a1->f0x34_f32;
            v21 = a1->f0x4_32;
            v22 = a1->f0x30_f32;
            v23 = f32_fma(v22, (float)v19, v20);
            v24 = (float)v21;
            if (v23 >= v24) {
                v25 = a1->f0xc_32;
                if ((float)v25 >= v23) {
                    sub_1452e06a0(&local_80, (v23 - v24) / (float)(v25 - v21), a1->f0x18_64, a1->f0x28_64);
                    v26 = (float)(int32_t)a1->f0x8_32;
                    v27 = local_80;
                    sub_144e93a10(local_90);
                    *(float_u *)local_98 = v26;
                    *(float_u *)&local_98[4] = v23;
                    v28 = (void *)a2 + ((uint32_t)v14 << 4);
                    *(uint64_u *)v28 = *(uint64_u *)local_98;
                    *(uint32_u *)(v28 + 8) = v27;
                    *(uint32_u *)(v28 + 12) = (uint32_t)(v27 >> 32);
                    return v14 + 1;
                }
            }
            v29 = a1->f0x0_32;
            v30 = (v24 - v20) / v22;
            sub_1452e06a0(&local_88, (v30 - (float)v29) / (float)(v19 - v29), a1->f0x10_64, a1->f0x18_64);
            v31 = local_88;
            sub_144e93a10(local_90);
            *(float_u *)local_98 = v30;
            *(float_u *)&local_98[4] = v24;
            *(uint32_u *)local_90 = v31;
            *(uint32_u *)&local_90[4] = (uint32_t)(v31 >> 32);
            v32 = (void *)a2 + ((uint32_t)v14 << 4);
            *(uint64_u *)v32 = *(uint64_u *)local_98;
            *(uint32_u *)(v32 + 8) = v31;
            *(uint32_u *)(v32 + 12) = (uint32_t)(v31 >> 32);
            v33 = a1->f0x4_64;
            v34 = a1->f0x18_64;
            sub_144e93a10(local_90);
            v35 = v_sitof32x4(v33);
            *(uint64_u *)(v32 + 16) = v_shuffle32x4(v35, v35, 1, 0, 6, 7);
            *(uint32_u *)(v32 + 24) = v34;
            *(uint32_u *)(v32 + 28) = (uint32_t)(v34 >> 32);
            v3 = (uint32_t)v14 + 2;
        }
    }
    return v3;
}
