#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/task/ai_143a91e90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"

void sub_14354a920(struct s_140910400_0 *a1, struct s_14090f6f0_1 *a2, uint32_t a3)
{
    if ((uint32_t)sub_14354a970(a1, a2) != 0) {
        sub_14354aa30(a1, a2, a3);
    }
    sub_14354b010(a1, a2);
    sub_140910400(a1, a2); return;
}

int32_t sub_14354a970(struct s_14354a970_0 *a1, struct s_14090f6f0_1 *a2)
{
    struct s_14354a970_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint128_t v4, v5, v7;
    float v6;
    uint128_t local_28;

    v1 = (struct s_14354a970_32 *)a1->f0xda0_64;
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        v3 = 1;
    } else {
        if (a1->f0xbbb_8 == 0) {
            sub_145149940((void *)v1 + (int64_t)v2 * 80 - 64, &local_28, 3);
            v4 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 2784));
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = *(float_u *)&g_14a94fd08;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return ((uint32_t)a1->f0xb64_8 & 1) + 1;
            }
        }
        sub_14354b010(a1, a2);
        v3 = (uint8_t)sub_14090f6f0(a1, a2);
    }
    return v3;
}

void sub_14354aa30(struct s_14354aa30_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v23, v24, v27;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v20, v21, v22, v26;
    float v4, v14, v15;
    bool v16;
    struct s_14354aa30_32 *v19, *v32;
    void *v25, *v28, *v29, *v34;
    v256_t v30, v31;
    int32_t v33;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[80];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    sub_144e2cca0(a1->f0xda0_64);
    local_178 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_178, &local_2c8);
    v1 = a3;
    v2 = local_2c8;
    v3 = 0;
    v4 = 0.0f;
    while (*(float_u *)&g_14a94fca8 > v4) {
        v5 = (uint32_t)sub_143a91e90(v1, &local_2c8, &local_2a8, &local_2cc);
        if (v5 > 1) break;
        v6 = local_2a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) break;
        a1->f0xbbb_8 = v5 == 1;
        v7 = *(uint32_u *)&g_14a94fcd4;
        v8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6, v2), insert128(0x3f800000, as_u32(1.0f + as_f32(local_2cc)), 0, 32), 0, 1, 4, 3);
        sub_144e2cc80(local_1c8);
        v9 = local_2c8;
        *(uint8_t *)&local_1c8[72] = 4;
        local_1d8 = v9;
        sub_140514800(local_1c8, &local_1d8);
        local_1e8 = v8;
        sub_1411c77b0(local_1c8, &local_1e8);
        v10 = v_fsub32x4(v2, v8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = f32_fma(as_f32((uint32_t)v13) * (v14 * v14), -0.5f, 0.5f);
        v16 = v3 == 0;
        if (v16) {
            v17 = local_2c8;
            local_1f8 = v8;
            local_208 = v17;
            sub_140515480(a1, &local_2b8, &local_208, &local_1f8, 0, 0);
            v18 = local_2b8;
            v19 = (struct s_14354aa30_32 *)a1->f0xda0_64;
        } else {
            v19 = (struct s_14354aa30_32 *)a1->f0xda0_64;
            sub_145149940((void *)v19 + (uint64_t)(v19->f0x4_32 - 1) * 80 + 16, &local_2b8, 0);
            v20 = local_2c8;
            local_228 = v8;
            local_238 = v20;
            sub_140515480(a1, &local_218, &local_238, &local_228, &local_2b8, 0);
            v18 = local_218;
        }
        v21 = local_2c8;
        local_248 = v18;
        local_258 = v8;
        local_268 = v21;
        sub_140514830(a1, &local_2b8, &local_268, &local_258, &local_248, 0);
        v22 = local_2b8;
        local_278 = v_fadd32x4(v2, v22);
        sub_1405147d0(local_1c8, &local_278);
        v23 = v3 - 1;
        if (v16) {
            v3 = v23;
        } else {
            v24 = v19->f0x4_32;
            local_2d0 = v23;
            local_288 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
            v25 = (void *)v19 + (uint64_t)(v24 - 1) * 80 + 16;
            sub_145149940(v25, local_f8, 3);
            sub_145149940(v25, local_108, 0);
            v3 = local_2d0;
            sub_140514830(a1, &local_2b8, local_108, local_f8, &local_288, 0);
            v26 = local_2b8;
            sub_145149940(v25, &local_2b8, 3);
            local_298 = v_fadd32x4(v26, local_2b8);
            ((void (*)(FD_ANYARGS))sub_1411c7780)(v25, &local_298, 3);
            v19 = (struct s_14354aa30_32 *)a1->f0xda0_64;
            v1 = v1;
        }
        v27 = v19->f0x4_32;
        v19->f0x4_32 = v27 + 1;
        v28 = (void *)v19 + (uint64_t)v27 * 80;
        v29 = v28 + 16;
        sub_144e2cc80(v29);
        *(uint8_t *)(v28 + 88) = 4;
        v30 = *(v256_u *)local_1c8;
        v31 = *(v256_u *)&local_1c8[48];
        *(v256_u *)(v28 + 48) = *(v256_u *)&local_1c8[32];
        *(v256_u *)v29 = v30;
        *(v256_u *)(v28 + 64) = v31;
        local_2c8 = v8;
        if (a1->f0xbbb_8 != 0 || *(int32_u *)(a1->f0xda0_64 + 4) > 31) break;
        v4 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(v15, v14, v14) * as_f32((uint32_t)v13)), 0, 32))) + v4;
        v2 = v8;
    }
    v32 = (struct s_14354aa30_32 *)a1->f0xda0_64;
    v33 = v32->f0x4_32;
    if (v33 >= 1) {
        v34 = (void *)v32 + (int64_t)v33 * 80 - 64;
        sub_145149940(v34, local_118, 3);
        sub_145149940(v34, local_128, 0);
        sub_140515480(a1, local_1c8, local_128, local_118, 0, 0);
        local_138 = *(uint128_t *)local_1c8;
        sub_145149940(v34, local_148, 3);
        sub_145149940(v34, local_158, 0);
        sub_140514830(a1, local_1c8, local_158, local_148, &local_138, 0);
        sub_145149940(v34, &local_2a8, 3);
        local_168 = v_fsub32x4(local_2a8, *(uint128_u *)local_1c8);
        ((void (*)(FD_ANYARGS))sub_1411c7780)(v34, &local_168, 3);
    }
    return;
}

void sub_14354b010(struct s_14354b010_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14354b010_32 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0xccc_32 != v1) {
        local_38 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_38, &local_48);
        v2 = (struct s_14354b010_32 *)a1->f0xda0_64;
        if ((int32_t)v2->f0x4_32 < 1) {
            *(uint128_t *)((void *)a1 + 3328) = local_48;
            a1->f0xd40_32 = 0;
            a1->f0xcc4_32 = 0;
        } else {
            local_28 = local_48;
            sub_144e2e750(v2, &local_28, (void *)a1 + 3328, (void *)a1 + 3392, (void *)a1 + 3268);
            a1->f0xccc_32 = v1;
        }
    }
    return;
}
