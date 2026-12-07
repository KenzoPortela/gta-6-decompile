#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_14286e6b0(struct s_14286e6b0_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2, v18;
    struct s_14286e6b0_32 *v3;
    struct s_14286e6b0_33 *v4;
    struct s_14286e6b0_34 *v5;
    struct s_14286e6b0_35 *v7;
    void *v10, *v11;
    struct s_1412ca110_0 *v12;
    v256_t v13;
    uint128_t v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33, v34, v35,
        v36, v37, v38, v39;
    float v29, v30, v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if ((a1->f0x554_32 | a1->f0x544_32) != 0) {
    L_b3:
        return 0;
    }
    v1 = *(uint32_u *)&g_14a943768;
    if ((uint8_t)sub_144e3f250(v1, a1->f0x5c0_32) != 0) {
        return 0;
    }
    v2 = sub_144dc06d0(a1->f0x5b8_32, v1);
    if ((uint32_t)v2 < *(uint32_u *)&g_1478b1a94) {
        return 0;
    }
    if ((uint32_t)v2 > *(uint32_u *)&g_1478b1a98) {
        return 1;
    }
    v3 = (struct s_14286e6b0_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14286e6b0_33 *)sub_1450e1520(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14286e6b0_34 *)v4->f0x88_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v11 = v10 + v8 * v7->f0x8_32;
            v12 = (struct s_1412ca110_0 *)sub_144eaa5a0(*(uint32_u *)(v11 + 156));
            if (v12 != NULL) {
                v13 = *(v256_u *)(v11 + 64);
                *(v256_u *)&local_a8[16] = *(v256_u *)(v11 + 80);
                *(v256_u *)local_a8 = v13;
                v14 = *(uint128_t *)(v11 + 112);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                sub_1412ca110(v12, local_a8, &local_b8, &local_c8);
                v16 = local_b8;
                v17 = local_c8;
                v18 = sub_141a483d0(a1, local_a8);
                if ((uint8_t)v18 != 0) {
                    v19 = v_fsub32x4(v17, v16);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = rsqrtps(v22);
                    v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                    local_e8 = *(uint128_t *)(a1->f0x108_64 + 112);
                    sub_144dc3790(&local_e8, &local_d8);
                    v25 = *(uint128_t *)local_a8;
                    v26 = v_fsub32x4(local_d8, v25);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    v31 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29)), 0.14285715f, -0.42857146f);
                    v32 = cosf(v_select32x4(insert128(0x3e124925, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), u128(0x3f060a923f060a92, 0x3f060a923f060a92), insert128(0xbeb2b8c2, as_u32(f32_fma(f32_min_x86(1.0f, v31), -0.34906584f, 0.5235988f)), 0, 32)));
                    v33 = v_fsub32x4(v25, v16);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_shuffle32x4(v_fmul32x4(v24, v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33)), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v32) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) goto L_b3;
                    v18 = __clobbered_rax;
                }
                return 1;
            }
        }
    }
    return 0;
}

float sub_14286e9e0(void)
{
    return *(float_u *)&g_1478b1ab0;
}

float sub_14286e9f0(void)
{
    return *(float_u *)&g_1478b1ab8;
}
