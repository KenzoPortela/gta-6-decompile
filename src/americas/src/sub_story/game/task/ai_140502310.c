#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140502310.h"
#include "americas/src/sub_story/game/task/ai_140501fb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e06a0.h"

int32_t sub_140502310(struct s_140502310_0 *a1, struct s_140502310_1 *a2)
{
    float v1, v2, v7, v8, v9, v10, v11, v14, v18, v21, v22, v25, v26, v27, v28, v29, v32, v33, v35;
    uint32_t v3;
    uint128_t v4;
    uint64_t v5, v12, v15, v16, v19, v30, v34, v36;
    int32_t v6, v13, v17, v20, v23, v24;
    void *v31, *v37;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x30_f32;
    v2 = a1->f0x34_f32;
    if (f32_fma(v1, (float)(int32_t)a1->f0x8_32, v2) >= (float)(int32_t)a1->f0xc_32) {
        v3 = 0;
    } else {
        v4 = v_sitof32x4((uint128_t)a1->f0x0_64);
        if (as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) + 0.0001f >= f32_fma(as_f32((uint32_t)v4), v1, v2)) {
            v3 = 0xffffffff;
        } else {
            v5 = a1->f0x10_64;
            sub_144e93a10(local_90);
            a2->f0x0_64 = v4;
            a2->f0x8_32 = v5;
            a2->f0xc_32 = (uint32_t)(v5 >> 32);
            v6 = a1->f0x8_32;
            v7 = a1->f0x34_f32;
            v8 = (float)v6;
            v9 = a1->f0x30_f32;
            v10 = (float)(int32_t)a1->f0x4_32;
            v11 = f32_fma(v9, v8, v7);
            if (v11 > v10 && (float)(int32_t)a1->f0xc_32 > v11) {
                v12 = a1->f0x18_64;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v8;
                *(float_u *)&local_98[4] = v10;
                *(uint32_u *)local_90 = v12;
                *(uint32_u *)&local_90[4] = (uint32_t)(v12 >> 32);
                a2->f0x10_64 = *(uint64_u *)local_98;
                a2->f0x18_32 = v12;
                a2->f0x1c_32 = (uint32_t)(v12 >> 32);
                v13 = a1->f0x4_32;
                sub_1452e06a0(&local_70, (v11 - (float)v13) / (float)(int32_t)(a1->f0xc_32 - v13), a1->f0x18_64, a1->f0x28_64);
                v14 = (float)(int32_t)a1->f0x8_32;
                v15 = local_70;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v14;
                *(float_u *)&local_98[4] = v11;
                *(uint32_u *)local_90 = v15;
                *(uint32_u *)&local_90[4] = (uint32_t)(v15 >> 32);
                a2->f0x20_64 = *(uint64_u *)local_98;
                a2->f0x28_32 = v15;
                a2->f0x2c_32 = (uint32_t)(v15 >> 32);
                v16 = 3;
            } else {
                v17 = a1->f0x0_32;
                v18 = (v10 - v7) / v9;
                sub_1452e06a0(&local_78, (v18 - (float)v17) / (float)(v6 - v17), a1->f0x10_64, a1->f0x18_64);
                v19 = local_78;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v18;
                *(float_u *)&local_98[4] = v10;
                *(uint32_u *)local_90 = v19;
                *(uint32_u *)&local_90[4] = (uint32_t)(v19 >> 32);
                a2->f0x10_64 = *(uint64_u *)local_98;
                a2->f0x18_32 = v19;
                a2->f0x1c_32 = (uint32_t)(v19 >> 32);
                v16 = 2;
            }
            v20 = a1->f0x0_32;
            v21 = a1->f0x30_f32;
            v22 = a1->f0x34_f32;
            v23 = a1->f0x4_32;
            v24 = a1->f0xc_32;
            v25 = (float)v20;
            v26 = (float)v23;
            v27 = (float)v24;
            v28 = f32_fma(v21, v25, v22);
            if (!(v28 >= v26) || !(v27 >= v28)) {
                v29 = (v27 - v22) / v21;
                sub_1452e06a0(&local_88, (v29 - v25) / (float)(int32_t)(a1->f0x8_32 - v20), a1->f0x20_64, a1->f0x28_64);
                v30 = local_88;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v29;
                *(float_u *)&local_98[4] = v27;
                *(uint32_u *)local_90 = v30;
                *(uint32_u *)&local_90[4] = (uint32_t)(v30 >> 32);
                v31 = (void *)a2 + ((uint32_t)v16 << 4);
                *(uint64_u *)v31 = *(uint64_u *)local_98;
                *(uint32_u *)(v31 + 8) = v30;
                *(uint32_u *)(v31 + 12) = (uint32_t)(v30 >> 32);
                v32 = (float)(int32_t)a1->f0x0_32;
                v33 = (float)(int32_t)a1->f0xc_32;
                v34 = a1->f0x20_64;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v32;
                *(float_u *)&local_98[4] = v33;
                *(uint64_u *)(v31 + 16) = *(uint64_u *)local_98;
                *(uint32_u *)(v31 + 24) = v34;
                *(uint32_u *)(v31 + 28) = (uint32_t)(v34 >> 32);
                v3 = (uint32_t)v16 + 2;
            } else {
                sub_1452e06a0(&local_80, (v28 - v26) / (float)(v24 - v23), a1->f0x10_64, a1->f0x20_64);
                v35 = (float)(int32_t)a1->f0x0_32;
                v36 = local_80;
                sub_144e93a10(local_90);
                *(float_u *)local_98 = v35;
                *(float_u *)&local_98[4] = v28;
                v37 = (void *)a2 + ((uint32_t)v16 << 4);
                *(uint64_u *)v37 = *(uint64_u *)local_98;
                *(uint32_u *)(v37 + 8) = v36;
                *(uint32_u *)(v37 + 12) = (uint32_t)(v36 >> 32);
                v3 = v16 + 1;
            }
        }
    }
    return v3;
}
