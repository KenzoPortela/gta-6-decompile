#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140502690.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e06a0.h"

int32_t sub_140502690(struct s_140502690_0 *a1, struct s_140502690_1 *a2)
{
    float v1, v2, v7, v8, v11, v13, v15, v17, v22, v24, v25, v26, v27, v33;
    uint32_t v3;
    uint128_t v4, v10, v12, v31;
    uint64_t v5, v6, v14, v18, v19, v20, v29, v32, v34;
    int32_t v9, v16, v21, v23, v28;
    void *v30, *v35;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x30_f32;
    v2 = a1->f0x34_f32;
    if (f32_fma(v1, (float)(int32_t)a1->f0x0_32, v2) >= (float)(int32_t)a1->f0xc_32) {
        v3 = 0;
    } else {
        v4 = v_sitof32x4((uint128_t)a1->f0x4_64);
        if (as_f32((uint32_t)v4) + 0.0001f >= f32_fma(v1, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), v2)) {
            v3 = 0xffffffff;
        } else {
            v5 = a1->f0x18_64;
            sub_144e93a10(local_90);
            a2->f0x0_64 = v_shuffle32x4(v4, v4, 1, 0, 6, 7);
            a2->f0x8_32 = v5;
            a2->f0xc_32 = (uint32_t)(v5 >> 32);
            v6 = a1->f0x8_64;
            v7 = a1->f0x30_f32;
            v8 = a1->f0x34_f32;
            v9 = a1->f0x4_32;
            v10 = v_sitof32x4((uint128_t)v6);
            v11 = (float)v9;
            v12 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
            v13 = f32_fma(v7, as_f32((uint32_t)v10), v8);
            if (!(v13 >= v11) || !(as_f32((uint32_t)v12) >= v13)) {
                v14 = a1->f0x28_64;
                v15 = (as_f32((uint32_t)v12) - v8) / v7;
                sub_144e93a10(local_90);
                a2->f0x10_64 = v10;
                a2->f0x18_32 = v14;
                a2->f0x1c_32 = (uint32_t)(v14 >> 32);
                v16 = a1->f0x0_32;
                sub_1452e06a0(&local_78, (v15 - (float)v16) / (float)(int32_t)(a1->f0x8_32 - v16), a1->f0x20_64, a1->f0x28_64);
                v17 = (float)(int32_t)a1->f0xc_32;
                v18 = local_78;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v15;
                *(float_u *)&local_98[4] = v17;
                *(uint32_u *)local_90 = v18;
                *(uint32_u *)&local_90[4] = (uint32_t)(v18 >> 32);
                a2->f0x20_64 = *(uint64_u *)local_98;
                a2->f0x28_32 = v18;
                a2->f0x2c_32 = (uint32_t)(v18 >> 32);
                v19 = 3;
            } else {
                sub_1452e06a0(&local_70, (v13 - v11) / (float)(int32_t)((uint32_t)(v6 >> 32) - v9), a1->f0x18_64, a1->f0x28_64);
                v20 = local_70;
                sub_144e93a10(local_90);
                *(uint32_u *)local_98 = v10;
                *(float_u *)&local_98[4] = v13;
                *(uint32_u *)local_90 = v20;
                *(uint32_u *)&local_90[4] = (uint32_t)(v20 >> 32);
                a2->f0x10_64 = *(uint64_u *)local_98;
                a2->f0x18_32 = v20;
                a2->f0x1c_32 = (uint32_t)(v20 >> 32);
                v19 = 2;
            }
            v21 = a1->f0x0_32;
            v22 = a1->f0x34_f32;
            v23 = a1->f0x4_32;
            v24 = (float)v21;
            v25 = a1->f0x30_f32;
            v26 = f32_fma(v25, v24, v22);
            v27 = (float)v23;
            if (v26 > v27) {
                v28 = a1->f0xc_32;
                if ((float)v28 > v26) {
                    sub_1452e06a0(&local_80, (v26 - v27) / (float)(v28 - v23), a1->f0x10_64, a1->f0x20_64);
                    v29 = local_80;
                    sub_144e93a10(local_90);
                    *(float_u *)local_98 = v24;
                    *(float_u *)&local_98[4] = v26;
                    *(uint32_u *)local_90 = v29;
                    *(uint32_u *)&local_90[4] = (uint32_t)(v29 >> 32);
                    v30 = (void *)a2 + ((uint32_t)v19 << 4);
                    *(uint64_u *)v30 = *(uint64_u *)local_98;
                    *(uint32_u *)(v30 + 8) = v29;
                    *(uint32_u *)(v30 + 12) = (uint32_t)(v29 >> 32);
                    v31 = a1->f0x0_64;
                    v32 = a1->f0x10_64;
                    sub_144e93a10(local_90);
                    *(uint64_u *)(v30 + 16) = v_sitof32x4(v31);
                    *(uint32_u *)(v30 + 24) = v32;
                    *(uint32_u *)(v30 + 28) = (uint32_t)(v32 >> 32);
                    return (uint32_t)v19 + 2;
                }
            }
            v33 = (v27 - v22) / v25;
            sub_1452e06a0(&local_88, (v33 - v24) / (float)(int32_t)(a1->f0x8_32 - v21), a1->f0x10_64, a1->f0x18_64);
            v34 = local_88;
            sub_144e93a10(local_90);
            *(float_u *)local_98 = v33;
            *(float_u *)&local_98[4] = v27;
            v35 = (void *)a2 + ((uint32_t)v19 << 4);
            *(uint64_u *)v35 = *(uint64_u *)local_98;
            *(uint32_u *)(v35 + 8) = v34;
            *(uint32_u *)(v35 + 12) = (uint32_t)(v34 >> 32);
            v3 = v19 + 1;
        }
    }
    return v3;
}
