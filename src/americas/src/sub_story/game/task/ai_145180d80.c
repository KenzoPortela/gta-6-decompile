#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145180d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/physics/physics_145181490.h"

void sub_145180d80(struct s_145180d80_0 *a1, struct s_145180d80_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v29, v30,
        v31, v32, v33, v34, v35, v43, v44, v45, v46, v47, v49, v50, v56;
    uint32_t v3, v23, v24, v27, v36, v38, v39, v48, v51, v52;
    float v8, v9, v10, v14;
    uint64_t v25, v26, v37, v54, v55;
    void *v28, *v42, *v53, *v57;
    uint8_t v40, v41;
    uint32_t local_234;
    uint64_t local_230;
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
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, v2)) & 7) == 0) {
        return;
    }
    v3 = a2->f0x20_64;
    local_d8 = v1;
    local_c8 = v2;
    sub_1402b6010(local_118, &local_c8, &local_d8);
    v4 = *(uint128_t *)a1;
    v5 = v_fsub32x4(v1, v2);
    local_f8 = v5;
    local_e8 = v2;
    local_108 = v4;
    v6 = (uint32_t)sub_1402b5fb0(&local_e8, &local_f8, &local_108);
    v7 = v_fmul32x4(v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v2))), (uint128_t)*(uint64_u *)local_118);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (!(0.0f >= v8)) {
        v9 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v10 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    } else {
        if (((a3 ^ 1) | !(v8 > -0.25f)) != 0) {
            return;
        }
        v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v12 = v_fmul32x4(v5, v_fsub32x4(v4, v2));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (!(v14 >= 0.0f) || !(1.0f >= v14)) {
            return;
        }
        v15 = v_fsub32x4(v2, v1);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (uint128_t)as_u32(v8 + -0.15f);
        v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_118);
        v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v15);
        v1 = v_fsub32x4(v_fadd32x4(v19, v1), v22);
        v2 = v_fadd32x4(v_fadd32x4(v19, v2), v22);
        v9 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v10 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    }
    v23 = a1->f0x14_32;
    if (v23 == 0) {
        return;
    }
    local_234 = 0;
    local_230 = ((uint64_t)(v3 >> 15) & 0xffffffffffffff00) | ((uint8_t)(v3 >> 15) & 1);
    v24 = v23 - 1;
    v25 = 0;
    v26 = 0;
    v27 = v23;
    for (;;) {
        v28 = (void *)a1->f0x18_64;
        v29 = *(uint128_t *)(v28 + ((uint64_t)v24 << 4));
        v30 = *(uint128_t *)(v28 + v25);
        local_138 = v30;
        local_128 = v29;
        local_148 = v2;
        local_158 = v1;
        if ((uint8_t)sub_145181330(&local_128, &local_138, &local_148, &local_158, &local_228) == 0) goto continue_b8;
        v31 = local_228;
        v32 = v_fsub32x4(v31, v29);
        v33 = v_fmul32x4(v32, v32);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0025000002f)) goto continue_b8;
        v34 = v_fsub32x4(v31, v30);
        v35 = v_fmul32x4(v34, v34);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0025000002f) {
            a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
            sub_1402b6080(a1, (uint32_t)v26, &local_228);
            v27 = a1->f0x14_32;
            v36 = local_234 + 1;
            local_234 = v36;
            if (v36 >= 33) break;
        }
    continue_b8:
        v37 = v26 + 1;
        if (v37 >= v27) break;
        v24 = v26;
        v25 = v25 + 16;
        v26 = v37;
    }
    if (v27 == 0) {
        return;
    }
    v38 = v27 - 1;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    for (;;) {
        v42 = (void *)a1->f0x18_64;
        v43 = *(uint128_t *)a1;
        v44 = *(uint128_t *)(v42 + ((uint64_t)v38 << 4));
        v45 = *(uint128_t *)(v42 + ((uint64_t)v39 << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, v1)) & 3) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v44, v1)) & 3) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, v1)) & 3) != 0 && (v40 & 1) == 0) {
                local_178 = v43;
                local_168 = v1;
                local_188 = v44;
                local_198 = v45;
                if ((uint8_t)sub_1451815d0(&local_168, &local_178, &local_188, &local_198) != 0) {
                    v46 = v_shuffle64x2(v44, v44, 1, 2);
                    v47 = insert128(v46, as_u32(as_f32((uint32_t)v46) - v9), 0, 32);
                    a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
                    local_228 = v_fadd32x4(v_shuffle32x4(v47, v47, -1, -1, 4, -1), v1);
                    sub_1402b6080(a1, v39, &local_228);
                    if ((v41 & 1) != 0) {
                        v48 = a1->f0x14_32;
                        break;
                    }
                    v43 = *(uint128_t *)a1;
                    v39 = v39 + 1;
                    v40 = 1;
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, v2)) & 3) == 0) goto continue_b25;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v44, v2)) & 3) == 0) goto continue_b25;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, v2)) & 3) == 0 || (v41 & 1) != 0) goto continue_b25;
        local_1b8 = v43;
        local_1a8 = v2;
        local_1c8 = v44;
        local_1d8 = v45;
        if ((uint8_t)sub_1451815d0(&local_1a8, &local_1b8, &local_1c8, &local_1d8) == 0) goto continue_b25;
        v49 = v_shuffle64x2(v44, v44, 1, 2);
        v50 = insert128(v49, as_u32(as_f32((uint32_t)v49) - v10), 0, 32);
        a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
        local_228 = v_fadd32x4(v_shuffle32x4(v50, v50, -1, -1, 4, -1), v2);
        sub_1402b6080(a1, v39, &local_228);
        if ((v40 & 1) != 0) {
            v48 = a1->f0x14_32;
            break;
        }
        v39 = v39 + 1;
        v41 = 1;
    continue_b25:
        v51 = a1->f0x14_32;
        v52 = v39 + 1;
        if (v52 >= v51) {
            v48 = v51;
            break;
        }
        v38 = v39;
        v39 = v52;
    }
    if (v48 == 0) {
        return;
    }
    v53 = (void *)a1->f0x18_64;
    v54 = (uint64_t)v48 << 4;
    v55 = 0;
    do {
        v56 = *(uint128_t *)a1;
        v57 = v53 + v55;
        local_1f8 = *(uint128_t *)v57;
        local_1e8 = v56;
        local_208 = v2;
        local_218 = v1;
        if ((uint8_t)sub_145181330(&local_1e8, &local_1f8, &local_208, &local_218, &local_228) != 0) {
            a1->f0x30_8 = a1->f0x30_8 | (uint8_t)local_230;
            *(uint128_t *)v57 = local_228;
        }
        v55 = v55 + 16;
    } while (v54 != v55);
    return;
}

uint64_t sub_145181330(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;
    uint64_t v10;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = (void *)a5;
    local_6c = 0x7f800000;
    v6 = v_fsub32x4(v1, v2);
    *(uint128_t *)local_48 = v2;
    *(uint128_t *)&local_48[16] = v6;
    local_68 = v4;
    local_58 = v3;
    if ((uint8_t)sub_145181410(local_48, &local_58, &local_68, &local_6c) != 0) {
        v7 = local_6c;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fmuladd32x4(v8, v6, v2);
        v10 = (uint32_t)(v_fcmp_olt32x4(0, insert128(v8, as_u32(as_f32((uint32_t)v8) + 1e-6f), 0, 32)) & v_fcmp_olt32x4(insert128(v8, as_u32(as_f32((uint32_t)v8) + -1e-6f), 0, 32), 0x3f800000));
    } else {
        v9 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v10 = 0;
    }
    *(uint128_t *)v5 = v9;
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

uint64_t sub_145181410(struct s_145181490_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    local_2c = 0x7f800000;
    *(uint128_t *)local_28 = v1;
    *(uint128_t *)&local_28[16] = v_fsub32x4(v2, v1);
    *(uint32_u *)a4 = 0x7f800000;
    sub_145181490(a1, local_28, a4, &local_2c);
    v3 = as_f32(local_2c);
    v4 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v3 + 1e-6f)) & v_fcmp_olt32x4((uint128_t)as_u32(v3 + -1e-6f), 0x3f800000);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
