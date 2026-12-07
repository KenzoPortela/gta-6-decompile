#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b7f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"

void sub_1453b7f70(void *a1, void *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v6, v14, v15, v16, v27, v28, v30, v31, v32, v35, v38, v41, v44, v47, v50, v53;
    int32_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v22, v23;
    float v13, v17, v18;
    uint64_t v19, v21, v24, v26, v29;
    void *v20, *v25, *v33, *v34, *v37, *v40, *v43, *v46, *v49, *v52;
    struct s_1453b7f70_33 *v36;
    struct s_1453b7f70_35 *v39;
    struct s_1453b7f70_37 *v42;
    struct s_1453b7f70_39 *v45;
    struct s_1453b7f70_41 *v48;
    struct s_1453b7f70_43 *v51;
    struct s_1453b7f70_45 *v54;
    uint8_t local_318[80];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[32];
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_270[4];
    uint8_t local_26c[4];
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
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)&local_318[64] = a4;
    sub_144f578c0(a2, &local_c8);
    *(ptr_u *)&local_318[72] = a1;
    local_298 = 0xffffffff;
    local_288 = 0;
    v1 = *(uint128_t *)a1;
    local_e8 = *(uint128_t *)a2;
    local_d8 = v1;
    sub_14510d4a0(&local_d8, &local_e8, &local_298, &local_288);
    local_294 = 0xffffffff;
    local_284 = 0;
    local_108 = *(uint128_t *)(a2 + 16);
    local_f8 = v1;
    sub_14510d4a0(&local_f8, &local_108, &local_294, &local_284);
    local_290 = 0xffffffff;
    local_280 = 0;
    local_128 = *(uint128_t *)(a2 + 32);
    local_118 = v1;
    sub_14510d4a0(&local_118, &local_128, &local_290, &local_280);
    *(ptr_u *)&local_2b8[24] = a2;
    local_28c = 0xffffffff;
    local_27c = 0;
    local_148 = *(uint128_t *)(a2 + 48);
    local_138 = v1;
    sub_14510d4a0(&local_138, &local_148, &local_28c, &local_27c);
    v2 = local_294;
    v3 = local_298;
    v4 = local_290;
    v5 = local_28c;
    v6 = local_c8;
    v7 = v3 < v2 ? v3 : v2;
    v8 = v3 > v2 ? v3 : v2;
    v9 = v4 < v5 ? v4 : v5;
    v10 = v4 > v5 ? v4 : v5;
    v11 = v7 >= v9 ? v9 : v7;
    v12 = v8 > v10 ? v8 : v10;
    if (!(a3 > 0.0f)) {
        v13 = 0.0f;
    } else {
        v14 = v_fsub32x4(v1, v6);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32))) / a3;
    }
    local_168 = v6;
    local_158 = v1;
    v19 = sub_14520bde0(&local_158, &local_168);
    v20 = (void *)a5;
    v21 = (uint32_t)v19;
    v22 = v9 < v2 ? v9 : v2;
    v23 = v22 >= v3 ? v3 : v22;
    *(uint8_t *)(*(uint64_u *)&local_318[64] + v21) = 1;
    *(uint32_u *)(v20 + (v21 << 2)) = 0x3f800000;
    *(uint32_u *)&local_2b8[20] = v12 + v23 - v11 + 1;
    v24 = v23;
    do {
        v25 = *(ptr_u *)&local_2b8[24];
        *(uint8_t *)(a6 + v24) = 1;
        v26 = 1;
        do {
            if (*(uint32_u *)(local_318 + (v26 << 2) + 124) != (uint32_t)v24) goto continue_b15;
            v27 = *(uint128_t *)v25;
            v28 = *(uint128_t *)(*(uint64_u *)&local_2b8[24] + (((uint32_t)v26 & 3) << 4));
            if (!(v13 > 0.0f)) {
                v29 = v27;
            } else {
                v30 = v_fmul32x4(v_fsub32x4(v28, v27), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
                v29 = v_fsub32x4(v27, v30);
                v28 = v_fadd32x4(v28, v30);
            }
            sub_144e7aee0(local_2b8, 0);
            v31 = *(uint128_t *)local_2b8;
            v32 = *(uint128_t *)*(uint64_u *)&local_318[72];
            local_2c0 = v29;
            local_2c8 = v32;
            local_178 = v_fmuladd32x4(v31, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_188 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_178, &local_2c0, &local_188, 0) != 0) {
                v33 = (void *)a5;
                v34 = *(ptr_u *)&local_318[72];
                *(uint8_t *)*(uint64_u *)&local_318[64] = 1;
                *(uint32_u *)v33 = 0x3f800000;
                v32 = *(uint128_t *)v34;
            }
            sub_144e7aee0(local_2b8, 1);
            v35 = *(uint128_t *)local_2b8;
            local_2c0 = v29;
            local_2c8 = v32;
            local_198 = v_fmuladd32x4(v35, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_1a8 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_198, &local_2c0, &local_1a8, 0) != 0) {
                v36 = (struct s_1453b7f70_33 *)a5;
                v37 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 1) = 1;
                v36->f0x4_32 = 0x3f800000;
                v32 = *(uint128_t *)v37;
            }
            sub_144e7aee0(local_2b8, 2);
            v38 = *(uint128_t *)local_2b8;
            local_2c0 = v29;
            local_2c8 = v32;
            local_1b8 = v_fmuladd32x4(v38, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_1c8 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_1b8, &local_2c0, &local_1c8, 0) != 0) {
                v39 = (struct s_1453b7f70_35 *)a5;
                v40 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 2) = 1;
                v39->f0x8_32 = 0x3f800000;
                v32 = *(uint128_t *)v40;
            }
            sub_144e7aee0(local_2b8, 3);
            v41 = *(uint128_t *)local_2b8;
            local_2c0 = v29;
            local_2c8 = v32;
            local_1d8 = v_fmuladd32x4(v41, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_1e8 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_1d8, &local_2c0, &local_1e8, 0) != 0) {
                v42 = (struct s_1453b7f70_37 *)a5;
                v43 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 3) = 1;
                v42->f0xc_32 = 0x3f800000;
                v32 = *(uint128_t *)v43;
            }
            sub_144e7aee0(local_2b8, 4);
            v44 = *(uint128_t *)local_2b8;
            local_2c0 = v29;
            local_2c8 = v32;
            local_1f8 = v_fmuladd32x4(v44, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_208 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_1f8, &local_2c0, &local_208, 0) != 0) {
                v45 = (struct s_1453b7f70_39 *)a5;
                v46 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 4) = 1;
                v45->f0x10_32 = 0x3f800000;
                v32 = *(uint128_t *)v46;
            }
            sub_144e7aee0(local_2b8, 5);
            v47 = *(uint128_t *)local_2b8;
            local_2c0 = v29;
            local_2c8 = v32;
            local_218 = v_fmuladd32x4(v47, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_228 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_218, &local_2c0, &local_228, 0) != 0) {
                v48 = (struct s_1453b7f70_41 *)a5;
                v49 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 5) = 1;
                v48->f0x14_32 = 0x3f800000;
                v32 = *(uint128_t *)v49;
            }
            sub_144e7aee0(local_2b8, 6);
            v50 = *(uint128_t *)local_2b8;
            local_2c0 = v29;
            local_2c8 = v32;
            local_238 = v_fmuladd32x4(v50, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v32);
            local_248 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_238, &local_2c0, &local_248, 0) != 0) {
                v51 = (struct s_1453b7f70_43 *)a5;
                v52 = *(ptr_u *)&local_318[72];
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 6) = 1;
                v51->f0x18_32 = 0x3f800000;
                v32 = *(uint128_t *)v52;
            }
            sub_144e7aee0(local_2b8, 7);
            v53 = v_fmuladd32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), *(uint128_u *)local_2b8, v32);
            local_2c0 = v29;
            local_2c8 = v32;
            local_258 = v53;
            local_268 = v28;
            if ((uint8_t)sub_1453b8750(local_26c, local_270, &local_2c8, &local_258, &local_2c0, &local_268, 0) != 0) {
                v54 = (struct s_1453b7f70_45 *)a5;
                *(uint8_t *)(*(uint64_u *)&local_318[64] + 7) = 1;
                v54->f0x1c_32 = 0x3f800000;
            }
        continue_b15:
            v26 = v26 + 1;
            v25 = v25 + 16;
        } while (v26 != 5);
        v24 = v24 + 1;
    } while (*(uint32_u *)&local_2b8[20] != (uint32_t)v24);
    return;
}
