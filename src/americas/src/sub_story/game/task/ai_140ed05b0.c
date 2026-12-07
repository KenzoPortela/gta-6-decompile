#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed05b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140395980.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"
#include "americas/src/sub_story/game/scene/scene_14095ca20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140ed05b0(struct s_140ed05b0_0 *a1, struct s_140ed05c0_1 *a2)
{
    return sub_140ed05c0(a1->f0x38_64, a2);
}

uint64_t sub_140ed05c0(struct s_1406393e0_0 *a1, struct s_140ed05c0_1 *a2)
{
    uint64_t v1;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x34_8 == 0) {
        sub_140ed06e0(a2, local_68);
        local_38 = *(uint128_t *)((uint64_t)a1 + 0x220780);
        sub_140639530(&local_38, local_78);
        if (__builtin_expect(!!(*(float_u *)local_78 > *(float_u *)&local_68[8]), 1)) {
            v1 = 0;
            return sub_140ed0890((void *)a1 + v1 * 0x220760, a2);
        }
    } else {
        sub_1406393e0(a1, &local_58);
        sub_140ed06e0(a2, local_68);
        if (a2->f0x34_8 == 0) {
            local_48 = *(uint128_t *)((uint64_t)a1 + 0x220780);
            sub_140639530(&local_48, local_78);
        } else {
            sub_1406393e0((uint64_t)a1 + 0x220760, &local_58);
            *(uint128_t *)local_78 = local_58;
        }
        if (*(float_u *)local_78 > *(float_u *)&local_68[8]) {
            v1 = 0;
            return sub_140ed0890((void *)a1 + v1 * 0x220760, a2);
        }
    }
    if (*(float_u *)local_68 > *(float_u *)&local_78[8]) {
        v1 = 0;
        return sub_140ed0890((void *)a1 + v1 * 0x220760, a2);
    }
    if (*(float_u *)&local_78[4] > *(float_u *)&local_68[12]) {
        v1 = 0;
        return sub_140ed0890((void *)a1 + v1 * 0x220760, a2);
    }
    v1 = !(*(float_u *)&local_68[4] > *(float_u *)&local_78[12]);
    return sub_140ed0890((void *)a1 + v1 * 0x220760, a2);
}

void sub_140ed06e0(struct s_140ed06e0_0 *a1, struct s_140ed06e0_1 *a2)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v8, v19, v20, v21, v22;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        if (v2 > 10) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0: case 5:
            v3 = *(uint128_t *)&a1->f0x40_32;
            v4 = *(uint128_t *)&a1->f0x50_32;
            v5 = *(uint128_t *)&a1->f0x60_32;
            v6 = *(uint128_t *)((void *)a1 + 112);
            v7 = *(uint128_t *)((void *)a1 + 128);
            v8 = (as_f32((uint32_t)v4) - as_f32((uint32_t)v3)) * 0.5f;
            v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
            v10 = v_shuffle32x4(v9, 0, 0, 5, 6, 3);
            v11 = v_fadd32x4(v10, v3);
            v12 = v_fadd32x4(v10, v_shuffle32x4(v_shuffle32x4(v3, v4, 0, 5, 2, 3), v3, 0, 1, -1, 4));
            v13 = *(uint128_t *)((void *)a1 + 144);
            v14 = (uint32_t)v11;
            v15 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13)));
            v16 = (uint32_t)v12;
            v17 = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13)));
            v18 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
            a2->f0x8_f32 = f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v17)) + v8;
            a2->f0x0_64 = v_fsub32x4(v_fmin_x86_32x4(v15, v17), v9);
            v19 = f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))) + v8;
            a2->f0xc_32 = as_u32(v19);
            return;
        case 1: case 2: case 4: case 6: case 8: case 9: case 10:
            break;
        case 3: case 7:
            v21 = a1->f0x64_f32;
            v20 = a1->f0x60_f32;
            a2->f0x0_f32 = f32_min_x86(a1->f0x40_f32 - v20, a1->f0x50_f32 - v21);
            a2->f0x8_f32 = f32_max_x86(v20 + a1->f0x40_f32, v21 + a1->f0x50_f32);
            a2->f0x4_f32 = f32_min_x86(a1->f0x44_f32 - v20, a1->f0x54_f32 - v21);
            v19 = f32_max_x86(v20 + a1->f0x44_f32, v21 + a1->f0x54_f32);
            a2->f0xc_32 = as_u32(v19);
            return;
        default:
            __unreachable();
        }
    }
    v22 = a1->f0x50_f32;
    a2->f0x0_f32 = a1->f0x40_f32 - v22;
    a2->f0x8_f32 = v22 + a1->f0x40_f32;
    a2->f0x4_f32 = a1->f0x44_f32 - v22;
    v19 = v22 + a1->f0x44_f32;
    a2->f0xc_32 = as_u32(v19);
    return;
}

uint64_t sub_140ed0890(struct s_140ed0890_0 *a1, struct s_140ed0890_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v58;
    uint8_t v5, v10, v50;
    int32_t v6, v7, v15, v16, v18, v31, v56, v60;
    uint128_t v8, v9, v11, v12, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55,
        v59, v61;
    uint64_t v13, v14;
    v256_t v19, v32, v42, v57;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = (void *)a1 + (int64_t)(int32_t)sub_140395a30(a1->f0x9d310_32) * 229392;
    v3 = v2 + 0x2d2f4;
    v4 = v2 + 0x2d2f0;
    if (*(uint32_u *)v3 == *(uint32_u *)v4) {
        return sub_144d9dab0(v1);
    }
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    v5 = a2->f0x34_8;
    v6 = a2->f0x0_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v6 - 1;
        if (__builtin_expect(!!(v7 > 10), 0)) {
            local_148 = 0;
            local_15c = 0;
            local_158 = 0;
            local_138 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 1;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0xffffffff;
        } else {
            switch ((uint64_t)v7) {
            case 0:
                v19 = *(v256_u *)&a2->f0x70_32;
                v20 = trunc128_256(v19);
                v21 = extract128_256(v19, 128);
                v8 = 0xbf800000;
                v18 = 1;
                goto L_b20;
            case 1:
                v22 = a2->f0x40_64;
                v8 = a2->f0x50_32;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v18 = 2;
                goto L_b31;
            case 2:
                v22 = a2->f0x40_64;
                v8 = a2->f0x50_32;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v18 = 3;
                goto L_b31;
            case 3:
                v23 = a2->f0x40_64;
                v24 = a2->f0x50_64;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v8 = a2->f0x60_64;
                v14 = a2->f0x68_64;
                v15 = a2->f0x30_32;
                local_15c = 0;
                v9 = v_shuffle32x4(v23, (uint128_t)a2->f0x40_32, 0, 1, 5, 4);
                local_158 = v_shuffle32x4(v24, (uint128_t)a2->f0x50_32, 0, 1, 5, 4);
                local_138 = *(uint128_t *)((void *)a2 + 32);
                v25 = 0;
                v10 = 0;
                v18 = 4;
                local_148 = v25;
                v17 = 0;
                v16 = 0;
                goto L_b43;
            case 4:
                if (a2->f0x7c_8 == 1) {
                    v26 = a2->f0x80_32;
                    v27 = a2->f0x90_64;
                    v8 = a2->f0xa0_64;
                    local_148 = 0;
                    v9 = v_shuffle32x4((uint128_t)a2->f0x80_64, v26, 0, 1, 5, 4);
                    local_158 = v_shuffle32x4(v27, (uint128_t)a2->f0x90_32, 0, 1, 5, 4);
                } else {
                    v28 = a2->f0x40_32;
                    v29 = a2->f0x40_64;
                    v30 = a2->f0x50_32;
                    local_148 = 0;
                    v9 = v_shuffle32x4(v29, v28, 0, 1, 5, 4);
                    local_158 = v9;
                    v8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                }
                v11 = *(uint128_t *)((void *)a2 + 16);
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v12 = *(uint128_t *)&a2->f0x60_32;
                v13 = a2->f0x70_64;
                v31 = a2->f0x78_32;
                local_138 = *(uint128_t *)((void *)a2 + 32);
                local_15c = v31;
                v18 = 5;
                v10 = 0;
                v16 = 0;
                v17 = 0;
                goto L_b5;
            case 5:
                v32 = *(v256_u *)&a2->f0x70_32;
                v20 = trunc128_256(v32);
                v21 = extract128_256(v32, 128);
                v8 = 0xbf800000;
                v18 = 6;
                goto L_b20;
            case 6:
                v33 = a2->f0x50_32;
                v34 = *(uint128_t *)&a2->f0x40_32;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v8 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v16 = a2->f0x60_32;
                v18 = 7;
                break;
            case 7:
                v35 = a2->f0x40_64;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v8 = a2->f0x60_64;
                v14 = a2->f0x68_64;
                v15 = a2->f0x30_32;
                v13 = a2->f0x78_64;
                local_148 = 0;
                local_15c = 0;
                v9 = v_shuffle32x4(v35, (uint128_t)a2->f0x40_32, 0, 1, 5, 4);
                v36 = a2->f0x74_32;
                local_158 = v_shuffle32x4((uint128_t)a2->f0x50_64, (uint128_t)a2->f0x50_32, 0, 1, 5, 4);
                local_138 = *(uint128_t *)((void *)a2 + 32);
                v12 = v_shuffle32x4(v_shuffle32x4((uint128_t)a2->f0x70_32, (uint128_t)a2->f0x80_32, 0, 4, -1, -1), v36, 0, 1, 5, 4);
                v18 = 8;
                v10 = 0;
                v16 = 0;
                v17 = 0;
                goto L_b5;
            case 8:
                v37 = a2->f0x40_64;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v13 = a2->f0x68_64;
                v8 = a2->f0x50_32;
                local_15c = 0;
                v9 = v_shuffle32x4(v37, (uint128_t)a2->f0x40_32, 0, 1, 5, 4);
                local_138 = *(uint128_t *)((void *)a2 + 32);
                v38 = a2->f0x60_64;
                local_158 = 0;
                local_148 = 0;
                v10 = 0;
                v12 = v_shuffle32x4(v_shuffle64x2(v38, v38, 0, 0), 0, 0, 5, 6, 3);
                v18 = 9;
                v16 = 0;
                v17 = 0;
                goto L_b5;
            case 9:
                v34 = *(uint128_t *)&a2->f0x40_32;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v8 = a2->f0x50_32;
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v16 = a2->f0x60_32;
                v18 = 10;
                break;
            case 10:
                v34 = *(uint128_t *)&a2->f0x40_32;
                v11 = *(uint128_t *)((void *)a2 + 16);
                v8 = a2->f0x50_32;
                v14 = a2->f0x54_64;
                v15 = a2->f0x30_32;
                v16 = a2->f0x60_32;
                v18 = 11;
                break;
            default:
                __unreachable();
            }
            local_15c = 0;
            local_138 = *(uint128_t *)((void *)a2 + 32);
            v39 = *(uint32_u *)&g_14abbef4c;
            v40 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34);
            local_158 = v_shuffle32x4(v40, v40, 0, 1, -1, 4);
            local_148 = 0;
            v9 = v_shuffle32x4(v34, v34, 0, 1, -1, 4);
            v10 = 0;
            v17 = 0;
            v12 = 0;
            v13 = 0;
            goto L_b5;
        L_b31:
            local_15c = 0;
            v9 = v_shuffle32x4(v22, (uint128_t)a2->f0x40_32, 0, 1, 5, 4);
            local_138 = *(uint128_t *)((void *)a2 + 32);
            local_158 = 0;
            v41 = 0;
            v10 = 0;
            local_148 = v41;
            v17 = 0;
            v16 = 0;
        L_b43:
            v12 = 0;
            v13 = 0;
            goto L_b5;
        L_b20:
            local_15c = 0;
            v42 = *(v256_u *)&a2->f0x60_32;
            *(v256_u *)&local_128[32] = concat256_128(v21, v20);
            *(v256_u *)&local_128[16] = v42;
            v43 = a2->f0x98_32;
            v9 = *(uint128_t *)&a2->f0x90_32;
            v11 = *(uint128_t *)((void *)a2 + 16);
            v17 = *(uint128_t *)&a2->f0x50_32;
            v15 = a2->f0x30_32;
            local_138 = *(uint128_t *)((void *)a2 + 32);
            local_148 = *(uint128_t *)&a2->f0x40_32;
            v44 = a2->f0x48_32;
            v45 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), (uint128_t)a2->f0x58_32, 0, 4, -1, -1), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
            local_158 = 0;
            v10 = 0;
            v14 = v45;
            v16 = 0;
            v12 = 0;
            v13 = 0;
        }
    } else {
        v46 = *(uint128_t *)&a2->f0x40_32;
        v11 = *(uint128_t *)((void *)a2 + 16);
        v14 = a2->f0x54_64;
        v15 = a2->f0x30_32;
        v47 = a2->f0x50_32;
        local_15c = 0;
        local_138 = *(uint128_t *)((void *)a2 + 32);
        v48 = v_fmuladd32x4(v11, u128(0xbd088889bd088889, 0xbd088889bd088889), v46);
        local_158 = v_shuffle32x4(v48, v48, 0, 1, -1, 4);
        local_148 = 0;
        v8 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v46, v46, 0, 1, -1, 4);
        v10 = 0;
        v17 = 0;
        v18 = 0;
        v16 = 0;
        v12 = 0;
        v13 = 0;
    }
L_b5:
    v49 = (uint64_t)v9;
    v50 = a2->f0x35_8;
    v51 = (uint128_t)as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v8));
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_shuffle32x4(v_fsub32x4(v_shuffle64x2(v49, v49, 0, 0), v52), v_fadd32x4(v9, v52), 4, 5, 2, 3);
    if (__builtin_expect(!!(v5 == 0 || v50 != 0), 0)) {
        local_e8 = *(uint128_t *)((void *)a1 + 32);
        sub_140639530(&local_e8, local_128);
    } else {
        sub_1406393e0(a1, local_128);
    }
    v54 = *(uint128_t *)local_128;
    if ((((v_shuffle32x4(v_fcmp_olt32x4(v54, v53), v_fcmp_olt32x4(v53, v54), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | v10) == 0) {
        v55 = local_138;
        v56 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v56 + 1;
        v57 = *(v256_u *)&local_128[16];
        v58 = v4 + (uint64_t)v56 * 224;
        *(v256_u *)(v58 + 32) = *(v256_u *)&local_128[32];
        v59 = local_158;
        *(v256_u *)(v58 + 16) = v57;
        *(uint128_t *)(v58 + 64) = v9;
        *(uint128_t *)(v58 + 80) = v59;
        v60 = local_15c;
        *(uint128_t *)(v58 + 96) = v11;
        *(uint128_t *)(v58 + 112) = v55;
        *(uint128_t *)(v58 + 128) = v12;
        *(uint64_u *)(v58 + 144) = v13;
        *(uint32_u *)(v58 + 152) = v60;
        v61 = local_148;
        *(uint128_u *)(v58 + 156) = insert128(v8, v14, 64, 64);
        *(uint32_u *)(v58 + 172) = v15;
        *(uint32_u *)(v58 + 176) = v16;
        *(uint64_u *)(v58 + 180) = 0;
        *(uint32_u *)(v58 + 188) = 0;
        *(uint128_t *)(v58 + 192) = v61;
        *(uint128_t *)(v58 + 208) = v17;
        *(uint8_t *)(v58 + 224) = v5;
        *(uint8_t *)(v58 + 225) = v50;
        *(uint16_u *)(v58 + 226) = 0;
        *(uint32_u *)(v58 + 228) = v18;
        *(uint64_u *)(v58 + 232) = 0;
    }
    return sub_144d9dab0(v1);
}
