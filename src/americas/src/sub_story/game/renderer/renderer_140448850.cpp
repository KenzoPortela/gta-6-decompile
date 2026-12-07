#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/script/script_14044a450.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e640.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f170.h"
#include "americas/src/sub_story/game/camera/camera_14527f190.h"
#include "americas/src/sub_story/game/camera/camera_14527f200.h"
#include "americas/src/sub_story/game/camera/camera_14527f5f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f7e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f990.h"
#include "americas/src/sub_story/game/camera/camera_14527fca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/physics/physics_1455bad10.h"

void sub_140448850(struct class_1463c2af0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140448850_32 *v1;
    uint32_t v2, v4, v10, v18, v27;
    struct s_140448850_33 *v3;
    struct s_140448850_34 *v5;
    uint128_t v6, v9, v12, v14, v17, v19, v23, v26, v28;
    struct s_140448850_35 *v7;
    uint64_t v8, v11, v16, v20, v25, v30;
    struct s_140448850_36 *v13;
    struct s_140448850_37 *v15;
    uint8_t v21;
    struct s_140448850_38 *v22;
    struct s_140448850_39 *v24;
    void *v29;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint64_t local_210;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[88];
    uint8_t local_108[48];
    uint128_t local_d8;
    uint8_t local_c8[66];

    v1 = (struct s_140448850_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140448850_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0x3f800000;
    } else {
        v4 = v3->f0x63d4_32;
    }
    sub_14527f190(((struct s_14527f190_0 *)(local_188)));
    *(uint64_u *)&local_168[64] = sub_144e63d10(v2);
    *(ptr_u *)&local_168[72] = v3;
    v5 = (struct s_140448850_34 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        v7 = (struct s_140448850_35 *)v5->f0x860_64;
        if (v7 == NULL) {
            sub_144e40a00(v5, local_238);
            v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        } else if ((v7->f0x1d_8 & 2) != 0) {
            v8 = v5->f0x688_64;
            local_210 = 0xffffffff00000000;
            *(uint64_u *)local_238 = v8;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_238, &local_210, v10) == 0) {
                sub_144e40a00(v5, local_238);
                v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)(((char *)((void *)v5)) + 2096));
            } else {
                sub_144e40a00(v5, local_238);
                local_1b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_1b8, local_208);
                v11 = local_210;
                local_1c8 = *(uint128_t *)local_208;
                sub_14551dd20(v11, local_228, &local_1c8, v10);
                v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)local_228);
            }
        } else {
            sub_144e40a00(v5, local_238);
            v6 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        }
    }
    v12 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
    *(uint128_t *)&local_108[32] = v_fmul32x4(v6, v12);
    v13 = (struct s_140448850_36 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        v14 = 0;
    } else {
        v15 = (struct s_140448850_37 *)v13->f0x860_64;
        if (v15 == NULL) {
            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 1568), *(uint128_u *)(((char *)((void *)v13)) + 2096));
        } else if ((v15->f0x1d_8 & 2) != 0) {
            v16 = v13->f0x688_64;
            *(uint64_u *)local_208 = 0xffffffff00000000;
            *(uint64_u *)local_238 = v16;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
            v18 = (uint32_t)(uint16_t)v17 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v13))->vf47(local_238, local_208, v18) != 0) {
                v19 = *(uint128_t *)(((char *)((void *)v13)) + 1568);
                local_1d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_1d8, local_228);
                v20 = *(uint64_u *)local_208;
                local_1e8 = *(uint128_t *)local_228;
                sub_14551dd20(v20, local_238, &local_1e8, v18);
                v14 = v_fsub32x4(v19, *(uint128_u *)local_238);
            } else {
                v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 1568), *(uint128_u *)(((char *)((void *)v13)) + 2096));
            }
        } else {
            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 1568), *(uint128_u *)(((char *)((void *)v13)) + 2096));
        }
    }
    v21 = a5;
    local_d8 = v_fmul32x4(v14, v12);
    v22 = (struct s_140448850_38 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v22 == NULL), 0)) {
        v23 = 0;
    } else {
        v24 = (struct s_140448850_39 *)v22->f0x860_64;
        if (__builtin_expect(!!(v24 == NULL), 1)) {
            v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 1584), *(uint128_u *)(((char *)((void *)v22)) + 2112));
        } else if ((v24->f0x1d_8 & 2) != 0) {
            v25 = v22->f0x688_64;
            *(uint64_u *)local_228 = 0xffffffff00000000;
            *(uint64_u *)local_238 = v25;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v26);
            v27 = (uint32_t)(uint16_t)v26 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v22))->vf47(local_238, local_228, v27) != 0) {
                v28 = *(uint128_t *)(((char *)((void *)v22)) + 1584);
                sub_14551d6b0(*(uint64_u *)local_228, local_238, v27);
                v23 = v_fsub32x4(v28, *(uint128_u *)local_238);
            } else {
                v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 1584), *(uint128_u *)(((char *)((void *)v22)) + 2112));
            }
        } else {
            v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v22)) + 1584), *(uint128_u *)(((char *)((void *)v22)) + 2112));
        }
    }
    *(uint128_t *)local_c8 = v_fmul32x4(v23, v12);
    *(uint128_t *)&local_c8[16] = *(uint128_t *)(((char *)((void *)a1)) + 1808);
    v29 = ((char *)((void *)a1)) + 992;
    *(uint128_t *)&local_168[32] = *(uint128_t *)v29;
    *(ptr_u *)&local_168[48] = v1;
    *(ptr_u *)&local_168[56] = a1;
    local_1f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1f8, local_108);
    v30 = *(uint64_u *)&local_168[72];
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v30))))), local_238);
    *(uint32_u *)&local_c8[32] = a1->f0x314_32;
    *(uint128_t *)&local_108[16] = *(uint128_t *)local_238;
    *(uint64_u *)&local_c8[56] = v30 + 4944;
    *(ptr_u *)&local_c8[48] = ((char *)((void *)a1)) + 1168;
    *(ptr_u *)&local_c8[40] = ((char *)((void *)a1)) + 800;
    *(uint32_u *)&local_168[80] = a2;
    *(uint32_u *)&local_168[84] = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    *(uint8_t *)&local_c8[65] = a3;
    *(uint8_t *)&local_c8[64] = a4;
    if (v21 != 0) {
        sub_14527f170(local_188, &local_d8);
        sub_14527f170(local_168, local_c8);
    }
    sub_140449220(((struct s_140449220_0 *)(local_188)));
    if (*(uint8_t *)local_188 == 1) {
        local_198 = *(uint128_t *)&local_188[16];
        sub_140448d60(a1, &local_198);
    }
    if (*(uint8_t *)local_168 == 1) {
        local_1a8 = *(uint128_t *)&local_168[16];
        sub_14527f200(a1, &local_1a8);
    }
    *(uint128_t *)v29 = *(uint128_t *)&local_168[32];
    return;
}

void sub_140448d60(struct class_1463c2af0 *a1, void *a2)
{
    struct s_140448d60_32 *v1;
    uint32_t v2, v9, v16, v44, v46;
    struct s_140448d60_33 *v3;
    struct s_140448d60_34 *v4;
    uint128_t v5, v8, v10, v12, v15, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v37, v38, v39, v40;
    struct s_140448d60_35 *v6;
    uint64_t v7, v14, v18, v42, v45;
    struct s_140448d60_36 *v11;
    struct s_140448d60_37 *v13;
    struct s_140448d60_38 *v24;
    float v32, v33, v34, v35, v36;
    struct s_140448d60_39 *v41;
    uint8_t v43;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140448d60_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140448d60_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140448d60_34 *)sub_144e63d10(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_140448d60_35 *)v4->f0x860_64;
        if (v6 == NULL) {
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1584), *(uint128_u *)(((char *)((void *)v4)) + 2112));
        } else if ((v6->f0x1d_8 & 2) == 0) {
            v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1584), *(uint128_u *)(((char *)((void *)v4)) + 2112));
        } else {
            v7 = v4->f0x688_64;
            *(uint64_u *)local_c8 = 0xffffffff00000000;
            *(uint64_u *)local_b8 = v7;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
            v9 = (uint32_t)(uint16_t)v8 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v4))->vf47(local_b8, local_c8, v9) == 0) {
                v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1584), *(uint128_u *)(((char *)((void *)v4)) + 2112));
            } else {
                v10 = *(uint128_t *)(((char *)((void *)v4)) + 1584);
                sub_14551d6b0(*(uint64_u *)local_c8, local_b8, v9);
                v5 = v_fsub32x4(v10, *(uint128_u *)local_b8);
            }
        }
    }
    local_68 = *(uint128_t *)a2;
    sub_1455bad10(((struct s_1455bad10_0 *)(((char *)((void *)v3)) + 8144)), local_d8, &local_68, v_shuffle64x2(v5, v5, 1, 2));
    if ((uint8_t)sub_144ead8e0(v1, 1) == 0) {
        if ((uint8_t)sub_144eada10(v1) == 0) {
            v11 = (struct s_140448d60_36 *)sub_144e63d10(v1->f0x9c_32);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = (struct s_140448d60_37 *)v11->f0x860_64;
                if (v13 == NULL) {
                    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 1568), *(uint128_u *)(((char *)((void *)v11)) + 2096));
                } else if ((v13->f0x1d_8 & 2) == 0) {
                    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 1568), *(uint128_u *)(((char *)((void *)v11)) + 2096));
                } else {
                    v14 = v11->f0x688_64;
                    local_a0 = 0xffffffff00000000;
                    *(uint64_u *)local_b8 = v14;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
                    v16 = (uint32_t)(uint16_t)v15 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v11))->vf47(local_b8, &local_a0, v16) == 0) {
                        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 1568), *(uint128_u *)(((char *)((void *)v11)) + 2096));
                    } else {
                        v17 = *(uint128_t *)(((char *)((void *)v11)) + 1568);
                        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_88, local_c8);
                        v18 = local_a0;
                        local_98 = *(uint128_t *)local_c8;
                        sub_14551dd20(v18, local_b8, &local_98, v16);
                        v12 = v_fsub32x4(v17, *(uint128_u *)local_b8);
                    }
                }
            }
            *(uint128_t *)local_d8 = v_shuffle32x4(v12, *(uint128_u *)local_d8, 4, 5, 2, 7);
        }
    }
    if (!(a1->f0x48c_f32 > 0.0f)) {
        v19 = *(uint128_t *)local_d8;
    } else {
        v20 = *(uint128_t *)(sub_144e63d10(v1->f0x9c_32) + 1632);
        v21 = v_shuffle32x4(v_fmul32x4(v20, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmuladd32x4(v_fneg32x4(v20), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000));
        v24 = (struct s_140448d60_38 *)sub_144edcaf0(v3);
        if (!(v24->f0x8_32 != 2)) {
            v26 = v24->f0x0_32;
            v27 = *(uint128_t *)local_d8;
            v28 = a1->f0x48c_32;
            v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v23, v27)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27);
            *(uint128_t *)local_d8 = v19;
        } else {
            v25 = (uint128_t)as_u32(a1->f0x48c_f32 * 9.8f);
            v19 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23, *(uint128_u *)local_d8);
            *(uint128_t *)local_d8 = v19;
        }
    }
    *(uint128_t *)(((char *)((void *)v3)) + 4800) = v19;
    local_78 = *(uint128_t *)local_d8;
    sub_145155df0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_b8, &local_78);
    v29 = *(uint128_t *)local_b8;
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmul32x4(v19, v19);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34));
    v3->f0x1688_8 = ((f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) > 0.5f) << 2) | ((v3->f0x1688_8 & 0xf9) | (((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v29, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) << 1));
    v37 = *(uint128_t *)local_d8;
    *(uint128_t *)local_d8 = *(uint128_t *)local_b8;
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    a1->f0x489_8 = a1->f0x489_8 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.001f);
    v40 = v3->f0x63d8_32;
    *(uint64_u *)local_d8 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37);
    v41 = (struct s_140448d60_39 *)sub_144e63d10(v1->f0x9c_32);
    if (v41 != NULL) {
        *(uint128_t *)(((char *)((void *)v41)) + 1568) = v_fadd32x4(*(uint128_t *)(((char *)((void *)v41)) + 2096), *(uint128_u *)local_d8);
        if ((int8_t)v41->f0x234_8 <= -1) {
            v42 = v41->f0x8_64 & 0xfffffffffffffff0;
            v43 = *(uint8_t *)(v42 + 48);
            if ((uint8_t)sub_144dd12a0(v43, *(uint32_u *)(v42 + 156), local_c8) != 0) {
                v44 = *(uint32_u *)local_c8;
                v45 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v43 << 3)) + 16) + ((uint64_t)(v44 >> 5) << 2);
                v46 = atomic_or32(v45, (uint32_t)1 << ((uint8_t)v44 & 0x1f));
            }
        }
    }
    return;
}

void sub_140449220(struct s_140449220_0 *a1)
{
    uint8_t v1, v6, v97, v127;
    uint64_t v2, v93, v95;
    void *v3, *v94;
    struct s_140449220_33 *v4, *v60, *v96;
    int8_t v5;
    struct s_140449220_36 *v7;
    uint128_t v8, v11, v14, v20, v21, v22, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v98, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v128, v130, v131, v132, v133, v135, v136, v137, v138, v139,
        v140, v142, v143, v144, v145, v146, v147, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v160, v161, v162, v163, v164;
    float v9, v12, v13, v23, v24, v25, v92, v134, v141, v148, v159;
    bool v10, v28, v99, v100, v129;
    struct s_140449220_32 *v15;
    struct s_140066b50_0 *v16;
    struct s_140449220_34 *v17;
    uint32_t v18;
    struct s_140449220_37 *v19;
    struct s_140449220_35 *v29;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;

    sub_14044a040(a1);
    v1 = a1->f0xe0_32;
    v2 = sub_144f874e0(*(uint32_u *)(a1->f0x50_64 + 156));
    v3 = ((char *)((void *)a1)) + 192;
    local_188 = *(uint128_t *)v3;
    if (a1->f0x101_8 == 1) {
        v4 = (struct s_140449220_33 *)a1->f0xe8_64;
        v5 = v4->f0xbc_8;
        v6 = (uint8_t)((uint32_t)(uint8_t)v5 >> 4);
        if (v6 != 1) {
            if (__builtin_expect(!!(v5 < 0), 0)) {
                v7 = (struct s_140449220_36 *)a1->f0x68_64;
                v8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2970);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2960);
                }
                v9 = v4->f0xa4_f32;
                v10 = f32_unordered(v9, 3.4028235e38f);
                if (__builtin_expect(!!(f32_lessgreater(v9, 3.4028235e38f) || v10), 0)) {
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > 1e-6f)) {
                        v11 = 0;
                    } else {
                        v12 = a1->f0x70_f32;
                        v13 = as_f32((uint32_t)as_u128(exp2f(v12 * -5.0f))) * v9;
                        v4->f0xa4_f32 = v13;
                        v14 = (uint128_t)as_u32((v9 - v13) / v12);
                        v11 = v_shuffle32x4(v14, v14, -1, -1, 4, -1);
                    }
                } else {
                    v11 = 0;
                }
                local_188 = v_fadd32x4(v_fadd32x4(v11, v8), local_188);
                sub_14527f170(((char *)((void *)a1)) + 32, &local_188);
            }
            if (__builtin_expect(!!((v6 & 4) != 0), 0)) {
                local_e8 = local_188;
                sub_14044a110(a1, ((struct s_140005a50_0 *)(&local_188)), &local_e8);
                sub_14527f170(((char *)((void *)a1)) + 32, &local_188);
            } else if ((v6 & 2) != 0) {
                sub_140449fc0(((struct s_1401ec2b0_35 *)(a1->f0xe8_64)), ((struct s_140005a50_0 *)(local_178)), ((struct s_140005a50_0 *)(&local_188)));
                local_188 = *(uint128_t *)local_178;
                sub_14527f170(((char *)((void *)a1)) + 32, &local_188);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead940(*(uint32_u *)(a1->f0x50_64 + 156)) == 0), 0)) {
        if ((uint8_t)v2 != 0) goto L_140449384;
        v15 = (struct s_140449220_32 *)a1->f0x50_64;
        if ((uint8_t)sub_144eada10(v15) != 0) {
            if ((uint8_t)sub_144ead890(v15) == 0) goto L_140449384;
        }
    }
    v16 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x50_64 + 156)))));
    if ((uint8_t)sub_140066b50(v16, 0xa2f85fe0) == 0) {
        if ((uint8_t)sub_140066b50(v16, 0xc39bd620) == 0) {
            return;
        }
    }
L_140449384:
    sub_14527f990(a1, local_178);
    v17 = (struct s_140449220_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x50_64 + 156));
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        v18 = 0x3f800000;
    } else if ((uint8_t)sub_1454198d0(((struct s_14002fc40_0 *)(v17))) != 0) {
        v19 = (struct s_140449220_37 *)sub_14044a450(*(uint32_u *)(a1->f0x50_64 + 156));
        if (v19 == NULL) {
            v18 = 0x3f800000;
        } else if ((uint8_t)sub_1413de220(((void *)(v19->f0x290_64))) == 0) {
            v18 = 0x3f800000;
        } else {
            v20 = *(uint128_t *)local_178;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v18 = 0x3f800000;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) == 0) {
                v18 = 0x3f800000;
            } else {
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23));
                if (!(v25 > 0.0f)) {
                    v18 = 0x3f800000;
                } else {
                    v18 = as_u32(f32_max_x86(0.7f, v25 - v17->f0x63b8_f32) / v25);
                }
            }
        }
    } else {
        v18 = 0x3f800000;
    }
    v26 = v18;
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_178);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(a1->f0x68_64))))), local_118);
    v28 = (uint8_t)sub_144ead850(((struct s_1400016d0_33 *)(a1->f0x50_64))) != 0;
    if (!v28) {
        *(uint64_u *)local_118 = 0;
    }
    v29 = (struct s_140449220_35 *)sub_144e63d10(*(uint32_u *)(a1->f0x50_64 + 156));
    v30 = *(uint128_t *)(((char *)((void *)v29)) + 2112);
    v31 = local_188;
    v32 = v_fadd32x4(v30, *(uint128_u *)v3);
    *(uint128_t *)&local_118[16] = v30;
    v33 = *(uint128_t *)local_118;
    v34 = a1->f0x70_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    *(uint128_t *)&local_178[16] = v33;
    v36 = v_shuffle32x4(v_fmuladd32x4(v35, v_fsub32x4(v31, v32), v33), 0, 0, 1, 2, 7);
    v37 = v_fmul32x4(v36, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    *(uint64_u *)&local_178[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_178[56] = 0x3f0000003f000000;
    v38 = v_ftosi_rtz32x4(v_fadd32x4((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v38 & u128(0x100000001, 0x100000001);
    *(uint64_u *)&local_178[32] = 0x100000001;
    *(uint64_u *)&local_178[40] = 0x100000001;
    v45 = v_select32x4(v_eq32x4(v44, 0), v42, v43);
    v46 = v_select32x4(v_sub32x4(0, v44), v42, v43);
    v47 = v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0);
    v48 = v_select32x4(v47, v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = (uint32_t)v49;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_shuffle32x4(v_shuffle32x4(v50, v49, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v49, v48, 2, 6, 3, 7);
    v55 = (uint32_t)v48;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = v_fmul32x4(v54, v_shuffle32x4(v48, v49, 1, 1, 5, 4));
    v58 = (uint32_t)v27;
    v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v53, v_fneg32x4(v_fmul32x4(v57, v52)))), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v53, v52, v_fmul32x4(v57, v56)), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v50, 1, 1, 5, 4), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0)))));
    *(uint128_t *)local_198 = v59;
    if (__builtin_expect(!!(a1->f0x100_8 != 1), 0)) {
        sub_14527f170(a1, local_198);
        return;
    }
    v60 = (struct s_140449220_33 *)a1->f0xe8_64;
    if (__builtin_expect(!!((v60->f0xbd_8 & 0x20) != 0), 0)) {
        v61 = 0x3f800000;
        v62 = 0x3f80000000000000;
        v63 = u128(0x3f800000, 0x0);
        v64 = *(uint128_t *)&local_178[16];
    } else {
        v64 = *(uint128_t *)&local_178[16];
        v65 = v_shuffle32x4(v_fmuladd32x4(v35, v_fsub32x4(v31, *(uint128_u *)&local_118[16]), v64), 0, 0, 1, 2, 7);
        v66 = v_fmul32x4(v65, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v67 = (v66 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[48];
        v68 = v_ftosi_rtz32x4(v_fadd32x4(v66, v67));
        v69 = v_sitof32x4(v68);
        v70 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v69, v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v65));
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
        v73 = v68 & *(uint128_u *)&local_178[32];
        v74 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_select32x4(v_eq32x4(v73, 0), v72, v74);
        v76 = v_select32x4(v_sub32x4(0, v73), v72, v74);
        v77 = v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v78 = v_select32x4(v_eq32x4(v_sub32x4(v68, v_eq32x4(v67, v67)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
        v79 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
        v80 = v_shuffle32x4(v78, v77, 2, 6, 3, 7);
        v81 = (uint32_t)v78;
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v83 = v_shuffle32x4(v_shuffle32x4(v79, v78, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v84 = (uint32_t)v77;
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = v_fmul32x4(v80, v_shuffle32x4(v77, v78, 1, 1, 5, 4));
        v61 = v_fmul32x4(v80, v_shuffle32x4(v78, v79, 1, 1, 5, 4));
        v62 = v_fmuladd32x4(v83, v82, v_fmul32x4(v86, v85));
        v63 = v_fmuladd32x4(v_fneg32x4(v85), v83, v_fmul32x4(v82, v86));
    }
    v87 = v60->f0x0_32;
    v88 = v60->f0x4_32;
    v89 = v60->f0x8_32;
    v90 = v_fmuladd32x4(v62, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v61));
    v91 = v_fmuladd32x4(v63, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v90);
    local_128 = v91;
    if ((uint8_t)v2 != 0) {
        v91 = v_fadd32x4(v91, *(uint128_u *)(((char *)((void *)a1)) + 208));
        local_128 = v91;
    }
    if (((v29->f0x220_32 & 0x1000) | (v29->f0x234_32 & 0x10000000)) == 0) {
        sub_144e40a00(v29, local_138);
        v92 = *(float_u *)&local_138[8];
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v92) ^ u128(0x8000000080000000, 0x8000000080000000))), v92)) {
            v90 = __clobbered_xmm4;
        } else {
            v93 = sub_144e6ea40(*(uint32_u *)(a1->f0x50_64 + 156));
            if (v93 == 0) {
                v90 = __clobbered_xmm4;
            } else {
                v94 = *(ptr_u *)(a1->f0x68_64 + 5696);
                if (__builtin_expect(!!(v94 == NULL), 1)) {
                    v95 = 0xc822bf3b;
                } else if (*(uint8_t *)(((char *)(v94)) + 82) != 0) {
                    v95 = 0x5b758db0;
                } else {
                    v95 = *(uint8_t *)(((char *)(v94)) + 86) != 0 ? (uint64_t)0x5b758db0 : 0xc822bf3b;
                }
                sub_14044a3c0(local_138, sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v93))))), v95), ((struct s_14001b8c0_0 *)(&local_128)));
                local_128 = *(uint128_t *)local_138;
                v91 = local_128;
                v90 = __clobbered_xmm4;
            }
        }
    }
    v96 = (struct s_140449220_33 *)a1->f0xe8_64;
    v97 = v96->f0xbc_8;
    v98 = v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v99 = (v97 & 4) == 0;
    v100 = (v97 & 2) == 0;
    v101 = v_ftosi_rtz32x4(v_fadd32x4(v98, (v98 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[48]));
    v102 = v_sitof32x4(v101);
    v103 = v_fmuladd32x4(v102, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v64, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v104 = v_fmul32x4(v103, v103);
    v105 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v106 = v_fmuladd32x4(v_fmul32x4(v103, v104), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
    v107 = v101 & *(uint128_u *)&local_178[32];
    v108 = v_select32x4(v_eq32x4(v107, 0), v106, v105);
    v109 = v_select32x4(v_sub32x4(0, v107), v106, v105);
    v110 = v_select32x4(v_eq32x4(v101 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
    v111 = v_select32x4(v_eq32x4(v_sub32x4(v101, v_eq32x4(v90, v90)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
    v112 = (uint32_t)v110;
    v113 = (uint32_t)v111;
    v114 = v_shuffle32x4(v110, v111, 2, 2, 6, 6);
    v115 = v_shuffle32x4(v111, v110, 2, 2, 6, 6);
    v116 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v110, v111, 1, 1, 5, 5), v_shuffle32x4(v113, v113, 0, 0, 0, 0)), v_shuffle32x4(v114, v114, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v111, v110, 1, 1, 5, 5)), v_shuffle32x4(v115, v115, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v117 = v_shuffle32x4(v116 ^ u128(0x8000000080000000, 0x8000000080000000), v116, 0, 1, 2, 7);
    v118 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
    v119 = v_fneg32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7));
    v120 = v_fmuladd32x4(v119, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v118, v_shuffle32x4(v59, v59, 2, 0, 5, 7)));
    v121 = v_fadd32x4(v120, v120);
    v122 = v_fmuladd32x4(v119, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v118, v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
    v123 = v_fadd32x4(v122, v122);
    v124 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
    v125 = v_fadd32x4(v_fmuladd32x4(v124, v121, v59), v_fmuladd32x4(v119, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v118)));
    v126 = v_fadd32x4(v_fmuladd32x4(v119, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v118)), v_fmuladd32x4(v124, v123, v91));
    v127 = v97 & 0xf;
    v128 = insert128(insert128((uint128_t)v100, (uint8_t)v99, 32, 8), (uint8_t)(v127 < 8), 64, 8);
    v129 = v127 > 7;
    if (v129) {
        v130 = v96->f0x28_32;
    } else {
        v130 = 0;
    }
    if (v99) {
        v131 = 0;
    } else {
        v131 = v96->f0x24_32;
    }
    if (v100) {
        v132 = 0;
    } else {
        v132 = v96->f0x20_32;
    }
    v133 = v_fsub32x4(v_select32x4(v_shl32x4(v_shuffle32x4(v128, v128, 0, 1, 2, 0), 31), v_shuffle32x4(v125, v125, 0, 1, 6, 4), v_shuffle32x4(v126, v126, 0, 1, 6, 4)), v125);
    if (v129) {
        v134 = v96->f0x18_f32;
        if ((int32_t)(as_u32(v134) & 0x7fffffff) < 2139095040) {
            v135 = v_shuffle64x2(v125, v125, 1, 2);
            v136 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
            v137 = insert128(v136, as_u32(f32_max_x86(as_f32((uint32_t)v136), as_f32((uint32_t)v135)) * v134), 0, 32);
        } else {
            v138 = v_shuffle64x2(v133, v133, 1, 2);
            v139 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
            v137 = insert128(v139, as_u32(f32_max_x86(as_f32((uint32_t)v139), as_f32((uint32_t)v138))), 0, 32);
        }
    } else {
        v137 = 0;
    }
    if (v99) {
        v140 = 0;
    } else {
        v141 = v96->f0x14_f32;
        if ((int32_t)(as_u32(v141) & 0x7fffffff) < 2139095040) {
            v142 = v_shuffle32x4(v125, v125, 1, 1, 3, 3);
            v143 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
            v140 = insert128(v143, as_u32(f32_max_x86(as_f32((uint32_t)v143), as_f32((uint32_t)v142)) * v141), 0, 32);
        } else {
            v144 = v_shuffle32x4(v133, v133, 1, 1, 3, 3);
            v145 = v144 ^ u128(0x8000000080000000, 0x8000000080000000);
            v140 = insert128(v145, as_u32(f32_max_x86(as_f32((uint32_t)v145), as_f32((uint32_t)v144))), 0, 32);
        }
    }
    v146 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v132, v131, 0, 4, 2, 3), v130, 0, 1, 4, 3), v132, 0, 1, 2, 4);
    if (v100) {
        v147 = 0;
    } else {
        v148 = v96->f0x10_f32;
        if ((int32_t)(as_u32(v148) & 0x7fffffff) < 2139095040) {
            v149 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
            v147 = insert128(v149, as_u32(f32_max_x86(as_f32((uint32_t)v149), as_f32((uint32_t)v125)) * v148), 0, 32);
        } else {
            v150 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
            v147 = insert128(v150, as_u32(f32_max_x86(as_f32((uint32_t)v150), as_f32((uint32_t)v133))), 0, 32);
        }
    }
    v151 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v147, v140, 0, 4, 2, 3), v137, 0, 1, 4, 3), v147, 0, 1, 2, 4);
    v152 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v133, v146 ^ u128(0x8000000080000000, 0x8000000080000000)), v146), v151 ^ u128(0x8000000080000000, 0x8000000080000000)), v151), v125);
    v153 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
    v154 = v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7));
    v155 = v_fmuladd32x4(v154, v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v153));
    v156 = v_fadd32x4(v155, v155);
    v157 = v_fadd32x4(v_fmuladd32x4(v156, v124, v152), v_fmuladd32x4(v154, v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v153)));
    *(uint128_t *)local_198 = v157;
    if ((v1 & 8) != 0) {
        v158 = *(uint128_t *)(((char *)((void *)v96)) + 64);
        if (__builtin_expect(!!(!v28), 0)) {
            if (((v29->f0x220_32 & 0x1000) | (v29->f0x234_32 & 0x10000000)) == 0 && (v159 = v96->f0x48_f32, 1e-6f >= f32_max_x86(as_f32(as_u32(v159) ^ 0x80000000), v159))) {
                v157 = *(uint128_t *)local_198;
                *(uint32_u *)&local_198[8] = 0;
            }
        }
        v160 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = rsqrtps(v162);
        v164 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v162) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v162);
        *(uint128_t *)local_198 = v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v158);
    }
    if ((v96->f0xbd_8 & 0x10) != 0) {
        v59 = *(uint128_t *)a1->f0xf0_64;
    }
    local_f8 = v59;
    sub_14527f7e0(((struct s_140069d60_32 *)(v96)), local_138, &local_f8, local_198);
    *(uint128_t *)local_198 = *(uint128_t *)local_138;
    sub_14527f170(a1, local_198);
    return;
}

void sub_140449fc0(struct s_140449fc0_0 *a1, struct s_140449fc0_1 *a2, struct s_140449fc0_2 *a3)
{
    uint128_t v1, v2, v3;

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    *(uint128_t *)a2 = 0;
    a2->f0x0_32 = (uint32_t)sub_14527f5f0(((struct s_14527f5f0_0 *)(a1)), v1, a1->f0x30_32);
    a2->f0x4_32 = (uint32_t)sub_14527f5f0(((struct s_14527f5f0_0 *)(a1)), v2, a1->f0x34_32);
    a2->f0x8_32 = (uint32_t)sub_14527f5f0(((struct s_14527f5f0_0 *)(a1)), v3, a1->f0x38_32);
    return;
}

void sub_14044a040(struct s_14044a040_0 *a1)
{
    struct s_14044a040_33 *v1, *v3, *v4;
    uint32_t v2;
    void *v5;

    if (__builtin_expect(!!((uint8_t)sub_144f3e640(*(uint32_u *)(a1->f0x50_64 + 156)) != 0), 0)) {
        v1 = (struct s_14044a040_33 *)a1->f0xe8_64;
        v2 = v1->f0x9c_32;
        if (((v2 == 0) | (*(uint32_u *)&g_14abbef40 == v2)) == 0) {
            v1->f0x88_32 = 0;
            sub_1413a9f50(((struct s_140b18000_0 *)(v1)), v1->f0xa0_32);
            v3 = (struct s_14044a040_33 *)a1->f0xe8_64;
            v3->f0x9c_32 = 0;
            v3->f0xbd_8 = v3->f0xbd_8 & 0xef;
            *(uint128_t *)(a1->f0xe8_64 + 80) = u128(0x7f8000007f800000, 0x7f8000007f800000);
        }
    }
    v4 = (struct s_14044a040_33 *)a1->f0xe8_64;
    v5 = ((char *)((void *)v4)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v4)) + 64) = *(uint128_t *)v5;
    }
    return;
}

void sub_14044a110(struct s_14044a110_0 *a1, struct s_14044a110_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a3;
    sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(a1->f0x68_64))))), local_58, 1);
    v2 = *(uint128_t *)local_58;
    v3 = *(uint32_u *)&local_58[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = v_fadd32x4(v_fmuladd32x4(v4, v9, v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    a2->f0x8_32 = (uint32_t)sub_14527fca0(a1, 2, v_shuffle64x2(v10, v10, 1, 2));
    a2->f0x4_32 = (uint32_t)sub_14527fca0(a1, 1, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    a2->f0x0_32 = (uint32_t)sub_14527fca0(a1, 0, v10);
    v11 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v12 = *(uint128_t *)a2;
    v13 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v15, v4, v12), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v11)));
    return;
}

float sub_14044a250(struct s_14044a250_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14044a250_32 *v1;
    uint32_t v2;
    float v3, v5, v6, v7, v10;
    uint64_t v4;
    uint128_t v8, v9, v11;
    uint8_t local_98[48];

    v1 = (struct s_14044a250_32 *)a1->f0xe8_64;
    if (__builtin_expect(!!(((v1->f0xb0_8 >> 2) & (a4 ^ 1)) != 0), 0)) {
        v2 = 0;
    } else {
        *(uint128_t *)&local_98[32] = *(uint128_t *)(a1->f0x68_64 + 0x2950);
        v3 = v1->f0x8c_f32;
        v4 = (uint64_t)a3 << 2;
        v5 = *(float_u *)&g_14abbef4c * *(float_u *)(local_98 + v4 + 32);
        if (!(v3 > 0.0f)) {
            v6 = 0.5f;
        } else if (1.0f > v3) {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        } else {
            v6 = -0.5f;
        }
        v7 = a1->f0x70_f32 * *(float_u *)(a1->f0xf0_64 + v4 + 16);
        v8 = v_shuffle32x4((uint128_t)as_u32(f32_fma(-f32_fma(-v5, 0.5f - v6, v7), v3, v7)), a2, 0, 4, 2, 3);
        v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((uint8_t)(v_fcmp_olt32x4(v8, v9) >> 32) & 1) != 0) {
            v10 = -1.0f;
        } else {
            v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f) & 0x3f800000);
        }
        v11 = v_fmax_x86_32x4(v9, v8);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * v10);
    }
    return as_f32(v2);
}

void sub_14044a3c0(void *a1, uint128_t a2, struct s_14044a3c0_2 *a3)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = a3->f0x8_f32;
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) || 1e-6f > f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)) || ((v2 = a3->f0x0_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) && (v3 = a3->f0x4_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)))), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    } else {
        v4 = (uint32_t)as_u128(cosf(a2));
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3);
    }
    return;
}
