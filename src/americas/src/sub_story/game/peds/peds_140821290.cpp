#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e0f0.h"
#include "americas/src/sub_story/game/network/network_1403db2d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408211e0.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_140821290(struct s_140821290_0 *a1)
{
    uint64_t r14;
    uint32_t v1, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v18, v20, v21, v22, v29, v31, v32, v33;
    uint64_t v2, v26, v27, v34;
    struct s_140821290_32 *v3;
    uint128_t v8;
    struct s_140821290_36 *v10;
    void *v16, *v17;
    struct s_140821290_37 *v19;
    struct s_140e23c50_0 *v23;
    int16_t v24, v25, v28;
    struct s_140821290_35 *v30;
    struct s_140821290_33 *v35;
    struct s_140821290_34 *v36;
    struct s_14042fa70_0 *v37;
    uint8_t local_30[16];

    if (a1->f0x137_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x10_16 == 4), 0)) {
        if ((a1->f0x804_8 & 0x40) == 0) {
            return;
        }
    }
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    v6 = a1->f0x7fc_32;
    if (((uint8_t)v6 & 8) != 0) {
        sub_140821ec0(a1);
        v7 = a1->f0x7fc_32;
    } else {
        v7 = v6;
    }
    a1->f0x7fc_32 = v7 & 0xfffffff9;
    if (a1->f0x4d4_32 == 0 && *(uint8_t *)&g_147f0a498 == 1) {
        a1->f0x4d4_32 = 1;
    }
    if (__builtin_expect(!!((a1->f0x10_16 & 0xfffe) == 2 || (a1->f0x804_8 & 0x40) != 0), 0)) {
        if ((a1->f0x7d0_8 & 8) != 0) {
            v8 = sub_1430cbd00(a1);
            sub_140c7d590(a1, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.8f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3f99999a, as_u32(f32_min_x86(1.2f, as_f32((uint32_t)v8))), 0, 32)));
        }
        if ((a1->f0x7cf_8 & 0x60) != 0) {
            sub_140822230(a1);
        }
        if ((a1->f0x7d1_8 & 2) != 0) {
            v9 = a1->f0x18_32;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            v11 = v9 & 0x1ffff;
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            v14 = (v13 >> 17) & 0x3ff;
            v15 = (v13 & v12) ^ v12;
            v16 = (void *)((((v9 >> 22) ^ v14) | v15) == 0 ? v11 * v10->f0x8_32 + v10->f0x0_64 : 0);
            if (*(uint8_t *)(((char *)(v16)) + 48) == 3) {
                v17 = (void *)a1->f0x780_64;
                if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 24))(v17, v16, v15, v14)) >= 1.0f) {
                    v18 = a1->f0x18_32;
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    v20 = v18 & 0x1ffff;
                    v21 = v19->f0x30_32;
                    v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    v23 = (struct s_140e23c50_0 *)sub_144d9f7c0(*(uint32_u *)(((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20 * v19->f0x8_32 + v19->f0x0_64 : 0) + 156));
                    if (v23 != NULL) {
                        *(uint64_u *)&local_30[8] = 2;
                        *(uint64_u *)local_30 = 0x3f000000bf800000;
                        sub_140e232d0(v23, 0xec17e58, 3, 0.0, 0, 0, ((uint64_t)(local_30)));
                    }
                }
            }
        }
    }
    v24 = a1->f0x10_16;
    if (v24 != 0xffff) {
        v25 = v24;
        v26 = (r14 & 0xffffffffffff0000) | 0xffff;
        for (;;) {
            v27 = sub_1453ebea0(((struct class_1463da560 *)(a1)));
            v28 = a1->f0x10_16;
            if ((uint32_t)v27 == 2) break;
            if (__builtin_expect(!!((((int16_t)v26 < 3) & (v25 != v28)) == 1), 1)) {
                v25 = v28;
                v26 = (uint32_t)(v26 + 1);
            } else {
                break;
            }
        }
        if (v28 == 4 && (a1->f0x804_8 & 0x40) == 0) {
            v29 = a1->f0x18_32;
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            v31 = v29 & 0x1ffff;
            v32 = v30->f0x30_32;
            v33 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            v34 = ((((v29 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31 * v30->f0x8_32 + v30->f0x0_64 : 0) + 236;
            *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
            return;
        }
    }
    v35 = (struct s_140821290_33 *)a1->f0x790_64;
    if (v35 != NULL && v35->f0x8_64 != 0 && v35->f0x0_64 != 0) {
        v29 = a1->f0x18_32;
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        v31 = v29 & 0x1ffff;
        v32 = v30->f0x30_32;
        v33 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        v34 = ((((v29 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31 * v30->f0x8_32 + v30->f0x0_64 : 0) + 236;
        *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
        return;
    }
    v36 = (struct s_140821290_34 *)a1->f0x7c0_64;
    v37 = ((struct class_14633aab0 *)(*(ptr_u *)((v36 != NULL ? (uint64_t)v36 : (uint64_t)a1 + 1520) + 80)));
    if (v37 != NULL) {
        sub_14042fa70(v37, 0x7e68c088, a1->f0x7e8_32);
    }
    v29 = a1->f0x18_32;
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
    v31 = v29 & 0x1ffff;
    v32 = v30->f0x30_32;
    v33 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    v34 = ((((v29 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31 * v30->f0x8_32 + v30->f0x0_64 : 0) + 236;
    *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
    return;
}

void sub_140821630(struct s_140821630_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v10;
    struct s_140821630_32 *v3;
    void *v8, *v9, *v11, *v15, *v16;
    uint16_t v12;
    uint8_t v13, v14;
    v256_t v17;
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (void *)a1->f0x3a0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (uint32_t)v2 * v3->f0x8_32;
    v11 = *(ptr_u *)v9;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v11, 30))(v9, v11, v7, v5)   == 0) {
        return;
    }
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[12] = 0x3f800000;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    v12 = a1->f0x340_32;
    if (!((v12 >> 14) & 1)) {
        v13 = (uint8_t)v12 & 0x20;
        if (v13 != 0 || (a1->f0x484_8 & 0x10) == 0) {
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_b8[12] = 0x3f800000;
            *(uint64_u *)&local_b8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
            if (v13 != 0) {
                a1->f0x368_32 = 0;
            }
            if ((uint8_t)sub_140cf47a0(a1, ((struct s_14007c4d0_32 *)(local_88)), local_b8) != 0) {
                sub_140462760(a1, local_88, local_b8);
            }
            v14 = 1;
            goto L_b16;
        }
    }
    sub_140cf5f00(a1, ((struct s_14007c4d0_32 *)(local_b8)), -1.0f);
    sub_140cf5e40(a1, local_b8);
    v15 = (void *)a1->f0x3a0_64;
    sub_14522c4d0(a1, ((struct s_140006c10_32 *)(local_b8)), ((char *)((void *)a1)) + 528, VCALL(v15, 11)(v15, local_b8), 1);
    sub_1408211e0(a1, local_b8);
    v14 = 0;
L_b16:
    if ((uint8_t)sub_145002ec0(a1) != 0) {
        if ((uint8_t)sub_140812300(a1->f0x2b0_32, ((void *)(a1->f0x3a8_64)), 0) != 0) {
            if ((a1->f0x346_8 & 1) != 0 && (a1->f0x485_8 & 0x10) != 0 && (int32_t)a1->f0x394_32 < 3) goto L_b23;
            sub_1430c9ca0(a1, ((struct class_1462e6510 *)(((char *)(v8)) + v10)), v14, ((struct s_140006c10_32 *)(local_88)));
            goto L_b23;
        }
    }
    if (a1->f0x3a8_64 != 0) {
        sub_140c2ea10(a1);
    }
L_b23:
    if ((uint8_t)sub_1403db2e0(a1->f0x394_32, a1->f0x485_8) != 0) {
        v16 = ((char *)((void *)a1)) + 976;
        v17 = *(v256_u *)(((char *)((void *)a1)) + 384);
        *(v256_u *)&local_58[16] = *(v256_u *)(((char *)((void *)a1)) + 400);
        *(v256_u *)local_58 = v17;
        sub_140811460(a1, local_b8, local_58);
        sub_1408112e0(v16, local_b8);
    }
    return;
}

int8_t class_1463cc1a0::vf1(struct s_140456630_0 *a2)
{
    uint32_t v1, v5, v6, v86, v88, v89, v90;
    uint64_t v2, v3, v79, v85, v91;
    struct s_1408218d0_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84,
        v92;
    void *v57;
    struct s_1408218d0_33 *v87;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = this->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = *(uint128_t *)(v3 + 96);
    v8 = *(uint128_t *)(v3 + 80);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v7), u128(0x3f800000, 0x0));
    v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v17), v10, v_fmul32x4(v9, v16));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmul32x4(v22, v22), v21);
        v24 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v23, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    } else {
        v25 = v_fmuladd32x4(u128(0x3f800000, 0x0), v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v16));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmul32x4(v29, v29), v28);
            v24 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v30, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        } else {
            v31 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v10, v_fmul32x4(v9, 0x3f800000));
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0x3f800000);
        }
    }
    v36 = *(uint128_t *)(v3 + 112);
    v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7)), v16, v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v17));
    v38 = v_shuffle32x4(v15, v_shuffle32x4(v24, v37, 0, 5, 2, 3), 4, 5, 2, 3);
    v39 = v_shuffle32x4(v_shuffle32x4(v24, v37, 4, 5, 2, 3), v15, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
    v42 = v_fadd32x4(v41, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
    v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v41), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
    v46 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
    v47 = v_shuffle32x4(v_shuffle32x4(v37, v15, 4, 5, 2, 3), v24, 2, 0, 5, 4);
    v48 = (uint32_t)v24;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_fadd32x4(v47, v40);
    v51 = v_fsub32x4(v47, v40);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
    v54 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
    v55 = (uint32_t)v52;
    v56 = (uint32_t)v_fcmp_olt32x4(0, v42);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v46) & v_fcmp_olt32x4(v49, v46), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v45), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v54, v54, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
    v57 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v57 = v36;
    *(uint128_t *)&a2->f0x20_32 = v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v7, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 32)), local_d8, 0);
    v58 = *(uint128_t *)v57;
    v59 = *(uint128_t *)&local_d8[16];
    local_e8 = v_sub16x8(v58, v59);
    v60 = v_shuffle32x4(v_fsub32x4(v58, v59), local_e8, 0, 1, 2, 7);
    v61 = *(uint128_t *)local_d8;
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v60);
    v64 = *(uint128_t *)&local_d8[32];
    v65 = v_shuffle32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v67 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
    v68 = v_fmuladd32x4(v67, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v66));
    v69 = v_fadd32x4(v68, v68);
    v70 = *(uint32_u *)&local_d8[12];
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = rcpps(v64);
    v73 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72);
    v74 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v71, v69, v63), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v66))), v73);
    v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v76 = *(uint32_u *)&local_d8[8];
    v77 = v_fround_rtz32x4(v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
    v78 = *(uint32_u *)&local_d8[4];
    v79 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
    v80 = *(uint32_u *)local_d8;
    *(uint128_t *)v57 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), ((uint128_t)v79 << 64) | v79, 0, 1, 2, 4);
    v81 = *(uint128_t *)a2;
    v82 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_shuffle32x4(v82, v81, 0, 5, 2, 7);
    v84 = v_shuffle32x4(v82, v81, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0)), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v81, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v81, v71))))));
    *(uint128_t *)&a2->f0x20_32 = v_fmul32x4(v73, *(uint128_u *)&a2->f0x20_32);
    v85 = sub_140ac3850(((struct s_140ac3850_0 *)(this->f0x78_64)), this->f0x70_32, a2);
    if ((uint8_t)v85 == 0) {
        return v85;
    }
    v86 = this->f0x10_32;
    v87 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3))));
    v88 = v86 & 0x1ffff;
    v89 = v87->f0x30_32;
    v90 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2));
    v91 = (((v86 >> 22) ^ ((v90 >> 17) & 0x3ff)) | ((v90 & v89) ^ v89)) == 0 ? v88 * v87->f0x8_32 + v87->f0x0_64 : 0;
    if (*(uint8_t *)(v91 + 48) != 4 || 0.0f > a2->f0x20_f32 || 0.0f > a2->f0x24_f32 || 0.0f > a2->f0x28_f32) {
        v92 = *(uint128_t *)(v91 + 80);
        *(uint128_t *)&a2->f0x20_32 = v_fadd32x4(v_shuffle32x4(v92, v_shuffle32x4(v92, *(uint128_u *)(v91 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v85;
}

void sub_140821ec0(struct s_140821ec0_0 *a1)
{
    void *v1, *v2, *v42;
    uint64_t v3, v32;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v39;
    uint32_t v35, v37, v38, v40, v41;
    struct s_140821ec0_32 *v36;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[32];
    uint8_t local_e8[64];

    if (__builtin_expect(!!((a1->f0x7fc_8 & 8) != 0), 0)) {
        if (a1->f0x758_32 - 3 > 1) {
            v1 = (void *)a1->f0x780_64;
            v2 = *(ptr_u *)v1;
            v3 = !((a1->f0x7d4_32 >> 14) & 1);
            ((fn_t)*(uint64_u *)(((char *)(v2)) + (v3 << 3) + 40))(v1, local_e8, v3, v2);
            v4 = *(uint128_t *)local_e8;
            v5 = *(uint128_t *)&local_e8[16];
            v6 = *(uint128_t *)&local_e8[32];
            v7 = *(uint32_u *)&local_e8[40];
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)&local_e8[48];
            v10 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
            v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
            v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
            v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
            v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
            v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
            v18 = v_fadd32x4(v17, v12);
            v19 = v_fsub32x4(v17, v12);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
            v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
            v23 = (uint32_t)v20;
            v24 = v_fmuladd32x4(v6, v6, v_fmuladd32x4(v5, v5, v_fmul32x4(v4, v4)));
            v25 = *(uint32_u *)local_e8;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint32_u *)&local_e8[20];
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = (uint32_t)v_fcmp_olt32x4(0, v14);
            *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v8) & v_fcmp_olt32x4(v28, v8), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v9));
            v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = rsqrtps(v24);
            *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
            *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v24);
            sub_140cf6220(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), ((struct s_14007c4d0_32 *)(local_118)), local_148, 0);
            v34 = *(uint128_t *)&local_118[16];
            v35 = a1->f0x18_32;
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
            v37 = v35 & 0x1ffff;
            v38 = v36->f0x30_32;
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
            v41 = (v40 >> 17) & 0x3ff;
            v42 = (void *)((((v35 >> 22) ^ v41) | ((v40 & v38) ^ v38)) == 0 ? v37 * v36->f0x8_32 + v36->f0x0_64 : 0);
            local_158 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v34);
            ((void (*)(FD_ANYARGS))sub_140823240)(a1, v42, &local_158, v41);
        }
    }
    return;
}

void sub_140822230(struct s_140822230_0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v82, v83, v84, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158;
    struct s_140822230_32 *v2, *v53;
    void *v3, *v43, *v54, *v121;
    uint64_t v33, v37, v44, v45, v49, v50, v81, v122, v123, v124;
    uint32_t v35, v36, v40, v41, v48;
    struct s_140822230_34 *v38;
    struct s_140822230_33 *v39;
    uint16_t v42;
    struct s_140822230_35 *v46;
    struct s_140822230_40 *v47;
    uint8_t v51;
    float v52, v86, v87;
    struct s_140822230_36 *v85;
    uint8_t local_238[64];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[28];
    uint8_t local_118[64];

    v1 = sub_140822d70(((void *)(a1->f0x4e0_64)));
    v2 = (struct s_140822230_32 *)a1->f0x780_64;
    if (!(as_f32((uint32_t)v1) > v2->f0x30_f32)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 320;
    VCALL(v2, 5)(v2, local_118);
    v4 = *(uint128_t *)local_118;
    v5 = *(uint128_t *)&local_118[16];
    v6 = *(uint128_t *)&local_118[32];
    v7 = *(uint32_u *)&local_118[40];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_118[48];
    v10 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v18 = v_fadd32x4(v17, v12);
    v19 = v_fsub32x4(v17, v12);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v23 = (uint32_t)v20;
    v24 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v5, v5, v_fmul32x4(v6, v6)));
    v25 = *(uint32_u *)local_118;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint32_u *)&local_118[20];
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v14);
    *(uint128_t *)local_1f8 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v8) & v_fcmp_olt32x4(v28, v8), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
    v32 = v_fround_rtz32x4(v_fmul32x4(v31, v9));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = rsqrtps(v24);
    *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    *(uint128_t *)&local_1f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v24);
    sub_140cf6220(((struct s_140380920_0 *)(v3)), ((struct s_14007c4d0_32 *)(local_238)), local_1f8, 0);
    v35 = a1->f0x7cc_32;
    if ((v35 >> 29) & 1) {
        a1->f0x7fc_8 = a1->f0x7fc_8 | 8;
        v36 = a1->f0x18_32;
        v37 = (uint64_t)v36 & 0x1ffff;
        if (v37 == 0x1ffff) {
            v38 = NULL;
        } else {
            v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v39 == NULL) {
                v38 = NULL;
            } else {
                v40 = v39->f0x30_32;
                v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                v38 = (struct s_140822230_34 *)((((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0);
            }
        }
        if (a1->f0x758_32 != 4) {
            return;
        }
        v42 = a1->f0x756_16;
        if (v42 != 0) {
            v43 = (void *)a1->f0x738_64;
            v44 = 32;
            v45 = 0;
            for (;;) {
                v46 = (struct s_140822230_35 *)sub_14540d1f0(*(uint32_u *)(((char *)(v43)) + v44));
                if (v46 == NULL || v46->f0x30_8 != 3) break;
                v47 = (struct s_140822230_40 *)sub_144f03110(v46->f0x9c_32);
                if (v47 == NULL) break;
                v43 = (void *)a1->f0x738_64;
                v48 = *(uint32_u *)(((char *)(v43)) + v44);
                v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4);
                if (*(uint16_u *)(v49 + 8) != (uint16_t)(v48 >> 16)) {
                    v50 = 0;
                } else {
                    v50 = *(uint64_u *)v49;
                }
                if (v47->f0x40_64 != v50) break;
                v45 = v45 + 1;
                if (v42 == v45) goto L_b24;
                v44 = v44 + 64;
            }
            v51 = 1;
            v52 = *(float_u *)(a1->f0x738_64 + ((uint64_t)(uint32_t)v45 << 6) + 8);
            if (a1->f0x7e0_f32 > 0.0f) {
                if (v38->f0x30_8 == 3) {
                    v53 = (struct s_140822230_32 *)a1->f0x780_64;
                    v54 = (void *)v53->f0x0_64;
                    ((fn_t)*(uint64_u *)(((char *)(v54)) + ((uint64_t)!((a1->f0x7d4_32 >> 14) & 1) << 3) + 40))(v53, local_1f8, v54);
                    v55 = *(uint128_t *)local_1f8;
                    v56 = *(uint128_t *)&local_1f8[16];
                    v57 = *(uint128_t *)&local_1f8[32];
                    *(uint128_t *)&local_238[48] = v57;
                    v58 = v_shuffle32x4(v57, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3);
                    v59 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v57, 0, 5, 2, 3);
                    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
                    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 6), v_shuffle32x4(v58, v58, 1, 2, 4, 5));
                    v62 = v_fadd32x4(v61, v_shuffle32x4(v58, v58, 0, 1, 6, 4));
                    v63 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v58, v61), v62, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v64 = rsqrtps(v63);
                    v65 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v55, 2, 0, 5, 4);
                    v66 = v_fadd32x4(v60, v65);
                    v67 = v_fsub32x4(v65, v60);
                    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v69 = v_shuffle32x4(v66, v67, 4, 1, 2, 3);
                    v70 = v_shuffle32x4(v66, v67, 0, 5, 2, 3);
                    v71 = *(uint32_u *)&local_1f8[20];
                    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                    v73 = (uint32_t)v68;
                    v74 = *(uint32_u *)local_1f8;
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = *(uint32_u *)&local_1f8[40];
                    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                    v78 = (uint32_t)v_fcmp_olt32x4(0, v62);
                    v79 = *(uint128_t *)&local_1f8[48];
                    *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v_shuffle32x4(v67, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v77) & v_fcmp_olt32x4(v72, v77), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v66, v67, 1, 0, 6, 6), v63, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v72), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v63, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 2, 5, 4), v63, 4, 1, 2, 3)))));
                    v80 = v_fround_rtz32x4(v_fmul32x4(v31, v79));
                    v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                    v82 = *(uint128_t *)&local_238[48];
                    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v80, u128(0xc2000000c2000000, 0xc2000000c2000000), v79), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
                    v83 = v_fmuladd32x4(v82, v82, v_fmuladd32x4(v56, v56, v_fmul32x4(v55, v55)));
                    v84 = rsqrtps(v83);
                    *(uint128_t *)&local_178[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                    sub_140cf6220(((struct s_140380920_0 *)(v3)), ((struct s_14007c4d0_32 *)(local_148)), local_178, 0);
                    v85 = (struct s_140822230_36 *)sub_144e63d10(v38->f0x9c_32);
                    v86 = v52 + (*(float_u *)(v85->f0x928_64 + 40) - *(float_u *)&local_148[24]);
                    v51 = !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v86) ^ u128(0x8000000080000000, 0x8000000080000000))), v86) > a1->f0x7e0_f32);
                }
            }
            if (v38->f0x30_8 != 3) {
                v87 = v52;
            } else {
                v87 = v52 + *(float_u *)(*(uint64_u *)(sub_144e63d10(v38->f0x9c_32) + 2344) + 40);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1888) = 0;
            if (__builtin_expect(!!((a1->f0x7cf_8 & 0x40) == 0), 0)) {
                v88 = u128(0x3f80000000000000, 0x0);
            } else {
                v89 = *(uint32_u *)&local_238[12];
                v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                local_188 = u128(0x3f800000, 0x0);
                v91 = *(uint128_t *)local_238;
                v92 = v_fadd32x4(v91, v91);
                v93 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                v94 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                v96 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                local_198 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v96), v94, v_fneg32x4(v_fmuladd32x4(v93, v95, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v94, v92, v_fmul32x4(v95, v90)), v_fmuladd32x4(v_fneg32x4(v90), v96, v_fmul32x4(v93, v92)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_238[32]);
                sub_140822e30(((struct s_140822e30_0 *)(local_1f8)), &local_198, &local_188);
                v97 = *(uint128_t *)local_1f8;
                v98 = *(uint128_t *)&local_1f8[16];
                v99 = *(uint128_t *)&local_1f8[32];
                v100 = v_shuffle32x4(v99, v_shuffle32x4(v97, v98, 0, 5, 2, 3), 4, 5, 2, 3);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 6), v_shuffle32x4(v100, v100, 1, 2, 4, 5));
                v102 = v_fadd32x4(v101, v_shuffle32x4(v100, v100, 0, 1, 6, 4));
                v103 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v100, v101), v102, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v104 = (uint32_t)v_fcmp_olt32x4(0, v102);
                v105 = rsqrtps(v103);
                v106 = v_shuffle32x4(v_shuffle32x4(v98, v99, 4, 5, 2, 3), v97, 2, 0, 5, 4);
                v107 = v_shuffle32x4(v_shuffle32x4(v97, v98, 4, 5, 2, 3), v99, 0, 5, 2, 3);
                v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 4);
                v109 = v_fadd32x4(v106, v108);
                v110 = v_fsub32x4(v106, v108);
                v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v112 = *(uint32_u *)&local_1f8[40];
                v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                v114 = v_shuffle32x4(v109, v110, 4, 1, 2, 3);
                v115 = v_shuffle32x4(v109, v110, 0, 5, 2, 3);
                v116 = (uint32_t)v111;
                v117 = *(uint32_u *)local_1f8;
                v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                v119 = *(uint32_u *)&local_1f8[20];
                v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                v88 = v_select32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), v_shuffle32x4(v110, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v118, v113) & v_fcmp_olt32x4(v120, v113), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v109, v110, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v118, v120), v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v115, v115, 1, 2), v103, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v114, v114, 0, 2, 5, 4), v103, 4, 1, 2, 3)))));
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1904) = v88;
            if (v51 == 0) {
                a1->f0x804_8 = a1->f0x804_8 | 2;
            } else {
                a1->f0x768_f32 = v87 - *(float_u *)&local_238[24];
                a1->f0x804_8 = a1->f0x804_8 | 2;
            }
        }
    L_b24:
        sub_144e71130(a1->f0x750_32);
        a1->f0x756_16 = 0;
        a1->f0x758_32 = 0;
        v121 = (void *)a1->f0x738_64;
        if (v121 != NULL) {
            memset(v121, 0, (uint32_t)a1->f0x754_16 << 6);
            if (a1->f0x754_16 != 0) {
                v122 = 0;
                v123 = 42;
                do {
                    v122 = v122 + 1;
                    v124 = a1->f0x738_64 + v123;
                    *(uint64_u *)(v124 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v124 = 0;
                    *(uint16_u *)(v124 - 2) = 0xffff;
                    v123 = v123 + 64;
                } while (v122 < a1->f0x754_16);
            }
        }
    } else if ((v35 >> 30) & 1) {
        v125 = *(uint32_u *)&local_238[12];
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        local_1a8 = u128(0x3f800000, 0x0);
        v127 = *(uint128_t *)local_238;
        v128 = v_fadd32x4(v127, v127);
        v129 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v130 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
        v131 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v132 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
        local_1b8 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v132), v130, v_fneg32x4(v_fmuladd32x4(v129, v131, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v130, v128, v_fmul32x4(v131, v126)), v_fmuladd32x4(v_fneg32x4(v126), v132, v_fmul32x4(v129, v128)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_238[32]);
        sub_140822e30(((struct s_140822e30_0 *)(local_1f8)), &local_1b8, &local_1a8);
        v133 = *(uint128_t *)local_1f8;
        v134 = *(uint128_t *)&local_1f8[16];
        v135 = *(uint128_t *)&local_1f8[32];
        v136 = v_shuffle32x4(v135, v_shuffle32x4(v133, v134, 0, 5, 2, 3), 4, 5, 2, 3);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 6), v_shuffle32x4(v136, v136, 1, 2, 4, 5));
        v138 = v_fadd32x4(v137, v_shuffle32x4(v136, v136, 0, 1, 6, 4));
        v139 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v136, v137), v138, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v140 = rsqrtps(v139);
        v141 = v_shuffle32x4(v_shuffle32x4(v134, v135, 4, 5, 2, 3), v133, 2, 0, 5, 4);
        v142 = v_shuffle32x4(v_shuffle32x4(v133, v134, 4, 5, 2, 3), v135, 0, 5, 2, 3);
        v143 = v_shuffle32x4(v142, v142, 1, 2, 4, 4);
        v144 = v_fadd32x4(v141, v143);
        v145 = v_fsub32x4(v141, v143);
        v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v147 = *(uint32_u *)&local_1f8[40];
        v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
        v149 = v_shuffle32x4(v144, v145, 4, 1, 2, 3);
        v150 = v_shuffle32x4(v144, v145, 0, 5, 2, 3);
        v151 = (uint32_t)v146;
        v152 = *(uint32_u *)local_1f8;
        v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
        v154 = *(uint32_u *)&local_1f8[20];
        v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
        v156 = (uint32_t)v_fcmp_olt32x4(0, v138);
        *(uint128_t *)(((char *)((void *)a1)) + 1904) = v_select32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v146, 3, 3, 7, 7), v_shuffle32x4(v145, v139, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v153, v148) & v_fcmp_olt32x4(v155, v148), v_fmul32x4(v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v144, v145, 1, 0, 6, 6), v139, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v153, v155), v_fmul32x4(v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v150, v150, 1, 2), v139, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 2, 5, 4), v139, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)a1)) + 1888) = 0;
        a1->f0x804_8 = a1->f0x804_8 | 2;
    }
    if ((a1->f0x804_8 & 2) != 0) {
        v157 = *(uint128_t *)(((char *)((void *)a1)) + 1888);
        v158 = *(uint32_u *)(a1->f0x780_64 + 52);
        *(uint128_t *)local_1f8 = *(uint128_t *)(((char *)((void *)a1)) + 1904);
        *(uint128_t *)&local_1f8[16] = v157;
        sub_140822db0(((struct s_140380920_0 *)(v3)), local_1f8, v158);
    }
    return;
}

uint128_t sub_140822d70(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 15)(a1);
}

void *class_1463cc000::vf5(void *a2)
{
    sub_140cf6980(this, a2, 1.0f);
    return a2;
}

void sub_140822db0(struct s_140822db0_0 *a1, void *a2, float a3)
{
    struct s_140822db0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140822db0_32 *)a1->f0x3b0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140822db0_32 *)sub_144f97130(80);
        a1->f0x3b0_64 = (uint64_t)v1;
        v2 = *(uint32_u *)&g_14abbef40;
        v1->f0x44_32 = f32_to_i64_trunc(a3 * 1000.0f);
        v1->f0x40_32 = v2;
        *(v256_u *)v1 = *(v256_u *)a2;
    }
    *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)a2;
    return;
}

void sub_140822e30(struct s_140822e30_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v5;
    uint32_t local_8c;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x10_32 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    local_68 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)a2;
    if ((uint8_t)sub_140822fb0(((struct s_140005030_32 *)(&local_78)), &local_68, local_88, &local_8c) != 0) {
        v1 = local_8c;
        v2 = *(float_u *)local_88;
        v3 = *(float_u *)&local_88[4];
        v4 = *(float_u *)&local_88[8];
        v5 = cosf(v1);
        v6 = as_f32((uint32_t)as_u128(sinf(v1)));
        v7 = v4 * v6;
        v8 = 1.0f - as_f32((uint32_t)v5);
        a1->f0x0_f32 = f32_fma(v8, v2 * v2, as_f32((uint32_t)v5));
        a1->f0x14_f32 = f32_fma(v8, v3 * v3, as_f32((uint32_t)v5));
        a1->f0x28_f32 = f32_fma(v8, v4 * v4, as_f32((uint32_t)v5));
        v9 = v2 * v8;
        v10 = v3 * v9;
        v11 = v4 * v9;
        a1->f0x4_f32 = v10 + v7;
        a1->f0x10_f32 = v10 - v7;
        v12 = v3 * v6;
        v13 = v2 * v6;
        a1->f0x8_f32 = v11 - v12;
        a1->f0x20_f32 = v11 + v12;
        v14 = v8 * (v3 * v4);
        a1->f0x18_f32 = v14 + v13;
        a1->f0x24_f32 = v14 - v13;
    }
    return;
}

int8_t sub_140822fb0(struct s_140822fb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    float v3, v23;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(0.99999f > v3)), 0)) {
        return 0.99999f > v3;
    }
    *(uint128_t *)a3 = *(uint128_t *)a1;
    *(uint32_u *)a4 = 0x40490fdb;
    if (__builtin_expect(!!(!(v3 > -0.99999f)), 0)) {
        if (__builtin_expect(!!(!(0.57735026f > as_f32(a1->f0x0_32 & 0x7fffffff))), 0)) {
            if (0.57735026f > as_f32(a1->f0x4_32 & 0x7fffffff)) {
                v4 = 0x3f80000000000000;
            } else {
                v4 = u128(0x3f800000, 0x0);
            }
        } else {
            v4 = 0x3f800000;
        }
        v5 = *(uint128_t *)a3;
        v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    } else {
        v11 = *(uint128_t *)a2;
        v12 = *(uint128_t *)a3;
        v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)), 0)) {
            v19 = (uint32_t)v18;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = rcpps(v20);
            *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v13);
            if (!(v3 > 0.0f)) {
                if (!(as_f32((uint32_t)v18) > -1.0f)) {
                    v22 = 0xbfc90fdb;
                } else if (!(1.0f > as_f32((uint32_t)v18))) {
                    v22 = 0x3fc90fdb;
                } else {
                    v22 = asinf(v18);
                }
                v23 = 3.1415927f - as_f32((uint32_t)v22);
            } else if (!(as_f32((uint32_t)v18) > -1.0f)) {
                v23 = -1.5707964f;
            } else if (!(1.0f > as_f32((uint32_t)v18))) {
                v23 = 1.5707964f;
            } else {
                v23 = as_f32((uint32_t)as_u128(asinf(v18)));
            }
        } else {
            *(uint64_u *)a3 = 0x3f800000;
            *(uint64_u *)(((char *)(a3)) + 8) = 0;
            v23 = 0.0f;
        }
        *(float_u *)a4 = v23;
    }
    return 0.99999f > v3;
}

void sub_140823240(struct s_140823240_0 *a1, struct s_140823240_1 *a2, void *a3)
{
    uint128_t v1, v2, v22, v25;
    struct s_140823240_34 *v3, *v18, *v20;
    uint64_t v4, v5, v6, v8, v15, v17, v26;
    uint32_t v7;
    v256_t v9, v10, v11, v12, v13, v14;
    uint16_t v16;
    void *v19, *v21;
    struct s_140823240_37 *v23;
    struct s_1400d0320_1 *v24;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        v2 = VCALL(a2, 66)(a2);
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 2344) + 44);
    }
    sub_144e71130(a1->f0x750_32);
    a1->f0x756_16 = 0;
    a1->f0x758_32 = 0;
    v3 = (struct s_140823240_34 *)a1->f0x738_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x754_16 << 6);
        if (a1->f0x754_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x738_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x754_16);
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v7 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8d8[32] = v7;
            }
            memcpy(local_8b0, local_dc0, v8);
            *(uint32_u *)&local_8d8[36] = v7;
        }
        v9 = *(v256_u *)&local_dc0[1056];
        v10 = *(v256_u *)&local_dc0[1088];
        v11 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v10;
        *(v256_u *)&local_8b0[1056] = v9;
        v12 = *(v256_u *)&local_dc0[1144];
        v13 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v11;
        *(v256_u *)local_438 = v12;
        *(v256_u *)&local_438[32] = v13;
        v14 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v14;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 1848;
    if (a1->f0x758_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1848)));
    }
    v15 = a1->f0x738_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        sub_144ec6720();
        v16 = a1->f0x754_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_140823240_34 *)sub_144f97130(v17);
        if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        a1->f0x738_64 = (uint64_t)v18;
        sub_144ec6670();
        a1->f0x75c_8 = 1;
        v15 = a1->f0x738_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v15)), a1->f0x754_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 1848;
    v21 = (void *)sub_144febb80(local_8d8);
    v22 = (uint32_t)v2;
    *(uint128_t *)local_de8 = v_fadd32x4(v1, u128(0x3f800000, 0x0));
    local_df8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fadd32x4(v1, u128(0xc1100000, 0x0));
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v21, local_de8, &local_df8, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a2, 225, 0);
    *(uint64_u *)local_de8 = 0;
    *(ptr_u *)&local_de8[8] = (void *)sub_140313e60;
    sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), local_de8);
    if ((a1->f0x7d2_8 & 0x40) != 0) {
        v23 = (struct s_140823240_37 *)VCALL(a1, 22)(a1, local_de8);
        v24 = (struct s_1400d0320_1 *)sub_144fde790(v23->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v23->f0x4c_8);
        if (v24 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), v24, 0);
        }
    }
    *(uint64_u *)&local_8b0[1096] = 8324;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(a2, 31)(a2), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v25);
    *(uint32_u *)&local_8b0[1120] = v25;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}
