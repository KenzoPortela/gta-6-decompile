#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14530baf0.h"

int32_t sub_14027a5a0(struct s_14027a5a0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v11, v15, v18, v19, v35, v39, v40, v44, v46, v48;
    bool v3, v45, v50, v54;
    void *v6;
    uint64_t v7, v12, v14, v16, v20, v36, v38, v41, v43;
    int32_t v8;
    uint128_t v9, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v42;
    float v10, v34;
    struct s_14027a5a0_32 *v13;
    struct s_14027a5a0_33 *v17;
    struct s_14027a5a0_35 *v37;
    int64_t v47, v49, v51, v52, v53;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint32_u *)&g_149090138;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149090138, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14999f02c;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_149090138);
                return v5;
            }
            v6 = *(ptr_u *)&g_14999f030;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0.0f;
            v11 = v4;
            do {
                v12 = v7 << 3;
                v13 = *(ptr_u *)(v6 + v12);
                if (v13 == NULL) goto continue_b35;
                if (!((a1->f0x10_32 >> (v13->f0x0_32 & 0x1f)) & 1)) goto continue_b35;
                v14 = a1->f0x18_64;
                if (v14 != 0) {
                    v15 = v13->f0x490_32;
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                        if (v17 != NULL) {
                            v18 = v17->f0x30_32;
                            v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                            if (v14 == ((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64)) goto continue_b35;
                        }
                    }
                }
                *(uint128_t *)local_118 = 0;
                local_108 = 0;
                local_f8 = *(uint128_t *)a1;
                v20 = sub_14530baf0(v13, &local_f8, local_118, &local_108);
                v6 = *(ptr_u *)&g_14999f030;
                if ((uint8_t)v20 != 0) {
                    v21 = *(uint128_t *)((void *)a1 + 32);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
                        v22 = v_shuffle32x4(v_fmul32x4(v21, local_108), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
                        v27 = v_fmul32x4(v24, v24);
                        v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v29 = rsqrtps(v26);
                        v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v26);
                        if (as_f32((uint32_t)v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v28), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v28))) > a1->f0x30_f32) {
                            v11 = *(uint32_u *)&g_14999f02c;
                            goto continue_b35;
                        }
                    }
                    v31 = *(uint128_t *)local_118;
                    v8 = v8 + 1;
                    v9 = v_fadd32x4(v9, v31);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    if (!(v34 > v10)) {
                        v11 = *(uint32_u *)&g_14999f02c;
                        goto continue_b35;
                    }
                    v35 = *(uint32_u *)(*(uint64_u *)(v6 + v12) + 1168);
                    v36 = (uint64_t)v35 & 0x1ffff;
                    if (v36 != 0x1ffff) {
                        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                        if (v37 == NULL) {
                            v38 = 0;
                        } else {
                            v39 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                            v40 = v37->f0x30_32;
                            v38 = (((v35 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v40) ^ v40)) != 0 ? 0 : v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64;
                        }
                        a1->f0x50_64 = v38;
                        v11 = *(uint32_u *)&g_14999f02c;
                        v10 = v34;
                        goto continue_b35;
                    }
                    v41 = 0;
                    a1->f0x50_64 = v41;
                    v10 = v34;
                }
                v11 = *(uint32_u *)&g_14999f02c;
            continue_b35:
                v7 = v7 + 1;
            } while (v7 < v11);
            if (v8 < 1) {
                v5 = 0;
            } else {
                v42 = (uint128_t)as_u32(1.0f / (float)v8);
                *(uint128_t *)((void *)a1 + 64) = v_fmul32x4(v9, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                v5 = 1;
            }
            sub_140323580(&g_149090138);
            return v5;
        }
        v43 = v1;
        v44 = atomic_cas32((uint64_t)&g_149090138, v1, v1 + 256);
        v45 = v1 == v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)*(uint64_u *)&g_149090140 >> 7) & 0xffffff;
        v47 = *(uint64_u *)&g_149090140;
        v48 = v46;
        while (v48 != 0) {
            if (v47 < 4294967296) {
                pause();
                v47 = *(uint64_u *)&g_149090140;
            } else {
                v49 = atomic_cas64((uint64_t)&g_149090140, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                v50 = v47 == v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) {
                    v1 = v43;
                    goto continue_b1;
                }
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_149090140;
        do {
            *(uint64_u *)local_118 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_118) {
                if ((uint8_t)sub_140006180(&g_149090140, 1, local_118) != 0) {
                    v1 = v43;
                    goto continue_b1;
                }
            }
            v53 = atomic_cas64((uint64_t)&g_149090140, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_118 != (uint64_t)v52);
        v1 = v43;
    }
}
