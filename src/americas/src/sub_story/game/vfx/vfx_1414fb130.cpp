#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_140394970.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/peds/peds_140b9bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411903c0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cbe0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f87470.h"
#include "americas/src/sub_story/game/vfx/vfx_141fefa20.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/camera/camera_14264b570.h"
#include "americas/src/sub_story/game/camera/camera_14264b630.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8450.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/system/system_1443c1780.h"
#include "americas/src/sub_story/game/system/system_1443c1800.h"
#include "americas/src/sub_story/game/system/system_1443c1890.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"
#include "americas/src/sub_story/game/vfx/vfx_144bbd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145765b20.h"

void sub_1414fb130(struct s_1414fb130_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1414fb130_32 *v3;
    uint8_t v4, v5, v21, v23, v24, v25, v26, v27, v28, v29, v30;
    float v6, v7, v8, v12, v13, v14, v15, v16, v17, v22, v31, v32, v33, v37, v38, v39, v40, v41, v42,
        v46;
    uint128_t v9, v10, v11, v18, v34, v35, v36, v43, v48;
    uint64_t v19, v20, v44, v45, v47;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_1414fb5b0(a1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1450a16e0(v1);
    v3 = (struct s_1414fb130_32 *)sub_145007090(v1);
    if (v3->f0x158_32 != 1) {
        v4 = 0;
    } else {
        v5 = 1;
        if (!(1.0f > v3->f0x148_f32)) {
            if ((uint8_t)sub_1414fb640(v2, 0xd8ab67, 0x6f2a5fb7) != 0) {
                v6 = 6.0f;
                v7 = 3.5f;
                v8 = 0.9f;
            } else if ((uint8_t)sub_1414fb640(v2, 0xd8ab67, 0x99dab5c7) != 0) {
                v6 = 25.0f;
                v7 = 7.5f;
                v8 = 0.8f;
            } else {
                v6 = 100.0f;
                v7 = 100.0f;
                v8 = 0.0f;
            }
            v9 = *(uint128_t *)(((char *)((void *)v3)) + 320);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)));
            v15 = v6 - v7;
            if (!(v15 >= 1e-6f)) {
                v16 = as_f32((uint32_t)-(int32_t)(v6 <= v14) & as_u32(v8));
            } else {
                v17 = (v14 - v7) / v15;
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))) * v8;
            }
            v18 = ((float (*)(FD_ANYARGS))sub_1451e9e50)(a1->f0xf8_16, 0.0f, 1.0f, 0xf6cab42a,   &v19);
            if (__builtin_expect(!!(v16 >= as_f32((uint32_t)v18)), 0)) {
                v20 = sub_145765b20(((struct class_1462e6510 *)(a1)), ((struct s_1400947e0_0 *)(local_60)));
                if ((uint8_t)v20 != 0) {
                    if (*(uint32_u *)&local_60[4] != 0) {
                        v21 = 0;
                        v4 = v5 & v21;
                    } else {
                        v22 = *(float_u *)local_60;
                        if (0.25f > v22) {
                            v23 = 0;
                            v4 = v5 & v23;
                        } else if (!(v22 > 0.7f)) {
                            v24 = 1;
                            v4 = v5 & v24;
                        } else {
                            v25 = 0;
                            v4 = v5 & v25;
                        }
                    }
                } else {
                    v26 = 1;
                    v4 = v5 & v26;
                }
            } else {
                v27 = 0;
                v4 = v27 & (uint8_t)v19;
            }
        } else {
            v28 = 0;
            v4 = v5 & v28;
        }
    }
    if (__builtin_expect(!!(v3->f0x1e8_32 != 1), 0)) {
        v29 = 0;
    } else {
        v30 = 1;
        if (!(1.0f > v3->f0x1d8_f32)) {
            if ((uint8_t)sub_1414fb640(v2, 0xd8ab67, 0x6f2a5fb7) != 0) {
                v31 = 6.0f;
                v32 = 3.5f;
                v33 = 0.9f;
            } else if ((uint8_t)sub_1414fb640(v2, 0xd8ab67, 0x99dab5c7) == 0) {
                v31 = 100.0f;
                v32 = 100.0f;
                v33 = 0.0f;
            } else {
                v31 = 25.0f;
                v32 = 7.5f;
                v33 = 0.8f;
            }
            v34 = *(uint128_t *)(((char *)((void *)v3)) + 464);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32)));
            v40 = v31 - v32;
            if (!(v40 >= 1e-6f)) {
                v41 = as_f32((uint32_t)-(int32_t)(v31 <= v39) & as_u32(v33));
            } else {
                v42 = (v39 - v32) / v40;
                v41 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))) * v33;
            }
            v43 = ((float (*)(FD_ANYARGS))sub_1451e9e50)(a1->f0xf8_16, 0.0f, 1.0f, 0x6a3ac111,   &v44);
            if (v41 >= as_f32((uint32_t)v43)) {
                v45 = sub_145765b20(((struct class_1462e6510 *)(a1)), ((struct s_1400947e0_0 *)(local_60)));
                if (__builtin_expect(!!((uint8_t)v45 != 0), 0)) {
                    if (*(uint32_u *)&local_60[4] != 1) {
                        v44 = 0;
                    } else {
                        v46 = *(float_u *)local_60;
                        if (0.25f > v46) {
                            v44 = 0;
                        } else if (!(v46 > 0.7f)) {
                            v47 = 0;
                            v44 = (v47 & 0xffffffffffffff00) | 1;
                        } else {
                            v44 = 0;
                        }
                    }
                } else {
                    v44 = (v45 & 0xffffffffffffff00) | 1;
                }
            } else {
                v30 = 0;
            }
        } else {
            v44 = 0;
        }
        v29 = v30 & (uint8_t)v44;
    }
    if ((v4 | v29) != 1) {
        return;
    }
    if ((v4 & v29) != 1) {
        if (v4 == 0) {
            if (v29 == 0) {
                v48 = u128(0x3f800000, 0x0);
            } else {
                v48 = *(uint128_t *)(((char *)((void *)v3)) + 464);
            }
        } else {
            v48 = *(uint128_t *)(((char *)((void *)v3)) + 320);
        }
    } else {
        v48 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v3)) + 320), *(uint128_u *)(((char *)((void *)v3)) + 464)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    local_58 = v48;
    sub_1414fdb70(a1, 0, &local_58, 0x4c9ef866, 0x41c80000, 0, v29, v4);
    return;
}

int8_t sub_1414fb5b0(struct s_1414fb5b0_0 *a1)
{
    uint32_t v1;
    struct s_1414fb5b0_32 *v2;
    int32_t v3;

    v1 = a1->f0x9c_32;
    if (sub_145007090(v1) == 0) {
        return 0;
    }
    if (sub_1450a16e0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140456e10(a1, 0xd7c6badd) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1453d8230(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e70f80(v1) == 0) {
        if ((uint8_t)sub_144e52750(a1, ((void *)(__noarg)), __noarg, __noarg) == 0) {
            v2 = (struct s_1414fb5b0_32 *)sub_1450f21c0(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = v2->f0x4ac_32 << 28;
                return v3 > 536870912;
            }
        }
    }
    return 0;
}

int8_t sub_1414fb640(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_1427a8b60(((struct s_140864e20_0 *)(((char *)(a1)) + 200)), a2, 7, a3);
}

void sub_1414fb660(struct s_1414fb660_0 *a1, struct s_1414fb660_1 *a2)
{
    uint8_t v1, v2, v6, v7, v12, v13, v26, v33, v39;
    uint32_t v3, v14, v20, v22, v23, v24, v28, v29, v31, v36, v45;
    struct s_1414fb660_32 *v4;
    struct s_1414fb660_33 *v5;
    uint64_t v8, v9, v10, v11, v15, v16, v19, v35, v37, v38;
    struct s_1414fb660_35 *v17;
    struct s_1414fb660_36 *v18, *v27;
    struct s_1414fb660_40 *v21;
    void *v25, *v34;
    struct s_1414fb660_37 *v30;
    struct s_1414fb660_38 *v32;
    v256_t v40;
    uint128_t v41, v42, v43;
    struct s_140e0a130_0 *v44;
    uint32_t local_704;
    uint64_t local_700;
    uint64_t local_6f8;
    uint64_t local_6f0;
    uint128_t local_6e8;
    uint8_t local_6d8[48];
    uint128_t local_6a8;
    uint8_t local_698[288];
    uint8_t local_568[269];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x9_8;
    if ((v1 & 1) != 0) {
        return;
    }
    if ((v1 & 4) != 0) {
        v2 = (v1 & 0xfa) + 1;
    } else {
        v3 = a1->f0xc_32;
        if (v3 == 2) {
            v4 = (struct s_1414fb660_32 *)sub_1450e1520(a2->f0x9c_32);
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_568)), a2);
            sub_1404610f0(((struct s_1404610f0_0 *)(local_568)), ((struct s_1404610f0_1 *)(local_698)), 2);
            v5 = (struct s_1414fb660_33 *)sub_1450f21c0(a2->f0x9c_32);
            if (__builtin_expect(!!(*(uint32_u *)&local_698[272] == 0 || *(uint32_u *)&local_698[276] == 0), 1)) {
                v6 = 0;
            } else {
                v6 = *(float_u *)&local_698[284] > *(float_u *)&g_1476d206c;
            }
            v7 = a1->f0x8_8;
            if ((v7 & 8) != 0 || v6 != 0) {
                a1->f0x8_8 = v7 | 8;
                v8 = sub_144dc06c0(a1->f0x4_32);
                if ((uint32_t)v8 <= *(uint32_u *)&g_1476d2068) {
                    return;
                }
                a1->f0x9_8 = a1->f0x9_8 | 1;
                sub_1414fcdd0(((struct class_1462e6510 *)(a2)));
                a1->f0x8_8 = a1->f0x8_8 & 0xf7;
                return;
            }
            if (__builtin_expect(!!((v7 & 2) != 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1414fce30(a2) == 0), 1)) {
                    v9 = sub_1414fcaa0(a2);
                    if (v5 != NULL && (uint8_t)v9 == 0) {
                        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
                            v10 = sub_144dc06c0(a1->f0x4_32);
                            if ((uint32_t)v10 <= *(uint32_u *)&g_1476d207c) {
                                return;
                            }
                            v11 = sub_1414fc8e0(*(uint64_u *)(((char *)(sub_1450f21c0(a2->f0x9c_32))) + 8));
                            v12 = a1->f0x8_8;
                            if ((((v12 & 4) == 0) | ((uint8_t)v11 ^ 1)) == 0) {
                                a1->f0x9_8 = a1->f0x9_8 | 1;
                                sub_1414fcdd0(((struct class_1462e6510 *)(a2)));
                                sub_1414fd4c0(((struct class_1462e6510 *)(a2)));
                                a1->f0x9_8 = a1->f0x9_8 | 2;
                                v13 = a1->f0x8_8;
                            } else {
                                v13 = v12;
                            }
                            a1->f0x8_8 = v13 & 0xfb;
                            return;
                        }
                    }
                }
            }
            v14 = a2->f0x9c_32;
            v15 = sub_144e238f0(v14);
            v16 = ((uint64_t)(sub_1451cada0(v14)));
            if (v16 != 0) {
                v17 = (struct s_1414fb660_35 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v16 + 5136)), 0);
            } else {
                v17 = NULL;
            }
            if (v4 == NULL) {
                v18 = (struct s_1414fb660_36 *)__clobbered_rcx;
                v19 = 0;
            } else {
                v18 = (struct s_1414fb660_36 *)v4->f0x88_64;
                if (v18 != NULL) {
                    v20 = v18->f0x18_32;
                    if (v20 == 0x1ffff) {
                        v18 = (struct s_1414fb660_36 *)(uint64_t)v20;
                        v19 = 0;
                    } else {
                        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v22 = v20 & 0x1ffff;
                        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                        if ((~v23 & v21->f0x30_32) != 0) {
                            v18 = (struct s_1414fb660_36 *)(uint64_t)v20;
                            v19 = 0;
                        } else {
                            v24 = v20 & 0xfffe0000;
                            if ((v23 & 0x7fe0000) != v24) {
                                v18 = (struct s_1414fb660_36 *)(uint64_t)v24;
                                v19 = 0;
                            } else {
                                v19 = v22 * v21->f0x8_32 + v21->f0x0_64;
                                v18 = (struct s_1414fb660_36 *)(uint64_t)v24;
                            }
                        }
                    }
                } else {
                    v19 = 0;
                }
            }
            local_6f8 = v16;
            local_700 = (uint64_t)v17;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                if (v19 == 0) {
                    local_704 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                    v25 = (void *)&g_1476d2074;
                } else {
                    v26 = v17->f0x11c8_8 & 2;
                    v27 = (struct s_1414fb660_36 *)(((uint64_t)v18 & 0xffffffffffffff00) | v26);
                    if (v26 == 0) {
                        local_704 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                        v25 = (void *)&g_1476d2074;
                    } else if ((uint8_t)v15 != 0) {
                        local_704 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                        v25 = (void *)&g_1476d2074;
                    } else {
                        local_704 = 0;
                        v25 = (void *)&g_1476d2078;
                    }
                }
            } else {
                local_704 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                v25 = (void *)&g_1476d2074;
            }
            v28 = a2->f0x9c_32;
            v29 = *(uint32_u *)((uint8_t)v15 != 0 ? (uint64_t)v25 : (uint64_t)&g_1476d2070);
            v30 = (struct s_1414fb660_37 *)sub_144d9f7c0(v28);
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v32 = (struct s_1414fb660_38 *)v30->f0x1eb0_64;
                if (__builtin_expect(!!(v32 != NULL), 0)) {
                    v31 = v32->f0x100_32;
                } else {
                    v31 = 0;
                }
            }
            if ((uint8_t)sub_144e2dfb0(v28) != 0) {
                v33 = (v31 == 0xe6dcf84c) | (v31 == 0x2a680852);
            } else {
                v33 = 0;
            }
            v34 = (void *)sub_144e76200();
            v35 = VCALL(v34, 16)(v34, 1, 0);
            v36 = a2->f0x9c_32;
            v37 = sub_144e23940(v36);
            v38 = sub_144dc06c0(a1->f0x4_32);
            if ((uint8_t)v35 != 0 || (uint32_t)v37 < 3 || (uint32_t)v38 <= v29 || v33 != 0) {
                return;
            }
            v39 = local_704;
            if (v39 == 0) {
                v40 = *(v256_u *)(v19 + 64);
                *(v256_u *)&local_6d8[16] = *(v256_u *)(v19 + 80);
                *(v256_u *)local_6d8 = v40;
                v41 = *(uint128_t *)(v19 + 112);
                *(uint32_u *)&local_568[32] = 0;
                local_6f0 = 0;
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
                local_6a8 = v43;
                local_6e8 = v_fadd32x4(v43, u128(0xbf800000bf800000, 0x8000000080000000));
                *(v256_u *)local_568 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_568[44] = 0xffffffff00000000;
                *(uint16_u *)&local_568[72] = 2;
                *(uint64_u *)&local_568[36] = 0xbf8000003f800000;
                *(uint64_u *)&local_568[56] = 0xffffffffffffffff;
                *(uint64_u *)&local_568[64] = 0;
                *(uint8_t *)&local_568[74] = 0;
                *(ptr_u *)&local_568[80] = a2;
                *(uint128_u *)&local_568[88] = 0;
                *(ptr_u *)&local_568[104] = local_6d8;
                *(ptr_u *)&local_568[112] = &local_6a8;
                *(ptr_u *)&local_568[120] = &local_6e8;
                *(uint64_u *)&local_568[168] = 0;
                *(uint64_u *)&local_568[184] = 0;
                *(uint32_u *)&local_568[192] = 0;
                *(v256_u *)&local_568[128] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_568[208] = 0xffffffff;
                *(uint64_u *)&local_568[196] = 0xffffffffffffffff;
                *(uint64_u *)&local_568[212] = 0x8000080003fffff;
                *(uint8_t *)&local_568[220] = 1;
                *(uint64_u *)&local_568[224] = 0;
                *(uint64_u *)&local_568[232] = 0xbf800000bf800000;
                *(uint64_u *)&local_568[240] = 0xff7fffff;
                *(uint64_u *)&local_568[248] = 0xbf8000003f800000;
                *(uint64_u *)&local_568[256] = 0xbf800000;
                v44 = (struct s_140e0a130_0 *)local_700;
                *(uint8_t *)&local_568[264] = 0;
                *(uint32_u *)&local_568[265] = 257;
                sub_140e0a0a0(v44, ((struct s_140e0a370_2 *)(local_568)), ((uint64_t)(&local_6f0)), 0);
                sub_140b9bd30(((struct s_140407090_0 *)(local_6f8 + 5136)), ((void *)(local_6f0)));
                v45 = a2->f0x9c_32;
            } else {
                v45 = v36;
            }
            if ((v39 & (uint8_t)sub_1414fc8e0(*(uint64_u *)(((char *)(sub_1450f21c0(v45))) + 8))) != 1) {
                return;
            }
            a1->f0x9_8 = a1->f0x9_8 | 1;
            sub_1414fcdd0(((struct class_1462e6510 *)(a2)));
            sub_1414fd4c0(((struct class_1462e6510 *)(a2)));
            a1->f0x9_8 = a1->f0x9_8 | 2;
            return;
        }
        if (v3 != 3) {
            if (v3 != 1) {
                return;
            }
        } else if (a1->f0x0_32 - 1 >= *(uint32_u *)&g_14abbef40) {
            return;
        }
        v2 = v1 | 1;
    }
    a1->f0x9_8 = v2;
    sub_1414fcdd0(((struct class_1462e6510 *)(a2))); return;
}

void sub_1414fbbd0(void *a1, struct s_1414fbbd0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2, v4, v8, v11, v12, v23, v25, v29, v40, v42;
    uint8_t v3, v10, v28;
    struct s_1414fbbd0_33 *v5;
    struct s_145411a60_1 *v6;
    void *v7, *v19, *v34;
    uint16_t v9, v13, v14, v22, v27, v31, v39;
    struct s_1453725b0_1 *v15;
    struct s_1414fbbd0_36 *v16, *v17, *v21;
    struct s_1414fbbd0_47 *v18;
    struct s_1414fbbd0_37 *v20;
    struct s_1414fbbd0_35 *v24, *v41;
    struct s_145411a60_1 *v26;
    struct s_1414fbbd0_41 *v30;
    struct s_1453725b0_1 *v32;
    struct s_1414fbbd0_42 *v33, *v35, *v38;
    struct s_1414fbbd0_43 *v36;
    struct s_1414fbbd0_44 *v37;
    uint8_t local_c69;
    uint64_t local_c68;
    uint8_t local_c60[64];
    uint64_t local_c20;
    uint64_t local_c18;
    uint8_t local_c10[24];
    uint8_t local_bf8[1312];
    uint8_t local_6d8[1688];

    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_c60[48] = a1;
    local_c69 = a3;
    *(ptr_u *)&local_c60[32] = a2;
    v2 = ((uint64_t)(sub_1450f21c0(v1)));
    *(uint64_u *)&local_c60[24] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = 1;
    v4 = ((uint64_t)(sub_1414fc240(v1, 1)));
    v5 = ((struct s_14018d460_32 *)(*(ptr_u *)&local_c60[32]));
    *(uint64_u *)&local_c60[40] = v4;
    v6 = (struct s_145411a60_1 *)v5->f0x38_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 5026;
        v9 = *(uint16_u *)v8;
        v10 = *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_c60[16] = v8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
        }
        if (v9 != 0) {
            local_c68 = 0;
            v11 = 0;
            goto L_b6;
        }
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        v13 = *(uint16_u *)v12;
        *(uint64_u *)&local_c60[16] = v12;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            local_c68 = 0;
            v11 = 0;
            goto L_b6;
        }
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v14 = *(uint16_u *)v11;
    *(uint16_u *)v11 = (uint32_t)v14 + 1;
    if (v14 != 0) {
        local_c68 = (uint64_t)&g_14aad4568;
        v3 = 0;
    } else {
        local_c68 = (uint64_t)&g_14aad4568;
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v3 = 0;
    }
L_b6:
    *(ptr_u *)&local_c60[56] = v6;
    sub_145411a60(((struct s_1450f0720_0 *)(local_c10)), v6);
    v15 = ((struct class_146208640 *)(*(ptr_u *)&local_c10[8]));
    v16 = ((struct s_1414fbbd0_36 *)(*(ptr_u *)&local_c10[16]));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v17 = v16;
        for (;;) {
            v18 = (struct s_1414fbbd0_47 *)v17->f0x98_64;
            if (v18 != NULL) {
                v19 = (void *)v18->f0x80_64;
                break;
            }
            v17 = (struct s_1414fbbd0_36 *)v17->f0x88_64;
            if (__builtin_expect(!!(v17 == NULL), 1)) {
                v19 = NULL;
                break;
            }
        }
    } else {
        v19 = NULL;
    }
    if (__builtin_expect(!!(v15 != v19), 1)) {
        for (;;) {
            sub_1453725b0(((struct s_144ee9d60_0 *)(local_bf8)), v15);
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6d8)), ((struct class_1461bf888 *)(local_bf8)), 0);
            *(ptr_u *)local_c60 = local_6d8;
            *(uint64_u *)&local_c60[8] = 0;
            for (;;) {
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c60)));
                v20 = ((struct s_1414fbbd0_37 *)(*(ptr_u *)local_c60));
                if (v20 == NULL) break;
                sub_144e3ba40(v20->f0x650_64, &local_c18);
                sub_1414fc1c0(((void *)(*(uint64_u *)&local_c60[48])), *(uint64_u *)&local_c60[32], *(uint64_u *)(*(uint64_u *)&local_c60[24] + 8), local_c18, local_c69, *(uint64_u *)&local_c60[40]);
            }
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v21 = (struct s_1414fbbd0_36 *)v16->f0xa0_64;
                if (v21 == NULL) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_1453725b0_1 *)v21->f0x80_64;
                    v16 = v21;
                }
            } else {
                v15 = NULL;
                v16 = NULL;
            }
            if (v15 == v19) {
                rbp = (uint64_t)local_bf8;
                break;
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_c10)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v22 = *(uint16_u *)v11;
        *(uint16_u *)v11 = v22 - 1;
        if (__builtin_expect(!!(v22 == 1), 1)) {
            v23 = *(uint64_u *)(local_c68 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v24 = ((struct s_14097b940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v24->f0x1440_8 = 1;
                v25 = sub_1400063f0();
                v24->f0x1438_64 = v25;
            } else {
                v25 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v25 != v23) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_c68)));
            }
        }
    }
    v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)&local_c60[24] + 40)));
    if (*(uint64_u *)&local_c60[56] == (uint64_t)v26) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = *(uint16_u *)*(uint64_u *)&local_c60[16];
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            if (v27 == 0) goto L_b24;
            v28 = 1;
            v29 = 0;
            v30 = NULL;
            goto L_b27;
        }
    } else {
        v27 = *(uint16_u *)*(uint64_u *)&local_c60[16];
    }
    if (v27 != 0) {
        v28 = 1;
        v29 = 0;
        v30 = NULL;
        goto L_b27;
    }
L_b24:
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v31 = *(uint16_u *)v29;
    *(uint16_u *)v29 = (uint32_t)v31 + 1;
    if (__builtin_expect(!!(v31 != 0), 1)) {
        v30 = (struct s_1414fbbd0_41 *)&g_14aad4568;
    } else {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v30 = (struct s_1414fbbd0_41 *)&g_14aad4568;
    }
    v28 = 0;
L_b27:
    sub_145411a60(((struct s_1450f0720_0 *)(local_c10)), v26);
    v32 = ((struct class_146208640 *)(*(ptr_u *)&local_c10[8]));
    v33 = ((struct s_1414fbbd0_42 *)(*(ptr_u *)&local_c10[16]));
    if (v33 == NULL) {
        v34 = NULL;
    } else {
        v35 = v33;
        for (;;) {
            v36 = (struct s_1414fbbd0_43 *)v35->f0x98_64;
            if (__builtin_expect(!!(v36 != NULL), 0)) {
                v34 = (void *)v36->f0x80_64;
                break;
            }
            v35 = (struct s_1414fbbd0_42 *)v35->f0x88_64;
            if (v35 == NULL) {
                v34 = NULL;
                break;
            }
        }
    }
    while (v32 != v34) {
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_bf8)), v32);
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6d8)), ((struct class_1461bf888 *)(local_bf8)), 0);
        *(ptr_u *)local_c60 = local_6d8;
        *(uint64_u *)&local_c60[8] = 0;
        for (;;) {
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c60)));
            v37 = ((struct s_1414fbbd0_37 *)(*(ptr_u *)local_c60));
            if (v37 == NULL) break;
            sub_144e3ba40(v37->f0x650_64, &local_c20);
            sub_1414fc1c0(((void *)(*(uint64_u *)&local_c60[48])), *(uint64_u *)&local_c60[32], *(uint64_u *)(*(uint64_u *)&local_c60[24] + 8), local_c20, local_c69, *(uint64_u *)&local_c60[40]);
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
        if (v33 == NULL) {
            v32 = NULL;
            v33 = NULL;
        } else {
            v38 = (struct s_1414fbbd0_42 *)v33->f0xa0_64;
            if (v38 != NULL) {
                v32 = (struct s_1453725b0_1 *)v38->f0x80_64;
                v33 = v38;
            } else {
                v32 = NULL;
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_c10)));
    if (__builtin_expect(!!(v28 != 0), 1)) {
        return;
    }
    v39 = *(uint16_u *)v29;
    *(uint16_u *)v29 = v39 - 1;
    if (v39 != 1) {
        return;
    }
    v40 = v30->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v41 = ((struct s_14097b940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v41->f0x1440_8 = 1;
        v42 = sub_1400063f0();
        v41->f0x1438_64 = v42;
    } else {
        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v42 != v40) {
        sub_1402c59f0(v30);
    }
    return;
}

void sub_1414fc1c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    void *v2, *v8;
    uint8_t v3, v4, v6, v7;

    v1 = a6;
    v2 = ((char *)(a1)) + 8;
    v3 = *(uint8_t *)v2;
    if ((((v3 & 6) != 2) | (a5 ^ 1)) != 0) {
        v4 = v3;
    } else {
        v5 = sub_1414fc3a0(a3, a4);
        v6 = *(uint8_t *)v2;
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            v7 = v6 | 4;
            *(uint8_t *)v2 = v7;
            v4 = v7;
        } else {
            v4 = v6;
        }
    }
    if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
        if ((uint8_t)sub_1414fc2d0(a4) != 0) {
            sub_1414fd2d0(((void *)(a2)), v1);
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
            v8 = ((char *)(a1)) + 9;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
        }
    }
    return;
}

void *sub_1414fc240(uint32_t a1, uint8_t a2)
{
    struct s_1414fc240_32 *v1;
    struct s_1414fc240_33 *v2;
    void *v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = (struct s_1414fc240_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_1414fc240_33 *)v1->f0x20_64;
        v3 = (void *)v2->f0xd8_64;
        if (a2 == 0) {
            return v3;
        }
        sub_140019da0(v2->f0xe4_32, &local_1c);
        v4 = local_1c;
        if (v4 != 0xa7c6fe59 && v4 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140c75890(v4) == 0 && v4 != 0x2335d2e1 && ((v3 != NULL) & (v4 != 0x4c9ef866)) != 0), 0)) {
                return v3;
            }
        }
        return ((void *)(sub_1414fc5f0(v2)));
    }
    return NULL;
}

uint64_t sub_1414fc2d0(uint64_t a1)
{
    uint64_t v1, v2, v3, v7;
    struct class_14651c7e0 *v4;
    struct s_1414fc2d0_32 *v5;
    struct s_1414fc2d0_34 *v6;
    uint16_t v8;
    uint32_t v9;

    v1 = sub_1451ee010(a1);
    if ((uint32_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0;
        v4 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v4->vt->vf13(v4, v3, 0x9f385242);
    }
    v5 = ((struct s_1414fc2d0_32 *)(*(ptr_u *)v2));
    if (v5 == NULL) {
        v3 = 0;
        v4 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v4->vt->vf13(v4, v3, 0x9f385242);
    }
    v6 = ((struct s_1414fc2d0_34 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        v3 = 0;
        v4 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v4->vt->vf13(v4, v3, 0x9f385242);
    }
    v7 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
        v8 = (uint16_t)sub_1403dc2f0(v5, v7);
        if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
            v3 = 0;
            v4 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v4->vt->vf13(v4, v3, 0x9f385242);
        }
        v6 = ((struct s_1414fc2d0_34 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3))));
        if (v6 == NULL) {
            v3 = 0;
            v4 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v4->vt->vf13(v4, v3, 0x9f385242);
        }
    }
    v9 = a1 >> 48;
    VCALL(v6, 9)(v6, v9 != 0xffff ? v9 : 0,   &v3);
    v4 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v4->vt->vf13(v4, v3, 0x9f385242);
}

int32_t sub_1414fc3a0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11, v14, v15, v18, v25, v26, v29;
    void *v2;
    struct s_1414fc3a0_32 *v6;
    struct s_1414fc3a0_33 *v8;
    struct s_1401d89d0_1 *v10;
    struct s_1401d89d0_1 *v12;
    uint32_t v13, v19, v20, v23, v31;
    struct s_1414fc3a0_34 *v16;
    struct s_1414fc3a0_36 *v17, *v22;
    uint16_t v21, v30;
    struct class_14651c7e0 *v24;
    struct s_1414fc3a0_37 *v27;
    struct s_1414fc3a0_39 *v28;
    struct class_14651c7e0 *v32;

    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156))));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v5 = 0;
    } else {
        v6 = ((struct s_1406d2230_35 *)(*(ptr_u *)v4));
        if (v6 == NULL) {
            v5 = 0;
        } else if ((v6->f0x154_8 & 1) == 0) {
            v5 = 0;
        } else {
            v5 = v6->f0x48_64;
        }
    }
    v7 = ((uint64_t)(sub_14174b620(((struct s_1404ae1e0_32 *)(v2)), 0)));
    v8 = (struct s_1414fc3a0_33 *)sub_14174b620(((struct s_1404ae1e0_32 *)(v2)), 1);
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v7 + 128)), v10)));
        }
    }
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        v11 = 0;
    } else {
        v12 = (struct s_1401d89d0_1 *)v8->f0x0_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v8 = ((struct s_1401eb240_34 *)(((char *)((void *)v8)) + 128));
            v11 = ((uint64_t)(sub_1401d89d0(v8, v12)));
        }
    }
    v13 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (v5 == v9 || v5 == v11) {
        return v13;
    }
    if (v9 != 0) {
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
        if (__builtin_expect(!!(*(uint16_u *)(v14 + 8) != (uint16_t)(a2 >> 16)), 0)) {
            v15 = 0;
        } else {
            v16 = ((struct s_1401eb240_34 *)(*(ptr_u *)v14));
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = ((struct s_1414fc3a0_36 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                if (v17 == NULL) {
                    v15 = 0;
                } else {
                    v18 = a2 >> 32;
                    if ((uint16_t)(a2 >> 32) == 0xfffe) {
                        v19 = a2 >> 48;
                        VCALL(v17, 9)(v17, v19 != 0xffff ? v19 : 0,   &v15);
                    } else if (v17->f0x10_8 != 6) {
                        v20 = a2 >> 48;
                        VCALL(v17, 9)(v17, v20 != 0xffff ? v20 : 0,   &v15);
                    } else {
                        v21 = (uint16_t)sub_1403dc2f0(v16, v18);
                        if (v21 == 0xffff) {
                            v15 = 0;
                        } else if (v21 >= v17->f0x9a_16) {
                            v15 = 0;
                        } else {
                            v22 = ((struct s_1414fc3a0_36 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v21 << 3))));
                            if (__builtin_expect(!!(v22 == NULL), 1)) {
                                v15 = 0;
                            } else {
                                v23 = a2 >> 48;
                                VCALL(v22, 9)(v22, v23 != 0xffff ? v23 : 0,   &v15);
                            }
                        }
                    }
                }
            }
        }
        v24 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf13)(v24, v15, 0x989c16d2)   != 0) {
            return v13;
        }
    }
    if (v11 == 0) {
        return 0;
    }
    v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v25 + 8) != (uint16_t)(a2 >> 16)) {
        v26 = 0;
    } else {
        v27 = ((struct s_1414fc3a0_37 *)(*(ptr_u *)v25));
        if (v27 == NULL) {
            v26 = 0;
        } else {
            v28 = ((struct s_140443a80_39 *)(*(ptr_u *)(v27->f0x8_64 + 32)));
            if (v28 == NULL) {
                v26 = 0;
            } else {
                v29 = a2 >> 32;
                if ((uint16_t)(a2 >> 32) != 0xfffe && v28->f0x10_8 == 6) {
                    v30 = (uint16_t)sub_1403dc2f0(v27, v29);
                    if (v30 == 0xffff) {
                        v26 = 0;
                        goto L_b39;
                    }
                    if (v30 >= v28->f0x9a_16) {
                        v26 = 0;
                        goto L_b39;
                    }
                    v28 = ((struct s_140443a80_39 *)(*(ptr_u *)(v28->f0x70_64 + ((uint64_t)v30 << 3))));
                    if (v28 == NULL) {
                        v26 = 0;
                        goto L_b39;
                    }
                }
                v31 = a2 >> 48;
                VCALL(v28, 9)(v28, v31 != 0xffff ? v31 : 0,   &v26);
            }
        }
    }
L_b39:
    v32 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf13)(v32, v26, 0x5ef1d1a8)   != 0) {
        return v13;
    }
    return 0;
}

uint64_t sub_1414fc5f0(void *a1)
{
    void *v1, *v5, *v9, *v25, *v26, *v32;
    uint64_t v2, v12, v16, v17, v19, v22, v24, v28, v29, v31;
    struct s_1414fc5f0_32 *v3;
    int32_t v4;
    uint32_t v6, v8, v10, v11, v14, v15, v18, v20, v21, v23, v27, v34, v36, v37;
    struct s_1414fc5f0_33 *v7;
    struct s_1414fc5f0_34 *v13;
    float v30, v33;
    struct s_1414fc5f0_35 *v35;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[16];
    uint8_t local_180[320];

    v1 = ((char *)(a1)) + 544;
    *(ptr_u *)&local_190[8] = local_180;
    *(uint64_u *)local_190 = 8;
    v2 = 0;
    do {
        v3 = ((struct s_1414fc5f0_32 *)(((char *)(v1)) + v2 * 344));
        v4 = *(uint32_u *)(((char *)((void *)v3)) + 320);
        if (v4 == 0) goto continue_b2;
        v5 = ((char *)((void *)v3)) + (int64_t)v4 * 40;
        for (;;) {
            v6 = v3->f0x0_32;
            if (__builtin_expect(!!(v6 != 0x1ffff), 1)) {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v9 = (void *)v7->f0x28_64;
                v8 = v6 & 0x1ffff;
                v10 = v7->f0x30_32;
                v11 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2));
                if ((~v11 & v10) == 0) {
                    if ((v11 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v12 = v7->f0x0_64;
                        if (__builtin_expect(!!(v12 != 0), 1)) {
                            v13 = ((struct s_1414fc5f0_34 *)(*(ptr_u *)&local_190[8]));
                            v14 = *(uint32_u *)&local_190[4];
                            if (v14 != 0) {
                                v15 = v7->f0x8_32;
                                local_1a8 = (uint64_t)v5;
                                local_198 = (uint64_t)v13;
                                v16 = v8 * v15 + v12;
                                v17 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 5);
                                for (;;) {
                                    v18 = v13->f0x0_32;
                                    local_1a0 = v17;
                                    if (v18 == 0x1ffff) {
                                        v19 = 0;
                                    } else {
                                        v20 = v18 & 0x1ffff;
                                        v21 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v20 << 2));
                                        if ((~v21 & v10) != 0) {
                                            v19 = 0;
                                        } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                                            v19 = 0;
                                        } else {
                                            v19 = v20 * v15 + v12;
                                        }
                                    }
                                    if (v19 == v16) {
                                        v5 = (void *)local_1a8;
                                        v13->f0x4_f32 = v13->f0x4_f32 + v3->f0x4_f32;
                                        *(uint128_u *)(((char *)((void *)v13)) + 8) = *(uint128_u *)(((char *)((void *)v3)) + 8);
                                        v13->f0x18_64 = v3->f0x18_64;
                                        v13->f0x20_64 = v3->f0x20_64;
                                        goto L_b17;
                                    }
                                    v22 = local_1a0;
                                    if (v22 != 40) {
                                        v13 = ((struct s_1414fc5f0_34 *)(((char *)((void *)v13)) + 40));
                                        v17 = v22 - 40;
                                    } else {
                                        v13 = (struct s_1414fc5f0_34 *)local_198;
                                        v5 = (void *)local_1a8;
                                        break;
                                    }
                                }
                            }
                            if (v14 == *(uint32_u *)local_190) {
                                v23 = v14 >> 1;
                                ((void (*)(FD_ANYARGS))sub_144bbd1a0)(local_190, (v14 > 1 ? v23 : 1) + v14, v23);
                                v24 = *(uint32_u *)&local_190[4];
                                v13 = ((struct s_1414fc5f0_34 *)(*(ptr_u *)&local_190[8]));
                            } else {
                                v24 = v14;
                            }
                            *(uint32_u *)&local_190[4] = v24 + 1;
                            if (v13 != NULL) {
                                v25 = ((char *)((void *)v13)) + (uint64_t)(uint32_t)v24 * 40;
                                *(uint32_u *)v25 = v3->f0x0_32;
                                *(v256_u *)(((char *)(v25)) + 4) = *(v256_u *)&v3->f0x4_32;
                                *(uint32_u *)(((char *)(v25)) + 36) = v3->f0x24_32;
                            }
                        }
                    }
                }
            }
        L_b17:
            v3 = ((struct s_1414fc5f0_32 *)(((char *)((void *)v3)) + 40));
            if (v3 == v5) break;
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 7);
    v26 = *(ptr_u *)&local_190[8];
    v27 = *(uint32_u *)&local_190[4];
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 5);
        v29 = 0;
        v30 = 0.0f;
        v31 = 0;
        for (;;) {
            v32 = ((char *)(v26)) + v29;
            v33 = *(float_u *)(((char *)(v32)) + 4);
            if (v33 > v30) {
                v34 = *(uint32_u *)v32;
                if (v34 == 0x1ffff) {
                    v31 = 0;
                    v30 = v33;
                } else {
                    v35 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v36 = v34 & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    if ((~v37 & v35->f0x30_32) != 0) {
                        v31 = 0;
                        v30 = v33;
                    } else if ((v37 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                        v31 = 0;
                        v30 = v33;
                    } else {
                        v31 = v36 * v35->f0x8_32 + v35->f0x0_64;
                        v30 = v33;
                    }
                }
            }
            v29 = v29 + 40;
            if (v28 == v29) break;
        }
    } else {
        v31 = 0;
    }
    *(uint32_u *)&local_190[4] = 0;
    if (__builtin_expect(!!((void *)local_180 != v26 && v26 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    return v31;
}

int8_t sub_1414fc8e0(uint64_t a1)
{
    struct s_1414fc8e0_32 *v1;
    uint8_t v2;
    struct s_1414fc8e0_33 *v3;
    uint32_t v4, v6, v7;
    struct s_1414fc8e0_34 *v5;
    void *v8, *v9, *v10;
    float v11, v12, v13, v14, v15, v16, v17, v19, v20;
    uint128_t v18, v21, v22, v23, v24, v25;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1414fc8e0_32 *)sub_1450e1520(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1414fc8e0_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return v2;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    v10 = *(ptr_u *)(((char *)(v9)) + 56);
    if (v10 == NULL) {
        return v2;
    }
    v11 = *(float_u *)&g_146dd88f0;
    v12 = *(float_u *)&g_146dd88f4;
    v13 = *(float_u *)&g_146dd88f8;
    v14 = *(float_u *)&g_146dd88fc;
    v15 = *(float_u *)&g_146dd8900;
    v16 = *(float_u *)&g_146dd8904;
    v17 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v18 = (uint128_t)as_u32(f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(v15, f32_min_x86(v14, f32_min_x86(v13, f32_min_x86(v12, v11)))))));
    } else {
        v18 = (uint128_t)as_u32(f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(v15, f32_max_x86(v14, f32_max_x86(v13, f32_max_x86(v12, v11)))))));
    }
    v19 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3d4cccce, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v18)), 0.050000004f, 0.1f)), 0, 32)));
    v20 = v19 * v19;
    local_48 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v21 = *(uint128_t *)(((char *)(v10)) + 128);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v21)), local_38);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    return v20 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
}

int8_t sub_1414fcaa0(struct s_1414fcaa0_0 *a1)
{
    uint32_t v1, v7, v32;
    struct s_1414fcaa0_32 *v2;
    struct s_1414fcaa0_33 *v3;
    uint16_t v4, v13, v20, v23, v31;
    int64_t v5, v6, v8, v9, v10, v16, v17, v22, v24, v25, v26, v27, v30, v34;
    struct s_1414fcaa0_34 *v11;
    struct s_1414fcaa0_36 *v12, *v14;
    struct class_14651c7e0 *v15;
    struct s_1414fcaa0_40 *v18;
    struct s_1414fcaa0_42 *v19;
    struct class_14651c7e0 *v21;
    struct s_1414fcaa0_37 *v28;
    struct s_1414fcaa0_39 *v29;
    struct class_14651c7e0 *v33;
    uint8_t v35;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1414fcaa0_32 *)sub_1414fcd90(v1);
    v3 = (struct s_1414fcaa0_33 *)sub_14133cbe0(v1);
    v4 = v2->f0x28_16;
    if (v4 != 0xffff) {
        v5 = v2->f0x20_64;
        *(uint16_u *)&local_58[14] = v2->f0x2e_16;
        *(uint32_u *)&local_58[10] = v2->f0x2a_32;
        *(uint64_u *)local_58 = v5;
        *(uint16_u *)&local_58[8] = v4;
        VCALL(a1, 33)(a1, &local_40, local_58);
        v6 = local_40;
        v7 = v6 >> 48;
        v8 = (uint32_t)(uint16_t)v6 << 4;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
        if (__builtin_expect(!!(*(uint16_u *)(v9 + 8) != (uint16_t)(v6 >> 16)), 1)) {
            v10 = 0;
        } else {
            v11 = ((struct s_1414fcaa0_34 *)(*(ptr_u *)v9));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = ((struct s_1414fcaa0_36 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                if (v12 == NULL) {
                    v10 = 0;
                } else if ((uint16_t)(v6 >> 32) == 0xfffe) {
                    VCALL(v12, 9)(v12, v7 != 0xffff ? v7 : 0,   &v10);
                } else if (v12->f0x10_8 != 6) {
                    VCALL(v12, 9)(v12, v7 != 0xffff ? v7 : 0,   &v10);
                } else {
                    v13 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)(uint32_t)(v6 >> 32));
                    if (v13 == 0xffff) {
                        v10 = 0;
                    } else if (v13 >= v12->f0x9a_16) {
                        v10 = 0;
                    } else {
                        v14 = ((struct s_1414fcaa0_36 *)(*(ptr_u *)(v12->f0x70_64 + ((uint64_t)v13 << 3))));
                        if (v14 == NULL) {
                            v10 = 0;
                        } else {
                            VCALL(v14, 9)(v14, v7 != 0xffff ? v7 : 0,   &v10);
                        }
                    }
                }
            }
        }
        v15 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v15->vt->vf13)(v15, v10, 0x9f385242)   != 0) {
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
            if (*(uint16_u *)(v16 + 8) != (uint16_t)(v6 >> 16)) {
                v17 = 0;
            } else {
                v18 = ((struct s_1414fcaa0_40 *)(*(ptr_u *)v16));
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v19 = ((struct s_140443a80_39 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                    if (v19 == NULL) {
                        v17 = 0;
                    } else {
                        if ((uint16_t)(v6 >> 32) != 0xfffe && v19->f0x10_8 == 6) {
                            v20 = (uint16_t)sub_1403dc2f0(v18, (uint16_t)(uint32_t)(v6 >> 32));
                            if (v20 == 0xffff) {
                                v17 = 0;
                                goto L_b38;
                            }
                            if (v20 >= v19->f0x9a_16) {
                                v17 = 0;
                                goto L_b38;
                            }
                            v19 = ((struct s_140443a80_39 *)(*(ptr_u *)(v19->f0x70_64 + ((uint64_t)v20 << 3))));
                            if (v19 == NULL) {
                                v17 = 0;
                                goto L_b38;
                            }
                        }
                        VCALL(v19, 9)(v19, v7 != 0xffff ? v7 : 0,   &v17);
                    }
                }
            }
        L_b38:
            v21 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v22 = v21->vt->vf13(v21, v17, 0xf534a97e);
            if ((uint8_t)v22 == 0) {
                return 1;
            }
        }
    }
    v23 = v3->f0x28_16;
    if (__builtin_expect(!!(v23 == 0xffff), 1)) {
        sub_141328020(local_58, a1->f0x9c_32);
        return *(uint8_t *)local_58 & 1;
    }
    v24 = v3->f0x20_64;
    *(uint16_u *)&local_58[14] = v3->f0x2e_16;
    *(uint32_u *)&local_58[10] = v3->f0x2a_32;
    *(uint64_u *)local_58 = v24;
    *(uint16_u *)&local_58[8] = v23;
    VCALL(a1, 33)(a1, &local_48, local_58);
    v25 = local_48;
    v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
    if (*(uint16_u *)(v26 + 8) != (uint16_t)(v25 >> 16)) {
        v27 = 0;
    } else {
        v28 = ((struct s_1414fcaa0_37 *)(*(ptr_u *)v26));
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v29 = ((struct s_1414fcaa0_39 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
            if (v29 == NULL) {
                v27 = 0;
            } else {
                v30 = v25 >> 32;
                if ((uint16_t)(v25 >> 32) != 0xfffe && v29->f0x10_8 == 6) {
                    v31 = (uint16_t)sub_1403dc2f0(v28, v30);
                    if (v31 == 0xffff) {
                        v27 = 0;
                        goto L_b25;
                    }
                    if (v31 >= v29->f0x9a_16) {
                        v27 = 0;
                        goto L_b25;
                    }
                    v29 = ((struct s_1414fcaa0_39 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v31 << 3))));
                    if (v29 == NULL) {
                        v27 = 0;
                        goto L_b25;
                    }
                }
                v32 = v25 >> 48;
                VCALL(v29, 9)(v29, v32 != 0xffff ? v32 : 0,   &v27);
            }
        }
    }
L_b25:
    v33 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v33->vt->vf13)(v33, v27, 0x9f385242)   != 0) {
        v34 = sub_14264b570(v25);
        v35 = 1;
        if ((uint8_t)v34 == 0) {
            return v35;
        }
    }
    sub_141328020(local_58, a1->f0x9c_32);
    return *(uint8_t *)local_58 & 1;
}

void *sub_1414fcd90(uint32_t a1)
{
    struct s_1414fcd90_32 *v1;
    struct s_1414fcd90_33 *v2;
    void *v3;

    v1 = (struct s_1414fcd90_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1414fcd90_33 *)v1->f0x20_64;
        v3 = (void *)(v2->f0xc60_8 != 0 ? (uint64_t)v2 + 3104 : (uint64_t)v2 + 2960);
    } else {
        v3 = (void *)&g_14a9b1b50;
    }
    return v3;
}

void sub_1414fcdd0(struct s_1414fd320_0 *a1)
{
    uint8_t local_9;

    local_9 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_9 = 0;
    }
    sub_1414fd320(a1, &local_9);
    return;
}

int32_t sub_1414fce30(struct s_1414fce30_0 *a1)
{
    uint32_t v1, v18, v19, v22, v31, v32, v35, v46, v59;
    uint64_t v2, v9, v11, v12, v13, v14, v17, v25, v26, v27, v30, v38, v39, v40, v41, v44, v48, v50, v51,
        v52, v55, v57, v61;
    void *v3;
    struct s_1414fce30_32 *v4;
    struct s_1414fce30_33 *v5;
    int16_t v6, v7, v8, v20, v24, v33, v37, v45, v49, v58;
    uint8_t v10;
    struct s_1414fce30_34 *v15;
    struct s_1414fce30_36 *v16, *v21;
    struct class_14651c7e0 *v23;
    struct s_1414fce30_37 *v28;
    struct s_1414fce30_39 *v29, *v34;
    struct class_14651c7e0 *v36;
    struct s_1414fce30_40 *v42;
    struct s_1414fce30_42 *v43;
    struct class_14651c7e0 *v47;
    struct class_14651c7e0 *v53, *v60;
    struct s_1414fce30_43 *v54;
    struct s_1414fce30_45 *v56;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (void *)(v2 + 5136);
    v4 = (struct s_1414fce30_32 *)sub_1414fcd90(v1);
    v5 = (struct s_1414fce30_33 *)sub_14133cbe0(v1);
    v6 = v4->f0x28_16;
    if (v6 == 0xffff) {
        v7 = v5->f0x28_16;
        if (v7 == 0xffff) {
            return 0;
        }
        v8 = v7;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v4->f0x20_64;
        *(uint16_u *)&local_58[14] = v4->f0x2e_16;
        *(uint32_u *)&local_58[10] = v4->f0x2a_32;
        *(uint64_u *)local_58 = v11;
        *(uint16_u *)&local_58[8] = v6;
        VCALL(a1, 33)(a1, &local_40, local_58);
        v12 = local_40;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)), 0)) {
            v14 = 0;
        } else {
            v15 = ((struct s_1414fce30_34 *)(*(ptr_u *)v13));
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = ((struct s_1414fce30_36 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                if (v16 == NULL) {
                    v14 = 0;
                } else {
                    v17 = v12 >> 32;
                    if ((uint16_t)(v12 >> 32) == 0xfffe) {
                        v18 = v12 >> 48;
                        VCALL(v16, 9)(v16, v18 != 0xffff ? v18 : 0,   &v14);
                    } else if (v16->f0x10_8 != 6) {
                        v19 = v12 >> 48;
                        VCALL(v16, 9)(v16, v19 != 0xffff ? v19 : 0,   &v14);
                    } else {
                        v20 = (uint16_t)sub_1403dc2f0(v15, v17);
                        if (v20 == 0xffff) {
                            v14 = 0;
                        } else if (v20 >= v16->f0x9a_16) {
                            v14 = 0;
                        } else {
                            v21 = ((struct s_1414fce30_36 *)(*(ptr_u *)(v16->f0x70_64 + ((uint64_t)v20 << 3))));
                            if (v21 == NULL) {
                                v14 = 0;
                            } else {
                                v22 = v12 >> 48;
                                VCALL(v21, 9)(v21, v22 != 0xffff ? v22 : 0,   &v14);
                            }
                        }
                    }
                }
            }
        }
        v23 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v9 = ((uint32_t (*)(FD_ANYARGS))v23->vt->vf13)(v23, v14, 0x989c16d2);
        v24 = v4->f0x28_16;
        if (v24 == 0xffff) {
            local_60 = 0xffffffff00000000;
        } else {
            *(uint64_u *)local_58 = v4->f0x20_64;
            *(uint16_u *)&local_58[8] = v24;
            *(uint32_u *)&local_58[10] = v4->f0x2a_32;
            *(uint16_u *)&local_58[14] = v4->f0x2e_16;
            VCALL(a1, 33)(a1, &local_60, local_58);
        }
        v25 = local_60;
        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v26 + 8) != (uint16_t)(v25 >> 16)), 0)) {
            v27 = 0;
        } else {
            v28 = ((struct s_1414fce30_37 *)(*(ptr_u *)v26));
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v29 = ((struct s_1414fce30_39 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    v27 = 0;
                } else {
                    v30 = v25 >> 32;
                    if ((uint16_t)(v25 >> 32) == 0xfffe) {
                        v31 = v25 >> 48;
                        VCALL(v29, 9)(v29, v31 != 0xffff ? v31 : 0,   &v27);
                    } else if (v29->f0x10_8 != 6) {
                        v32 = v25 >> 48;
                        VCALL(v29, 9)(v29, v32 != 0xffff ? v32 : 0,   &v27);
                    } else {
                        v33 = (uint16_t)sub_1403dc2f0(v28, v30);
                        if (v33 == 0xffff) {
                            v27 = 0;
                        } else if (v33 >= v29->f0x9a_16) {
                            v27 = 0;
                        } else {
                            v34 = ((struct s_1414fce30_39 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v33 << 3))));
                            if (__builtin_expect(!!(v34 == NULL), 0)) {
                                v27 = 0;
                            } else {
                                v35 = v25 >> 48;
                                VCALL(v34, 9)(v34, v35 != 0xffff ? v35 : 0,   &v27);
                            }
                        }
                    }
                }
            }
        }
        v36 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v10 = ((uint8_t (*)(FD_ANYARGS))v36->vt->vf13)(v36, v27, 0x5ef1d1a8);
        v37 = v5->f0x28_16;
        if (v37 == 0xffff) goto L_b50;
        v8 = v37;
    }
    v38 = v5->f0x20_64;
    *(uint16_u *)&local_58[14] = v5->f0x2e_16;
    *(uint32_u *)&local_58[10] = v5->f0x2a_32;
    *(uint64_u *)local_58 = v38;
    *(uint16_u *)&local_58[8] = v8;
    VCALL(a1, 33)(a1, &local_48, local_58);
    v39 = local_48;
    v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
    if (*(uint16_u *)(v40 + 8) != (uint16_t)(v39 >> 16)) {
        v41 = 0;
    } else {
        v42 = ((struct s_1414fce30_40 *)(*(ptr_u *)v40));
        if (v42 == NULL) {
            v41 = 0;
        } else {
            v43 = ((struct s_140443a80_39 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
            if (v43 == NULL) {
                v41 = 0;
            } else {
                v44 = v39 >> 32;
                if ((uint16_t)(v39 >> 32) != 0xfffe && v43->f0x10_8 == 6) {
                    v45 = (uint16_t)sub_1403dc2f0(v42, v44);
                    if (v45 == 0xffff) {
                        v41 = 0;
                        goto L_b37;
                    }
                    if (v45 >= v43->f0x9a_16) {
                        v41 = 0;
                        goto L_b37;
                    }
                    v43 = ((struct s_140443a80_39 *)(*(ptr_u *)(v43->f0x70_64 + ((uint64_t)v45 << 3))));
                    if (v43 == NULL) {
                        v41 = 0;
                        goto L_b37;
                    }
                }
                v46 = v39 >> 48;
                VCALL(v43, 9)(v43, v46 != 0xffff ? v46 : 0,   &v41);
            }
        }
    }
L_b37:
    v47 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v48 = v47->vt->vf13(v47, v41, 0x989c16d2);
    v49 = v5->f0x28_16;
    if (v49 == 0xffff) {
        local_68 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_58 = v5->f0x20_64;
        *(uint16_u *)&local_58[8] = v49;
        *(uint32_u *)&local_58[10] = v5->f0x2a_32;
        *(uint16_u *)&local_58[14] = v5->f0x2e_16;
        VCALL(a1, 33)(a1, &local_68, local_58);
    }
    v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)v48);
    v50 = local_68;
    v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v50 << 4);
    if (*(uint16_u *)(v51 + 8) != (uint16_t)(v50 >> 16)) {
        v52 = 0;
        v53 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v10 = v10 | ((uint8_t (*)(FD_ANYARGS))v53->vt->vf13)(v53, v52, 0x5ef1d1a8);
    } else {
        v54 = ((struct s_1414fce30_43 *)(*(ptr_u *)v51));
        if (v54 == NULL) {
            v55 = 0;
        } else {
            v56 = ((struct s_14010e990_37 *)(*(ptr_u *)(v54->f0x8_64 + 32)));
            if (v56 == NULL) {
                v55 = 0;
            } else {
                v57 = v50 >> 32;
                if ((uint16_t)(v50 >> 32) != 0xfffe && v56->f0x10_8 == 6) {
                    v58 = (uint16_t)sub_1403dc2f0(v54, v57);
                    if (v58 == 0xffff) {
                        v55 = 0;
                        goto L_b49;
                    }
                    if (v58 >= v56->f0x9a_16) {
                        v55 = 0;
                        goto L_b49;
                    }
                    v56 = ((struct s_14010e990_37 *)(*(ptr_u *)(v56->f0x70_64 + ((uint64_t)v58 << 3))));
                    if (v56 == NULL) {
                        v55 = 0;
                        goto L_b49;
                    }
                }
                v59 = v50 >> 48;
                VCALL(v56, 9)(v56, v59 != 0xffff ? v59 : 0,   &v55);
            }
        }
    L_b49:
        v60 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v10 = v10 | ((uint8_t (*)(FD_ANYARGS))v60->vt->vf13)(v60, v55, 0x5ef1d1a8);
    }
L_b50:
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        v61 = ((uint64_t)(sub_14174b620(((struct s_1404ae1e0_32 *)(v3)), 0)));
        v9 = (v9 & 0xffffffffffffff00) | 1;
        if (v61 != 0) {
            return v9;
        }
    }
    if (v10 != 0) {
        v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(sub_14174b620(((struct s_1404ae1e0_32 *)(v3)), 1) != 0);
        return v9;
    }
    return 0;
}

void sub_1414fd2d0(void *a1, uint64_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint64_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14264b630;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1414fd320(struct s_1414fd320_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7;
    struct s_1414fd320_33 *v3;
    struct s_1414fd320_34 *v5;
    struct s_1414fd320_38 *v6;
    uint8_t v8;
    uint8_t local_40[5];
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140394970(v1) == 0) {
        v2 = v1;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_40 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1443c1780;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        v2 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_141f87470(v2) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x18;
        v2 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_141a4c6c0(v2) == 0) {
        return;
    }
    v5 = (struct s_1414fd320_34 *)sub_1451cada0(v2);
    if (v5 == NULL) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_40 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint8_t *)a2;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1443c1800;
        *(ptr_u *)&local_38[16] = (void *)sub_1443c1890;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(uint8_t *)&local_40[4] = v8;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_38)));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5->f0x18bc_8 = *(uint8_t *)a2;
        sub_1411908d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1808))), v5);
    }
    return;
}

void sub_1414fd4c0(struct s_1414fd4c0_0 *a1)
{
    struct s_1440b9400_0 *v1;
    uint16_t local_a;

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_141fefa20(a1) == 0) {
        return;
    }
    v1 = (struct s_1440b9400_0 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_1440b9400_0 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    local_a = 257;
    sub_1440b9400(v1, &local_a);
    return;
}

void sub_1414fd560(struct s_1414fd560_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1414fd560_33 *v2;
    struct s_140b79f20_1 *v3;
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = *(uint32_u *)(sub_1414fd5e0(a1) + 48);
    v2 = (struct s_1414fd560_33 *)sub_1451e6790(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140b79f20_1 *)sub_14146d7d0(((struct s_140160640_32 *)(v2->f0x10_64)));
    }
    *(uint32_u *)local_40 = 0;
    *(uint32_u *)&local_40[4] = v1 != 0 ? v1 : 0xa7c6fe59;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
    sub_1414fd760(a1, v3, ((struct s_140001830_35 *)(local_40)), a2, a3);
    return;
}

uint64_t sub_1414fd5e0(struct s_1414fd5e0_0 *a1)
{
    struct s_1414fd5e0_32 *v1;
    uint64_t v2, v3;
    struct s_1414fd5e0_33 *v4;
    uint32_t local_14;

    v1 = (struct s_1414fd5e0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_142b808e0(&local_14, a1);
        v2 = local_14;
        v3 = 0;
    } else {
        v4 = (struct s_1414fd5e0_33 *)v1->f0x20_64;
        v2 = v4->f0x54_32;
        v3 = v4->f0x58_32;
    }
    return ((uint64_t)(sub_1414fd630(v2, v3)));
}

void *sub_1414fd630(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v7, v16;
    struct s_1414fd630_32 *v2, *v4;
    uint64_t v3, v8, v11, v12, v13, v18, v19, v20;
    int64_t v5;
    void *v6, *v10, *v14, *v17, *v21;
    bool v9;
    uint32_t v15, v22;

    v1 = *(uint16_u *)&g_14a9b1aa8;
    if (v1 != 0) {
        v2 = ((struct s_140997150_36 *)(*(ptr_u *)&g_14a9b1aa0));
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v3 = v3 >> 1;
            v6 = ((char *)((void *)v4)) + v3 * 88;
            if (*(uint32_u *)v6 < a1) {
                v3 = ~v3 + v5;
                v4 = ((struct s_140997150_36 *)(((char *)(v6)) + 88));
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 88 && v4->f0x0_32 == a1) {
            v7 = v4->f0x18_16;
            if (v7 == 0) {
                v8 = 0;
                v9 = v8 == 0;
                return (void *)(v9 ? (uint64_t)v4 + 32 : v8);
            }
            v10 = (void *)v4->f0x10_64;
            v11 = v7;
            v12 = (uint64_t)v10;
            do {
                v13 = v11 >> 1;
                v14 = (void *)(v12 + (v13 << 6));
                v15 = *(uint32_u *)v14;
                v11 = v15 >= a2 ? v13 : ~v13 + v11;
                v12 = v15 < a2 ? (uint64_t)v14 + 64 : v12;
            } while ((int64_t)v11 > 0);
            if (__builtin_expect(!!(v12 != (uint64_t)v10 + ((uint32_t)v7 << 6) && *(uint32_u *)v12 == a2), 0)) {
                v8 = v12 + 8;
                v9 = v8 == 0;
                return (void *)(v9 ? (uint64_t)v4 + 32 : v8);
            }
            v8 = 0;
            v9 = v8 == 0;
            return (void *)(v9 ? (uint64_t)v4 + 32 : v8);
        }
    }
    v16 = *(uint16_u *)&g_14a9b1ac0;
    if (v16 == 0) {
        v8 = 0;
        v9 = v8 == 0;
        return (void *)(v9 ? (uint64_t)&g_14a9b1ac8 : v8);
    }
    v17 = *(ptr_u *)&g_14a9b1ab8;
    v18 = v16;
    v19 = (uint64_t)v17;
    do {
        v20 = v18 >> 1;
        v21 = (void *)(v19 + (v20 << 6));
        v22 = *(uint32_u *)v21;
        v18 = v22 >= a2 ? v20 : ~v20 + v18;
        v19 = v22 < a2 ? (uint64_t)v21 + 64 : v19;
    } while ((int64_t)v18 > 0);
    if (v19 != (uint64_t)v17 + ((uint32_t)v16 << 6) && *(uint32_u *)v19 == a2) {
        v8 = v19 + 8;
        v9 = v8 == 0;
        return (void *)(v9 ? (uint64_t)&g_14a9b1ac8 : v8);
    }
    v8 = 0;
    v9 = v8 == 0;
    return (void *)(v9 ? (uint64_t)&g_14a9b1ac8 : v8);
}

void sub_1414fd760(struct s_1414fd760_0 *a1, struct s_140b79f20_1 *a2, struct s_1414fd9c0_2 *a3, uint32_t a4, uint8_t a5)
{
    if (a5 == 0) {
        if ((uint8_t)sub_144eb1320(a1->f0x9c_32) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1414fd7d0(a1) != 0) {
        sub_144bbc330(a1, a2, a3, a4); return;
    }
    sub_1414fd910(a1, a2, a3, (uint8_t)a4); return;
}

int32_t sub_1414fd7d0(struct s_1414fd7d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2, v3;
    struct s_1414fd7d0_32 *v4;
    uint32_t local_24;

    if (__builtin_expect(!!((int32_t)sub_1414fd870(a1->f0x9c_32) < 5), 0)) {
        return 0;
    }
    v1 = sub_1414fd8a0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1414fd7d0_32 *)sub_144db7b80(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1401781c0(v4->f0x14_32) != 0) {
        return v2;
    }
    sub_1400c0340(&local_24, v3);
    if (!((local_24 >> 11) & 1)) {
        return v2;
    }
    if (__builtin_expect(!!((a1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
        v5 = sub_144ef6280(v3);
        if (v5 == 0) {
            return v2;
        }
        if ((*(uint8_t *)(v5 + 49) & 1) == 0) {
            return (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v5 + 189) & 1) == 0);
        }
    }
    return 0;
}

int32_t sub_1414fd870(uint32_t a1)
{
    struct s_1414fd870_32 *v1;
    uint32_t v2;

    v1 = (struct s_1414fd870_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 6;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 180);
    }
    return v2;
}

int8_t sub_1414fd8a0(struct s_1414fd8a0_0 *a1)
{
    uint32_t v1;
    struct s_1414fd8a0_33 *v2;
    struct s_1414fd8a0_34 *v3;
    struct s_1414fd8a0_35 *v4;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_145226d60(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1414fd8a0_33 *)sub_144db7b80(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_1414fd8a0_34 *)v2->f0x20_64;
        return v3->f0x124_8;
    }
    v4 = (struct s_1414fd8a0_35 *)sub_140b44ec0(a1);
    if (v4 != NULL) {
        return v4->f0x60_8;
    }
    return 0;
}

void sub_1414fd910(struct s_1414fd910_0 *a1, struct s_1414fd9c0_1 *a2, struct s_1414fd9c0_2 *a3, uint8_t a4)
{
    uint32_t local_24;

    sub_1400c0340(&local_24, a1->f0x9c_32);
    if (a4 == 0) {
        sub_1414fd990(a1, a2, a3, 0.0, (int16_t)local_24 < 0 ? (uint64_t)0x800000000100 : 0x800002000100);
    }
    sub_1414fd9c0(a1, a2, a3); return;
}

void sub_1414fd990(struct s_14016a100_1 *a1, struct s_141ca4000_1 *a2, struct s_141ca3f70_3 *a3, uint128_t a4, uint64_t a5)
{
    sub_1414fdaf0(a1, a2, a4, a3, 0x8133de19, a5);
    return;
}

void sub_1414fd9c0(struct s_1414fd9c0_0 *a1, struct s_1414fd9c0_1 *a2, struct s_1414fd9c0_2 *a3)
{
    uint32_t v1, v2;
    struct s_1414fd9c0_32 *v3;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7;
    uint128_t v6;
    uint8_t local_90[32];
    uint8_t local_70[60];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    sub_1400c0340(local_70, v1);
    v2 = *(uint32_u *)local_70;
    v3 = (struct s_1414fd9c0_32 *)sub_140871a00();
    if (v3 == NULL) {
        return;
    }
    if (a2 == NULL) {
        *(uint128_t *)&local_90[8] = *(uint128_u *)a3;
        *(uint64_u *)&local_90[24] = a3->f0x10_64;
        *(uint64_u *)local_90 = 0xffffffff00000000;
    } else {
        *(uint128_t *)&local_90[8] = *(uint128_u *)a3;
        v4 = (struct s_144e43940_1 *)a2->f0x38_64;
        *(uint64_u *)&local_90[24] = a3->f0x10_64;
        if (v4 == NULL) {
            *(uint64_u *)local_90 = 0xffffffff00000000;
        } else {
            sub_144e43930(v4, ((struct s_14016a100_0 *)(local_90)));
        }
    }
    v6 = *(uint128_t *)&local_90[8];
    v5 = *(uint64_u *)local_90;
    *(ptr_u *)local_70 = local_70;
    *(uint32_u *)&local_70[8] = 8;
    *(uint32_u *)&local_70[24] = 0;
    *(uint8_t *)&local_70[28] = 0;
    *(uint64_u *)&local_70[16] = v5;
    v7 = *(uint64_u *)&local_90[24];
    *(uint128_u *)&local_70[32] = v6;
    *(uint64_u *)&local_70[48] = v7;
    *(uint32_u *)&local_70[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
    ((struct class_14620aa30 *)((struct class_14620aa30 *)v3))->ctor(((struct s_14026d4b0_1 *)(local_70)));
    v3->f0xe4_8 = ((v3->f0xe4_8 & 0xfd) | ((uint8_t)(v2 >> 14) & 2)) ^ 2;
    sub_140871790(a1->f0x9c_32, v3);
    return;
}

void sub_1414fdaf0(struct s_14016a100_1 *a1, struct s_141ca4000_1 *a2, uint128_t a3, struct s_141ca3f70_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t r8;
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_50[8];

    v1 = a5;
    v2 = a6;
    v3 = (uint8_t)sub_1410ea5c0(a1, v1, ((void *)(r8)))   != 0 ? v1 : 0x8133de19;
    sub_14016a100(((struct s_14016a100_0 *)(local_50)), a1, v3);
    sub_141ca3f70(a1, a2, a3, a4, ((uint64_t)(local_50)), v2);
    return;
}

void sub_1414fdb70(struct s_141c2b9a0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    float v1, v14, v15, v16;
    uint8_t v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22;
    uint8_t local_cc[4];
    uint8_t local_c8[32];
    uint8_t local_a8[58];

    v1 = as_f32(a5);
    v2 = a8;
    v3 = a7;
    v4 = a6;
    if (v3 != v2) {
        *(uint32_u *)local_c8 = 0x3f800000;
        sub_1430c8450(local_a8, local_c8, local_cc, a1);
        if (*(float_u *)local_c8 > 0.2f) {
            sub_141c2b9a0(a1, 0);
        }
    }
    v5 = *(uint128_t *)a3;
    *(ptr_u *)local_c8 = local_a8;
    *(ptr_u *)&local_c8[8] = (void *)sub_1426e0600;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_c8[16] = (void *)sub_14226c570;
    *(uint64_u *)&local_a8[8] = a2;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(f32_max_x86(1.0f, f32_fma(v1, -3.3999999f, 85.0f)));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(rsqrtps(v9), v5), u128(0x3f800000, 0x0)), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    v11 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
    v17 = v_shuffle64x2(v10, v10, 1, 2);
    v18 = (uint128_t)as_u32(f32_min_x86(85.0f, v16) * as_f32((uint32_t)-(int32_t)(v16 != 0.0f) & as_u32(1.0f / v16)));
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11);
    v20 = v_shuffle32x4(insert128(v19, (uint64_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 12.0f), 0, 32), u128(0x4140000041400000, 0x4140000041400000), insert128(0x41800000, as_u32(f32_min_x86(16.0f, as_f32((uint32_t)v17))), 0, 32)), 64, 64), v19, 0, 1, 2, 4);
    v21 = v_fmul32x4(v20, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    v22 = v_fmul32x4(v20, 0x3e4ccccd);
    *(uint128_t *)&local_a8[16] = v21;
    *(uint128_t *)&local_a8[32] = v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v22, v22, 2, 0, 5, 7));
    *(uint8_t *)&local_a8[48] = v4;
    *(uint8_t *)&local_a8[49] = 1;
    *(uint32_u *)&local_a8[52] = a4;
    *(uint8_t *)&local_a8[56] = v3;
    *(uint8_t *)&local_a8[57] = v2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    return;
}
