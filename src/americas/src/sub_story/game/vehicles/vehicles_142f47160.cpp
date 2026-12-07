#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079220.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_140128b90.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f610.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_1412dac30.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415241e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774260.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a050.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6fdd0.h"
#include "americas/src/sub_story/game/audio/audio_141feeeb0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_142f396d0.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d10.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/task/ai_145d27480.h"

uint64_t sub_142f47160(struct s_142f47160_0 *a1, struct s_142f47160_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1402eb370_0 *v3;
    struct s_142f47160_32 *v4;
    uint128_t local_48;

    v1 = a5;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = sub_142f47230(a1, a2);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v3 = (struct s_1402eb370_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(((v3 == NULL) | ((a2 == NULL) | v1)) == 0), 1)) {
        if ((uint8_t)sub_140870570(a2, v3) != 0) {
            v4 = (struct s_142f47160_32 *)sub_141460980(a2->f0x9c_32);
            if (v4 != NULL) {
                sub_14195f600(v4->f0x14_32, 19, 0);
            }
            return sub_141e6fdd0(a2, v3);
        }
    }
    local_48 = *(uint128_t *)a4;
    v2 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142f47340)(a1, &local_48, a2, ((struct s_1400016d0_33 *)(a3)))));
    return v2;
}

int32_t sub_142f47230(struct s_142f47230_0 *a1, struct s_142f47230_1 *a2)
{
    uint64_t rdi;
    struct s_142f47230_32 *v1;
    struct s_142f480f0_1 *v2;
    struct s_142f47230_34 *v3;
    struct s_142f47230_35 *v4;
    struct s_142f47230_36 *v5;

    if (a2 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((a2->f0xed_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_142f47230_32 *)sub_144eda820(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145478b60(v1->f0x10_32, v1->f0x14_32, 1, 0, 1) != 0) {
            return 0;
        }
        rdi = 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_142f480f0_1 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_142f480f0(a2, v2) != 0) {
            return 0;
        }
    }
    if ((a1->f0xb26e_8 & 4) == 0 && (a1->f0xaca8_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_142f47230_34 *)sub_144ef6310(a2->f0x9c_32);
    if (v3 != NULL) {
        if (sub_144fce000(v3->f0x14_32) != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v4 = (struct s_142f47230_35 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v4 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_142f47230_36 *)sub_144f68b80(v4->f0x9c_32);
    if (v5 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1454387e0(((struct s_1409f1ff0_33 *)(v5))) == 0 && (v5->f0x10_8 & 1) == 0) {
        return 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

void sub_142f47340(struct s_142f47340_0 *a1, void *a2, struct s_142f47340_2 *a3, struct s_142f47340_3 *a4)
{
    uint64_t r12;
    bool v1, v12, v16, v26;
    uint8_t v2;
    uint32_t v3, v5, v7, v8, v13, v17, v19, v27, v28, v38, v39, v41, v43, v44, v45, v47, v48, v50, v51;
    uint64_t v4, v6, v9, v53, v54, v55, v56;
    struct s_14117c1a0_0 *v10;
    void *v11, *v34, *v42, *v52;
    struct s_142f47340_32 *v14;
    struct s_144eea850_0 *v15;
    struct s_142f47340_33 *v18;
    uint128_t v20, v29, v30, v31;
    int64_t v21;
    float v22, v23, v24;
    struct s_142f47340_34 *v25;
    struct s_144ffa120_0 *v32;
    struct s_142f47340_35 *v33;
    struct s_145d27480_2 *v35;
    struct s_142f47340_36 *v36;
    struct s_142f47340_37 *v37;
    struct s_142f47340_38 *v40;
    struct s_142f47340_39 *v46;
    struct s_142f47340_40 *v49;
    uint128_t local_188;
    uint64_t local_170;
    uint8_t local_168[95];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[33];

    v1 = a4 == NULL;
    if (!v1) {
        if (__builtin_expect(!!((uint8_t)sub_142f47b70(a1->f0x2a78_32, a4) == 0), 1)) {
            v2 = 0;
            v3 = 0;
            goto L_b7;
        }
        r12 = 0;
    }
    v4 = sub_144fd53c0();
    v5 = a1->f0xb180_32;
    if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v4) > 0x240c83ff) {
        v3 = 0;
    } else {
        v6 = sub_144fd53c0();
        v7 = (uint32_t)sub_144dc06d0(v5, (uint32_t)v6);
        a1->f0xb184_32 = v7;
        v3 = v7;
    }
    v8 = (uint32_t)sub_144fd53c0();
    a1->f0xb180_32 = v8;
    a1->f0xb1a0_32 = v8;
    v9 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0xb17c_32, (uint32_t)v9) >= 0x240c8400) {
        a1->f0xb17c_32 = v8;
    }
    if (!v1) {
        v2 = 1;
    L_b7:
        v10 = (struct s_14117c1a0_0 *)VCALL(a1, 48)(a1);
        if (v10 != NULL) {
            if (a3 == NULL) {
                sub_1435311a0(v10, a4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                v11 = (void *)sub_144efaf60(v10, a4);
                if (v11 != NULL) {
                    sub_1435312c0(v10, v11);
                }
            } else {
                sub_143531210(v10, a3->f0x9c_32, a4);
            }
        }
        v12 = v2 == 0;
        if (!v12) {
            if (a3 != NULL) {
                if ((uint8_t)sub_144d9d7a0(a1->f0x2b60_16, a1->f0x2b62_16) != 0) {
                    v13 = a4->f0xa0_32;
                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) == 0), 1)) {
                        if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) != 0) {
                            if ((uint8_t)sub_144e29d10(a4->f0x9c_32) != 0) {
                                if ((uint8_t)sub_140263e20(a3, a4) != 0) {
                                    v14 = (struct s_142f47340_32 *)sub_141460980(a3->f0x9c_32);
                                    if (v14 != NULL) {
                                        sub_14195f600(v14->f0x14_32, 80, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            a1->f0x2b60_32 = a4->f0xa0_32;
            v15 = (struct s_144eea850_0 *)sub_144d9f7c0(a4->f0x9c_32);
            v16 = v15 == NULL;
            if (v16) {
                v17 = 0;
            } else {
                v18 = (struct s_142f47340_33 *)sub_144ecfea0(v15);
                local_d8 = *(uint128_t *)v18;
                v19 = v18->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v19, 1,   &v20);
                v17 = v20;
            }
            a1->f0xacdc_32 = v17;
            if (v3 != 0) {
                v21 = v3;
                if ((int8_t)a1->f0xb241_8 > -1 || a1->f0xb234_32 != 0) {
                    if (!v16) {
                        if ((uint8_t)sub_140079220(v15, 1) != 0) goto L_142f47558;
                    }
                    v22 = (float)v21 * -0.001f;
                    v23 = *(float_u *)&g_149e4497c;
                    goto L_b31;
                }
            L_142f47558:
                v22 = (float)v21 * 0.001f;
                v23 = *(float_u *)&g_149e44978;
            L_b31:
                v24 = f32_fma(v23, v22, a1->f0xace4_f32);
                a1->f0xace4_32 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(*(float_u *)&g_149e44974, v24));
            }
        }
        *(v256_u *)&local_168[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_168[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint16_u *)&local_168[92] = 0;
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)&local_88[8] = 23;
        *(uint128_u *)&local_88[12] = 0;
        *(uint8_t *)&local_168[94] = 0;
        *(uint32_u *)&local_88[28] = 0x1ffff;
        sub_14037d510(((struct s_1400601e0_33 *)(local_68)));
        *(uint32_u *)&local_68[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        *(uint64_u *)&local_68[16] = 0;
        *(uint8_t *)&local_68[32] = *(uint8_t *)&local_68[32] & 0xf8;
        v25 = (struct s_142f47340_34 *)sub_140d01e10(a4->f0x9c_32);
        v26 = a3 == NULL;
        if (v26) {
            sub_144fd5630(((struct s_140128cb0_0 *)(local_168)), a4, 1, 1, 1);
            sub_145bb3250(((struct s_140086070_2 *)(local_88)), a4, 1, __noarg);
        } else {
            if ((uint8_t)sub_1405281e0(a1->f0xb240_64) != 0) {
                if ((~a4->f0xa4_32 & 0x7ffe) != 0) {
                    v27 = a4->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16) == 0 && (~a3->f0xa4_32 & 0x7ffe) != 0) {
                        v28 = a3->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v28, v28 >> 16) == 0) {
                            local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                            sub_144dc3790(&local_e8, local_a8);
                            local_f8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                            sub_144dc3790(&local_f8, &local_b8);
                            v29 = v_fsub32x4(*(uint128_t *)local_a8, local_b8);
                            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                                sub_142f47c80(a1, 1);
                            }
                        }
                    }
                }
            }
            sub_140128b90(((struct s_140128cb0_0 *)(local_168)), a4, a3);
            sub_141feeeb0(((struct s_140086070_2 *)(local_88)), a4, a3, __noarg);
            v32 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
            if (v32 != NULL) {
                v33 = (struct s_142f47340_35 *)sub_144ffa120(v32, a4);
                if (v33 != NULL && (v33->f0x20d_8 & 0x28) != 0) {
                    sub_14595d420(a1, 1);
                    if (v25 == NULL) goto L_b45;
                    if (v25->f0x5ddd_8 == 0) {
                        *(ptr_u *)local_a8 = &local_170;
                        *(ptr_u *)&local_a8[8] = (void *)sub_142f47ce0;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                        local_170 = (uint64_t)v25;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                    }
                }
            }
        }
        if (v25 != NULL) {
            v34 = ((char *)((void *)v25)) + (uint64_t)a1->f0xb238_32 * 480 + 0x56f0;
            sub_14113f060(((struct s_14113ed40_0 *)(v34)), ((struct s_14113f060_1 *)(local_168)), a4);
            sub_14113ed40(((struct s_14113ed40_0 *)(v34)), ((struct s_140086070_2 *)(local_88)));
        }
    L_b45:
        if (__builtin_expect(!!(!v12), 0)) {
            sub_1412dac30(a1, a4, __noarg, __noarg);
        }
        if (!v26) {
            v35 = (struct s_145d27480_2 *)sub_141d2a050(a1->f0xb238_32, a4->f0x9c_32);
            if (__builtin_expect(!!(v35 != NULL && (a1->f0xb26e_8 & 4) == 0), 0)) {
                if ((uint8_t)sub_145d27480(a3, a4, v35) != 0) {
                    sub_14113ea90(a1, 1);
                }
            }
            v36 = (struct s_142f47340_36 *)sub_144ef6310(a3->f0x9c_32);
            if (v36 != NULL) {
                v37 = (struct s_142f47340_37 *)sub_144fce000(v36->f0x14_32);
                if (v37 != NULL && v37->f0x84_32 == 12) {
                    sub_142f47cf0(a1, a3, a4);
                }
            }
        }
        sub_14113f2c0(a1, a4);
        if (v12) {
            return;
        }
    }
    v38 = a1->f0xac3c_32;
    if (v38 == 0x1ffff) {
        v39 = 0x1ffff;
    } else {
        v40 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v41 = v38 & 0x1ffff;
        v42 = (void *)v40->f0x28_64;
        v43 = *(uint32_u *)(((char *)(v42)) + ((uint64_t)v41 << 2));
        if ((~v43 & v40->f0x30_32) != 0) {
            v39 = 0x1ffff;
        } else if ((v43 & 0x7fe0000) != (v38 & 0xfffe0000) || v40->f0x0_64 == 0) {
            v39 = 0x1ffff;
        } else {
            v44 = v40->f0x8_32;
            v45 = (v41 * v44 / v44) & 0x1ffff;
            v39 = (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
        }
    }
    a1->f0xac40_32 = v39;
    a1->f0xacf8_32 = a1->f0xacf0_32;
    if (a3 == NULL) {
        a1->f0xac24_32 = 0x1ffff;
        *(uint128_t *)(((char *)((void *)a1)) + 0x3010) = 0;
    } else {
        v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v47 = (uint32_t)(((uint64_t)a3 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
        a1->f0xac24_32 = (*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
        sub_142f47e30(a1, a3);
        if (!v1) {
            if ((uint8_t)sub_1452cbad0(a4->f0x9c_32) != 0) {
                sub_14109ddd0(a4, a3);
            }
        }
        local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_108, &local_c8);
        *(uint128_t *)(((char *)((void *)a1)) + 0x3010) = local_c8;
        v48 = a1->f0xac40_32;
        if (__builtin_expect(!!(v48 != 0x1ffff), 0)) {
            v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v50 = v48 & 0x1ffff;
            v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
            if ((~v51 & v49->f0x30_32) == 0) {
                if ((v51 & 0x7fe0000) == (v48 & 0xfffe0000)) {
                    v52 = (void *)v49->f0x0_64;
                    if (v52 != NULL && (int32_t)a1->f0xb268_32 <= 2) {
                        if (v1) {
                            local_188 = *(uint128_t *)a2;
                            v53 = a1->f0xb180_32;
                            sub_140f50c40(a1, &local_188, v53);
                            *(uint128_t *)(((char *)((void *)a1)) + 0x3020) = *(uint128_t *)a2;
                            return;
                        }
                        v54 = v50 * v49->f0x8_32;
                        if ((uint8_t)sub_1400818b0(a4->f0x9c_32) == 0) {
                            if ((uint8_t)sub_141960cf0(*(uint32_u *)(((char *)(v52)) + v54 + 156)) != 0) {
                                sub_14156dcf0(((struct s_140a4e4b0_38 *)(a4)), 3, 0, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    local_188 = *(uint128_t *)a2;
    v55 = a1->f0xb180_32;
    sub_140f50c40(a1, &local_188, v55);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3020) = *(uint128_t *)a2;
    if (v1) {
        return;
    }
    v56 = a1->f0xb240_64;
    a1->f0xb26f_8 = (a1->f0xb26f_8 & 0xbf) | (((v56 & 0x800000008000) != 0) << 6);
    a1->f0xb270_8 = (a1->f0xb270_8 & 0xfe) | ((uint8_t)(v56 >> 15) & 1);
    return;
}

int32_t sub_142f47b70(uint32_t a1, struct s_142f47b70_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3, v9;
    struct s_142f47b70_32 *v4;
    uint128_t v5, v6, v7;
    struct s_142f47b70_33 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1451ad2b0(a1)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == (uint64_t)a2) {
        return v2;
    }
    if (v1 == 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_142f47b70_32 *)sub_144f68b80(v3);
    if (v4 != NULL && (v4->f0x13_8 & 2) != 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = v_fsub32x4(local_38, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 144.0f)) {
        return v2;
    }
    v8 = (struct s_142f47b70_33 *)sub_144edc640(v3);
    if (v8 != NULL) {
        if ((uint8_t)sub_144edc6e0(v8->f0x1c_32, 1) != 0) {
            return v2;
        }
        v9 = v8->f0x20_32;
        if (v9 != 0) {
            v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(1.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v9) * 0.001f);
            return v2;
        }
    }
    return 0;
}

void sub_142f47c80(struct s_142f47c80_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) != 0) {
        v1 = a1->f0xb240_64;
        a1->f0xb240_64 = v1 | 0x8000000000;
        if (a2 != 0) {
            a1->f0xb240_64 = v1 | 0x8004000000;
        }
    }
    return;
}

struct s_142f47ce0_16 *sub_142f47ce0(void *a1)
{
    struct s_142f47ce0_16 *v1;

    v1 = ((struct s_140fe6160_35 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1->f0x5ddd_8 = 1;
    }
    return v1;
}

void sub_142f47cf0(struct s_142f47cf0_0 *a1, struct s_142f47cf0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_142f47cf0_32 *v2;
    struct s_144ffa120_0 *v3;
    struct s_142f47cf0_33 *v4;
    uint128_t v5, v6, v8;
    float v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0xac90_64 == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142f47cf0_32 *)sub_144edb7b0(v1);
    if (v2 == NULL || v2->f0x1b80_64 == 0) {
        return;
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142f47cf0_33 *)sub_144ffa120(v3, a3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fd5390(v4->f0x50_32) != 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v5 = v_fsub32x4(local_48, local_58);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_149e4491c;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            sub_142f396d0(((struct s_141a357c0_0 *)(((char *)((void *)a1)) + 0xac48)), a2);
            if ((int32_t)a1->f0xb268_32 >= 3) {
                sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v2))), 22, 5, 0, 0x2710);
            }
        }
    }
    return;
}

void sub_142f47e30(struct s_142f47e30_0 *a1, struct s_142f47e30_1 *a2)
{
    struct s_142f47e30_32 *v1;
    struct s_142f47e30_33 *v2;
    uint8_t v3, v7, v16, v18, v19, v20;
    uint64_t v4, v5, v12, v13;
    struct s_144ffa120_0 *v6;
    struct s_142f47e30_34 *v8;
    uint32_t v9, v10, v11, v14, v22;
    struct s_142f47e30_36 *v15;
    void *v17;
    struct s_142f47e30_35 *v21;
    uint8_t local_68[24];
    uint8_t local_50[32];

    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v1 = (struct s_142f47e30_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f47e30_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x5ed8_8;
    }
    v4 = sub_144f3aef0(a2->f0x9c_32);
    if (v4 != 0) {
        v5 = sub_1450e52e0(((void *)(v4 + 16)), 25);
        if ((uint32_t)v5 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 25)   <= 3999) {
                a1->f0xb271_8 = a1->f0xb271_8 | 8;
            }
        }
    }
    v6 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
    v7 = 1;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v8 = NULL;
    } else {
        v8 = (struct s_142f47e30_34 *)sub_144ffa120(v6, v1);
        if (v8 != NULL) {
            if ((v8->f0x20d_8 & 8) == 0) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)&g_14abbef40;
                v10 = v8->f0x1a8_32;
                v11 = v9 - v10;
                if (((v9 == v10) | ((v8->f0x215_8 & 2) == 0)) == 0) {
                    v12 = sub_144f3aef0(v1->f0x9c_32);
                    if (v12 == 0) {
                        v7 = 0;
                    } else {
                        v13 = sub_1450e52e0(((void *)(v12 + 16)), 266);
                        if ((uint32_t)v13 == 0) {
                            v7 = 0;
                        } else {
                            v14 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 10);
                            if ((v11 < v14 ? v11 : v14) < 4001) {
                                v7 = 0;
                            } else {
                                v15 = (struct s_142f47e30_36 *)sub_144edcc30(v1, 0);
                                if (v15 == NULL) {
                                    v16 = 16;
                                    a1->f0xb271_8 = a1->f0xb271_8 | v16;
                                    v7 = 0;
                                } else {
                                    v17 = (void *)v15->f0x10_64;
                                    v18 = 8;
                                    if ((*(uint8_t *)(((char *)(v17)) + 840) & 0x10) != 0) {
                                        a1->f0xb271_8 = a1->f0xb271_8 | v18;
                                    } else {
                                        if ((*(uint8_t *)(((char *)(v17)) + 844) & 0x20) != 0) {
                                            a1->f0xb271_8 = a1->f0xb271_8 | v18;
                                            v7 = 0;
                                            goto L_b15;
                                        }
                                        v19 = 16;
                                        a1->f0xb271_8 = a1->f0xb271_8 | v19;
                                    }
                                    v7 = 0;
                                }
                            }
                        }
                    }
                } else {
                    v7 = 0;
                }
            }
        }
    }
L_b15:
    v20 = a1->f0xb271_8;
    if ((v20 & 4) != 0) {
        return;
    }
    if ((v20 & 8) != 0) {
        if ((v3 | ((v20 & 0x10) >> 4)) != 0) {
            return;
        }
    } else if (v3 != 0) {
        return;
    }
    if (v7 != 0 || (v8->f0x20d_8 & 0x20) == 0) {
        if ((uint8_t)sub_141774260(v1, 0) == 0) {
            return;
        }
    }
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_68 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    *(ptr_u *)&local_68[8] = v1;
    *(ptr_u *)&local_68[16] = a2;
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_142f48060;
    *(ptr_u *)&local_50[16] = (void *)sub_142523990;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}

void sub_142f48060(struct s_142f48060_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f48060_32 *v2;
    void *v6, *v7;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            if (*(uint32_u *)(((char *)(v7)) + 0x2b58) == 1) {
                sub_142d4a8e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_142d4a620_2 *)(v7))); return;
            }
        }
    }
    return;
}

void sub_142f480d0(uint64_t a1, struct s_142af3100_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14113f610(a2); return;
}

void sub_142f480e0(struct s_142f480e0_0 *a1, uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_14113f610(((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
}

int32_t sub_142f480f0(void *a1, struct s_142f480f0_1 *a2)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4, v5;

    if (__builtin_expect(!!(*(int32_u *)&g_147efbec0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147efbec0);
        if (*(uint32_u *)&g_147efbec0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbe88))->ctor(0xeec4ace3);
            *(ptr_u *)&g_147efbe88 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147efbeb8 = 1;
            v1 = *(uint32_u *)&g_147efbe94;
            if ((*(uint64_u *)&g_147efbea8 | *(uint64_u *)&g_147efbe98) == 0) {
                v2 = *(uint32_u *)&g_147efbe90;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147efbeb0))(&g_147efbe98);
            }
            *(uint8_t *)&g_147efbeb8 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142f48230);
            sub_1455db934(&g_147efbec0);
        }
    }
    if (*(uint8_t *)&g_147efbeb8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1406d39a0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!(((uint64_t)(sub_1415241e0(v3, 0, 137))) != (uint64_t)a1), 0)) {
        return 0;
    }
    v4 = sub_144f3aef0(v3);
    if (v4 != 0) {
        v5 = sub_1450e52e0(((void *)(v4 + 16)), 93);
        if ((uint32_t)v5 != 0) {
            v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 93)   < 2001;
            return v6;
        }
    }
    return 0;
}

uint64_t sub_142f48230(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efbe88))->dtor();
}
