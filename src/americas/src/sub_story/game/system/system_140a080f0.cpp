#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_1405e5710.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/task/ai_14524cff0.h"

void class_1466d1a20::vf13(struct s_1405e5710_1 *a2, struct s_140a080f0_2 *a3)
{
    struct s_140a080f0_32 *v1;
    struct s_140a080f0_34 *v2;
    int32_t v3;
    struct s_140a082c0_2 *v4;
    uint64_t v5;
    uint8_t local_88[96];

    v1 = (struct s_140a080f0_32 *)a2->f0x8_64;
    if (v1->f0xb0_64 == 0) {
        return;
    }
    v2 = ((struct class_1466d1380 *)(*(ptr_u *)(v1->f0x88_64 + 64)));
    if (v2 != NULL && v2->f0x18c_32 == 3) {
        sub_140a08190(((void *)(a2->f0x0_64)), v1, local_88);
        v3 = a3->f0x8_32;
        if (v3 != 0) {
            v4 = (struct s_140a082c0_2 *)a3->f0x0_64;
            v5 = (int64_t)v3 * 176;
            do {
                sub_140a082c0(this, a2, v4, local_88);
                v4 = ((struct s_140a082c0_2 *)(((char *)((void *)v4)) + 176));
                v5 = v5 - 176;
            } while (v5 != 0);
        }
    }
    return;
}

void sub_140a08190(void *a1, struct s_140a08190_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    float v4;
    struct s_140a08190_32 *v5;
    v256_t v9;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = a2->f0xb0_64 + 112;
    v2 = *(uint32_u *)v1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(float_u *)v1;
    *(uint128_t *)(((char *)(a3)) + 48) = v3;
    v5 = (struct s_140a08190_32 *)a2->f0xb0_64;
    v6 = v5->f0x74_32;
    v7 = v5->f0x60_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)(((char *)(a3)) + 80) = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v9 = *(v256_u *)(((char *)(a1)) + 528);
    v10 = *(uint32_u *)(a2->f0xb0_64 + 100);
    *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(a1)) + 560);
    *(v256_u *)local_d8 = v9;
    sub_14524d120(a2, ((struct s_140118050_0 *)(local_98)), local_d8);
    v11 = *(uint128_t *)&local_98[16];
    v12 = *(uint128_t *)&local_98[48];
    *(uint128_t *)(((char *)(a3)) + 32) = v11;
    v13 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v11);
    v14 = (uint128_t)as_u32(v4 + 0.01f);
    v15 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v3, v8), v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v3);
    v16 = rcpps(v15);
    v17 = v_fadd32x4(v13, v12);
    *(uint128_t *)(((char *)(a3)) + 64) = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    *(uint128_t *)a3 = v17;
    *(uint128_t *)(((char *)(a3)) + 16) = v_fsub32x4(v12, v_fadd32x4(v13, v17));
    return;
}

uint64_t sub_140a082c0(struct class_1466d1a20 *a1, struct s_140a082c0_1 *a2, struct s_140a082c0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v9, v12, v13, v14, v16, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v36, v37, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63;
    uint64_t v4, v11, v18, v23, v35;
    struct s_140a082c0_33 *v6;
    uint16_t v7;
    void *v8, *v17, *v19;
    struct s_140a082c0_34 *v10;
    uint32_t v15, v21, v22, v38, v39, v40, v41, v42, v43;
    struct s_140a082c0_35 *v24;
    struct s_144e4be50_0 *v25;
    float v44;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a3->f0x1c_32;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = a3->f0xa0_32;
    v4 = a2->f0x0_64 + 944;
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = (struct s_140a082c0_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(*(uint64_u *)(a2->f0x8_64 + 152))));
    v7 = a1->f0x18_16;
    if (v7 == 0) {
        v8 = (void *)a1->f0x28_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)v8;
        }
    } else {
        v10 = (struct s_140a082c0_34 *)a1->f0x10_64;
        v11 = (uint64_t)v7 - 1;
        v9 = *(uint128_t *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)v11 << 5) + 16);
        if (v7 != 1) {
            v12 = v10->f0x20_32;
            v13 = *(uint128_t *)&v10->f0x20_32;
            v14 = *(uint128_t *)(((char *)((void *)v10)) + 48);
            if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v15 = *(uint128_t *)v10;
                v16 = v14;
                v14 = *(uint128_t *)(((char *)((void *)v10)) + 16);
            } else {
                v17 = ((char *)((void *)v10)) + 80;
                v15 = v13;
                for (;;) {
                    v18 = v11 - 1;
                    if (v11 == 1) goto L_b9;
                    v19 = ((char *)(v17)) - 16;
                    v20 = *(uint32_u *)v19;
                    v13 = *(uint128_t *)v19;
                    v16 = *(uint128_t *)v17;
                    if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v11 = v18;
                        v17 = ((char *)(v17)) + 32;
                        v15 = v13;
                        v14 = v16;
                    } else {
                        break;
                    }
                }
            }
            v9 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fsub32x4(v5, v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0))), v_fsub32x4(v16, v14), v14);
        }
    }
L_b9:
    if (v6 != NULL) {
        v21 = v6->f0x28_32;
        if (v21 != 0) {
            v22 = a1->f0x30_32;
            v23 = v22 / v21;
            v24 = ((struct s_140a082c0_35 *)(*(ptr_u *)(v6->f0x20_64 + ((uint64_t)(v22 % v21) << 3))));
            if (v24 == NULL) {
                v6 = (struct s_140a082c0_33 *)v23;
            } else {
                v6 = ((struct s_14017f470_34 *)(((char *)((void *)a3)) + 128));
                do {
                    if (v22 != v24->f0x0_32) goto continue_140a0844f;
                    v25 = (struct s_144e4be50_0 *)v24->f0x8_64;
                    if (v25 == NULL) break;
                    local_d8 = v5;
                    local_e8 = v9;
                    v6 = (struct s_140a082c0_33 *)sub_144e4be50(v25, &local_f8, &local_e8, &local_d8, ((uint64_t)(v6)), v4);
                    v9 = local_f8;
                    break;
                continue_140a0844f:
                    v24 = (struct s_140a082c0_35 *)v24->f0x10_64;
                } while (v24 != NULL);
            }
        }
    }
    v26 = *(uint128_t *)(((char *)(a4)) + 16);
    v27 = v_fsub32x4(*(uint128_t *)a4, v2);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(u128(0xab8cbcccab8cbccc, 0xab8cbcccab8cbccc), v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v31 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v33, v30), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v27 = v_fadd32x4(v27, v26);
        } else {
            v34 = rcpps(v33);
            v27 = v_fmuladd32x4(v_fneg32x4(v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
        }
    }
    if ((a3->f0x8a_8 & 0x10) == 0) {
        v35 = a1->f0x34_32;
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v36);
        v37 = *(uint128_t *)(((char *)(a4)) + 32);
        v38 = (uint32_t)((v35 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v39 = (a3->f0x8c_32 + v38) * 0x19660d + 0x3c6ef35f;
        v40 = (v39 >> 16) ^ v39;
        v41 = v39 * 0x19660d + v38;
        v42 = ((v41 >> 16) ^ v41) * 0x19660d + v40;
        v43 = -(uint32_t)a1->f0x38_8;
        v44 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v42 >> 9) ^ (v42 >> 25)) | 0x3f800000), 0xbf800000));
        v45 = (uint128_t)as_u32(1.0f - v44);
        v46 = (uint32_t)v9;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = *(uint128_t *)(((char *)(a4)) + 80);
        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52);
        v54 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v53, v27), 0x3f800000);
        v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7)), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v56 = v_shuffle32x4(v_fmul32x4(v55, v36), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), v_fmul32x4(v55, v50), v_fmuladd32x4(v_fneg32x4(v50), v55, u128(0x8000000080000000, 0x8000000080000000))), v27);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v53, v51), *(uint128_u *)(((char *)(a4)) + 48)), *(uint128_u *)(((char *)(a4)) + 64)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_108 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v61), v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0x3f800000), v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v47), v47), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)a2)) + 32)), v_fmuladd32x4(v_fneg32x4(v63), v63, v63)), v_fmul32x4(v36, v_shuffle32x4(v36, v36, 3, 3, 7, 7)));
        ((void (*)(FD_ANYARGS))sub_144eb9160)(a3, &local_108, (uint8_t)v40);
        v6 = (struct s_140a082c0_33 *)(uint64_t)v43;
    }
    return (uint64_t)v6;
}
