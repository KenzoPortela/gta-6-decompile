#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405029e0.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e06a0.h"

int32_t sub_1405029e0(struct s_1405029e0_0 *a1, struct s_1405029e0_1 *a2)
{
    float v1, v2, v4, v5, v8, v9, v11, v12, v17, v19, v22, v25, v26, v27, v28, v29, v31;
    uint32_t v3;
    uint64_t v6, v7, v14, v15, v16, v20, v32, v34, v37;
    uint128_t v10, v36;
    int32_t v13, v18, v21, v23, v24, v30;
    void *v33, *v35;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x30_f32;
    v2 = a1->f0x34_f32;
    if ((float)(int32_t)a1->f0x4_32 >= f32_fma(v1, (float)(int32_t)a1->f0x8_32, v2)) {
        v3 = 0;
    } else {
        v4 = (float)(int32_t)a1->f0x0_32;
        v5 = (float)(int32_t)a1->f0xc_32;
        if (f32_fma(v4, v1, v2 + 0.0001f) >= v5) {
            v3 = 0xffffffff;
        } else {
            v6 = a1->f0x20_64;
            sub_144e93a10(local_90);
            *(float_u *)local_98 = v4;
            *(float_u *)&local_98[4] = v5;
            *(uint32_u *)local_90 = v6;
            *(uint32_u *)&local_90[4] = (uint32_t)(v6 >> 32);
            a2->f0x0_64 = *(uint64_u *)local_98;
            a2->f0x8_32 = v6;
            a2->f0xc_32 = (uint32_t)(v6 >> 32);
            v7 = a1->f0x0_64;
            v8 = a1->f0x30_f32;
            v9 = a1->f0x34_f32;
            v10 = v_sitof32x4((uint128_t)v7);
            v11 = f32_fma(v8, as_f32((uint32_t)v10), v9);
            v12 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            if (v11 >= v12) {
                v13 = a1->f0xc_32;
                if ((float)v13 >= v11) {
                    sub_1452e06a0(&local_70, (v11 - v12) / (float)(int32_t)(v13 - (uint32_t)(v7 >> 32)), a1->f0x10_64, a1->f0x20_64);
                    v14 = local_70;
                    sub_144e93a10(local_90);
                    *(float_u *)local_98 = (float)(int32_t)v7;
                    *(float_u *)&local_98[4] = v11;
                    *(uint32_u *)local_90 = v14;
                    *(uint32_u *)&local_90[4] = (uint32_t)(v14 >> 32);
                    a2->f0x10_64 = *(uint64_u *)local_98;
                    a2->f0x18_32 = v14;
                    a2->f0x1c_32 = (uint32_t)(v14 >> 32);
                    v15 = 2;
                    goto L_b5;
                }
            }
            v16 = a1->f0x10_64;
            v17 = (v12 - v9) / v8;
            sub_144e93a10(local_90);
            a2->f0x10_64 = v10;
            a2->f0x18_32 = v16;
            a2->f0x1c_32 = (uint32_t)(v16 >> 32);
            v18 = a1->f0x0_32;
            sub_1452e06a0(&local_78, (v17 - (float)v18) / (float)(int32_t)(a1->f0x8_32 - v18), a1->f0x10_64, a1->f0x18_64);
            v19 = (float)(int32_t)a1->f0x4_32;
            v20 = local_78;
            sub_144e93a10(local_90);
            *(float_u *)local_98 = v17;
            *(float_u *)&local_98[4] = v19;
            *(uint32_u *)local_90 = v20;
            *(uint32_u *)&local_90[4] = (uint32_t)(v20 >> 32);
            a2->f0x20_64 = *(uint64_u *)local_98;
            a2->f0x28_32 = v20;
            a2->f0x2c_32 = (uint32_t)(v20 >> 32);
            v15 = 3;
        L_b5:
            v21 = a1->f0x8_32;
            v22 = a1->f0x34_f32;
            v23 = a1->f0x4_32;
            v24 = a1->f0xc_32;
            v25 = (float)v21;
            v26 = a1->f0x30_f32;
            v27 = f32_fma(v26, v25, v22);
            v28 = (float)v23;
            v29 = (float)v24;
            if (!(v27 > v28) || !(v29 > v27)) {
                v30 = a1->f0x0_32;
                v31 = (v29 - v22) / v26;
                sub_1452e06a0(&local_88, (v31 - (float)v30) / (float)(v21 - v30), a1->f0x20_64, a1->f0x28_64);
                v32 = local_88;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v31;
                *(float_u *)&local_98[4] = v29;
                v33 = (void *)a2 + ((uint32_t)v15 << 4);
                *(uint64_u *)v33 = *(uint64_u *)local_98;
                *(uint32_u *)(v33 + 8) = v32;
                *(uint32_u *)(v33 + 12) = (uint32_t)(v32 >> 32);
                v3 = v15 + 1;
            } else {
                sub_1452e06a0(&local_80, (v27 - v28) / (float)(v24 - v23), a1->f0x18_64, a1->f0x28_64);
                v34 = local_80;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v25;
                *(float_u *)&local_98[4] = v27;
                *(uint32_u *)local_90 = v34;
                *(uint32_u *)&local_90[4] = (uint32_t)(v34 >> 32);
                v35 = (void *)a2 + ((uint32_t)v15 << 4);
                *(uint64_u *)v35 = *(uint64_u *)local_98;
                *(uint32_u *)(v35 + 8) = v34;
                *(uint32_u *)(v35 + 12) = (uint32_t)(v34 >> 32);
                v36 = a1->f0x8_64;
                v37 = a1->f0x28_64;
                sub_144e93a10(local_90);
                *(uint64_u *)(v35 + 16) = v_sitof32x4(v36);
                *(uint32_u *)(v35 + 24) = v37;
                *(uint32_u *)(v35 + 28) = (uint32_t)(v37 >> 32);
                v3 = (uint32_t)v15 + 2;
            }
        }
    }
    return v3;
}
