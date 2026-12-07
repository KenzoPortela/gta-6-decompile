#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fb2d90.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140fb3160.h"
#include "americas/src/sub_story/game/physics/physics_140fb3210.h"
#include "americas/src/sub_story/game/physics/physics_14107ff30.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"

void sub_140fb2d90(struct s_140fb2d90_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1, v2, v3, v15, v21, v23, v26, v34;
    int32_t v4, v22, v24;
    uint128_t v5, v6, v7, v8, v14, v17, v18, v19, v20, v27, v28, v29, v30, v35;
    float v9, v10, v11, v16, v31, v32, v37;
    struct s_140fb2d90_33 *v12;
    void *v13;
    bool v25, v38;
    struct s_140fb2d90_34 *v33, *v36, *v39;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[64];

    if (a1->f0x8_16 == a3) {
        return;
    }
    v1 = a3;
    v2 = a1->f0x38_64 + (v1 << 2);
    if ((~*(uint8_t *)(v2 + 1) & 3) != 0) {
        return;
    }
    v3 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v2 * 608;
    v4 = *(uint32_u *)(v3 + 404);
    if (v4 < 1) {
        return;
    }
    v5 = *(uint128_t *)(a2 + 80);
    v6 = *(uint128_t *)(a2 + 128);
    v7 = *(uint128_t *)(a2 + 96);
    v8 = *(uint128_t *)(a2 + 112);
    v9 = as_f32(a5);
    v10 = as_f32(a9);
    v11 = as_f32(a6);
    v12 = *(ptr_u *)(a1->f0x0_64 + 120);
    v13 = (void *)(v3 + 10);
    v14 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v15 = v12->f0xf0_64;
    v16 = v9 * v9;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)a4);
    v19 = v_shuffle32x4(v5, v8, 0, 4, 1, 5);
    local_130 = popcnt32((uint32_t)*(uint16_u *)v13);
    v20 = (uint32_t)v18;
    local_138 = v15 + (uint64_t)*(uint16_u *)(v12->f0x30_64 + v1 * 22 + 16) * 360 + 336;
    v21 = 0;
    v22 = 0;
    v23 = 128;
    do {
        if (((uint32_t)*(uint16_u *)v13 >> ((uint32_t)v21 & 0x1f)) & 1) goto continue_b9;
        v24 = v4 - ((uint32_t)local_130 + v22);
        v25 = f32_unordered(v10, 0.0f);
        if (!f32_lessgreater(v10, 0.0f) && !v25 && v24 <= (int32_t)a8) goto continue_b9;
        v26 = *(uint64_u *)local_138;
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_128 = 0x3f800000;
        *(uint32_u *)&local_128[20] = 0x3f800000;
        *(uint32_u *)&local_128[40] = 0x3f800000;
        sub_140fb3160(v12->f0x30_64, v12->f0x60_64, v26 + v23, *(uint64_u *)(a1->f0x0_64 + 320), local_128);
        v27 = v_fsub32x4(*(uint128_t *)&local_128[48], v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v8, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v14, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v14, 0, 4, 1, 5)))));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (!(v16 > as_f32((uint32_t)v30))) goto continue_b9;
        if (a7 == 0) {
            v31 = v11;
        } else {
            v32 = f32_sqrt(as_f32((uint32_t)v30)) * (1.0f / (v9 + 1e-6f));
            v31 = v11 * as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v32)), 0, 32)));
        }
        if (v24 <= (int32_t)a8) {
            v31 = v31 * v10;
        }
        v33 = (struct s_140fb2d90_34 *)a1->f0x28_64;
        v34 = v3 + (v21 << 2) + 408;
        ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v33->f0x230_64, *(uint64_u *)(v33->f0x2f8_64 + 8), *(uint32_u *)v34,   &v35);
        v36 = (struct s_140fb2d90_34 *)a1->f0x28_64;
        v37 = f32_max_x86(as_f32((uint32_t)v35) - v31, 0.0f);
        sub_140fb3210(v36->f0x230_64, *(uint64_u *)(v36->f0x2f8_64 + 8), *(uint32_u *)v34, insert128(v35, as_u32(v37), 0, 32));
        v38 = f32_unordered(v37, 0.0f);
        if (!f32_lessgreater(v37, 0.0f) && !v38) {
            *(uint16_u *)v13 = *(uint16_u *)v13 | (uint16_t)((uint32_t)1 << ((uint8_t)v21 & 0x1f));
            v22 = v22 + 1;
        }
    continue_b9:
        v21 = v21 + 1;
        v23 = v23 + 336;
    } while ((uint64_t)v4 != v21);
    if (v22 > 0) {
        v39 = (struct s_140fb2d90_34 *)a1->f0x28_64;
        sub_1418b28c0(v39->f0x108_64, *(uint64_u *)(v39->f0x2f8_64 + 8), *(uint32_u *)(v3 + 12));
    }
    return;
}
