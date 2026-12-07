#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14320b4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_1406f6d80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a340.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/camera/camera_1418f3c80.h"
#include "americas/src/sub_story/game/peds/peds_142008290.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"

void sub_14320b4f0(struct s_14320b4f0_0 *a1, uint128_t a2, void *a3, uint16_t a4, uint64_t a5)
{
    struct s_14320b4f0_32 *v1;
    uint32_t v2;
    struct s_14320b4f0_33 *v3;
    struct s_14320b4f0_34 *v4;
    void *v5;
    uint128_t v6;
    uint8_t v7;
    uint64_t v8;
    float v9;
    uint8_t local_d8[92];

    v1 = (struct s_14320b4f0_32 *)a1->f0x120_64;
    v2 = *(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_14320b4f0_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14320b4f0_34 *)v3->f0x11e8_64;
    }
    v5 = (void *)a5;
    if (a1->f0xe8_8 != 1) {
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            if (v4 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
                if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                    v6 = *(uint128_t *)(((char *)((void *)v4)) + 176);
                    v7 = (uint8_t)(v_fcmp_ole32x4(0, v6) & v_fcmp_ole32x4(v6, 0x40a00000)) & 1;
                    a1->f0xe9_8 = v7;
                    *(uint32_u *)v5 = a2;
                    goto L_b22;
                }
            }
            v8 = sub_140a9a340(a3, a4, local_d8, 5.0f, 0);
        } else {
            v9 = a1->f0xe4_f32 + *(float_u *)&g_14abbef4c;
            a1->f0xe4_f32 = v9;
            if (v1->f0x1490_f32 > 0.0f) {
                if (v9 >= f32_fma(as_f32((uint32_t)a2), -1.2f, 1.5f)) {
                    sub_1418f3c80(a1);
                }
            }
            v8 = sub_142008290(a1);
        }
        a1->f0xe9_8 = v8;
        *(uint32_u *)v5 = a2;
        v7 = v8;
    L_b22:
        if (v7 == 0) {
            if ((uint8_t)sub_144ddb170(a1->f0xea_16) == 0) {
                if ((uint8_t)sub_144ddb170(a1->f0xee_16) == 0) {
                    return;
                }
            }
            sub_14320c930(a1);
            return;
        }
    } else {
        *(float_u *)v5 = as_f32((uint32_t)a2) * 1.2f;
        a1->f0xe9_8 = 1;
    }
    if ((uint8_t)sub_144ddb170(a1->f0xea_16) != 0) {
        if ((uint8_t)sub_144ddb170(a1->f0xee_16) != 0) {
            return;
        }
    }
    sub_14320c810(a1);
    return;
}

void sub_14320b6e0(struct s_14320b6e0_0 *a1)
{
    uint64_t v1, v14, v20, v21, v27, v28, v30, v40, v52, v53, v54, v55;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v24, v31, v32, v33, v34, v35, v36, v37,
        v38, v39;
    void *v15, *v16, *v42, *v43, *v47, *v50, *v51;
    uint32_t v17, v18, v41;
    struct s_14320b6e0_33 *v19;
    struct s_14320b6e0_35 *v22;
    struct s_14320b6e0_37 *v23;
    uint8_t v25, v26;
    struct s_14320b6e0_38 *v29;
    v256_t v44, v45, v46, v48, v49;
    uint8_t local_ec8[80];
    uint8_t local_e78[64];
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1024];
    uint8_t local_9e0[120];
    uint8_t local_968[400];
    uint8_t local_7d8[572];
    uint8_t local_598[40];
    uint8_t local_570[1024];
    uint8_t local_170[120];
    uint8_t local_f8[80];

    v1 = *(uint64_u *)(a1->f0x120_64 + 8) & 0xfffffffffffffff0;
    v2 = *(uint128_t *)(v1 + 112);
    local_e18 = v2;
    sub_144dc3790(&local_e18, local_e08);
    v3 = *(uint128_t *)(v1 + 64);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmul32x4(v3, u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7));
    *(uint128_t *)&local_e78[16] = v_fadd32x4(v8, *(uint128_u *)local_e08);
    local_e28 = v2;
    sub_144dc3790(&local_e28, local_e08);
    *(uint128_t *)&local_e78[32] = v_fsub32x4(*(uint128_t *)local_e08, v8);
    local_e38 = v2;
    sub_144dc3790(&local_e38, local_e08);
    v9 = *(uint128_t *)(v1 + 80);
    *(ptr_u *)&local_ec8[48] = ((char *)((void *)a1)) + 128;
    *(ptr_u *)&local_ec8[72] = local_9e0;
    *(ptr_u *)&local_ec8[64] = local_170;
    *(ptr_u *)&local_ec8[56] = local_f8;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)&local_e78[48] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9), *(uint128_u *)local_e08);
    v14 = 0;
    do {
        v15 = ((char *)((void *)a1)) + v14 * 40;
        v16 = ((char *)(v15)) + 32;
        v17 = *(uint32_u *)v16;
        if (__builtin_expect(!!(v17 != 4), 0)) {
            v18 = v17;
        } else {
            if (*(uint16_u *)(((char *)(v15)) + 30) != 0) {
                v19 = ((struct s_1400095e0_35 *)(*(ptr_u *)v15));
                v20 = v19->f0x20_64;
                v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v21 + 8) == (uint16_t)(v20 >> 16)) {
                    v22 = ((struct s_14320b6e0_35 *)(*(ptr_u *)v21));
                    if (v22 != NULL) {
                        v23 = ((struct s_140003c30_33 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
                        if (v23 != NULL) {
                            v24 = *(uint128_t *)(((char *)((void *)v19)) + 48);
                            v25 = v23->f0x10_8;
                            v26 = v25;
                            v27 = v20 >> 32;
                            if ((uint16_t)(v20 >> 32) != 0xfffe && v25 == 6) {
                                *(ptr_u *)&local_ec8[40] = v23;
                                v28 = ((uint64_t)(sub_1403dc2f0(v22, v27)));
                                v29 = ((struct s_14048b700_65 *)(*(ptr_u *)&local_ec8[40]));
                                if ((uint16_t)v28 == 0xffff || (uint16_t)v28 >= v29->f0x9a_16) goto L_b15;
                                v30 = (uint16_t)v28;
                                v23 = ((struct s_140003c30_33 *)(*(ptr_u *)(v29->f0x70_64 + (v30 << 3))));
                                if (v23 == NULL) goto L_b15;
                                v26 = v23->f0x10_8;
                            }
                            if (v26 != 5) {
                                v31 = *(uint128_t *)(((char *)((void *)v23)) + 32);
                                v32 = *(uint128_t *)(((char *)((void *)v23)) + 48);
                                v33 = v_fsub32x4(v31, v32);
                                v34 = v_fadd32x4(v32, v31);
                                v35 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                v36 = v_fmul32x4(v33, v33);
                                v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                v39 = rsqrtps(v38);
                                v40 = *(uint64_u *)&local_ec8[48] + (v14 << 5);
                                *(uint128_t *)v40 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), u128(0x3f800000, 0x0));
                                *(float_u *)(v40 + 16) = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)) / (as_f32((uint32_t)v33) * as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)));
                                *(float_u *)(v40 + 20) = as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)) * 0.5f;
                            } else {
                                *(ptr_u *)&local_ec8[40] = v23;
                                *(uint64_u *)local_e08 = 30;
                                sub_14320c120(((struct s_1400763f0_34 *)(v23)), ((struct s_140005030_32 *)(local_e08)), v20 >> 48);
                                sub_14320c240(((struct s_140040580_32 *)(local_598)), ((struct s_14029b340_32 *)(*(uint64_u *)&local_ec8[40])), ((struct s_140001550_33 *)(local_e08)));
                                *(v256_u *)(*(uint64_u *)&local_ec8[48] + (v14 << 5)) = *(v256_u *)local_598;
                            }
                        }
                    }
                }
            }
        L_b15:
            v18 = *(uint32_u *)v16;
        }
        if (v18 == 3) goto continue_b30;
        *(uint32_u *)&local_968[368] = 0;
        *(uint128_u *)&local_968[376] = 0;
        *(ptr_u *)&local_968[392] = local_7d8;
        *(uint32_u *)&local_968[384] = 6;
        *(uint64_u *)&local_7d8[48] = 128;
        *(uint32_u *)&local_7d8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_598)));
        if (*(uint8_t *)(*(uint64_u *)local_598 + 30) != 3) {
            memcpy(local_e08, local_598, 1264);
        } else {
            v41 = *(uint32_u *)&local_598[36];
            *(v256_u *)local_e08 = *(v256_u *)local_598;
            *(uint64_u *)&local_e08[32] = 256;
            if (v41 != 0) {
                if (v41 >= 257) {
                    *(uint32_u *)&local_e08[32] = v41;
                }
                memcpy(local_de0, local_570, (uint64_t)v41 << 2);
                *(uint32_u *)&local_e08[36] = v41;
            }
            v42 = *(ptr_u *)&local_ec8[64];
            v43 = *(ptr_u *)&local_ec8[56];
            v44 = *(v256_u *)v42;
            v45 = *(v256_u *)(((char *)(v42)) + 32);
            v46 = *(v256_u *)(((char *)(v42)) + 64);
            v47 = *(ptr_u *)&local_ec8[72];
            *(v256_u *)(((char *)(v47)) + 77) = *(v256_u *)(((char *)(v42)) + 77);
            *(v256_u *)(((char *)(v47)) + 64) = v46;
            *(v256_u *)(((char *)(v47)) + 32) = v45;
            *(v256_u *)v47 = v44;
            v48 = *(v256_u *)v43;
            v49 = *(v256_u *)(((char *)(v43)) + 32);
            *(v256_u *)&local_968[48] = *(v256_u *)(((char *)(v43)) + 48);
            *(v256_u *)&local_968[32] = v49;
            *(v256_u *)local_968 = v48;
        }
        *(ptr_u *)local_e08 = local_968;
        sub_144e71130(*(uint32_u *)(((char *)(v15)) + 24));
        *(uint16_u *)(((char *)(v15)) + 30) = 0;
        *(uint32_u *)v16 = 0;
        v50 = *(ptr_u *)v15;
        if (v50 != NULL) {
            v51 = ((char *)(v15)) + 28;
            memset(v50, 0, (uint32_t)*(uint16_u *)v51 << 6);
            if (*(uint16_u *)v51 != 0) {
                v52 = 0;
                v53 = 42;
                do {
                    v52 = v52 + 1;
                    v54 = *(uint64_u *)v15 + v53;
                    *(uint64_u *)(v54 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v54 = 0;
                    *(uint16_u *)(v54 - 2) = 0xffff;
                    v53 = v53 + 64;
                } while (v52 < *(uint16_u *)v51);
            }
        }
        *(uint128_t *)local_e78 = *(uint128_t *)(local_ec8 + (v14 << 4) + 96);
        sub_14320c670(a1, ((struct s_140095710_0 *)(local_e08)), ((struct s_1400cb5a0_34 *)(v15)), local_e78);
        sub_1400d0610(((struct s_140095710_0 *)(local_e08)), 1);
        *(uint64_u *)&local_7d8[48] = 128;
        *(uint32_u *)&local_968[388] = 0;
        v55 = *(uint64_u *)&local_968[392];
        if (__builtin_expect(!!((uint64_t)local_7d8 != v55 && v55 != 0), 1)) {
            sub_144d9c130(v55);
        }
        *(uint32_u *)&local_968[384] = 6;
        *(uint64_u *)&local_968[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e08)));
    continue_b30:
        v14 = v14 + 1;
    } while (v14 != 3);
    return;
}

void sub_14320bce0(struct s_14320bce0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v35, v39, v40, v42;
    float v31, v33, v34, v36, v37, v38, v41, v43, v44;
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = v_fmul32x4(v5, v5);
    v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v7, v7), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v10 = rsqrtps(v8);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v8) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8);
    v12 = v_select32x4(v5, v_fmuladd32x4(v_fneg32x4(v11), v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v9));
    local_b8 = v12;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v14 = v_shuffle32x4(v_fmul32x4(v1, v13), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v2, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fmul32x4(v18, v18);
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v22 = v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v20, v20), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v23 = rsqrtps(v21);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21);
    v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fmul32x4(v25, v25);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v29 = v_fmuladd32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v27, v27), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v30 = rsqrtps(v28);
    v31 = a1->f0x94_f32;
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v28);
    v33 = a1->f0xb4_f32;
    v34 = v31 - v33;
    v35 = (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = a1->f0xd4_f32;
    v37 = v31 - v36;
    v38 = v33 - v36;
    v39 = (uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = (uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = a1->f0xe0_f32;
    v42 = v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(0, v_shuffle32x4(v12, insert128(v35, as_u32(f32_max_x86(as_f32((uint32_t)v35), v34)), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v22)), insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), v37)), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v32), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v29)), insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), v38)), 0, 32), 0, 4, 2, 3)), 0x3f8000003dcccccd);
    v43 = (a1->f0xb0_f32 + a1->f0x90_f32 + a1->f0xd0_f32) * 0.6f;
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43)));
    a1->f0xe0_f32 = f32_fma(as_f32((uint32_t)as_u128(exp2f(*(float_u *)&g_14abbef4c * -2.0f))), v41 - v44, v44);
    return;
}

void sub_14320c120(struct s_14320c120_0 *a1, struct s_14320c120_1 *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v10, v14, v18;
    uint64_t v3, v5, v6, v8, v9, v12, v13, v16, v17;
    uint16_t v7, v11, v15;

    v2 = a2->f0x4_32;
    v1 = a2->f0x0_32;
    if (v2 == v1) {
        v3 = v2;
    } else {
        v4 = v2 + 1;
        a2->f0x4_32 = v4;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 8) = a3;
        v3 = v4;
    }
    if ((uint32_t)v3 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = a1->f0x88_64 + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 8) << 4);
        if ((*(uint8_t *)(v6 + 3) & 7) == 0) {
            v7 = *(uint16_u *)(v6 + 10);
            if (v7 != 0xffff) {
                if (__builtin_expect(!!((uint32_t)v3 <= 9), 1)) {
                    v8 = (uint32_t)(v3 << 1);
                    v9 = 0;
                    while (*(uint16_u *)(((char *)((void *)a2)) + v9 + 8) != v7) {
                        v9 = v9 + 2;
                        if (v8 == v9) {
                            v10 = (uint32_t)v3 + 1;
                            a2->f0x4_32 = v10;
                            *(uint16_u *)(((char *)((void *)a2)) + v8 + 8) = v7;
                            v3 = v10;
                            break;
                        }
                    }
                }
            }
            v11 = *(uint16_u *)(v6 + 12);
            if (v11 != 0xffff) {
                if ((uint32_t)v3 <= 9) {
                    v12 = (uint32_t)(v3 << 1);
                    v13 = 0;
                    while (*(uint16_u *)(((char *)((void *)a2)) + v13 + 8) != v11) {
                        v13 = v13 + 2;
                        if (v12 == v13) {
                            v14 = (uint32_t)v3 + 1;
                            a2->f0x4_32 = v14;
                            *(uint16_u *)(((char *)((void *)a2)) + v12 + 8) = v11;
                            v3 = v14;
                            break;
                        }
                    }
                }
            }
            v15 = *(uint16_u *)(v6 + 14);
            if (v15 != 0xffff) {
                if ((uint32_t)v3 <= 9) {
                    v16 = (uint32_t)(v3 << 1);
                    v17 = 0;
                    while (*(uint16_u *)(((char *)((void *)a2)) + v17 + 8) != v15) {
                        v17 = v17 + 2;
                        if (v16 == v17) {
                            v18 = (uint32_t)v3 + 1;
                            a2->f0x4_32 = v18;
                            *(uint16_u *)(((char *)((void *)a2)) + v16 + 8) = v15;
                            v3 = v18;
                            break;
                        }
                    }
                }
            }
        }
        if ((uint32_t)v3 == v1) break;
        v5 = v5 + 1;
    } while (v5 < (uint32_t)v3);
    return;
}

void sub_14320c240(struct s_14320c240_0 *a1, struct s_14320c240_1 *a2, struct s_14320c240_2 *a3)
{
    uint128_t v1, v3, v4, v6, v7, v11, v12, v14, v22, v25, v28, v29, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint32_t v2;
    float v5, v19;
    void *v8, *v9, *v20, *v21, *v23, *v24;
    double v10, v13, v27, v30;
    v256_t v15, v16, v17;
    uint64_t v18, v26, v32;

    v1 = __undef128();
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = 0.0f;
        v6 = 0;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v8 = (void *)a2->f0x88_64;
        v9 = (void *)a2->f0xb0_64;
        v10 = (double)as_f32((uint32_t)v7);
        v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v7, v7, 1, 2, 6, 7));
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 160);
        v13 = (double)as_f32((uint32_t)v12);
        v14 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v12, v12, 1, 2, 6, 7));
        v15 = v_shuffle32x8(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v7, as_u64(v10), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v16 = v_shuffle32x8(v_shuffle64x4(zext256_128(v14), zext256_128(v14), 0, 0, 1, 3), zext256_128(insert128(v12, as_u64(v13), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v17 = v_shuffle64x4(v16, v16, 0, 1, 2, 0);
        v18 = 0;
        v19 = as_f32(trunc32_256(v17));
        v6 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = 0.0f;
        do {
            v20 = ((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v18 << 1) + 8) << 4);
            if ((*(uint8_t *)(((char *)(v20)) + 3) & 7) != 0) goto continue_b6;
            v21 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v20)) + 4) * 6;
            v22 = insert128((uint128_t)*(uint32_u *)v21, *(uint16_u *)(((char *)(v21)) + 4), 32, 16);
            v23 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v20)) + 6) * 6;
            v24 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v20)) + 8) * 6;
            v25 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v22, v22, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v15, v15, 0, 1, 2, 0), v17));
            v26 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v23)) + 2))), v14));
            v27 = f64_fma(v10, (double)(int32_t)*(int16_u *)v23, v13);
            v28 = insert128((uint128_t)as_u64(v27), as_u32((float)v27), 0, 32);
            v29 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v28, 0, 1, 2, 4);
            v30 = f64_fma(v10, (double)(int32_t)*(int16_u *)v24, v13);
            v31 = insert128((uint128_t)as_u64(v30), as_u32((float)v30), 0, 32);
            v32 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v24)) + 2))), v14));
            v33 = v_fsub32x4(v25, v29);
            v34 = v_shuffle32x4(v_shuffle32x4(insert128(v31, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v31, 0, 1, 2, 4);
            v35 = v_fsub32x4(v34, v29);
            v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            if ((v_fcmp_ugt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v42 = rcpps(v41);
                v19 = as_f32((uint32_t)v_fmul32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v36);
            }
            v6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v1, v6);
            v4 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v4, v25), v29), v34);
            v3 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v25), v29), v34);
            v5 = v19 + v5;
        continue_b6:
            v18 = v18 + 1;
        } while (v2 != v18);
    }
    v43 = v_fsub32x4(v3, v4);
    v44 = v_fmul32x4(v43, v43);
    a1->f0x10_f32 = as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)) / (as_f32((uint32_t)v43) * as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)));
    v45 = v_fadd32x4(v4, v3);
    a1->f0x14_f32 = as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)) * 0.5f;
    if (v5 > 0.0f) {
        v46 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v47 = rcpps(v46);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v6);
    }
    v48 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v6), u128(0x3f800000, 0x0));
    return;
}

void sub_14320c670(struct s_14320c670_0 *a1, struct s_14320c670_1 *a2, struct s_14320c670_2 *a3, void *a4)
{
    uint128_t v1;
    void *v2, *v11;
    struct s_14320c670_34 *v3, *v10, *v12;
    uint64_t v4, v5, v6, v7, v9;
    uint16_t v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (void *)sub_144febb80(a2);
    local_58 = v_fadd32x4(v1, u128(0x80000000c0000000, 0x8000000080000000));
    local_48 = v1;
    sub_1451ae4b0(v2, &local_48, &local_58);
    a2->f0x470_64 = 0x2000001404;
    sub_1400d0320(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x120_64 + 8) & 0xfffffffffffffff0)), 0);
    a2->f0x618_64 = (uint64_t)a3;
    if (a3->f0x20_32 == 3) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v3 = (struct s_14320c670_34 *)a3->f0x0_64;
        if (v3 == NULL) goto L_b8;
        memset(v3, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a3->f0x0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a3->f0x1c_16);
        }
    }
    v7 = a3->f0x0_64;
    if (v7 == 0) {
    L_b8:
        sub_144ec6720();
        v8 = a3->f0x1c_16;
        v9 = (uint32_t)v8 << 6;
        v10 = (struct s_14320c670_34 *)sub_144f97130(v9);
        if (v8 != 0 && v10 != NULL) {
            v11 = ((char *)((void *)v10)) + v9;
            v12 = v10;
            do {
                *(v256_u *)(((char *)((void *)v12)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v12 = v256(0, 0, 0, 0);
                v12->f0x20_64 = 0xffffffff00000000;
                v12->f0x28_16 = 0xffff;
                v12 = ((struct s_1400dd220_37 *)(((char *)((void *)v12)) + 64));
            } while (v12 != v11);
        }
        a3->f0x0_64 = (uint64_t)v10;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v7 = a3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(a2->f0x0_64)), ((void *)(v7)), a3->f0x1c_16, 0);
    *(ptr_u *)(a2->f0x0_64 + 16) = a3;
    return;
}

void sub_14320c810(struct s_14320c810_0 *a1)
{
    struct s_14320c810_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_140ee5f40_0 *v4;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    if ((uint8_t)sub_144ddb170(a1->f0xea_16) == 0) {
        v1 = (struct s_14320c810_32 *)a1->f0x120_64;
        if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v1->f0x2128_64)), 0xccb21c4e) != 0) {
            v2 = *(uint32_u *)(g_1463d72e0 + ((uint64_t)v1->f0x62be_8 << 2));
            sub_1431fd110(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144)), ((struct s_1401bd0b0_0 *)(local_2c)), 0xccb21c4e);
            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 234)), local_2c);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_2c)));
            sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 234)), v2);
        }
    }
    if ((uint8_t)sub_144ddb170(a1->f0xee_16) == 0) {
        v3 = (struct s_14320c810_32 *)a1->f0x120_64;
        v4 = (struct s_140ee5f40_0 *)v3->f0x2130_64;
        if ((uint8_t)sub_140ee5f40(v4, 0xbf586dd7) != 0) {
            v5 = *(uint32_u *)(g_1463d72e0 + ((uint64_t)v3->f0x62be_8 << 2));
            sub_1431fd1b0(v4, ((struct s_1401bd0b0_0 *)(local_30)), 0xbf586dd7);
            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 238)), local_30);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_30)));
            sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 238)), v5);
        }
    }
    return;
}

void sub_14320c930(struct s_14320c930_0 *a1)
{
    if ((uint8_t)sub_144ddb170(a1->f0xea_16) != 0) {
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 234)));
    }
    if ((uint8_t)sub_144ddb170(a1->f0xee_16) == 0) {
        return;
    }
    sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 238))); return;
}
