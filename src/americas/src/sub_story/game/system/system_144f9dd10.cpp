#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f9dd10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/control/control_1409f0e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9260.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"

void class_146306bb0::vf13(struct s_144f9dd10_1 *a2, struct s_144f9dd10_2 *a3)
{
    void *v1;
    int32_t v2;
    struct s_144f9dd80_2 *v3;
    uint64_t v4;

    v1 = (void *)(a2->f0x10_64 + 0xd9a0);
    if (*(uint8_t *)v1 != 2) {
        v2 = a3->f0x8_32;
        if (v2 != 0) {
            v3 = (struct s_144f9dd80_2 *)a3->f0x0_64;
            v4 = (int64_t)v2 * 176;
            do {
                sub_144f9dd80(this, ((struct s_144f9dd80_1 *)(a2)), v3, v1);
                v3 = ((struct s_144f9dd80_2 *)(((char *)((void *)v3)) + 176));
                v4 = v4 - 176;
            } while (v4 != 0);
        }
    }
    return;
}

uint64_t sub_144f9dd80(struct class_146306bb0 *a1, struct s_144f9dd80_1 *a2, struct s_144f9dd80_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v10, v12, v16, v19, v20, v21, v23, v24, v28, v34, v35, v36, v37, v39, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint64_t v4, v18, v26, v31, v41, v43;
    uint32_t v6, v7, v8, v9, v22, v29, v30;
    float v11;
    struct s_144f9dd80_33 *v13;
    uint16_t v14;
    void *v15, *v25, *v27, *v42;
    struct s_144f9dd80_34 *v17;
    struct s_144f9dd80_35 *v32;
    struct s_144e4be50_0 *v33;
    uint8_t v38;
    struct s_144f9dd80_36 *v40;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v2 = a3->f0x1c_32;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = a2->f0x0_64 + 944;
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v7 = (a3->f0x8c_32 + v6) * 0x19660d + 0x3c6ef35f;
    v8 = v7 * 0x19660d + v6;
    v9 = ((v8 >> 16) ^ v8) * 0x19660d + ((v7 >> 16) ^ v7);
    v10 = -(uint32_t)a1->f0x38_8;
    v11 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v9 >> 9) ^ (v9 >> 25)) | 0x3f800000), 0xbf800000));
    v12 = (uint128_t)as_u32(1.0f - v11);
    v13 = (struct s_144f9dd80_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(*(uint64_u *)(a2->f0x8_64 + 152))));
    v14 = a1->f0x18_16;
    if (v14 == 0) {
        v15 = (void *)a1->f0x28_64;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = *(uint128_t *)v15;
        }
    } else {
        v17 = (struct s_144f9dd80_34 *)a1->f0x10_64;
        v18 = (uint64_t)v14 - 1;
        v16 = *(uint128_t *)(((char *)((void *)v17)) + ((uint64_t)(uint32_t)v18 << 5) + 16);
        if (v14 != 1) {
            v19 = v17->f0x20_32;
            v20 = *(uint128_t *)&v17->f0x20_32;
            v21 = *(uint128_t *)(((char *)((void *)v17)) + 48);
            if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = *(uint128_t *)v17;
                v23 = v20;
                v24 = v21;
                v21 = *(uint128_t *)(((char *)((void *)v17)) + 16);
            } else {
                v25 = ((char *)((void *)v17)) + 80;
                for (;;) {
                    v26 = v18 - 1;
                    if (v18 == 1) goto L_b9;
                    v27 = ((char *)(v25)) - 16;
                    v28 = *(uint32_u *)v27;
                    v23 = *(uint128_t *)v27;
                    v24 = *(uint128_t *)v25;
                    if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v18 = v26;
                        v25 = ((char *)(v25)) + 32;
                        v20 = v23;
                        v21 = v24;
                    } else {
                        v22 = v20;
                        break;
                    }
                }
            }
            v16 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fsub32x4(v5, v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0))), v_fsub32x4(v24, v21), v21);
        }
    }
L_b9:
    if (v13 != NULL) {
        v29 = v13->f0x28_32;
        if (v29 != 0) {
            v30 = a1->f0x30_32;
            v31 = v30 / v29;
            v32 = ((struct s_144f9dd80_35 *)(*(ptr_u *)(v13->f0x20_64 + ((uint64_t)(v30 % v29) << 3))));
            if (v32 == NULL) {
                v13 = (struct s_144f9dd80_33 *)v31;
            } else {
                v13 = ((struct s_14017f470_34 *)(((char *)((void *)a3)) + 128));
                do {
                    if (v30 != v32->f0x0_32) goto continue_144f9df99;
                    v33 = (struct s_144e4be50_0 *)v32->f0x8_64;
                    if (v33 == NULL) break;
                    local_f8 = v5;
                    local_b8 = v16;
                    v13 = (struct s_144f9dd80_33 *)sub_144e4be50(v33, &local_c8, &local_b8, &local_f8, ((uint64_t)(v13)), v4);
                    v16 = local_c8;
                    break;
                continue_144f9df99:
                    v32 = (struct s_144f9dd80_35 *)v32->f0x10_64;
                } while (v32 != NULL);
            }
        }
    }
    v34 = (uint32_t)v16;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v35), v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)), v35);
    if (a1->f0x58_8 == 0) {
        v37 = *(uint128_u *)(((char *)((void *)a3)) + 32);
        v36 = v_fmul32x4(v36, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v37, 3, 3, 3, 3)));
    }
    if ((v_fcmp_une32x4(v36, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (uint64_t)v13;
    }
    v38 = *(uint8_t *)a4;
    if (v38 != 0) {
        if (v38 != 1) {
            v39 = 0;
            v13 = (struct s_144f9dd80_33 *)(uint64_t)v38;
        } else {
            v39 = *(uint128_t *)(((char *)(a4)) + 64);
            v13 = (struct s_144f9dd80_33 *)(uint64_t)v38;
        }
    } else if (*(uint8_t *)(((char *)(a4)) + 49) != 1 || a3->f0x76_16 == 0xffff) {
        v40 = ((struct s_141bd92e0_36 *)(*(ptr_u *)&g_146b16378));
        local_e8 = v1;
        v41 = *(uint64_u *)&g_14a92da40;
        v42 = ((char *)(a4)) + 52;
        v43 = v40->f0x178_64;
        if (v43 != (uint64_t)sub_144f9e250) {
            v13 = (struct s_144f9dd80_33 *)((fn_t)v43)(v41, &local_f8, &local_e8, v42);
        } else {
            v13 = (struct s_144f9dd80_33 *)sub_144f9e250(__noarg, &local_f8, &local_e8, ((struct s_140119bf0_0 *)(v42)));
        }
        v39 = local_f8;
    } else {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v39);
        v13 = (struct s_144f9dd80_33 *)(uint64_t)v38;
    }
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v39, 0, 0, 1, 2, 7),   0,   &v44);
    a3->f0x70_64 = v44;
    if (*(uint8_t *)(((char *)(a4)) + 48) == 1) {
        v45 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
        v50 = rcpps(v49);
        v39 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v49) & v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v49, *(uint128_u *)(((char *)(a4)) + 32)), *(uint128_u *)(((char *)(a4)) + 16)), v39), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
    }
    if ((a3->f0x8a_8 & 0x10) == 0) {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v51);
        v52 = v_fmul32x4(v51, v_shuffle32x4(v51, v51, 3, 3, 7, 7));
        v53 = v_fsub32x4(v39, v52);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        local_d8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56), v_fmul32x4(v_fmul32x4(v36, v3), v53), v52), v_fmin_x86_32x4(v52, v39)), v_fmax_x86_32x4(v52, v39));
        sub_144eb9160(((struct s_14013e810_0 *)(a3)), &local_d8);
    }
    return (uint64_t)v13;
}

void *sub_144f9e250(uint64_t a1, void *a2, void *a3, struct s_144f9e250_3 *a4)
{
    uint128_t local_38;
    uint8_t local_20[24];

    *(uint8_t *)&local_20[9] = 0;
    *(uint64_u *)&local_20[16] = 0;
    *(uint64_u *)local_20 = a4->f0x0_64;
    *(uint8_t *)&local_20[8] = a4->f0x8_8;
    *(uint8_t *)&local_20[10] = a4->f0x9_8;
    local_38 = *(uint128_t *)a3;
    sub_144f9e2b0(a2, &local_38, ((struct s_1400fe7d0_3 *)(local_20)));
    return a2;
}
