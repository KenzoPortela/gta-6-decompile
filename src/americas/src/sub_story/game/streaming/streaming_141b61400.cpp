#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/animation/animation_1417eb120.h"
#include "americas/src/sub_story/game/scene/scene_141841340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9630.h"
#include "americas/src/sub_story/game/task/ai_14223c770.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1459fd7b0.h"
#include "americas/src/sub_story/game/network/network_145a529f0.h"
#include "americas/src/sub_story/game/scene/scene_145b4dfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d217d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d800.h"

void class_1463985b0::vf18(struct s_1400016d0_33 *a2, struct s_141b61400_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v11, v22, v26, v27, v29, v40;
    uint64_t v3, v9, v35;
    uint8_t v4, v5, v19, v20;
    void *v8, *v18, *v36;
    struct s_141b61400_35 *v10;
    uint128_t v12, v14, v15, v16, v17, v31, v32;
    struct s_141b61400_36 *v13;
    struct s_141b61400_32 *v21;
    struct s_141b61400_34 *v23;
    struct s_141b61400_33 *v24;
    uint16_t v25, v28;
    struct s_141841340_0 *v30;
    struct s_1407e7cc0_0 *v33;
    int32_t v34;
    struct s_1401e38c0_0 *v37;
    struct s_141b61400_37 *v38;
    struct s_141fe9630_0 *v39;
    struct s_14154d1b0_0 *v41;
    uint8_t local_1f8[72];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a5;
    v2 = this->f0x8_32;
    v3 = sub_1409d3e70(0x528f82a3, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    if (v2 != 7) {
        v4 = (v2 != 12) & (((uint8_t)v3 ^ 1) | (this->f0x8_32 != 10));
    } else {
        v4 = 0;
    }
    VCALL(a2, 61)(a2, 0, 0, 0);
    v5 = a2->f0x30_8;
    if (v5 == 3) {
        v6 = a2->f0x9c_32;
        if (sub_141460980(v6) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 25, 1, 1, 1, 1, 5);
            v7 = a2->f0x9c_32;
        } else {
            v7 = v6;
        }
        *(uint128_t *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0;
        *(uint32_u *)&local_178[20] = 0xfffcffff;
        *(uint32_u *)&local_178[24] = 0;
        v8 = ((char *)((void *)a2)) + 112;
        local_e8 = *(uint128_t *)v8;
        sub_144dc3790(&local_e8, local_178);
        *(uint8_t *)&local_178[28] = 2;
        v9 = ((uint64_t)(sub_144d9f7c0(v7)));
        if (v9 != 0) {
            v10 = (struct s_141b61400_35 *)sub_144ecfea0(((void *)(v9)));
            v11 = v10->f0x10_32;
            local_f8 = *(uint128_t *)v10;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v11, 1,   &v12);
            *(uint32_u *)&local_178[16] = v12;
        }
        sub_141147910(a2, ((struct s_140077fc0_33 *)(local_178)));
        v13 = (struct s_141b61400_36 *)sub_144e29d60(a2->f0x9c_32);
        if (v13 != NULL) {
            sub_14128acf0(((struct class_1462064c0 *)(((char *)((void *)v13)) + 16)), 1);
            v13->f0x78_8 = v13->f0x78_8 & 0x7f;
            sub_14501f130(((struct s_14501f130_0 *)(v13)));
        }
        if (a3->f0x2b58_32 == 1) {
            local_108 = *(uint128_t *)v8;
            sub_144dc3790(&local_108, &local_98);
            sub_140d141e0(a3, &local_d8);
            v14 = v_fsub32x4(local_98, local_d8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            ((uint64_t (*)(FD_ANYARGS))sub_1414650c0)(1, a3->f0xb25c_32, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)),   &v17);
            sub_14223c770(a2->f0x9c_32, v17);
        }
    } else if (v5 == 2) {
        v18 = ((char *)((void *)a2)) + 112;
        local_118 = *(uint128_t *)v18;
        sub_144dc3790(&local_118, &local_1a8);
        v19 = a2->f0xfa_8;
        if (v19 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v19 & 0x1f)) & 1)) {
            v20 = v19;
        } else {
            if (v19 > 11) {
                v21 = (struct s_141b61400_32 *)(uint64_t)v19;
            } else {
                v21 = ((struct s_141b61400_32 *)(*(ptr_u *)&g_14a9e88c0));
                v22 = a4 & 0xffff;
                if (v22 == 0xffff) {
                    v23 = NULL;
                } else if (v22 > 4799) {
                    v23 = NULL;
                } else {
                    v24 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)v21)) + ((uint64_t)v22 << 3) + 3120)));
                    if (v24 == NULL) {
                        v23 = NULL;
                    } else {
                        v25 = v24->f0x8_16;
                        v26 = a4 >> 16;
                        if (((v26 < v25) & ((v24->f0x48_16 | v25) != 0)) != 1) {
                            v23 = NULL;
                        } else {
                            v23 = (struct s_141b61400_34 *)((uint64_t)v26 * 52 + v24->f0x0_64);
                        }
                    }
                }
                v27 = v1 & 0xffff;
                if (v27 != 0xffff && v27 <= 4799) {
                    v21 = ((struct s_141b61400_32 *)(*(ptr_u *)(((char *)((void *)v21)) + ((uint64_t)v27 << 3) + 3120)));
                    if (v21 != NULL) {
                        v28 = v21->f0x8_16;
                        if (((v1 >> 16 < v28) & ((v21->f0x48_16 | v28) != 0)) == 1 && v23 != NULL && v21->f0x0_64 != 0) {
                            if ((v23->f0xc_32 & 0x80000010) == 0) {
                                local_a8 = local_1a8;
                                v21 = (struct s_141b61400_32 *)sub_14064b710(a4, v1, &local_a8, local_178);
                                if ((uint8_t)(uint64_t)v21 != 0) goto L_b33;
                            }
                            v21 = (struct s_141b61400_32 *)sub_144e24670(a2->f0x9c_32);
                            if (v21 != NULL) {
                                v29 = v21->f0x10_32;
                                if (((uint8_t)v29 & 2) == 0) {
                                    v21->f0x10_32 = v29 | 2;
                                    if ((v21->f0x30_64 | v21->f0x20_64) != 0) {
                                        ((fn_t)v21->f0x38_64)(((char *)((void *)v21)) + 32, 1,   &v21);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b33:
            v20 = a2->f0xfa_8;
        }
        if (v20 == 1) {
            v30 = (struct s_141841340_0 *)sub_14528a760(a2->f0x9c_32);
            if (v30 != NULL) {
                sub_141841340(v30, 3);
            }
        }
        if (v4 != 0) {
            if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
                ((void (*)(FD_ANYARGS))sub_145d217d0)(a2, a4,   &v31);
                if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
                    *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    sub_1459fd7b0(local_178, a2, v31);
                    sub_144eb2360(a2, &local_188, 0, 0);
                    v32 = local_1a8;
                    v33 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
                    local_1ac = 128;
                    local_1b0 = 0;
                    local_b8 = v32;
                    v34 = (uint32_t)sub_1453e2820(v33, &local_b8, 100.0f, ((uint64_t)(&local_98)), 8, ((uint64_t)(&local_1ac)), ((uint64_t)(&local_1b0)), 0);
                    if (v34 >= 1) {
                        v35 = 0;
                        do {
                            v36 = (void *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_1f8 + (v35 << 3) + 352) - 1780));
                            if (v36 != a2) {
                                local_198 = local_188;
                                ((void (*)(FD_ANYARGS))sub_145d2d800)(a2, &local_198, local_178, v31, v36,   &v31);
                            }
                            v35 = v35 + 1;
                        } while ((uint32_t)v34 != v35);
                    }
                    v31 = sub_145b4dfa0(a2, v31, a4, v1, 0);
                }
                v37 = (struct s_1401e38c0_0 *)sub_144db7a10(a2->f0x9c_32);
                if (v37 != NULL) {
                    sub_1401e38c0(v37, local_178, v31, 0, 0);
                }
            } else {
                sub_145a52af0(a2);
            }
        }
        v38 = (struct s_141b61400_37 *)sub_1408a1820(a2->f0x9c_32);
        if (v38 != NULL) {
            v38->f0x10_8 = v38->f0x10_8 | 4;
        }
        v39 = (struct s_141fe9630_0 *)a3->f0x2aa0_64;
        if (v39 != NULL) {
            local_128 = *(uint128_t *)v18;
            sub_144dc3790(&local_128, local_c8);
            sub_141fe9630(v39, local_c8);
        }
    }
    sub_1409a7200(a3->f0x2aa0_64, a3->f0x2b50_32, local_178, this->f0x8_32);
    v40 = *(uint32_u *)local_178;
    if (v40 != 0) {
        v41 = (struct s_14154d1b0_0 *)sub_140c7ff90(a2->f0x9c_32);
        if (v41 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 53, 1, 1, 1, 1, 5);
            v41 = (struct s_14154d1b0_0 *)sub_140c7ff90(a2->f0x9c_32);
            if (v41 == NULL) {
                return;
            }
        }
        sub_1417eb120(v41, v40); return;
    }
    return;
}
