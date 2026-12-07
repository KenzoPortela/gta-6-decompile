#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5af0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1453d0340.h"

void sub_1407b5af0(struct s_1407b5af0_0 *a1, struct s_1407b5af0_1 *a2, void *a3, uint64_t a4)
{
    struct s_1407b5af0_32 *v1;
    uint64_t v2, v5, v22, v23;
    uint128_t v3, v6, v7, v8, v9, v12, v16, v17, v18, v19, v20;
    uint32_t v4;
    float v10, v11, v13, v14, v15;
    struct s_1407b5af0_33 *v21;
    uint8_t local_f0[37];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->f0x10_64 & a4;
    if (v2 >= v1->f0x18_32) {
        v2 = 0;
    }
    if (*(uint8_t *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 140) == 1) {
        *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[32] = 0xffffffff00000000;
        *(ptr_u *)local_f0 = local_98;
        *(uint16_u *)&local_98[40] = 0xffff;
        *(uint128_u *)&local_f0[8] = 0;
        *(uint64_u *)&local_f0[24] = 0x1ffffffff;
        *(uint32_u *)&local_f0[32] = 0;
        *(uint8_t *)&local_f0[36] = 0;
        v3 = *(uint128_t *)a2;
        local_c8 = *(uint128_t *)a3;
        local_b8 = v3;
        v4 = (uint32_t)sub_1407b5d90(&local_b8, &local_c8, a4, local_f0);
        if (v4 != -1) {
            v5 = (uint64_t)v4 << 6;
            v6 = v_shuffle32x4(0, *(uint128_u *)(*(uint64_u *)local_f0 + v5), 4, 5, 6, 3);
            *(uint128_t *)a1 = v6;
            v7 = v_fsub32x4(*(uint128_t *)a2, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            a1->f0x20_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10);
            a1->f0x24_8 = 1;
            local_a8 = v6;
            v12 = sub_145031160(&local_a8);
            v13 = a1->f0x8_f32;
            v14 = f32_max_x86(v13 - a2->f0x8_f32, 1e-6f);
            v15 = f32_min_x86(as_f32((uint32_t)v12), v14);
            a1->f0xc_f32 = v15 / v14;
            a1->f0x8_f32 = v13 - v15;
            v16 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), *(uint128_u *)(*(uint64_u *)local_f0 + v5 + 16), 4, 5, 6, 3);
            v21 = *(ptr_u *)&g_14a9b33c0;
            v22 = a4 & v21->f0x10_64;
            if (v22 >= v21->f0x18_32) {
                v22 = 0;
            }
            a1->f0x28_32 = *(uint32_u *)(v21->f0x20_64 + v21->f0x1c_32 * v22 + 64);
            sub_144e510e0(local_f0);
            return;
        }
        sub_144e510e0(local_f0);
        v1 = *(ptr_u *)&g_14a9b33c0;
    }
    sub_1453d0340(a1);
    v23 = a4 & v1->f0x10_64;
    if (v23 >= v1->f0x18_32) {
        v23 = 0;
    }
    a1->f0x28_32 = *(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v23 + 64);
    return;
}

int32_t sub_1407b5d90(void *a1, void *a2, uint64_t a3, struct s_1407b5d90_3 *a4)
{
    uint128_t v1, v2;
    uint32_t v3, v18;
    uint64_t v4, v12, v14, v21, v22;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v11, *v16, *v20;
    uint16_t v13, v19;
    struct s_1407b5d90_34 *v15, *v17;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(local_da8);
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v3 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_d80, v4);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v5 = *(v256_u *)&local_d80[1024];
        v6 = *(v256_u *)&local_d80[1101];
        v7 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v8 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v6;
        *(v256_u *)&local_890[1088] = v7;
        *(v256_u *)&local_890[1024] = v5;
        v9 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v8;
        v10 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v9;
        *(v256_u *)&local_418[48] = v10;
    }
    *(ptr_u *)local_8b8 = local_418;
    v11 = (void *)sub_144febb80(local_8b8);
    local_dc8 = v_fmuladd32x4(v2, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v1);
    local_db8 = v_fmuladd32x4(v2, u128(0x3f7333333f733333, 0x3f7333333f733333), v1);
    sub_1451ae4b0(v11, &local_db8, &local_dc8);
    *(ptr_u *)&local_418[376] = a4;
    if (a4->f0x20_32 == 3) {
        sub_144e710b0(a4);
    }
    v12 = a4->f0x0_64;
    if (v12 == 0) {
        sub_144ec6720();
        v13 = a4->f0x1c_16;
        v14 = (uint32_t)v13 << 6;
        v15 = (struct s_1407b5d90_34 *)sub_144f97130(v14);
        if (v13 != 0 && v15 != NULL) {
            v16 = (void *)v15 + v14;
            v17 = v15;
            do {
                *(v256_u *)((void *)v17 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                v17->f0x20_64 = 0xffffffff00000000;
                v17->f0x28_16 = 0xffff;
                v17 = (void *)v17 + 64;
            } while (v17 != v16);
        }
        a4->f0x0_64 = (uint64_t)v15;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v12 = a4->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8b8, v12, a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a4;
    *(uint64_u *)&local_890[1096] = 2;
    if ((uint8_t)sub_1400d0610(local_8b8, 0) == 0) {
        v18 = 0xffffffff;
    } else {
        v19 = a4->f0x1e_16;
        if (v19 == 0) {
            v18 = 0xffffffff;
        } else {
            v20 = (void *)(a4->f0x0_64 + 28);
            v21 = 0;
            do {
                if ((uint16_t)a3 == *(uint16_u *)v20) {
                    v18 = v21;
                    goto L_b14;
                }
                v21 = v21 + 1;
                v20 = v20 + 64;
            } while (v19 != v21);
            v18 = 0xffffffff;
        }
    }
L_b14:
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v22 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return v18;
}
