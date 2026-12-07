#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f88700.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_144f88700(struct s_144f88700_0 *a1, uint64_t a2, struct s_144f88700_2 *a3, void *a4)
{
    uint64_t v1, v2, v8, v10, v11, v12;
    struct s_144f88700_32 *v3, *v20, *v24, *v27, *v30, *v33, *v36, *v39, *v42;
    v256_t v4, v21, v25, v28, v31, v34, v37, v40, v43;
    uint128_t v5, v9, v13, v14, v15, v16, v17, v18;
    void *v6, *v22;
    struct s_144f88700_33 *v7;
    uint32_t v19, v23, v26, v29, v32, v35, v38, v41, v44;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((a3->f0x7e_8 & 4) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = (struct s_144f88700_32 *)a1->f0x40_64;
            if (v1 >= v3->f0x4_32) goto continue_b14;
            v4 = *(v256_u *)a4;
            *(v256_u *)&local_128[32] = *(v256_u *)(a4 + 32);
            *(v256_u *)local_128 = v4;
            v5 = *(uint128_t *)(v3->f0x8_64 + v2);
            if ((uint8_t)sub_144f88ba0(v3->f0x21_8, (uint32_t)v1) != 0) {
                v6 = (void *)sub_144e3bfa0(a2);
                v7 = (struct s_144f88700_33 *)sub_144e8f430(v6, *(uint32_u *)&g_14925497c);
                if (v7 != NULL) {
                    v8 = v7->f0xc_64;
                    v9 = v7->f0x8_32;
                    v10 = v7->f0x18_64;
                    v11 = v7->f0x24_64;
                    v12 = v7->f0x30_64;
                    v13 = v7->f0x14_32;
                    v14 = v7->f0x20_32;
                    v15 = v7->f0x2c_32;
                    *(uint128_t *)local_128 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
                    *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(insert128(v13, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v13, 0, 1, 2, 4);
                    *(uint128_t *)&local_128[32] = v_shuffle32x4(v_shuffle32x4(insert128(v14, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                    v16 = v_shuffle32x4(insert128(v15, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7);
                    *(uint128_t *)&local_128[48] = v_shuffle32x4(v16, v15, 0, 1, 2, 4);
                    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, *(uint128_u *)(a4 + 48)), v5), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v5 = v_shuffle32x4(v5, v_fsub32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0, 1, 2, 4);
                }
            }
            v19 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 24) + (v1 << 2));
            local_e8 = v5;
            sub_144f88bb0(a3, (uint32_t)v1, &local_e8, local_128, v19);
        continue_b14:
            if (__builtin_expect(!!(v1 == 7), 1)) {
                return;
            }
            v1 = v1 + 1;
            v2 = v2 + 16;
        }
    }
    v20 = (struct s_144f88700_32 *)a1->f0x40_64;
    if (v20->f0x4_32 == 0) {
        return;
    }
    v21 = *(v256_u *)a4;
    v22 = a4 + 32;
    *(v256_u *)&local_128[32] = *(v256_u *)v22;
    *(v256_u *)local_128 = v21;
    v23 = *(uint32_u *)v20->f0x18_64;
    local_68 = *(uint128_t *)v20->f0x8_64;
    sub_144f88bb0(a3, 0, &local_68, local_128, v23);
    v24 = (struct s_144f88700_32 *)a1->f0x40_64;
    if (v24->f0x4_32 < 2) {
        return;
    }
    v25 = *(v256_u *)a4;
    *(v256_u *)&local_128[32] = *(v256_u *)v22;
    *(v256_u *)local_128 = v25;
    v26 = *(uint32_u *)(v24->f0x18_64 + 4);
    local_78 = *(uint128_t *)(v24->f0x8_64 + 16);
    sub_144f88bb0(a3, 1, &local_78, local_128, v26);
    v27 = (struct s_144f88700_32 *)a1->f0x40_64;
    if (v27->f0x4_32 < 3) {
        return;
    }
    v28 = *(v256_u *)a4;
    *(v256_u *)&local_128[32] = *(v256_u *)v22;
    *(v256_u *)local_128 = v28;
    v29 = *(uint32_u *)(v27->f0x18_64 + 8);
    local_88 = *(uint128_t *)(v27->f0x8_64 + 32);
    sub_144f88bb0(a3, 2, &local_88, local_128, v29);
    v30 = (struct s_144f88700_32 *)a1->f0x40_64;
    if (v30->f0x4_32 < 4) {
        return;
    }
    v31 = *(v256_u *)a4;
    *(v256_u *)&local_128[32] = *(v256_u *)v22;
    *(v256_u *)local_128 = v31;
    v32 = *(uint32_u *)(v30->f0x18_64 + 12);
    local_98 = *(uint128_t *)(v30->f0x8_64 + 48);
    sub_144f88bb0(a3, 3, &local_98, local_128, v32);
    v33 = (struct s_144f88700_32 *)a1->f0x40_64;
    if (v33->f0x4_32 < 5) {
        return;
    }
    v34 = *(v256_u *)a4;
    *(v256_u *)&local_128[32] = *(v256_u *)v22;
    *(v256_u *)local_128 = v34;
    v35 = *(uint32_u *)(v33->f0x18_64 + 16);
    local_a8 = *(uint128_t *)(v33->f0x8_64 + 64);
    sub_144f88bb0(a3, 4, &local_a8, local_128, v35);
    v36 = (struct s_144f88700_32 *)a1->f0x40_64;
    if (v36->f0x4_32 >= 6) {
        v37 = *(v256_u *)a4;
        *(v256_u *)&local_128[32] = *(v256_u *)v22;
        *(v256_u *)local_128 = v37;
        v38 = *(uint32_u *)(v36->f0x18_64 + 20);
        local_b8 = *(uint128_t *)(v36->f0x8_64 + 80);
        sub_144f88bb0(a3, 5, &local_b8, local_128, v38);
        v39 = (struct s_144f88700_32 *)a1->f0x40_64;
        if (v39->f0x4_32 >= 7) {
            v40 = *(v256_u *)a4;
            *(v256_u *)&local_128[32] = *(v256_u *)v22;
            *(v256_u *)local_128 = v40;
            v41 = *(uint32_u *)(v39->f0x18_64 + 24);
            local_c8 = *(uint128_t *)(v39->f0x8_64 + 96);
            sub_144f88bb0(a3, 6, &local_c8, local_128, v41);
            v42 = (struct s_144f88700_32 *)a1->f0x40_64;
            if (v42->f0x4_32 >= 8) {
                v43 = *(v256_u *)a4;
                *(v256_u *)&local_128[32] = *(v256_u *)v22;
                *(v256_u *)local_128 = v43;
                v44 = *(uint32_u *)(v42->f0x18_64 + 28);
                local_d8 = *(uint128_t *)(v42->f0x8_64 + 112);
                sub_144f88bb0(a3, 7, &local_d8, local_128, v44);
            }
        }
    }
    return;
}

int8_t sub_144f88ba0(uint8_t a1, uint32_t a2)
{
    return ((uint32_t)a1 >> (a2 & 0x1f)) & 1;
}

void sub_144f88bb0(struct s_144f88bb0_0 *a1, int32_t a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v5;
    uint128_t v2, v3, v4, v6, v8, v9, v10;
    void *v7;

    v1 = as_f32(a5);
    if ((a1->f0x7e_8 & 4) != 0) {
        v2 = *(uint128_t *)a3;
        v3 = (uint32_t)v2;
        v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v5 = as_f32((uint32_t)v4) + f32_max_x86(v1, 0.0f);
        v6 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(a4 + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4)));
        v7 = (void *)a1 + ((int64_t)a2 << 5);
        *(uint64_u *)(v7 + 208) = v6;
        *(uint32_u *)(v7 + 216) = (uint32_t)(v6 >> 64);
        *(float_u *)(v7 + 220) = v5;
        v8 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1) & 0x7fffffff), 0.0001f));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rcpps(v9);
        *(uint128_t *)(v7 + 224) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_shuffle32x4(v6, insert128(v4, as_u32(v5), 0, 32), 0, 1, 2, 4));
    }
    return;
}
