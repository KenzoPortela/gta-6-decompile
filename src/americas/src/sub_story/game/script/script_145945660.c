#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145945660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_141a3ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3bff0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

void sub_145945660(void *a1, struct s_145945660_1 *a2, struct s_145945660_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint8_t a14)
{
    struct s_145945660_32 *v1;
    struct s_145945660_33 *v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v15, v16, v18, v21, v22, v23, v24, v25, v26;
    struct s_145945660_34 *v4;
    float v6, v13, v14, v17, v19, v27, v29, v31, v35;
    uint8_t v20, v30;
    bool v28;
    uint32_t v32;
    void *v33;
    uint64_t v34, v36;
    uint8_t local_149;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        return;
    }
    v1 = (struct s_145945660_32 *)a7;
    v2 = (struct s_145945660_33 *)a6;
    if (a14 != 0) {
        if (as_f32(a8) + 0.4f > f32_max_x86(v2->f0x8_f32, v1->f0x8_f32)) {
            return;
        }
    }
    v3 = *(uint128_t *)a3;
    v4 = (struct s_145945660_34 *)a5;
    v5 = *(uint128_t *)v1;
    v6 = a3->f0x8_f32;
    v7 = v1->f0x8_64;
    v8 = v_shuffle64x2(v7, v7, 0, 0);
    v9 = v_fsub32x4(*(uint128_t *)v2, v3);
    v10 = v_fmul32x4(v9, v9);
    v11 = *(uint32_u *)&g_149aa337c;
    v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v4);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v16 = sub_141a3bd50(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32), v12, v15);
    v17 = *(float_u *)&g_149aa33c8;
    if (as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) > v17 + as_f32((uint32_t)v16)) {
        return;
    }
    v18 = v_fsub32x4(v5, v3);
    v19 = as_f32(a9);
    v20 = a10;
    local_149 = 0;
    local_c8 = v12;
    v21 = v_fmul32x4(v18, v18);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = rsqrtps(v23);
    v25 = v_shuffle64x2(v18, v18, 1, 2);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    local_d8 = *(uint128_t *)a4;
    if ((uint8_t)sub_145945a70(v26, v25, &local_d8, &local_c8, v17, v19 - v6, v20, &local_149) == 0) {
        return;
    }
    v27 = as_f32((uint32_t)sub_141a3bd50(v26, v12, v15));
    v28 = as_f32((uint32_t)v25) > v27;
    if (v28) {
        if (*(uint8_t *)&g_149aa3404 != 0) {
            v29 = v6 + v27;
        } else {
            v29 = as_f32((uint32_t)(v5 >> 64));
        }
        *(uint64_u *)local_e8 = v5;
        *(float_u *)&local_e8[8] = v29;
        *(uint32_u *)&local_e8[12] = (uint32_t)(v8 >> 32);
        local_f8 = *(uint128_t *)v1;
        local_108 = *(uint128_t *)a3;
        if ((uint8_t)sub_145945c80(a1, &local_108, &local_f8, local_e8) == 0) {
            return;
        }
    } else {
        *(uint64_u *)local_118 = v5;
        *(uint64_u *)&local_118[8] = (uint64_t)(v5 >> 64);
        if ((uint8_t)sub_145945bc0(a1, v6, local_118) == 0) {
            return;
        }
        v29 = as_f32((uint32_t)(v5 >> 64));
    }
    v30 = local_149;
    if (v30 == 1) {
        if (-9.0f > *(float_u *)&g_14a02cff8 * 57.295776f) {
            return;
        }
    }
    v31 = v1->f0x8_f32;
    v32 = v1->f0xc_32;
    v33 = (void *)a11;
    v34 = v1->f0x0_64;
    v35 = as_f32((uint32_t)sub_141a3bd50(v26, v4->f0x0_32, v4->f0x4_32));
    if (as_f32((uint32_t)v25) > v35 && *(uint8_t *)&g_149aa3404 == 1) {
        v31 = v35 + a3->f0x8_f32;
    }
    *(uint8_t *)v33 = v28;
    *(uint64_u *)local_128 = v34;
    *(float_u *)&local_128[8] = v31;
    *(uint32_u *)&local_128[12] = v32;
    local_138 = *(uint128_t *)v1;
    local_148 = *(uint128_t *)a3;
    v36 = sub_145945b30(a1, &local_148, &local_138, local_128, (uint32_t)v25, v35);
    *(uint8_t *)a12 = v36;
    *(uint8_t *)a13 = v30;
    a2->f0x0_64 = v5;
    a2->f0x8_f32 = v29;
    a2->f0xc_32 = (uint32_t)(v8 >> 32);
    return;
}

int32_t sub_145945a70(uint128_t a1, float a2, struct s_145945a70_2 *a3, struct s_145945a70_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t rsi;
    void *v1;
    uint8_t v2;
    float v3, v4;
    uint32_t v5;

    v1 = (void *)a8;
    v2 = a7;
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    if (!(as_f32((uint32_t)sub_141a3bd50(a1, a3->f0x0_32, a3->f0x4_32)) > a2)) {
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if (v4 >= a2) {
            return v5;
        }
        if (as_f32((uint32_t)sub_1440de190(v3 + as_f32((uint32_t)sub_141a3bd50(a1, a4->f0x0_32, a4->f0x4_32)), v4, v2)) >= a2) {
            *(uint8_t *)v1 = 1;
            return v5;
        }
    }
    return 0;
}

uint64_t sub_145945b30(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_141aa8ed0(*(uint32_u *)(*(uint64_u *)a1 + 156)) == 0) {
        if (!(as_f32(a6) + *(float_u *)&g_149aa33d8 > as_f32(a5))) {
            local_38 = *(uint128_t *)a4;
            local_48 = *(uint128_t *)a3;
            local_58 = *(uint128_t *)a2;
            v1 = sub_1440ddcf0(a1, &local_58, &local_48, &local_38);
            return v1;
        }
    }
    return 0;
}

int32_t sub_145945bc0(void *a1, float a2, void *a3)
{
    struct s_14522cfc0_0 *v1;
    uint128_t v2, v3, v5;
    uint64_t v4;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = *(ptr_u *)a1;
    local_88 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_88, local_48);
    v2 = (uint128_t)as_u32(*(float_u *)&local_48[8] - a2);
    v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)a3);
    local_58 = v3;
    if ((uint8_t)sub_141a3bff0(v1, local_48, &local_58, local_98) == 0) {
        v4 = 0;
    } else {
        v5 = v_fadd32x4(*(uint128_t *)a3, u128(0x3e800000, 0x0));
        local_78 = v3;
        local_68 = v5;
        v4 = sub_141a3bff0(*(uint64_u *)a1, &local_78, &local_68, local_98);
    }
    return v4;
}

int32_t sub_145945c80(void *a1, struct s_145945c80_1 *a2, struct s_145945c80_2 *a3, struct s_145945c80_3 *a4)
{
    struct s_14522cfc0_0 *v1;
    float v2, v4, v12, v15;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16;
    uint64_t v17;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = *(ptr_u *)a1;
    local_118 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_118, local_98);
    v2 = *(float_u *)&local_98[8] - a2->f0x8_f32;
    v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v4 = v2 + a4->f0x8_f32;
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_fmuladd32x4(v9, u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_u *)a4), 4, 5, 2, 3);
    local_a8 = v10;
    if ((uint8_t)sub_141a3bff0(v1, local_98, &local_a8, local_128) != 0) {
        v11 = (uint128_t)as_u32(v4 + -0.5f);
        local_c8 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f000000, 0x0));
        local_b8 = v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v9, u128(0xbf000000bf000000, 0xbf000000bf000000), v10), 4, 5, 2, 3);
        if ((uint8_t)sub_141a3bff0(*(uint64_u *)a1, &local_c8, &local_b8, local_128) != 0) {
            v12 = a3->f0x8_f32 + 0.2f;
            local_e8 = v10;
            v13 = (uint128_t)as_u32(f32_max_x86(v12, v4));
            v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10, 4, 5, 2, 3);
            local_d8 = v14;
            if ((uint8_t)sub_141a3bff0(*(uint64_u *)a1, &local_e8, &local_d8, local_128) != 0) {
                v15 = v2 + a3->f0x8_f32;
                v16 = v_fmuladd32x4(v9, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)a3);
                local_108 = v14;
                local_f8 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v16, 4, 5, 2, 3);
                v17 = sub_141a3bff0(*(uint64_u *)a1, &local_108, &local_f8, local_128);
                return v17;
            }
        }
    }
    return 0;
}
