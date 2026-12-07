#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bf90.h"
#include "americas/src/sub_story/game/renderer/renderer_14335c210.h"
#include "americas/src/sub_story/game/vfx/vfx_1440584c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145d54040(struct s_145d54040_0 *a1)
{
    v256_t v1, v15, v16, v39, v41, v42, v43;
    struct s_145d54040_32 *v2;
    struct s_145d54040_33 *v3;
    struct s_145d54040_34 *v4;
    uint64_t v5, v21, v22;
    uint128_t v6, v7, v8, v12, v14, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36;
    uint32_t v9, v24, v40, v44, v45, v46, v50, v51, v52, v53;
    struct s_145d54040_35 *v10;
    bool v11, v13, v47;
    uint8_t v23, v38, v48;
    float v37;
    struct s_14108d630_2 *v49;
    uint32_t local_3f8;
    uint8_t local_3f4[12];
    uint8_t local_3e8[64];
    uint8_t local_39c[4];
    uint8_t local_398[64];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[80];
    uint8_t local_2c8[12];
    uint8_t local_2b8[16];
    uint8_t local_268[200];
    uint8_t local_1a0[77];
    uint8_t local_148[24];
    uint128_t local_128;

    v1 = *(v256_u *)((void *)a1 + 32);
    v2 = (struct s_145d54040_32 *)a1->f0x8_64;
    v3 = (struct s_145d54040_33 *)a1->f0x0_64;
    v4 = (struct s_145d54040_34 *)a1->f0x10_64;
    v5 = a1->f0x18_64;
    *(v256_u *)&local_318[48] = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_318[16] = v1;
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = *(uint128_t *)((void *)a1 + 112);
    v8 = *(uint128_t *)((void *)a1 + 128);
    v9 = *(uint32_u *)((v2->f0x38_8 & 8) == 0 ? (uint64_t)v4 + 32 : (uint64_t)a1 + 144);
    if ((uint8_t)sub_1400583f0(v2->f0x10_32, v3) == 0) {
        return;
    }
    v10 = (struct s_145d54040_35 *)sub_1440584c0(v2->f0x0_32);
    if (v10 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f1b0(v3, v10) == 0) {
        return;
    }
    v11 = v3 == NULL;
    if (!v11 && v10->f0x73_8 != 0 && (v3->f0xb1_8 & 0x10) != 0) {
        return;
    }
    v12 = *(uint128_t *)v4;
    v13 = v5 == 0;
    if (v13) {
        if (v11) {
            local_3f8 = 0xffffffff;
            *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_3e8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_3e8 = 0x3f800000;
            *(uint32_u *)&local_3e8[20] = 0x3f800000;
            *(uint32_u *)&local_3e8[40] = 0x3f800000;
            v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v14 = *(uint128_t *)((void *)v3 + 80);
            v6 = v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v14, *(uint128_u *)((void *)v3 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_3e8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_3e8 = 0x3f800000;
            *(uint32_u *)&local_3e8[20] = 0x3f800000;
            *(uint32_u *)&local_3e8[40] = 0x3f800000;
            local_3f8 = (uint32_t)sub_140057c80(local_3e8, v3, v9, 0, 0);
            v12 = v_fmul32x4(v12, v6);
        }
    } else {
        v15 = *(v256_u *)&local_318[16];
        v16 = *(v256_u *)&local_318[48];
        local_3f8 = 0xffffffff;
        *(v256_u *)local_3e8 = v15;
        v17 = rcpps(v6);
        *(v256_u *)&local_3e8[32] = v16;
        v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
        *(uint128_t *)local_3e8 = v_fmul32x4(v18, *(uint128_u *)local_3e8);
        *(uint128_t *)&local_3e8[16] = v_fmul32x4(v18, *(uint128_u *)&local_3e8[16]);
        *(uint128_t *)&local_3e8[32] = v_fmul32x4(v18, *(uint128_u *)&local_3e8[32]);
        v12 = v_fmul32x4(v12, v6);
    }
    v19 = *(uint128_t *)local_3e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
        return;
    }
    if (v10->f0x71_8 == 0) {
        v20 = (uint32_t)v12;
        v7 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19, *(uint128_u *)&local_3e8[48])));
    }
    if ((uint8_t)sub_1400579e0(v3, v9) == 0) {
        *(uint64_u *)&local_3f4[4] = 0;
        v21 = 4;
    } else {
        v22 = v10->f0x8_32 != 0;
        *(uint64_u *)&local_3f4[4] = v22;
        v21 = (v22 << 2) + 4;
    }
    v23 = v10->f0x19_8;
    v24 = *(uint32_u *)((void *)v10 + v21);
    *(uint128_t *)local_318 = v7;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_318, v23,   &v25);
    if ((uint8_t)sub_140057660(v24, (void *)v10 + 88, v25, 0) == 0) {
        return;
    }
    *(v256_u *)local_398 = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_398 = 0x3f800000;
    *(uint32_u *)&local_398[20] = 0x3f800000;
    *(uint32_u *)&local_398[40] = 0x3f800000;
    if (v10->f0x71_8 != 1) {
        v26 = *(uint128_t *)((void *)v4 + 16);
        v27 = v4->f0x1c_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_fadd32x4(v26, v26);
        v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v34 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v28));
        v35 = v_fmuladd32x4(v_fneg32x4(v28), v33, v_fmul32x4(v30, v29));
        v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_398 = v_shuffle32x4(v35, v_shuffle32x4(v36, v34, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_398[16] = v_shuffle32x4(v34, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_398[32] = v_shuffle32x4(v36, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_398[48] = v12;
    } else {
        local_328 = v7;
        local_358 = v8;
        sub_140684530(local_268, &local_328, &local_358);
        sub_14095b370(local_398, local_3e8, local_268);
    }
    v37 = v4->f0x28_f32;
    v38 = v10->f0x72_8;
    *(uint32_u *)local_3f4 = 0;
    if (v38 != 0) {
        v37 = v37 * as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    }
    sub_144e8f280(v3, local_39c, local_3f4);
    v39 = *(v256_u *)&local_3e8[32];
    v40 = local_3f8;
    v41 = *(v256_u *)local_3e8;
    v42 = *(v256_u *)local_398;
    *(uint64_u *)&local_268[192] = 8;
    *(ptr_u *)&local_148[16] = &local_128;
    *(uint64_u *)local_148 = 1;
    local_128 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint32_u *)local_268 = v24;
    *(ptr_u *)&local_268[8] = v3;
    *(uint32_u *)&local_268[16] = v40;
    *(v256_u *)&local_268[64] = v39;
    v43 = *(v256_u *)&local_398[32];
    *(v256_u *)&local_268[32] = v41;
    *(v256_u *)&local_268[96] = v42;
    *(v256_u *)&local_268[128] = v43;
    *(uint128_t *)&local_268[160] = v7;
    sub_144e8f5c0(local_2b8, v10->f0x1b_8, v2, v4);
    *(uint128_t *)&local_268[176] = *(uint128_t *)local_2b8;
    v44 = v4->f0x34_32;
    *(uint64_u *)local_2c8 = v4->f0x38_64;
    *(uint32_u *)&local_2c8[8] = v44;
    sub_144e8f9c0(local_2b8, v3, local_2c8);
    v45 = *(uint32_u *)&local_2b8[4];
    v46 = *(uint32_u *)local_2b8;
    local_3f8 = v46;
    if (((v46 > 8) | (v45 == 0)) == 0) {
        memcpy(local_1a0, &local_2b8[8], (uint64_t)v45 << 3);
    }
    v47 = v3 != NULL;
    *(uint32_u *)&local_268[192] = local_3f8;
    *(uint32_u *)&local_268[196] = v45;
    *(float_u *)&local_1a0[64] = v37;
    *(uint32_u *)&local_1a0[68] = a1->f0x94_32;
    *(uint32_u *)&local_1a0[72] = (uint32_t)sub_144e8f130(*(uint32_u *)local_3f4, v10->f0x60_32, v10->f0x64_32);
    v48 = *(uint64_u *)&local_3f4[4];
    *(uint8_t *)&local_1a0[76] = v47 & v13;
    sub_140057f40(local_148, v10, v2->f0x1c_32, v2->f0x20_64, v48);
    if (v10->f0x70_8 == 0) {
        v49 = NULL;
    } else {
        v49 = *(ptr_u *)&local_268[8];
    }
    v50 = v10->f0x68_32;
    v51 = *(uint32_u *)local_268;
    local_338 = *(uint128_t *)&local_268[160];
    if ((uint8_t)sub_141325980(v51, 0, v49, &local_338, v50) != 0) {
        sub_14335c210(local_148);
        return;
    }
    if ((uint8_t)sub_14335bf90(local_268) != 0) {
        v52 = v10->f0x6c_32;
        v53 = *(uint32_u *)local_268;
        local_348 = *(uint128_t *)&local_268[160];
        sub_14108d630(v53, 0, v49, &local_348, v52);
        if (!v11 && v10->f0x73_8 == 1) {
            v3->f0xb1_8 = v3->f0xb1_8 | 0x10;
        }
    }
    sub_14335c210(local_148);
    return;
}
