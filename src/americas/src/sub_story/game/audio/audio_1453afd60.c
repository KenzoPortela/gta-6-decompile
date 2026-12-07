#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140739850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1453afd60(struct s_1453afd60_0 *a1, void *a2)
{
    uint64_t rax;
    int32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v39, v41, v42, v43, v45, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v67, v68, v69, v70, v72, v76, v81, v82, v83, v84;
    uint8_t v3, v38, v74;
    uint64_t v15, v16, v17, v19, v47, v64, v73, v78;
    uint32_t v18, v22, v23, v46, v75, v79, v80;
    struct s_1453afd60_33 *v20;
    struct s_1453afd60_32 *v21;
    void *v24, *v49, *v66;
    struct s_144e40a00_0 *v29;
    float v37, v40, v44, v71, v85;
    struct s_144e40a00_0 *v65;
    struct s_1453afd60_34 *v77;
    uint8_t local_3d8[80];
    uint8_t local_388[16];
    uint8_t local_378[96];
    uint8_t local_318[160];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[272];

    v1 = a1->f0x1574_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 5008);
    v3 = a1->f0x148a_8;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    *(uint128_t *)&local_318[80] = v8;
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v8, v6);
    *(uint128_t *)&local_318[96] = v9;
    v10 = (uint32_t)v9;
    *(uint128_t *)&local_378[80] = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if (__builtin_expect(!!(v3 == 1), 1)) {
        *(uint32_u *)&local_3d8[76] = (rax & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), *(uint128_u *)&local_378[80]) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    } else {
        *(uint32_u *)&local_3d8[76] = 0;
    }
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return;
    }
    v11 = *(uint128_t *)(a2 + 384);
    *(uint64_u *)&local_378[56] = (uint32_t)v1;
    *(ptr_u *)&local_378[24] = (void *)a1 + 5504;
    *(ptr_u *)&local_378[72] = (void *)a1 + 0x31a0;
    v12 = rcpps(u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    v13 = *(uint128_t *)((void *)a1 + 5056);
    *(uint128_t *)&local_318[112] = v13;
    v14 = (uint32_t)v13;
    *(uint128_t *)&local_318[144] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_318[128] = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v15 = 0;
    v16 = (uint32_t)v1;
    do {
        v17 = v15 * 192;
        v18 = *(uint32_u *)(*(uint64_u *)&local_378[24] + v17 + 188);
        v19 = (uint64_t)v18 & 0x1ffff;
        if (__builtin_expect(!!(v19 == 0x1ffff), 0)) {
            v20 = NULL;
        } else {
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v21 == NULL) {
                v20 = NULL;
            } else {
                v22 = v21->f0x30_32;
                v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                v20 = (struct s_1453afd60_33 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64);
            }
        }
        v24 = (void *)(v17 + *(uint64_u *)&local_378[24]);
        *(uint64_u *)&local_378[64] = v15;
        if (*(uint8_t *)(v24 + 185) == 1) {
            *(v256_u *)&local_1f8[240] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[176] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1f8[16] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_1f8[48] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_1f8[80] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)&local_1f8[112] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        } else {
            if (*(uint8_t *)(v24 + 184) == 1) {
                v25 = *(uint32_u *)(v24 + 160);
                v26 = *(uint32_u *)(v24 + 164);
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            } else {
                v28 = *(uint128_t *)&local_318[144];
                v27 = *(uint128_t *)&local_318[128];
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_3d8[76] != 0), 0)) {
                v29 = (struct s_144e40a00_0 *)sub_1450bb780(v20->f0x9c_32);
                *(uint128_t *)&local_378[32] = 0;
                if (v29 != NULL) {
                    sub_144e40a00(v29, local_388);
                    *(uint128_t *)&local_378[32] = *(uint128_t *)local_388;
                }
                v30 = *(uint128_t *)&local_378[32];
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)&local_318[80]), v30), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(0.8f > v37)), 0)) {
                    v38 = 0;
                    v39 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v40 = f32_fma(f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37), 3.3333333f, -1.6666666f);
                    v41 = (uint32_t)v_select32x4(insert128(0x40555555, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40) + 1.0f), 0, 32));
                    *(uint128_t *)local_1f8 = *(uint128_t *)((void *)v20 + 112);
                    sub_144dc3790(local_1f8, local_388);
                    v42 = *(uint32_u *)local_388;
                    v43 = *(uint32_u *)&local_388[4];
                    *(uint128_t *)&local_318[48] = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                    *(uint128_t *)&local_318[32] = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    sub_144fe3300(v20, local_378, local_318);
                    v44 = *(float_u *)local_318;
                    v45 = (uint128_t)as_u32(f32_fma(v44, v44, 16.0f));
                    *(uint128_t *)&local_318[16] = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                    v38 = 1;
                    v39 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                }
            } else {
                *(uint128_t *)&local_378[32] = 0;
                v38 = 0;
                v39 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            v46 = *(uint32_u *)(v24 + 144);
            v47 = 0;
            v48 = 0;
            do {
                v49 = a2 + v47;
                v50 = *(uint128_t *)v49;
                v51 = *(uint128_t *)(v49 + 128);
                local_208 = v27;
                local_218 = v28;
                local_238 = v_fadd32x4(v27, v51);
                local_228 = v_fadd32x4(v50, v28);
                sub_1453b07e0(local_318, local_388, local_378, &local_218, &local_208, &local_228, &local_238, v24, v46);
                v52 = *(uint128_t *)local_388;
                v53 = *(uint128_t *)local_318;
                v54 = v_fmul32x4(v11, v52);
                if (v38 != 0) {
                    v55 = *(uint128_t *)&local_378[80];
                    v56 = v_fneg32x4(v52);
                    v57 = v_fadd32x4(v_fmuladd32x4(v56, v51, v_fneg32x4(v27)), *(uint128_u *)&local_318[32]);
                    v58 = rcpps(v55);
                    v59 = *(uint128_t *)&local_378[32];
                    v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v54);
                    v61 = (uint32_t)v59;
                    *(uint128_t *)&local_318[64] = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v62 = v_fmuladd32x4(v60, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v57);
                    v63 = v_fmuladd32x4(v60, *(uint128_u *)&local_318[64], v_fadd32x4(v_fmuladd32x4(v56, v50, v_fneg32x4(v28)), *(uint128_u *)&local_318[48]));
                    v53 = v_fcmp_olt32x4(v_fmuladd32x4(v63, v63, v_fmul32x4(v62, v62)), v_fmul32x4(v39, *(uint128_u *)&local_318[16])) & v53;
                }
                v64 = (uint64_t)local_3d8 + v47;
                *(uint128_t *)(v64 + 624) = v54;
                *(uint128_t *)(v64 + 496) = v53;
                v48 = v48 | (v_fcmp_olt32x4(v54, v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12))) & v53);
                v47 = v47 + 16;
            } while (v47 != 128);
            if (v48 == 0) goto continue_b29;
        }
        v65 = (struct s_144e40a00_0 *)sub_1450bb780(v20->f0x9c_32);
        if (__builtin_expect(!!(v65 == NULL), 0)) {
            *(uint128_t *)local_388 = 0;
        } else {
            sub_144e40a00(v65, local_388);
        }
        v66 = (void *)v20 + 112;
        local_248 = *(uint128_t *)v66;
        sub_144dc3790(&local_248, local_378);
        v67 = v_fsub32x4(*(uint128_t *)local_378, *(uint128_u *)&local_318[112]);
        v68 = v_shuffle32x4(v67, v67, 1, 1, 3, 3);
        v69 = atan2f(v68, v67);
        v70 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)) & 0x40c90fdb;
        v71 = as_f32((uint32_t)v70) + as_f32((uint32_t)v69);
        v72 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71 + 3.1415927f), insert128(v70, as_u32(v71), 0, 32), insert128(v70, as_u32(v71 + 6.2831855f), 0, 32)), insert128(v70, as_u32(v71 + -6.2831855f), 0, 32));
        v73 = 0;
        v74 = 0;
        for (;;) {
            v75 = a1->f0x1370_32;
            v76 = *(uint128_t *)local_388;
            v77 = (struct s_1453afd60_34 *)((v73 << 6) + *(uint64_u *)&local_378[72]);
            for (;;) {
                v78 = (uint64_t)local_3d8 + (v73 << 2);
                if (*(uint32_u *)(v78 + 496) == 0) goto continue_b21;
                v79 = *(uint32_u *)(v78 + 624);
                v80 = *(uint32_u *)(v24 + 180);
                local_268 = v76;
                local_258 = v2;
                ((float (*)(FD_ANYARGS))sub_1453b0680)(v80, v79, &local_258, &local_268, v75,   &v81);
                if (!(v77->f0x18_f32 >= 0.0f) || as_f32((uint32_t)v81) > v77->f0x1c_f32) break;
            continue_b21:
                if (__builtin_expect(!!(v73 == 31), 1)) {
                    if ((v74 & 1) != 0) goto break_b27;
                    v16 = *(uint64_u *)&local_378[56];
                    goto continue_b29;
                }
                v73 = v73 + 1;
                v77 = (void *)v77 + 64;
            }
            v77->f0x18_32 = v79;
            v77->f0x10_32 = v72;
            v77->f0x38_32 = v80;
            local_278 = *(uint128_t *)v66;
            sub_144dc3790(&local_278, local_378);
            *(uint128_t *)v77 = *(uint128_t *)local_378;
            v77->f0x1c_32 = v81;
            v77->f0x2c_8 = (uint8_t)sub_1453b0630(v20);
            v77->f0x30_64 = (uint64_t)v20;
            *(uint8_t *)((void *)a1 + v73 + 0x3ba0) = 1;
            if (v73 == 31) {
                v76 = *(uint128_t *)local_388;
                break;
            }
            v73 = v73 + 1;
            v74 = 1;
        }
    break_b27:
        v82 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = as_f32(rsqrtss((uint32_t)v84));
        sub_140739850(a1, v20, *(uint128_t *)&local_318[96], insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v84)), 0, 32) & insert128(v84, as_u32(f32_fma(f32_fma(v85 * v85 * as_f32((uint32_t)v84), -0.5f, 0.5f), v85, v85) * as_f32((uint32_t)v84)), 0, 32));
        v16 = *(uint64_u *)&local_378[56];
    continue_b29:
        v15 = *(uint64_u *)&local_378[64] + 1;
    } while (v15 != v16);
    return;
}

int32_t sub_1453b0630(struct s_1453b0630_0 *a1)
{
    uint8_t v1;
    struct s_144ef62d0_0 *v2;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_14506c670(a1->f0x20_64, a1->f0x9c_32);
    }
    if (__builtin_expect(!!(v1 != 3), 0)) {
        return 0;
    }
    v2 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    return sub_144ef62d0(v2, 0);
}

float sub_1453b0680(uint32_t a1, float a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v3, v6, v7, v15;
    uint128_t v2, v5, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v4;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(!(a2 >= 1e-6f)), 0)) {
        v2 = 0;
    } else {
        v3 = f32_max_x86(1.0f, a2);
        v2 = insert128(0x42c80000, as_u32(100.0f / (v3 * v3)), 0, 32);
    }
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return as_f32((uint32_t)v2);
    }
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a3;
    switch ((uint64_t)a1) {
    case 0:
        v6 = 75.0f;
        break;
    case 1:
        v6 = 30.0f;
        break;
    case 2: case 3: case 4: case 5:
        return as_f32((uint32_t)insert128(v2, as_u32(as_f32((uint32_t)v2) + 30.0f), 0, 32));
    case 6:
        return as_f32((uint32_t)v2);
    case 7:
        return as_f32((uint32_t)insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < a2), 0, 32), u128(0x41f0000041f00000, 0x41f0000041f00000), insert128(0x42480000, as_u32(50.0f / a2 + 30.0f), 0, 32)))), 0, 32));
    default:
        __unreachable();
    }
    v7 = as_f32((uint32_t)v2) + v6;
    v8 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), (uint128_t)v4), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) - v1;
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), insert128(v2, as_u32(v7 - v15), 0, 32), insert128(v2, as_u32(v7), 0, 32)));
}

void sub_1453b07e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint128_t xmm8;
    uint128_t xmm7;
    void *v1, *v2;
    int32_t v3;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint64_t v6, v7;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = a9;
    v4 = v_fsub32x4(*(uint128_t *)a6, *(uint128_u *)a4);
    v5 = v_fsub32x4(*(uint128_t *)a7, *(uint128_u *)v2);
    *(uint128_t *)a2 = 0;
    *(uint64_u *)a3 = 0x3f8000003f800000;
    *(uint64_u *)(a3 + 8) = 0x3f8000003f800000;
    if (v3 >= 1) {
        v6 = (uint64_t)(uint32_t)v3 << 4;
        v7 = 0;
        v8 = *(uint128_t *)(v1 + v6 - 16);
        v9 = v_eq32x4(xmm8, xmm8);
        v10 = v_eq32x4(xmm7, xmm7);
        v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        for (;;) {
            v12 = *(uint128_t *)(v1 + v7);
            v13 = (uint32_t)v8;
            v7 = v7 + 16;
            v14 = v_fsub32x4(v12, v8);
            v15 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v16 = (uint32_t)v14;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v_fmuladd32x4(v17, v5, v_fneg32x4(v_fmul32x4(v15, v4)));
            v19 = v_fmuladd32x4(v17, v_fsub32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)v2), v_fmul32x4(v15, v_fsub32x4(*(uint128_t *)a4, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v20 = rcpps(v18);
            v21 = v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v22 = ~(v21 & v_fcmp_olt32x4(v19, 0));
            v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v19);
            v24 = v_fcmp_olt32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v_select32x4(v24, v11, v_fmin_x86_32x4(v11, v23));
            v26 = *(uint128_t *)a2;
            v27 = v_select32x4(v24, v_fmax_x86_32x4(v26, v23), v26);
            v28 = v_fcmp_uge32x4(v25, v27);
            v9 = v28 & (v22 & v9);
            v10 = v28 & (v22 & v10);
            v29 = ~v21 & v9;
            *(uint128_t *)a2 = v_select32x4(v29, v27, v26);
            v11 = v_select32x4(v29, v25, *(uint128_t *)a3);
            *(uint128_t *)a3 = v11;
            if (v6 == v7) {
                *(uint128_t *)a1 = v10;
                return;
            }
            v8 = v12;
        }
    }
    v10 = v_eq32x4(xmm7, xmm7);
    *(uint128_t *)a1 = v10;
    return;
}
