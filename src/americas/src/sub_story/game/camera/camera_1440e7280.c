#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e7280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140609110.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/scene/scene_142e60d20.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1440e7280(struct class_1465a60d0 *a1, struct s_1440e7280_1 *a2)
{
    uint64_t r13;
    uint64_t rbp;
    void *v1, *v9, *v22, *v24;
    uint32_t v2, v7, v8, v18, v19, v20, v23, v29, v31, v39, v52, v56, v57;
    uint64_t v3, v10, v11, v16, v28, v32, v36, v37, v40, v41, v51, v53;
    struct s_1440e7280_33 *v4, *v5;
    struct s_1440e7280_32 *v6;
    bool v12;
    uint8_t v13, v14, v15, v17, v27, v30, v42;
    uint128_t v21, v25, v26, v43, v44, v45, v46, v47, v48, v49, v58;
    struct s_140c96c20_1 *v33;
    struct s_140c96c20_0 *v34;
    struct s_1440e7280_36 *v35;
    struct s_1440e7280_38 *v38;
    struct s_1440e7280_39 *v50;
    struct s_140ea24e0_1 *v54;
    struct s_1440e7280_40 *v55;
    uint8_t local_1c8[76];
    uint32_t local_17c;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];

    if (sub_1419540b0(a1->f0x240_32, a2->f0x9c_32) != 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a2 + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, &local_168);
    v2 = a1->f0x240_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
            if (((v7 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = NULL;
                v5 = NULL;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    v4 = NULL;
                    v5 = NULL;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v4 = NULL;
                        v5 = NULL;
                    } else {
                        v4 = v9 + (uint32_t)v3 * v6->f0x8_32;
                        v5 = *(uint8_t *)((void *)v4 + 48) == 2 ? v4 : NULL;
                    }
                }
            }
        }
    }
    v10 = sub_141556e50(a2, v4, a1->f0x298_32);
    v11 = (uint32_t)v10;
    v12 = v5 == NULL;
    if (!v12) {
        if ((uint8_t)v10 == 0) {
            v13 = v5->f0xfa_8;
            v14 = v13;
            if ((uint8_t)sub_14073c470(v5->f0x20_64, v13) == 0) goto L_b15;
            return 0;
        }
    }
    if (v12) {
        *(uint32_u *)&local_1c8[68] = 0xffffffff;
        *(uint32_u *)&local_1c8[72] = 0;
        v15 = 0;
        v16 = 0;
        goto L_b22;
    }
    v14 = v5->f0xfa_8;
L_b15:
    v17 = v14 - 7;
    v18 = (r13 & 0xffffffffffffff00) | (uint8_t)(v17 < 2);
    if (v17 > 1) {
        *(uint32_u *)&local_1c8[72] = 0;
        *(uint32_u *)&local_1c8[68] = 0xffffffff;
        v16 = v18;
        v15 = (uint8_t)sub_14062d540(a2->f0x9c_32, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    } else {
        v19 = a1->f0x298_32;
        local_108 = 0;
        v20 = (uint32_t)sub_142e60d20(a2, v4, v19, &local_108);
        if (v20 == 5) {
            return 0;
        }
        v21 = *(uint128_t *)v1;
        *(uint32_u *)&local_1c8[72] = v20;
        local_118 = v21;
        sub_144dc3790(&local_118, local_178);
        v22 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
        local_17c = ((uint32_t (*)(FD_ANYARGS))VCALL(v22, 8))(v22, local_178);
        sub_141b8c520(local_b8, v4, &local_178[8], &local_17c, 0, 0);
        local_128 = *(uint128_t *)local_178;
        v23 = (uint32_t)sub_141a1d890(local_b8, &local_128);
        if (v23 == 0) {
            return 0;
        }
        *(uint32_u *)&local_1c8[68] = v23;
        v16 = v18;
        v15 = (uint8_t)sub_14062d540(a2->f0x9c_32, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    }
L_b22:
    v24 = (void *)a1 + 496;
    v25 = v_fsub32x4(local_168, *(uint128_u *)v24);
    v26 = v_fmul32x4(v25, v25);
    v27 = ((uint8_t)v10 ^ 1) | !(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
    v28 = (v11 & 0xffffffffffffff00) | v27;
    if (v27 == 0) {
        v29 = a2->f0x9c_32;
        if ((uint8_t)sub_145430e70(v29, 130) == 0) {
            v28 = (v11 & 0xffffffffffffff00) | 1;
            if (v15 == 0) {
                return v28;
            }
            if ((uint8_t)sub_145430e70(v29, 127) != 0) {
                return v28;
            }
        }
    }
    if ((uint8_t)v16 != 0) {
        if (*(uint32_u *)&local_1c8[72] == 1 || *(uint32_u *)&local_1c8[68] == 2) {
            return 0;
        }
        v28 = 0;
    }
    if (v15 != 0) {
        v30 = v5->f0xfa_8;
        v31 = a2->f0x9c_32;
        if ((uint8_t)(((v16 & 0xffffffffffffff00) | v30) - 12) > 2) {
            v32 = sub_145430e70(v31, 127);
            v28 = (v28 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v32 != 0) {
                return v28;
            }
            v33 = (struct s_140c96c20_1 *)a2->f0x38_64;
            v34 = (struct s_140c96c20_0 *)((void * (*)(FD_ANYARGS))sub_1450da530)(v5->f0x9c_32, 127);
            if (v33 != NULL && v34 != NULL) {
                if ((uint8_t)sub_140c96c20(v34, v33) != 0) {
                    return 0;
                }
            }
            local_138 = *(uint128_t *)v1;
            if ((uint8_t)sub_1440e7890(&local_138, v5) != 0) {
                return 0;
            }
        } else {
            v35 = (struct s_1440e7280_36 *)sub_144e63d10(v31);
            v36 = sub_1450021f0(v35->f0x234_32, v35->f0xb30_32);
            v28 = (v28 & 0xffffffffffffff00) | 1;
            if ((uint64_t)v4 == v36) {
                return v28;
            }
            if (v30 == 13) {
                v37 = *(uint64_u *)(sub_144e2a320(v4->f0x9c_32) + 40);
                if (v37 != 0) {
                    v38 = (struct s_1440e7280_38 *)sub_144e63d10(v31);
                    if (v37 == sub_1450021f0(v38->f0x234_32, v38->f0xb30_32)) {
                        return v28;
                    }
                }
            }
            if ((*(uint8_t *)(v5->f0x20_64 + 1042) & 8) != 0) {
                return v28;
            }
        }
    }
    v39 = a1->f0x298_32;
    v40 = sub_1414e01c0(v4, v39);
    v28 = (v28 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v40 != 0) {
        return v28;
    }
    *(v256_u *)local_b8 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    if (v12) {
        v41 = 0;
    } else {
        v42 = v5->f0xfa_8;
        if ((v42 & 0xfe) == 12) {
            return v28;
        }
        if (v42 == 4) {
            local_148 = *(uint128_t *)v1;
            sub_144dc3790(&local_148, local_178);
            local_158 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_158, &local_c8);
            v43 = *(uint128_t *)((void *)v5 + 80);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v43, v_fsub32x4(*(uint128_t *)local_178, local_c8)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                return v28;
            }
        }
        if ((uint8_t)sub_145430e70(a2->f0x9c_32, 159) != 0) {
            v41 = 0;
        } else {
            v50 = (struct s_1440e7280_39 *)sub_1450e1790(v5, v39);
            if (v50 == NULL) {
                v41 = 0;
            } else {
                v51 = sub_14384b7c0(*(uint64_u *)*(uint64_u *)(v5->f0x20_64 + 248), (uint32_t)(int16_t)v50->f0x30_16);
                if ((uint32_t)v51 == -1) {
                    v41 = 0;
                } else {
                    v41 = (int32_t)sub_140609110(v5, (uint32_t)v51, local_b8, 0xffffffff);
                }
            }
        }
    }
    *(uint64_u *)(local_1c8 + (v41 << 3) + 272) = 0xffffffff00000000;
    v52 = a1->f0x240_32;
    v53 = (uint64_t)v52 & 0x1ffff;
    if (v53 == 0x1ffff) {
        v54 = NULL;
    } else {
        v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
        if (v55 == NULL) {
            v54 = NULL;
        } else {
            v56 = v55->f0x30_32;
            v57 = *(uint32_u *)(v55->f0x28_64 + (v53 << 2));
            v54 = (struct s_140ea24e0_1 *)((((v52 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56)) == 0 ? v55->f0x8_32 * (uint32_t)v53 + v55->f0x0_64 : 0);
        }
    }
    v58 = local_168;
    local_d8 = *(uint128_t *)v24;
    local_e8 = v58;
    v28 = (uint32_t)sub_14384b880(&local_e8, &local_d8, a2->f0x9c_32, v54, 0x3d800000, local_b8, 0);
    return v28;
}

int32_t sub_1440e7890(void *a1, struct s_140ea24e0_1 *a2)
{
    uint128_t v1, v10;
    uint32_t v2;
    uint64_t v3, v12, v13;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v11;
    uint128_t local_1618;
    uint128_t local_1608;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint8_t local_15d8[40];
    uint8_t local_15b0[1224];
    uint8_t local_10e8[40];
    uint8_t local_10c0[1133];
    uint8_t local_c48[400];
    uint8_t local_ab8[572];
    uint8_t local_878[37];
    uint8_t local_848[2032];

    __chkstk();
    local_15e8 = *(uint128_t *)a1;
    sub_144dc3790(&local_15e8, &local_1618);
    v1 = v_fadd32x4(local_1618, u128(0x40400000, 0x0));
    *(ptr_u *)local_878 = local_848;
    *(uint128_u *)&local_878[8] = 0;
    *(uint64_u *)&local_878[24] = 0x20ffffffff;
    *(uint128_u *)&local_c48[376] = 0;
    *(ptr_u *)&local_c48[392] = local_ab8;
    *(uint32_u *)&local_c48[384] = 6;
    *(uint32_u *)&local_878[32] = 0;
    *(uint8_t *)&local_878[36] = 0;
    *(v256_u *)&local_848[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_848 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[32] = 0xffffffff00000000;
    *(uint16_u *)&local_848[40] = 0xffff;
    *(v256_u *)&local_848[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[96] = 0xffffffff00000000;
    *(uint16_u *)&local_848[104] = 0xffff;
    *(v256_u *)&local_848[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[160] = 0xffffffff00000000;
    *(uint16_u *)&local_848[168] = 0xffff;
    *(v256_u *)&local_848[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[224] = 0xffffffff00000000;
    *(uint16_u *)&local_848[232] = 0xffff;
    *(v256_u *)&local_848[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[288] = 0xffffffff00000000;
    *(uint16_u *)&local_848[296] = 0xffff;
    *(v256_u *)&local_848[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[352] = 0xffffffff00000000;
    *(uint16_u *)&local_848[360] = 0xffff;
    *(v256_u *)&local_848[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[416] = 0xffffffff00000000;
    *(uint16_u *)&local_848[424] = 0xffff;
    *(v256_u *)&local_848[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[480] = 0xffffffff00000000;
    *(uint16_u *)&local_848[488] = 0xffff;
    *(v256_u *)&local_848[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[544] = 0xffffffff00000000;
    *(uint16_u *)&local_848[552] = 0xffff;
    *(v256_u *)&local_848[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[608] = 0xffffffff00000000;
    *(uint16_u *)&local_848[616] = 0xffff;
    *(v256_u *)&local_848[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[672] = 0xffffffff00000000;
    *(uint16_u *)&local_848[680] = 0xffff;
    *(v256_u *)&local_848[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[736] = 0xffffffff00000000;
    *(uint16_u *)&local_848[744] = 0xffff;
    *(v256_u *)&local_848[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[800] = 0xffffffff00000000;
    *(uint16_u *)&local_848[808] = 0xffff;
    *(v256_u *)&local_848[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[864] = 0xffffffff00000000;
    *(uint16_u *)&local_848[872] = 0xffff;
    *(v256_u *)&local_848[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[928] = 0xffffffff00000000;
    *(uint16_u *)&local_848[936] = 0xffff;
    *(v256_u *)&local_848[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[992] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1000] = 0xffff;
    *(v256_u *)&local_848[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1064] = 0xffff;
    *(v256_u *)&local_848[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1128] = 0xffff;
    *(v256_u *)&local_848[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1192] = 0xffff;
    *(v256_u *)&local_848[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1256] = 0xffff;
    *(v256_u *)&local_848[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1320] = 0xffff;
    *(v256_u *)&local_848[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1384] = 0xffff;
    *(v256_u *)&local_848[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1448] = 0xffff;
    *(v256_u *)&local_848[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1512] = 0xffff;
    *(v256_u *)&local_848[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1576] = 0xffff;
    *(v256_u *)&local_848[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1640] = 0xffff;
    *(v256_u *)&local_848[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1704] = 0xffff;
    *(v256_u *)&local_848[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1768] = 0xffff;
    *(v256_u *)&local_848[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1832] = 0xffff;
    *(v256_u *)&local_848[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1896] = 0xffff;
    *(v256_u *)&local_848[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_848[1960] = 0xffff;
    *(v256_u *)&local_848[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_848[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_848[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_848[2024] = 0xffff;
    *(uint64_u *)&local_ab8[48] = 128;
    *(uint32_u *)&local_ab8[568] = 0;
    sub_1451ae520(local_15d8);
    if (*(uint8_t *)(*(uint64_u *)local_15d8 + 30) != 3) {
        memcpy(local_10e8, local_15d8, 1264);
    } else {
        v2 = *(uint32_u *)&local_15d8[36];
        *(v256_u *)local_10e8 = *(v256_u *)local_15d8;
        *(uint64_u *)&local_10e8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_10e8[32] = v2;
            }
            memcpy(local_10c0, local_15b0, v3);
            *(uint32_u *)&local_10e8[36] = v2;
        }
        v4 = *(v256_u *)&local_15b0[1024];
        v5 = *(v256_u *)&local_15b0[1101];
        v6 = *(v256_u *)&local_15b0[1088];
        *(v256_u *)&local_10c0[1056] = *(v256_u *)&local_15b0[1056];
        v7 = *(v256_u *)&local_15b0[1144];
        *(v256_u *)&local_10c0[1101] = v5;
        *(v256_u *)&local_10c0[1088] = v6;
        *(v256_u *)&local_10c0[1024] = v4;
        v8 = *(v256_u *)&local_15b0[1176];
        *(v256_u *)local_c48 = v7;
        v9 = *(v256_u *)&local_15b0[1192];
        *(v256_u *)&local_c48[32] = v8;
        *(v256_u *)&local_c48[48] = v9;
    }
    v10 = local_1618;
    *(ptr_u *)local_10e8 = local_c48;
    *(uint32_u *)&local_c48[368] = 0;
    v11 = (void *)sub_144febb80(local_10e8);
    local_1608 = v1;
    local_15f8 = v10;
    sub_1451ae4b0(v11, &local_15f8, &local_1608);
    sub_140ea2430(local_10e8, a2, 0);
    *(uint64_u *)&local_10c0[1096] = 384;
    *(uint64_u *)&local_10c0[1104] = 0x800000;
    v12 = sub_1400d0610(local_10e8, 0);
    *(uint64_u *)&local_ab8[48] = 128;
    *(uint32_u *)&local_c48[388] = 0;
    v13 = *(uint64_u *)&local_c48[392];
    if ((uint64_t)local_ab8 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_c48[384] = 6;
    *(uint64_u *)&local_c48[392] = 0;
    sub_144f67c80(local_10e8);
    sub_144e510e0(local_878);
    return v12;
}
