#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a94660.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int8_t sub_14038cad0(struct s_14038cad0_0 *a1, void *a2)
{
    struct s_14038cad0_32 *v1;
    struct s_14038cad0_33 *v2;
    int32_t v3;
    void *v4, *v16, *v31, *v32, *v33;
    float v5, v9, v12, v35, v36;
    uint128_t v6, v7, v8, v10;
    uint32_t v11, v13, v14, v15, v20, v23, v28, v34;
    struct s_14038cad0_35 *v17;
    struct s_14038cad0_34 *v18;
    uint16_t v19, v27;
    uint8_t v21, v22;
    uint64_t v24, v25;
    struct s_14038cad0_36 *v26;
    bool v29, v30;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[104];

    v1 = (struct s_14038cad0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (!(a1->f0xc_f32 > 0.0f)) {
        return 0;
    }
    if (v1->f0x30_8 == 2) {
        v2 = (struct s_14038cad0_33 *)sub_14522be80(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((int32_t)v2->f0x15f0_32 >= 1 && v2->f0x1640_32 == 0) {
                if ((uint8_t)sub_14038cef0(v2) != 0) {
                    v3 = v2->f0x15f4_32;
                    v4 = (void *)v2 + (uint64_t)(uint32_t)((v3 > 1 ? v3 : 1) - 1) * 160;
                    v5 = f32_max_x86(0.5f * *(float_u *)(v4 + 140), 0.5f * *(float_u *)((void *)v2 + (int64_t)v3 * 160 + 140));
                    v6 = v_fsub32x4(*(uint128_t *)((void *)v2 + 5712), *(uint128_u *)((void *)v2 + 5792));
                    a1->f0x40_8 = 1;
                    v7 = v_fmul32x4(v6, v6);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    v9 = as_f32(rsqrtss((uint32_t)v8));
                    a1->f0x24_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(v9 * v9 * as_f32((uint32_t)v8), -0.5f, 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32))) - v5;
                    a1->f0x28_32 = *(uint32_u *)(v4 + 104);
                    a1->f0x2c_32 = *(uint32_u *)((void *)v2 + (int64_t)(int32_t)v2->f0x15f4_32 * 160 + 104);
                    return 0;
                }
            }
        }
    }
    sub_14014cfe0(local_a8);
    *(uint128_t *)local_a8 = *(uint128_t *)a2;
    *(uint32_u *)&local_a8[16] = a1->f0xc_32;
    v10 = *(uint128_t *)((void *)a1 + 16);
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    *(uint128_u *)&local_a8[20] = v10;
    sub_144eb41a0(a1->f0x0_64, local_c8, 1);
    *(float_u *)&local_a8[100] = f32_fma(*(float_u *)&local_c8[24] - *(float_u *)&local_c8[8], 0.5f, 2.0f);
    *(uint32_u *)&local_a8[52] = a1->f0x20_32;
    a1->f0x24_32 = 0x7f7fffff;
    sub_14014cec0(local_a8);
    if (*(uint16_u *)&local_a8[56] == 0xffff) {
        v11 = a1->f0x28_32;
        v12 = a1->f0x24_f32;
    } else {
        v13 = *(uint32_u *)&local_a8[96];
        a1->f0x24_32 = v13;
        v14 = *(uint32_u *)&local_a8[56];
        a1->f0x28_32 = v14;
        v11 = v14;
        v12 = as_f32(v13);
    }
    a1->f0x40_8 = 0.0f >= v12;
    v15 = v11 & 0xffff;
    v16 = *(ptr_u *)&g_14a9e88c0;
    if (v15 == 0xffff) {
        v17 = NULL;
    } else if (v15 > 4799) {
        v17 = NULL;
    } else {
        v18 = *(ptr_u *)(v16 + ((uint64_t)v15 << 3) + 3120);
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x8_16;
            v20 = v11 >> 16;
            v21 = v19 != 0;
            v22 = v18->f0x48_16 != 0;
            if (v20 >= v19 || (v21 | v22) == 0) {
                v17 = NULL;
            } else {
                v17 = (struct s_14038cad0_35 *)((uint64_t)v20 * 52 + v18->f0x0_64);
            }
        }
    }
    v23 = a1->f0x2c_32;
    v24 = (uint64_t)v23 & 0xffff;
    if (v24 == 0xffff || (uint32_t)v24 > 4799) {
        v25 = v23;
        return a1->f0x40_8 ^ 1;
    }
    v26 = *(ptr_u *)(v16 + (v24 << 3) + 3120);
    if (v26 == NULL) {
        v25 = v23;
        return a1->f0x40_8 ^ 1;
    }
    v27 = v26->f0x8_16;
    v28 = v23 >> 16;
    v29 = v27 != 0;
    v30 = v26->f0x48_16 != 0;
    if (v28 >= v27) {
        v25 = v28;
        return a1->f0x40_8 ^ 1;
    }
    if ((v29 | v30) == 0 || v17 == NULL) {
        v25 = v28;
        return a1->f0x40_8 ^ 1;
    }
    v31 = (void *)v26->f0x0_64;
    if (v31 == NULL) {
        v25 = v28;
        return a1->f0x40_8 ^ 1;
    }
    v32 = v31 + (uint64_t)v28 * 52;
    sub_1451b5e10(v16, &local_f8, v17, v32, 0);
    v33 = (void *)a1 + 48;
    *(uint128_t *)v33 = local_f8;
    if ((v17->f0xc_32 & 0x80000010) != 16) {
        v34 = *(uint32_u *)(v32 + 12) & 0x80000010;
        if (v34 != 16) {
            v25 = v34;
            return a1->f0x40_8 ^ 1;
        }
    }
    local_d8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140a94660(0xffffffff, a1->f0x28_32, 0xffffffff, &local_d8, local_fc, local_100, &local_f8, &local_104, &local_108) == 0) {
        local_e8 = *(uint128_t *)a2;
        v25 = sub_140a94660(0xffffffff, a1->f0x2c_32, 0xffffffff, &local_e8, local_fc, local_100, &local_f8, &local_104, &local_108);
        if ((uint8_t)v25 == 0) {
            return a1->f0x40_8 ^ 1;
        }
    }
    v35 = as_f32(local_104);
    v36 = as_f32(local_108) * 0.5f * (f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35) + -1.0f);
    *(uint128_t *)v33 = local_f8;
    a1->f0x40_8 = 0.0f >= v36;
    a1->f0x24_f32 = v36;
    v25 = (uint64_t)v33;
    return a1->f0x40_8 ^ 1;
}
