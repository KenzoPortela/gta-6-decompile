#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412bd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1412bd5e0(struct s_1412bd5e0_0 *a1, struct s_1412bd5e0_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint32_t v1, v9, v16, v19, v51;
    uint128_t v2, v8, v11, v12, v18, v20, v21, v22, v24, v25, v26, v29, v30, v31, v33, v35;
    float v3, v10, v27, v28, v32, v34;
    struct s_1400f70b0_0 *v4;
    uint64_t v5, v6, v7, v13, v14, v47, v52, v53, v54;
    struct s_1412bd5e0_32 *v15;
    struct s_1412bd5e0_33 *v17;
    uint8_t v23, v42, v43, v45, v46, v49, v50;
    struct s_1412bd5e0_36 *v36;
    struct s_1412bd5e0_37 *v37;
    int32_t v38, v40;
    void *v39, *v41, *v44, *v48;
    uint8_t local_2a6f8[52];
    uint32_t local_2a6c4;
    uint32_t local_2a6c0;
    uint32_t local_2a6bc;
    uint8_t local_2a6b8[32];
    uint128_t local_2a698;
    uint128_t local_2a688;
    uint128_t local_2a678;
    uint8_t local_2a668[212];
    uint128_t local_2a588;
    uint8_t local_2a578[16400];
    uint8_t local_26568[156800];

    __chkstk();
    a2->f0x4_32 = 0;
    v1 = a1->f0x2c_32;
    *(uint32_u *)&local_2a6f8[48] = v1;
    if ((~v1 & 0x180) == 0) {
        return;
    }
    v2 = a1->f0x24_32;
    v3 = a1->f0x40_f32;
    v4 = *(ptr_u *)&g_14a9ec940;
    local_2a588 = *(uint128_t *)((void *)a1 + 16);
    v5 = sub_144f8d270(v4, &local_2a588, v2, local_2a578, 700, 0);
    v6 = a1->f0xb8_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = sub_1400bf810(v6, 0, 0);
        v5 = (uint32_t)v5;
        if (v7 == 0) {
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v7 + 64), *(uint128_u *)(v7 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    } else {
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    if (__builtin_expect(!!((int32_t)v5 < 1), 0)) {
        v9 = 0;
    } else {
        v10 = f32_min_x86(v3, 50.0f);
        *(ptr_u *)&local_2a6b8[16] = a2;
        *(ptr_u *)&local_2a6b8[24] = a1;
        v11 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v12 = (uint128_t)as_u32(v10 * 0.5f);
        v13 = (uint64_t)(uint32_t)v5 << 4;
        v14 = 0;
        v9 = 0;
        do {
            v15 = (struct s_1412bd5e0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2a6f8 + v14 + 384) - 1780));
            if (v15 == NULL) goto continue_b20;
            v16 = v15->f0x9c_32;
            if ((uint8_t)sub_145044990(v16) != 0) goto continue_b20;
            v17 = (struct s_1412bd5e0_33 *)sub_144f855e0(v16);
            if (__builtin_expect(!!((uint8_t)sub_144f2a400(v16, v15->f0xe8_32) != 0 || (v17 != NULL && v17->f0x1e0_8 == 29)), 0)) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                if ((*(uint32_u *)&local_2a6f8[48] >> 8) & 1) goto continue_b20;
            } else {
                if (*(int8_t *)&local_2a6f8[48] < 0) goto continue_b20;
                r15 = 0;
            }
            if (a3 != 1 || v17->f0x1e0_8 != 10) {
                sub_1412bdc40(local_2a668);
                local_2a678 = *(uint128_t *)((void *)v15 + 112);
                sub_144dc3790(&local_2a678, local_2a6b8);
                *(uint128_t *)&local_2a668[128] = *(uint128_t *)local_2a6b8;
                sub_144fe3370(v15, &local_2a6c0, &local_2a6c4, 1);
                v18 = *(uint128_t *)((void *)v15 + 80);
                v19 = v15->f0x9c_32;
                if ((uint8_t)sub_144e67180(v19) == 0) {
                    v20 = v11;
                    v21 = *(uint128_t *)local_2a6b8;
                    v22 = v18;
                } else {
                    v23 = v15->f0x30_8;
                    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v23, v19, &local_2a6bc) == 0), 0)) {
                        v24 = 0;
                    } else {
                        v24 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v23 << 3)) + 8) + ((uint64_t)local_2a6bc << 4));
                    }
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    v28 = as_f32(rsqrtss(as_u32(v27)));
                    v29 = v_fmul32x4(v18, v24);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = (uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v22 = v_fmul32x4(v18, v_shuffle32x4(v31, v31, 0, 0, 0, 0));
                    v32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
                    v33 = (uint128_t)as_u32(0.5f * v32);
                    v20 = insert128(v11, as_u32(as_f32((uint32_t)v11) + f32_min_x86(v32, 50.0f)), 0, 32);
                    v21 = v_fmuladd32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_2a6b8);
                }
                v34 = as_f32((uint32_t)v8) + as_f32(local_2a6c0);
                v35 = insert128(v20, as_u32(as_f32((uint32_t)v20) + v10 + as_f32(local_2a6c4)), 0, 32);
                local_2a698 = v18;
                local_2a688 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v22, v21);
                sub_14521f310(local_2a668, &local_2a688, &local_2a698, v35, v34, 1);
                if (a3 == 2) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_2a6b8[24] + 32) & 1) != 0) {
                        v36 = (struct s_1412bd5e0_36 *)sub_144e24670(v15->f0x9c_32);
                        if (__builtin_expect(!!(v36 != NULL), 0)) {
                            v37 = (struct s_1412bd5e0_37 *)v36->f0x700_64;
                            v38 = v37->f0x15f0_32;
                            if (__builtin_expect(!!(v38 >= 1 && v37->f0x1640_32 == 0), 1)) {
                                *(uint8_t *)&local_2a668[207] = 1;
                                v39 = (void *)v37 + 16;
                                v40 = v37->f0x15f4_32;
                                v41 = (void *)v37 + (int64_t)v40 * 160;
                                *(uint32_u *)&local_2a668[196] = *(uint32_u *)(v41 + 104);
                                v42 = *(uint8_t *)(v41 + 173);
                                v43 = v42 << 4;
                                *(uint8_t *)&local_2a668[204] = (int8_t)(v43 == 240 ? (uint32_t)v42 : (uint32_t)v43) >> 4;
                                *(uint128_t *)&local_2a668[160] = *(uint128_t *)(v41 + 32);
                                if (v40 >= 1) {
                                    *(uint8_t *)&local_2a668[208] = 1;
                                    v44 = v39 + (uint64_t)(uint32_t)(v40 - 1) * 160;
                                    *(uint32_u *)&local_2a668[200] = *(uint32_u *)(v44 + 88);
                                    v45 = *(uint8_t *)(v44 + 157);
                                    v46 = v45 << 4;
                                    *(uint8_t *)&local_2a668[205] = (int8_t)(v46 == 240 ? (uint32_t)v45 : (uint32_t)v46) >> 4;
                                    *(uint128_t *)&local_2a668[144] = *(uint128_t *)(v44 + 16);
                                }
                                v47 = (int64_t)v40 + 1;
                                if ((int32_t)v47 < v38) {
                                    *(uint8_t *)&local_2a668[209] = 1;
                                    v48 = v39 + v47 * 160;
                                    *(uint32_u *)&local_2a668[192] = *(uint32_u *)(v48 + 88);
                                    v49 = *(uint8_t *)(v48 + 157);
                                    v50 = v49 << 4;
                                    *(uint8_t *)&local_2a668[206] = (int8_t)(v50 == 240 ? (uint32_t)v49 : (uint32_t)v50) >> 4;
                                    *(uint128_t *)&local_2a668[176] = *(uint128_t *)(v48 + 16);
                                }
                            }
                        }
                    }
                }
                *(uint8_t *)&local_2a668[210] = r15;
                *(uint8_t *)&local_2a668[211] = 0;
                v51 = v9 + 1;
                memcpy(local_26568 + (uint64_t)v9 * 224, local_2a668, 224);
                v9 = v51;
            }
        continue_b20:
            v14 = v14 + 16;
        } while (v13 != v14);
        a2 = *(ptr_u *)&local_2a6b8[16];
        a2->f0x4_32 = 0;
        if (v9 == 0) {
            return;
        }
        v52 = (uint64_t)v9 * 224;
        if (a2->f0x0_32 < v9) {
            v53 = a2->f0x8_64;
            if (__builtin_expect(!!(v53 != 0), 0)) {
                sub_144d9c130(v53);
            }
            a2->f0x8_64 = 0;
            a2->f0x0_32 = 0;
            v54 = sub_144d9c140(16, v52);
            a2->f0x8_64 = v54;
            if (v54 == 0) {
                __trap("bp");
            }
            a2->f0x0_32 = v9;
        }
        memcpy(a2->f0x8_64, local_26568, v52);
    }
    a2->f0x4_32 = v9;
    return;
}

struct s_1412bdc40_0 *sub_1412bdc40(struct s_1412bdc40_0 *a1)
{
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 144) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 152) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 176) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 184) = 0x7f7fffff7f7fffff;
    a1->f0xc0_64 = 0xffffffffffffffff;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xcc_64 = 0;
    return a1;
}
