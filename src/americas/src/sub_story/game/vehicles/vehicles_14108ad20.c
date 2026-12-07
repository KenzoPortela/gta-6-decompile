#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140675010.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/audio/audio_14093a530.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_14108d840.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/physics/physics_1413c0a80.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/streaming/streaming_1425534d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142983cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142983d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_144057130.h"
#include "americas/src/sub_story/game/renderer/renderer_144057620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_14108ad20(struct s_14108ad20_0 *a1)
{
    uint128_t v1, v2, v24, v48, v51, v52, v57, v61, v62;
    uint32_t v3, v7, v8, v9, v13, v14, v15, v18, v19, v20, v25, v27, v34, v35, v37, v45, v49;
    uint64_t v4, v10, v22, v23, v29, v30, v40, v44, v46, v53, v56, v60, v69, v70, v75, v76;
    struct s_14108ad20_32 *v5, *v50;
    struct s_14108ad20_2 *v6;
    struct s_14108ad20_34 *v11;
    struct s_14108ad20_33 *v12;
    struct s_14108ad20_36 *v16;
    struct s_14108ad20_35 *v17;
    struct s_14108ad20_37 *v21;
    uint8_t v26, v31, v58, v59, v67, v68, v71, v72, v73, v74;
    void *v28;
    struct s_14108ad20_38 *v32;
    struct s_14108ad20_39 *v33;
    struct s_14108ad20_40 *v36;
    struct s_14108ad20_48 *v38;
    struct s_14108ad20_49 *v39;
    struct s_14108ad20_44 *v41;
    struct s_14108ad20_45 *v42;
    struct s_14108ad20_46 *v43;
    int32_t v47;
    bool v54, v66;
    struct s_14108b5d0_0 *v55;
    float v63, v64, v65;
    uint8_t local_1a2;
    uint8_t local_1a1;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_17c;
    uint128_t local_178;
    uint8_t local_168[150];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)((void *)a1 + 32);
    local_178 = *(uint128_t *)((void *)a1 + 64);
    v3 = a1->f0x70_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_14108ad20_32 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = a1->f0x74_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_14108ad20_34 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    v15 = a1->f0x78_32;
    if (__builtin_expect(!!(v15 == 0x1ffff), 0)) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)&g_14abbe940;
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if (__builtin_expect(!!((v15 ^ v19) > 0x1ffff), 0)) {
            v16 = NULL;
        } else {
            v20 = v17->f0x30_32;
            if ((v19 & v20) != v20) {
                v16 = NULL;
            } else {
                v16 = (struct s_14108ad20_36 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
    }
    if (*(uint8_t *)&g_14a9b0501 != 0) {
        return;
    }
    if (v11->f0x30_8 != 3) {
        return;
    }
    v21 = *(ptr_u *)&g_14a9b33c0;
    v22 = a1->f0x88_64;
    v23 = v21->f0x10_64 & v22;
    if (__builtin_expect(!!(v23 >= v21->f0x18_32), 0)) {
        v23 = 0;
    }
    v24 = *(uint128_t *)((void *)a1 + 80);
    v25 = a1->f0xb8_32;
    v26 = a1->f0xbf_8;
    v27 = a1->f0xb4_32;
    local_190 = a1->f0x80_64;
    v28 = (void *)v21->f0x20_64;
    v29 = v21->f0x1c_32;
    *(uint32_u *)local_198 = v25;
    local_1a2 = v26;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd7660)(*(uint32_u *)(v28 + v29 * v23 + 64), 4, __noarg, (uint8_t)v25)   == 0) {
        return;
    }
    if ((uint8_t)sub_1408bd070(v11) != 0) {
        return;
    }
    v30 = sub_144e238f0(v11->f0x9c_32);
    v31 = v11->f0x34_8 & 1;
    local_1a1 = v30;
    if (v31 == 0) {
        return;
    }
    if (v16 != NULL) {
        v32 = (struct s_14108ad20_38 *)v16->f0x28_64;
        if (v32 != NULL) {
            v33 = (struct s_14108ad20_39 *)v32->f0x28_64;
            if (v33 != NULL) {
                v34 = v16->f0x14_32;
                if (v34 == -1) {
                    v35 = *(uint32_u *)(v33->f0x10_64 + 40);
                } else if (v34 >= v33->f0x118_16) {
                    v35 = *(uint32_u *)(v33->f0x10_64 + 40);
                } else {
                    v36 = *(ptr_u *)(v33->f0x110_64 + ((uint64_t)v34 << 3));
                    if (v36 == NULL) {
                        v35 = *(uint32_u *)(v33->f0x10_64 + 40);
                    } else {
                        v37 = *(uint32_u *)(v36->f0x10_64 + 224);
                        if (v37 != 0) {
                            v35 = v37;
                        } else {
                            v35 = *(uint32_u *)(v33->f0x10_64 + 40);
                        }
                    }
                }
                if (__builtin_expect(!!(v35 == 1), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_14108d840(local_190) == 0), 0)) {
                        v38 = (struct s_14108ad20_48 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(v11->f0x9c_32) + 1616));
                        if (v38 != NULL) {
                            v39 = (struct s_14108ad20_49 *)v38->f0x128_64;
                            if (v39 != NULL && (v39->f0x78_8 & 0x10) != 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v40 = sub_144f54fa0(*(uint32_u *)(v11->f0x20_64 + 648));
    if (v40 == 0) {
        return;
    }
    v41 = (struct s_14108ad20_44 *)sub_144f205d0(*(uint32_u *)v40);
    if (v41 == NULL) {
        return;
    }
    v42 = (struct s_14108ad20_45 *)sub_14108b410(v41->f0x88_32);
    if (v42 == NULL) {
        return;
    }
    v43 = (struct s_14108ad20_46 *)sub_14108b400(v42->f0x8_32);
    if (v43 == NULL) {
        return;
    }
    v44 = sub_14108b6a0(v27, v22, (__clobbered_r8 & 0xffffffffffffff00) | (local_1a2 ^ 1), *(uint32_u *)local_198, v41->f0x0_32);
    if (v44 == 0) {
        return;
    }
    v45 = v11->f0x9c_32;
    *(uint64_u *)local_198 = v44;
    if ((uint8_t)sub_144e23920(v45) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404cb550(v45) == 0), 0)) {
            v46 = 0;
        } else {
            v46 = sub_1404cb5d0(v45);
        }
        v47 = v43->f0x4c_32;
        if ((int32_t)v46 > v47) {
            v48 = 0x3f800000;
        } else {
            v49 = v43->f0x48_32;
            if ((uint32_t)v46 <= v49) {
                v48 = 0;
            } else {
                v48 = sub_144e8f130(insert128(__clobbered_xmm3, as_u32((float)(int32_t)v46), 0, 32), (float)(int64_t)(uint64_t)v49, (float)(int64_t)(uint64_t)(uint32_t)v47);
            }
        }
    } else {
        v48 = 0;
    }
    local_188 = (uint64_t)v16;
    if (__builtin_expect(!!(v5 == NULL || v5->f0x30_8 != 3), 0)) {
        local_1a0 = 0;
        v50 = NULL;
    } else {
        local_1a0 = sub_144e238f0(v5->f0x9c_32);
        v50 = v5;
    }
    local_b8 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_b8, 0,   &v51);
    v52 = sub_14108b4f0(a1->f0xa4_32, v11);
    local_c8 = v1;
    v53 = sub_1402e94b0(v11, &local_c8, &local_17c);
    v54 = as_f32(local_17c) > 0.0f;
    v55 = (struct s_14108b5d0_0 *)sub_14093a530(v11->f0x9c_32);
    v56 = local_190;
    if (v55 != NULL) {
        if ((uint8_t)sub_14108b5d0(v55, v11, v56) != 0) {
            return;
        }
    }
    v57 = v_fsub32x4(v24, v1);
    v58 = (uint8_t)v53 & v54;
    v59 = *(uint8_t *)&g_14a9b0514;
    *(uint64_u *)local_168 = local_188;
    v60 = *(uint64_u *)local_198;
    *(ptr_u *)&local_168[8] = v50;
    *(ptr_u *)&local_168[16] = v5;
    *(ptr_u *)&local_168[24] = v11;
    *(uint64_u *)&local_168[32] = v56;
    v61 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    *(uint64_u *)&local_168[40] = v60;
    *(ptr_u *)&local_168[48] = v41;
    *(uint128_t *)&local_168[64] = v24;
    *(uint128_t *)&local_168[80] = v1;
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
    v64 = as_f32(rsqrtss(as_u32(v63)));
    v65 = f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63;
    v66 = 1.1754944e-38f <= v63;
    if (__builtin_expect(!!(v59 == 1), 0)) {
        v2 = local_178;
        if (__builtin_expect(!!(local_1a2 == 0), 0)) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    *(uint128_t *)&local_168[96] = v2;
    v67 = local_1a1;
    *(uint128_t *)&local_168[112] = *(uint128_t *)(a1->f0xa0_32 == 2 ? (uint64_t)a1 + 96 : (uint64_t)&local_178);
    *(uint32_u *)&local_168[128] = v51;
    *(uint32_u *)&local_168[132] = v48;
    *(uint32_u *)&local_168[136] = (uint32_t)-(int32_t)v66 & as_u32(v65);
    *(uint32_u *)&local_168[140] = v52;
    *(uint8_t *)&local_168[144] = v67;
    *(uint8_t *)&local_168[145] = local_1a0;
    v68 = local_1a2;
    *(uint16_u *)&local_168[146] = 0;
    *(uint8_t *)&local_168[148] = v58;
    *(uint8_t *)&local_168[149] = v68;
    v69 = sub_14108ca90(local_168);
    if ((uint8_t)v69 == 0) {
        v70 = v69;
        v71 = 0;
    } else {
        v70 = sub_14108c170(local_168);
        v71 = v70;
    }
    v72 = a1->f0xc1_8;
    v73 = v72;
    if (v72 != 0) {
        v74 = 0;
    } else {
        v75 = sub_14108be20(local_168);
        v73 = a1->f0xc1_8;
        v74 = v75;
    }
    if ((v73 & 1) != 0) {
        v76 = 0;
    } else {
        v76 = sub_14108b780(local_168);
    }
    if (((uint8_t)v69 | (v71 | v74 | (uint8_t)v76)) == 1) {
        sub_14108b890(local_168);
        sub_14108b560(local_168);
    }
    return;
}

uint64_t sub_14108b400(uint32_t a1)
{
    if (a1 != 0) {
        return sub_14108b480(a1);
    }
    return 0;
}

void *sub_14108b410(uint32_t a1)
{
    struct s_14108b410_32 *v1;
    uint16_t v2;
    struct s_14108b410_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x220_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_14108b410_33 *)v1->f0x218_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108b410_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

uint64_t sub_14108b480(uint32_t a1)
{
    struct s_14108b480_32 *v1;
    uint16_t v2;
    struct s_14108b480_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x160_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14108b480_33 *)v1->f0x158_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108b480_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}

uint128_t sub_14108b4f0(uint128_t a1, struct s_14088b860_0 *a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14088b860)(a2,   &v1);
    return sub_14108b520(a1, v1);
}

uint128_t sub_14108b520(uint128_t a1, float a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 != 0.0f), 0)) {
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1) - a2), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 0.0f), 0, 32) & insert128(a1, as_u32(as_f32((uint32_t)a1) / a2), 0, 32));
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_14108b560(struct s_14108b560_0 *a1)
{
    struct s_14108b560_32 *v1;
    uint64_t v2;
    struct s_14108b560_33 *v3;
    uint32_t v4;
    uint8_t local_58[65];

    v1 = (struct s_14108b560_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x340_64;
    if (v2 != 0) {
        v3 = (struct s_14108b560_33 *)a1->f0x28_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0) {
                *(uint8_t *)&local_58[64] = 0;
                *(uint64_u *)local_58 = a1->f0x8_64;
                *(uint64_u *)&local_58[8] = a1->f0x18_64;
                *(uint64_u *)&local_58[16] = v2;
                *(uint32_u *)&local_58[24] = v4;
                *(uint128_t *)&local_58[32] = *(uint128_t *)((void *)a1 + 80);
                *(uint128_t *)&local_58[48] = *(uint128_t *)((void *)a1 + 96);
                sub_14108bad0(local_58);
            }
        }
    }
    return;
}

int8_t sub_14108b5d0(struct s_14108b5d0_0 *a1, struct s_140b6e8e0_0 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16;
    void *v7, *v11;
    uint128_t v8, v12;
    uint8_t local_c[4];

    v1 = sub_140b6e8e0(a2, a3, local_c);
    v2 = a1->f0x298_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x2a0_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == (uint32_t)v1) {
                    return (v15 | (v10 << 4)) != -1;
                }
                v16 = (v14 - 1) & v14;
                if (v16 == 0) break;
                v14 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

uint64_t sub_14108b6a0(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1413c0a80_0 *v2;
    struct s_14108b6a0_32 *v3;
    uint64_t v4, v6, v7;
    int16_t v5;

    v1 = a5;
    v2 = (struct s_1413c0a80_0 *)sub_144057620(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14108b6a0_32 *)sub_1413c0a80(v2, a2, a3, a4, v1);
    if (v3 == NULL) {
        if (a4 - 7 <= 4) {
            v3 = (struct s_14108b6a0_32 *)sub_1413c0a80(v2, a2, a3, 6, v1);
            if (v3 != NULL) goto L_b5;
        }
        v3 = (struct s_14108b6a0_32 *)sub_1413c0a80(v2, a2, a3, 0, v1);
        if (v3 == NULL) {
            return 0;
        }
    }
L_b5:
    v5 = v3->f0x8_16;
    v4 = *(uint64_u *)&g_14ab4e7c0;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v7 = ((uint32_t)v6 & 0x7fffffff) % v5;
    *(uint64_u *)&g_14ab4e7c0 = v6;
    return v7 * 9 + v7 * 18 + v7 + v3->f0x0_64;
}

int32_t sub_14108b780(struct s_14108b780_0 *a1)
{
    struct s_14108b780_33 *v1;
    uint8_t v2, v6;
    struct s_14108b780_34 *v3;
    uint64_t v4, v5;
    struct s_14108b780_35 *v7;
    uint32_t v8, v9;

    if (__builtin_expect(!!(a1->f0x93_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_14108b780_33 *)a1->f0x18_64;
    v2 = a1->f0x92_8;
    v3 = (struct s_14108b780_34 *)sub_14108b880(*(uint32_u *)(a1->f0x28_64 + 16));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v4 = *(uint64_u *)&g_14ab4e7c0;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v5;
        if ((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f > v3->f0x0_f32) {
            return 0;
        }
        v6 = v1->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v9 = v3->f0x4_32;
    if (v9 != 0) {
        sub_141564c90(v1, v9, 0.0, 1.0f, 0, 0, 0);
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_14108b880(uint32_t a1)
{
    if (a1 != 0) {
        return sub_14108d7d0(a1);
    }
    return 0;
}

void sub_14108b890(struct s_14108b890_0 *a1)
{
    struct s_14108b890_32 *v1;
    struct s_14108b890_33 *v2;
    float v3, v21;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v22;
    uint8_t v5;
    uint64_t v6, v17;
    uint32_t v7;
    struct s_14108b890_35 *v18;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint32_t local_158;
    uint8_t local_148[80];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_14108b890_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14108b890_33 *)v1->f0x340_64;
    if (v2 != NULL) {
        v3 = a1->f0x8c_f32;
        v4 = *(uint128_t *)((void *)a1 + 80);
        v5 = a1->f0x94_8;
        v6 = sub_14108bac0(*(uint32_u *)(a1->f0x28_64 + 20));
        if (v6 != 0) {
            sub_14254bf40(v1, f32_fma(*(float_u *)(v6 + ((uint64_t)v5 << 2)), v3, v1->f0x33c_f32));
            v7 = *(uint32_u *)(v6 + 12);
            if (v7 != 0) {
                v8 = *(uint128_t *)((void *)v2 + 96);
                v9 = *(uint128_t *)((void *)v2 + 112);
                v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v9);
                v17 = sub_1405fb4b0(v1->f0x340_64, 0xb0060cca);
                v18 = *(ptr_u *)(v1->f0x340_64 + 32);
                v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v16), v14), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v18->f0x48_f32 - v18->f0x38_f32;
                v22 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v21 * 0.3f), v21));
                local_168 = *(uint128_t *)((void *)a1 + 112);
                local_178 = v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16);
                local_188 = v14;
                sub_1454f4db0(local_b8, &local_178, &local_188, &local_168);
                sub_145025b00(local_f8, v1->f0x340_64, (uint32_t)v17, 0, 0, 1);
                sub_14095b370(local_148, local_f8, local_b8);
                local_158 = v7;
                *(uint32_u *)&local_148[72] = v17;
                *(uint64_u *)&local_148[64] = v1->f0x340_64;
                *(uint32_u *)&local_148[76] = *(uint32_u *)(v6 + 16);
                sub_14334f880(&local_158);
            }
        }
    }
    return;
}

uint64_t sub_14108bac0(uint32_t a1)
{
    if (a1 != 0) {
        return sub_144057130(a1);
    }
    return 0;
}

void sub_14108bad0(struct s_14108bad0_0 *a1)
{
    uint32_t v1, v3, v8, v15, v16, v17, v19, v20;
    struct s_14108bad0_32 *v2;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14, v21, v23;
    struct s_14108bad0_33 *v9;
    int32_t v10;
    struct s_14108bad0_34 *v18;
    struct s_140dcf0a0_2 *v22;
    v256_t v24, v25;
    uint32_t local_7c;
    uint8_t local_78[80];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148568388;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
            v7 = v7 + 4;
            if (__builtin_expect(!!(v6 == v7), 1)) {
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v1) break;
            if (v17 > v1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    v18 = (struct s_14108bad0_34 *)v9->f0x10_64;
    v20 = v18->f0x1c_32;
    v19 = v18->f0x2c_32;
    if ((v19 | v20) != 0) {
        sub_14108bc60(a1->f0x0_64, 1, a1, v9);
    }
    if (v20 == 0) {
        if (v19 == 0) {
            return;
        }
        sub_14108bc60(a1->f0x8_64, 0, a1, v9); return;
    }
    v21 = a1->f0x10_64;
    if (v21 == 0) {
        if (v19 == 0) {
            return;
        }
        sub_14108bc60(a1->f0x8_64, 0, a1, v9); return;
    }
    v22 = (struct s_140dcf0a0_2 *)a1->f0x0_64;
    if (v22 != NULL) {
        sub_140dcf0a0(&local_7c, v21, v22);
        if (__builtin_expect(!!(local_7c == 0), 0)) {
            v23 = sub_144f39fd0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v23 != 0) {
                v24 = *(v256_u *)a1;
                v25 = *(v256_u *)((void *)a1 + 32);
                *(v256_u *)&local_78[48] = *(v256_u *)((void *)a1 + 48);
                *(v256_u *)local_78 = v24;
                *(v256_u *)&local_78[32] = v25;
                *(uint8_t *)&local_78[64] = 1;
                sub_14130fb60(v23 + 7952, *(uint64_u *)&local_78[16], local_78, v9);
            }
        }
    }
    if (v19 != 0) {
        sub_14108bc60(a1->f0x8_64, 0, a1, v9); return;
    }
    return;
}

void sub_14108bc60(struct s_14108bcc0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[24];
    uint8_t local_20[32];

    local_41 = a2;
    *(ptr_u *)local_38 = &local_41;
    *(ptr_u *)&local_38[8] = a3;
    local_40 = (uint64_t)a4;
    *(ptr_u *)&local_38[16] = &local_40;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1425534d0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14108bcc0(a1, local_20);
    return;
}

void sub_14108bcc0(struct s_14108bcc0_0 *a1, struct s_14108bcc0_1 *a2)
{
    struct s_14108bcc0_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3, *v11, *v12;
    uint64_t v4, v5, v13, v14, v16, v17;
    struct s_14108bcc0_33 *v6;
    struct s_14108bcc0_34 *v8;
    uint8_t v15;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14108bcc0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b12;
        v7 = v6->f0x18_32;
        if (v7 == 0x1ffff) goto continue_b12;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b12;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b12;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b12;
        v12 = v11 + v9 * v8->f0x8_32;
        v13 = sub_144f39fd0(*(uint32_u *)(v12 + 156));
        if (v13 == 0) goto continue_b12;
        v14 = sub_14108bde0(v6->f0x30_32);
        v15 = *(uint32_u *)(v12 + 52);
        v16 = a2->f0x0_64;
        v17 = a2->f0x8_64;
        if (v16 == 0) {
            ((fn_t)v17)(v12, v13, (uint32_t)v14, (v15 & 1) == 0);
        } else {
            ((fn_t)v17)(v16, v12, v13, (uint32_t)v14, (v15 & 1) == 0);
        }
    continue_b12:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

int8_t sub_14108bde0(int32_t a1)
{
    if (a1 > 976773225) {
        if (a1 == 976773226 || a1 == 1156163577 || a1 == 1668864441) {
            return 1;
        }
    } else if (a1 == -2095170587 || a1 == -1374374088 || a1 == -405254701) {
        return 1;
    }
    return 0;
}

int32_t sub_14108be20(struct s_14108be20_0 *a1)
{
    uint128_t v1, v2;
    int32_t v3, v16, v20, v22, v25;
    struct s_14108be20_33 *v4;
    struct s_14108be20_34 *v5;
    struct s_14108be20_35 *v6;
    uint8_t v7, v9, v14, v23;
    struct s_14108be20_36 *v8;
    struct s_14108be20_37 *v10;
    struct s_14108be20_38 *v11;
    uint64_t v12, v13, v18, v19;
    struct s_14108be20_39 *v15;
    uint16_t v17;
    void *v21;
    struct s_14108be20_40 *v24;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = a1->f0x88_32;
    v4 = (struct s_14108be20_33 *)a1->f0x0_64;
    v5 = (struct s_14108be20_34 *)a1->f0x18_64;
    v6 = (struct s_14108be20_35 *)a1->f0x28_64;
    v7 = a1->f0x92_8;
    v8 = (struct s_14108be20_36 *)sub_14108b410(*(uint32_u *)(a1->f0x30_64 + 136));
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return 0;
    }
    v9 = a1->f0x93_8;
    v10 = (struct s_14108be20_37 *)sub_14108b400(v8->f0x8_32);
    if (v10 == NULL) {
        return 0;
    }
    if (v9 != 0) {
        return 0;
    }
    v11 = (struct s_14108be20_38 *)((uint64_t (*)(FD_ANYARGS))sub_14108c0d0)(v6->f0xc_32, v3, 0);
    if (v11 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v12 = *(uint64_u *)&g_14ab4e7c0;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v13;
        if ((float)(int32_t)((uint32_t)v13 & 0x7fffff) * 1.1920929e-7f > v11->f0x8_f32) {
            return 0;
        }
        v14 = v5->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v5 - v15->f0x0_64) / v15->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v14 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v17 = v11->f0x18_16;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        return 0;
    }
    v18 = *(uint64_u *)&g_14ab4e7c0;
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v19;
    v20 = *(uint32_u *)(v11->f0x10_64 + ((uint64_t)(((uint32_t)v19 & 0x7fffffff) % v17) << 2));
    if (v20 == 0) {
        return 0;
    }
    local_e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    if (v4 != NULL) {
        v21 = (void *)v4->f0x340_64;
        if (v21 != NULL) {
            local_e8 = *(uint128_t *)(v21 + 96);
        }
    }
    *(uint64_u *)&local_d8[84] = 0xffffffff;
    *(uint16_u *)&local_d8[96] = 256;
    *(uint64_u *)&local_d8[104] = 0;
    if (v5 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = v5->f0x30_8;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v25 = (uint32_t)(((uint64_t)v5 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_d8 = v22;
    *(uint128_t *)&local_d8[16] = v1;
    *(uint64_u *)&local_d8[8] = a1->f0x20_64;
    *(uint128_t *)&local_d8[32] = v2;
    *(uint128_t *)&local_d8[48] = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)&local_d8[92] = v11->f0xc_f32 * v10->f0x44_f32;
    *(uint32_u *)&local_d8[80] = v20;
    *(uint128_t *)&local_d8[64] = *(uint128_t *)(v11->f0x20_8 == 0 ? (uint64_t)a1 + 112 : (uint64_t)&local_e8);
    sub_14547d500(local_d8);
    return (__clobbered_r8 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14108c0d0(uint32_t a1, uint128_t a2)
{
    if (a1 != 0) {
        return sub_14108c0e0(a1, a2);
    }
    return 0;
}

uint64_t sub_14108c0e0(uint32_t a1, float a2)
{
    struct s_14108c0e0_32 *v1;
    int16_t v2, v10;
    struct s_14108c0e0_33 *v3, *v5;
    uint64_t v4, v6, v12;
    void *v7, *v11;
    uint32_t v8;
    struct s_14108c0e0_34 *v9;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14108c0e0_33 *)v1->f0x50_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108c0e0_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a1) {
        return 0;
    }
    v9 = (struct s_14108c0e0_34 *)v5->f0x8_64;
    v10 = v9->f0x8_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (void *)v9->f0x0_64;
    v12 = v10;
    do {
        if (a2 >= *(float_u *)v11) {
            if (*(float_u *)(v11 + 4) > a2) {
                return (uint64_t)v11;
            }
        }
        v11 = v11 + 40;
        v12 = v12 - 1;
    } while (v12 != 0);
    return 0;
}

int32_t sub_14108c170(struct s_14108c170_0 *a1)
{
    uint128_t xmm14;
    uint128_t xmm5;
    uint64_t v1, v2, v16, v27, v28, v33, v36, v37, v39, v40, v48, v50;
    struct s_14108c170_32 *v3;
    struct s_14108c170_33 *v4;
    struct s_14108c170_34 *v5;
    uint128_t v6, v7, v26, v41, v42, v43, v44, v45, v46, v47;
    float v8, v9, v19, v20, v21, v31, v34, v35, v38;
    uint8_t v10, v11, v12, v13, v22;
    int32_t v14, v24, v32, v51;
    struct s_14108c170_35 *v15;
    bool v17;
    struct s_14108c170_36 *v18;
    struct s_14108c170_37 *v23;
    struct s_14108c170_38 *v25;
    uint32_t v29, v30;
    struct s_14108c750_0 *v49;
    struct s_14108c170_39 *v52;
    uint8_t local_151;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_64;
    v3 = (struct s_14108c170_32 *)a1->f0x18_64;
    v4 = (struct s_14108c170_33 *)a1->f0x28_64;
    v5 = (struct s_14108c170_34 *)a1->f0x30_64;
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = *(uint128_t *)((void *)a1 + 80);
    v8 = a1->f0x80_f32;
    v9 = a1->f0x84_f32;
    v10 = a1->f0x90_8;
    v11 = a1->f0x92_8;
    v12 = a1->f0x95_8;
    local_150 = a1->f0x20_64;
    v13 = a1->f0x91_8;
    local_148 = v1;
    local_140 = v2;
    local_151 = v13;
    v14 = v5->f0x88_32;
    local_138 = v6;
    v15 = (struct s_14108c170_35 *)sub_14108b410(v14);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        return 0;
    }
    v16 = sub_14108b400(v15->f0x8_32);
    if (v16 == 0 || v9 >= 1.0f) {
        return 0;
    }
    v17 = v12 != 0;
    if (*(uint8_t *)(v17 ? v16 + 36 : v16 + 12) != 1) {
        return 0;
    }
    v18 = (struct s_14108c170_36 *)sub_14108c640(v4->f0x4_32);
    if (v18 == NULL) {
        return 0;
    }
    if (0.0f >= v18->f0x4c_f32) {
        return 0;
    }
    if (__builtin_expect(!!(v11 == 0), 1)) {
        v19 = *(float_u *)&g_14a9b050c;
        v20 = *(float_u *)(v17 ? v16 + 40 : v16 + 16);
        v21 = v20 * v20;
        if (((v10 | local_151) & 1) == 0) {
            v21 = v21 * 0.25f;
        }
        if (v8 >= v19 * v19 * v21) {
            return 0;
        }
        v22 = v3->f0x30_8;
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
        v24 = (uint32_t)(((uint64_t)v3 - v23->f0x0_64) / v23->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v22 << 4)) + ((uint64_t)(v24 >> 5) << 2)) >> (v24 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v25 = (struct s_14108c170_38 *)sub_144dd7540(v3->f0x9c_32);
    if (v25 != NULL && (v25->f0x10_8 & 0x20) != 0) {
        return 0;
    }
    v26 = sub_144e8f130(f32_sqrt(v8), v18->f0x3c_32, v18->f0x40_32);
    v27 = v12 == 0 ? v16 + 20 : v16 + 44;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9b0528 != 0), 0)) {
        v28 = 0;
    } else {
        v29 = v18->f0x44_8;
        v30 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)(v18->f0x45_8 - (uint32_t)v29), (float)v29));
        if (v30 < 1) {
            v28 = 0;
        } else {
            v31 = *(float_u *)v27;
            v32 = v30;
            do {
                v33 = *(uint64_u *)&g_14ab4e7c0;
                v34 = v18->f0x48_f32;
                v35 = 2.3841858e-7f * v34;
                v36 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                v38 = -v34;
                v39 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v39;
                v40 = a1->f0x20_64;
                xmm14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm14, insert128(xmm5, as_u32(f32_fma(v35, (float)(int32_t)((uint32_t)v36 & 0x7fffff), v38)), 0, 32), 4, 5, 2, 3), insert128(xmm5, as_u32(f32_fma(v35, (float)(int32_t)((uint32_t)v37 & 0x7fffff), v38)), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32(f32_fma(v35, (float)(int32_t)((uint32_t)v39 & 0x7fffff), v38)), 0, 32), 0, 1, 4, 3);
                v41 = v_fadd32x4(xmm14, local_138);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
                v47 = (uint128_t)as_u32(v31 * v18->f0x4c_f32 * *(float_u *)&g_14a9b051c * *(float_u *)&g_14a9b0524);
                v48 = ((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v3->f0x9c_32, (uint8_t)v37);
                v49 = (struct s_14108c750_0 *)local_140;
                local_f8 = v46;
                local_108 = v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v7);
                local_118 = v7;
                local_128 = v7;
                sub_14108c750(v49, v3, &local_128, &local_118, &local_108, &local_f8, v18, (uint32_t)v26, v9, v31, 1, (uint8_t)v48, v40);
                xmm5 = __clobbered_xmm5;
                v32 = v32 - 1;
            } while (v32 != 0);
            v28 = (uint64_t)&local_118;
        }
    }
    v50 = sub_14108c6c0(v3, local_148, local_150);
    v51 = (v28 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v50 == 0), 1)) {
        return v51;
    }
    v52 = (struct s_14108c170_39 *)sub_14528ee90(v3->f0x9c_32);
    if (v52 == NULL) {
        return v51;
    }
    if ((v52->f0x10_8 & 1) != 0) {
        return v51;
    }
    v52->f0x30_32 = 0x34c53e77;
    sub_1417decc0(v3, 1);
    v52->f0x10_8 = v52->f0x10_8 | 1;
    return v51;
}

uint64_t sub_14108c640(uint32_t a1)
{
    if (a1 != 0) {
        return sub_14108c650(a1);
    }
    return 0;
}

void *sub_14108c650(uint32_t a1)
{
    struct s_14108c650_32 *v1;
    uint16_t v2;
    struct s_14108c650_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_14108c650_33 *)v1->f0x20_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108c650_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

int8_t sub_14108c6c0(struct s_14108c6c0_0 *a1, struct s_14108c6c0_1 *a2, uint64_t a3)
{
    struct s_14108c6c0_32 *v1;
    struct s_14108c6c0_33 *v2;
    uint32_t v3;
    struct s_140675010_0 *v4;
    uint64_t v5;
    uint32_t local_1c;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)a3 == 0) {
        return 0;
    }
    v1 = (struct s_14108c6c0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14108c6c0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140675010_0 *)sub_1450f21c0(v3);
    if (v4 != NULL) {
        if (*(int8_t *)(v2->f0x10_64 + 849) < 0) {
            if ((uint8_t)sub_144e71070(v3) != 0) {
                sub_140302820(&local_1c, a3);
                v5 = sub_14535ce20(v4);
                return (local_1c == 0x34c53e77) & (uint8_t)v5;
            }
        }
    }
    return 0;
}

void sub_14108c750(struct s_14108c750_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint64_t a13)
{
    uint32_t v1, v4, v5, v6, v10, v17, v20, v21, v23, v25;
    uint64_t v2, v9, v11, v12, v14, v28, v30, v31;
    uint8_t v3, v16, v18, v26;
    void *v7, *v8, *v24, *v27;
    bool v13, v33;
    uint16_t v15, v32;
    struct s_14108c750_32 *v19;
    struct s_14108c750_33 *v22;
    v256_t v29;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;

    local_f8 = a3;
    v1 = *(uint32_u *)&g_14a9ae1d4;
    v2 = *(uint64_u *)&g_14a9ae1c8;
    local_e8 = a13;
    v3 = a12;
    v4 = a10;
    v5 = a9;
    v6 = a8;
    local_f0 = a7;
    v7 = (void *)a6;
    v8 = (void *)a5;
    local_f9 = a11;
    v9 = *(uint64_u *)&g_14a9ae1c0;
    if ((~v9 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v10 = (uint16_t)(v9 >> 32) * v1;
        v11 = (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v10) << 32);
        v12 = atomic_cas64((uint64_t)&g_14a9ae1c0, v9, v11);
        v13 = v9 == v12;
        v14 = v13 ? v9 : v12;
        if (v9 == v12) break;
        if ((~v14 & 0xffff00000000) == 0) {
            return;
        }
        v9 = v14;
    }
    v15 = ((uint32_t)v2 + v10 - *(uint32_u *)&g_14a9ae1c8) / *(uint32_u *)&g_14a9ae1d4;
    if (v15 == 0xffff) {
        return;
    }
    local_88 = *(uint128_t *)v8;
    local_98 = *(uint128_t *)a4;
    v16 = (uint8_t)sub_1407713a0(&local_98, &local_88, 0x20060034c2, 14, a2);
    if (__builtin_expect(!!(v16 == 255), 0)) {
        sub_1454b5490(&g_14a9ae1c0, v15); return;
    }
    if (a1 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = a1->f0x30_8;
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
        v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    if (a2 == NULL) {
        v21 = 0x1ffff;
    } else {
        v22 = *(ptr_u *)&g_14abb6918;
        v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    }
    v24 = *(ptr_u *)&g_14a9ae1c8;
    *(uint128_u *)local_d8 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[16] = *(uint128_u *)v7;
    *(uint128_u *)local_b8 = *(uint128_u *)a4;
    *(uint128_u *)&local_b8[16] = *(uint128_u *)v8;
    if (v24 == NULL) {
        v25 = v15;
    } else {
        v26 = (v3 << 1) + local_f9;
        v27 = v24 + *(uint32_u *)&g_14a9ae1d4 * v15;
        *(uint32_u *)v27 = v17;
        *(uint32_u *)(v27 + 4) = v21;
        v28 = local_f0;
        v29 = *(v256_u *)local_b8;
        *(v256_u *)(v27 + 16) = *(v256_u *)local_d8;
        *(v256_u *)(v27 + 48) = v29;
        *(uint64_u *)(v27 + 80) = v28;
        v30 = local_e8;
        *(uint32_u *)(v27 + 88) = v6;
        *(uint32_u *)(v27 + 92) = v5;
        *(uint32_u *)(v27 + 96) = v4;
        *(uint8_t *)(v27 + 100) = v16;
        *(uint8_t *)(v27 + 101) = v26;
        *(uint64_u *)(v27 + 104) = v30;
        v25 = v15;
    }
    v31 = *(uint16_u *)&g_14a9ae1d8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a9ae1e0 + ((uint64_t)v25 << 1)) = v31;
        v32 = atomic_cas16((uint64_t)&g_14a9ae1d8, (uint16_t)v31, v15);
        v33 = (uint16_t)v31 == v32;
        if ((uint16_t)v31 != v32) {
            v31 = v33 ? v31 : (v31 & 0xffffffffffff0000) | v32;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_14108ca90(struct s_14108ca90_0 *a1)
{
    uint128_t v1, v2, v3, v37, v38, v39, v42, v43, v44, v45, v46, v52, v54, v55, v62, v82;
    float v4, v19, v20, v21, v31, v36, v40, v41, v48, v50, v56, v57, v58, v59, v83;
    uint32_t v5, v14, v26, v29, v53, v65, v69, v72, v75, v80, v81;
    uint64_t v6, v16, v22, v23, v30, v34, v70, v71, v74, v77, v78;
    uint8_t v7, v10, v11, v12, v13, v24, v61, v76;
    struct s_14108ca90_33 *v8;
    struct s_14108ca90_34 *v9;
    struct s_14108ca90_35 *v15;
    bool v17, v51;
    void *v18, *v28, *v47, *v49;
    struct s_14108ca90_36 *v25;
    struct s_14108ca90_37 *v27;
    struct s_14108ca90_38 *v32;
    struct s_14108ca90_43 *v33;
    struct s_14108ca90_44 *v35;
    struct s_14108ca90_39 *v60;
    v256_t v63, v64;
    struct s_14504fd40_0 *v66;
    struct s_14108ca90_40 *v67;
    struct s_14108ca90_41 *v68;
    struct s_14108ca90_42 *v73;
    int32_t v79;
    uint8_t local_331;
    uint8_t local_330[8];
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[165];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[64];
    uint8_t local_180[20];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = a1->f0x80_f32;
    v5 = a1->f0x84_32;
    v6 = a1->f0x20_64;
    v7 = a1->f0x94_8;
    v8 = (struct s_14108ca90_33 *)a1->f0x18_64;
    v9 = (struct s_14108ca90_34 *)a1->f0x28_64;
    v10 = a1->f0x90_8;
    v11 = a1->f0x91_8;
    v12 = a1->f0x92_8;
    v13 = a1->f0x95_8;
    v14 = *(uint32_u *)(a1->f0x30_64 + 136);
    local_320 = a1->f0x8_64;
    *(uint64_u *)local_330 = v6;
    local_331 = v7;
    v15 = (struct s_14108ca90_35 *)((void * (*)(FD_ANYARGS))sub_14108b410)(v14, __noarg);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        return 0;
    }
    v16 = sub_14108b400(v15->f0x8_32);
    if (__builtin_expect(!!(v16 == 0), 0)) {
        return 0;
    }
    local_328 = (uint64_t)v15;
    v17 = v13 == 0;
    if (__builtin_expect(!!(*(uint8_t *)(v17 ? v16 : v16 + 24) != 1), 0)) {
        return 0;
    }
    v18 = (void *)sub_14108d1f0(v9->f0x8_32);
    if (v18 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v19 = *(float_u *)&g_14a9b050c;
        v20 = *(float_u *)(v13 != 0 ? v16 + 28 : v16 + 4);
        v21 = v20 * v20;
        if (v10 == 0) {
            v21 = v21 * 0.25f;
        }
        if (v4 >= v19 * v19 * v21) {
            return 0;
        }
    }
    if (v12 == 0) {
        v22 = *(uint64_u *)&g_14ab4e7c0;
        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v23;
        if (__builtin_expect(!!((float)(int32_t)((uint32_t)v23 & 0x7fffff) * 1.1920929e-7f > v9->f0x0_f32), 0)) {
            return 0;
        }
        v24 = v8->f0x30_8;
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
        v26 = (uint32_t)(((uint64_t)v8 - v25->f0x0_64) / v25->f0x8_32) << 2;
        if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v24 << 4)) + ((uint64_t)(v26 >> 5) << 2)) >> (v26 & 0x1f)) & 1)), 0)) {
            return 0;
        }
    }
    v27 = (struct s_14108ca90_37 *)sub_144dd7540(v8->f0x9c_32);
    if (v27 == NULL) {
        if (local_331 == 0) {
            v28 = v18;
        } else {
            v28 = v18 + 4;
        }
    } else if (local_331 != 0) {
        v28 = v18 + 4;
    } else if ((v27->f0x10_8 & 0x20) != 0) {
        v28 = v18 + 8;
    } else {
        v28 = v18;
    }
    v29 = *(uint32_u *)v28;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        return 0;
    }
    v30 = sub_14108d2a0(*(uint64_u *)local_330);
    if (__builtin_expect(!!((uint32_t)v30 == -1), 0)) {
        return 0;
    }
    *(uint32_u *)local_330 = v29;
    local_228 = v2;
    local_218 = u128(0x3f800000, 0x0);
    local_258 = v3;
    sub_1454f4db0(local_128, &local_228, &local_258, &local_218);
    sub_145025b00(local_168, v8, (uint32_t)v30, 0, 0, 1);
    sub_14095b370(local_1c8, local_168, local_128);
    v31 = *(float_u *)(v17 ? v16 + 8 : v16 + 32);
    v32 = (struct s_14108ca90_38 *)sub_14504fd40(local_320);
    if (v32 != NULL) {
        v33 = (struct s_14108ca90_43 *)v32->f0x70_64;
        if (v33 == NULL) {
            v34 = 9052;
        } else if ((v33->f0xa9_8 & 2) == 0) {
            v34 = 9052;
        } else {
            v35 = (struct s_14108ca90_44 *)v33->f0x60_64;
            if (v35 == NULL) {
                v34 = 9052;
            } else if ((v35->f0xd8_8 & 8) == 0) {
                v34 = 9052;
            } else {
                v34 = 9076;
            }
        }
    } else {
        v34 = 9052;
    }
    v36 = *(float_u *)&g_14a9b0524 * *(float_u *)(g_14a9ae1c0 + v34);
    v37 = v_fsub32x4(v1, v2);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    v42 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32), *(uint32_u *)(v18 + 16), *(uint32_u *)(v18 + 20));
    sub_1451fccf0(&local_238);
    v43 = v_fmul32x4(v3, local_238);
    local_268 = v2;
    v44 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_144f4f0a0)(v8, &local_268,   &v46);
    v47 = v18 + 24;
    v48 = *(float_u *)v47;
    v49 = v18 + 28;
    v50 = *(float_u *)v49;
    v51 = f32_unordered(v48, v50);
    if (f32_lessgreater(v48, v50) || v51) {
        ((void (*)(FD_ANYARGS))sub_14088b860)(v8,   &v52);
        if (!(as_f32((uint32_t)v52) > 1.1920929e-7f)) {
            v53 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_14062de50)(v8,   &v54);
            ((void (*)(FD_ANYARGS))sub_14088b860)(v8,   &v55);
            v53 = (uint32_t)sub_144e8f130(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v54) / as_f32((uint32_t)v55)), 0, 32), *(uint32_u *)v47, *(uint32_u *)v49);
        }
    } else {
        v53 = 0;
    }
    v56 = v36 * v31;
    v57 = 1.0f - as_f32((uint32_t)v42);
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v59 = f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58);
    v60 = (struct s_14108ca90_39 *)sub_144e726b0(v8->f0x9c_32);
    if (v60 == NULL) {
        v61 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14108d210)(v60->f0x8_64,   &v62);
        v61 = f32_to_i32_trunc(as_f32((uint32_t)v62) * 255.0f);
    }
    v63 = *(v256_u *)local_1c8;
    v64 = *(v256_u *)&local_1c8[32];
    v65 = v8->f0xa0_32;
    *(uint32_u *)local_318 = *(uint32_u *)local_330;
    *(ptr_u *)&local_318[8] = v8;
    *(uint32_u *)&local_318[16] = v30;
    v66 = *(ptr_u *)&g_14ab56e38;
    *(v256_u *)&local_318[32] = v63;
    *(v256_u *)&local_318[64] = v64;
    *(uint128_t *)&local_318[96] = v2;
    *(uint32_u *)&local_318[112] = v65;
    *(float_u *)&local_318[116] = v56;
    *(uint32_u *)&local_318[120] = *(uint32_u *)(v18 + 12);
    *(float_u *)&local_318[124] = v59;
    *(float_u *)&local_318[128] = v57;
    *(uint32_u *)&local_318[132] = v5;
    *(uint32_u *)&local_318[136] = 0;
    v67 = (struct s_14108ca90_40 *)sub_14504fd40(v66);
    if (v67 == NULL) {
        v68 = (struct s_14108ca90_41 *)local_328;
        v69 = 0;
    } else {
        v70 = sub_144e737c0(v67->f0x70_64, v67->f0x78_64, 2);
        v68 = (struct s_14108ca90_41 *)local_328;
        if ((uint8_t)v70 != 0) {
            v69 = 0x3f800000;
        } else {
            v69 = 0;
        }
    }
    v71 = *(uint64_u *)&g_14a9b052c;
    *(uint32_u *)&local_318[140] = v69;
    *(uint32_u *)&local_318[148] = v53;
    *(uint32_u *)&local_318[144] = v46;
    *(uint64_u *)&local_318[152] = v71;
    *(uint32_u *)&local_318[160] = v13;
    *(uint8_t *)&local_318[164] = v61;
    sub_14108d400(local_318);
    v72 = v68->f0xc_32;
    v73 = (struct s_14108ca90_42 *)sub_14108d200(v72);
    if (__builtin_expect(!!(v73 == NULL), 1)) {
        v74 = v72;
        return (v74 & 0xffffffffffffff00) | 1;
    }
    v75 = v73->f0x0_32;
    v76 = (v75 == 0) | v13;
    if (__builtin_expect(!!((v76 & 1) != 0), 0)) {
        v74 = ((uint64_t)v72 & 0xffffffffffffff00) | v76;
        return (v74 & 0xffffffffffffff00) | 1;
    }
    v77 = *(uint64_u *)&g_14ab4e7c0;
    v74 = v77 >> 32;
    v78 = (uint64_t)(uint32_t)v77 * 0x5cdcfaa7 + v74;
    *(uint64_u *)&g_14ab4e7c0 = v78;
    v79 = (uint32_t)v78 & 0x7fffff;
    if ((float)v79 * 1.1920929e-7f >= v73->f0xc_f32) {
        return (v74 & 0xffffffffffffff00) | 1;
    }
    v80 = v73->f0x8_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 81))(v8, (uint32_t)v79)   == 0) {
        v74 = __clobbered_rcx;
        return (v74 & 0xffffffffffffff00) | 1;
    }
    sub_14006e840(VCALL(v8, 21)(v8), local_208, v80);
    if (*(uint8_t *)local_208 == 0) {
        v74 = __clobbered_rcx;
    } else {
        v81 = *(uint32_u *)&local_208[4];
        if (v81 == -1) {
            v74 = __clobbered_rcx;
        } else {
            sub_145025b00(local_208, v8, v81, 0, 0, 1);
            local_248 = *(uint128_t *)&local_208[48];
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_248, 0,   &v82);
            v83 = v73->f0x4_f32;
            if (as_f32((uint32_t)v82) >= v83 * v83) {
                v74 = __clobbered_rcx;
            } else {
                *(uint32_u *)local_180 = v75;
                *(ptr_u *)&local_180[8] = v8;
                *(uint32_u *)&local_180[16] = v81;
                sub_14334f8f0(local_180);
                v74 = __clobbered_rcx;
            }
        }
    }
    return (v74 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14108d1f0(uint32_t a1)
{
    if (a1 != 0) {
        return sub_14108d230(a1);
    }
    return 0;
}

uint64_t sub_14108d200(uint32_t a1)
{
    if (a1 != 0) {
        return sub_14108d390(a1);
    }
    return 0;
}

void sub_14108d210(uint64_t a1)
{
    sub_144e552d0((uint8_t)*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 40) + 196)); return;
}

uint64_t sub_14108d230(uint32_t a1)
{
    struct s_14108d230_32 *v1;
    uint16_t v2;
    struct s_14108d230_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14108d230_33 *)v1->f0x38_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108d230_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}

int32_t sub_14108d2a0(uint64_t a1)
{
    uint64_t v1, v5;
    struct s_14108d2a0_33 *v2;
    uint32_t v3, v9;
    uint16_t v4;
    struct s_14108d2a0_34 *v6;
    int16_t v7;
    struct s_14108d2a0_35 *v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)), 1)) {
        return 0xffffffff;
    }
    if ((a1 & 0xffff00000000) == 0xfffe00000000) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x155_8;
    if ((((v3 & 0xfffffffe) != 2) & (v3 - 11 > 5)) == 0) {
        v4 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_140193d70)(v2, a1, 1, 0xfffe00000000);
        if (v4 == 0xffff) {
            v5 = 0;
        } else {
            v6 = (struct s_14108d2a0_34 *)v2->f0x1a8_64;
            v7 = *(uint16_u *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
            if (v7 == -1) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)(v6->f0x20_64 + (int64_t)v7 * 112 + 8);
            }
        }
        return sub_14010a630(v2, v5);
    }
    v8 = (struct s_14108d2a0_35 *)sub_1451ee050(a1);
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else {
        v9 = (int16_t)v8->f0x40_16;
    }
    return v9;
}

uint64_t sub_14108d390(uint32_t a1)
{
    struct s_14108d390_32 *v1;
    uint16_t v2;
    struct s_14108d390_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x178_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14108d390_33 *)v1->f0x170_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108d390_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}

void sub_14108d400(struct s_14108d400_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    struct s_14108d400_32 *v3;
    float v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 96;
    local_38 = *(uint128_t *)v1;
    v2 = a1->f0x98_32;
    if ((uint8_t)sub_141325980(a1->f0x0_32, a1->f0xa0_32, a1->f0x8_64, &local_38, v2) == 0) {
        v3 = (struct s_14108d400_32 *)sub_14108d5b0(a1->f0x0_32, 0);
        if (v3 != NULL) {
            sub_144e90590(v3, a1->f0x8_64, a1->f0x10_32, 0, 0);
            sub_140b6c670(v3, (void *)a1 + 32);
            sub_144e90390(v3, 0xc052dea7, a1->f0x78_32);
            sub_144e90390(v3, 0xf3805b5, a1->f0x7c_32);
            sub_144e90390(v3, 0xd27ac355, a1->f0x80_32);
            sub_144e90390(v3, 0x6e9c2bb6, a1->f0x84_32);
            sub_144e90390(v3, 0x122ac9f4, a1->f0x8c_32);
            sub_144e90390(v3, 0xa765f910, a1->f0x88_32);
            sub_144e90390(v3, 0xa53f2e56, a1->f0x90_32);
            sub_144e90390(v3, 0xc9129c05, a1->f0x94_32);
            v4 = a1->f0x74_f32;
            v3->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v4)), 0, 32);
            v5 = a1->f0x70_32;
            sub_1452303e0(v3, v5);
            v3->f0x400_8 = 1;
            v3->f0x424_32 = v5;
            v3->f0x430_8 = a1->f0xa4_8;
            sub_140b6c9d0(v3);
            local_48 = *(uint128_t *)v1;
            v6 = a1->f0x9c_32;
            sub_14108d630(a1->f0x0_32, a1->f0xa0_32, a1->f0x8_64, &local_48, v6);
        }
    }
    return;
}

uint64_t sub_14108d5b0(uint32_t a1, uint32_t a2)
{
    struct s_14108d5b0_33 *v1;
    uint32_t v2, v3;
    struct s_14108d5b0_34 *v4;
    uint32_t local_1c;

    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 528)))(*(uint64_u *)&g_14a92da40)   == 0) {
        return 0;
    }
    v1 = (struct s_14108d5b0_33 *)sub_1407b9250(&g_14a9246f0, a1);
    if (v1 == NULL) {
        v2 = a1;
    } else {
        v3 = v1->f0x4_32;
        v2 = v3 != 0 ? v3 : a1;
    }
    sub_142983d10(&local_1c, v2);
    v4 = (struct s_14108d5b0_34 *)sub_1418ac660(local_1c);
    if (v4 != NULL && v4->f0x50_32 != -1) {
        return sub_142983cd0(v4, a2);
    }
    return 0;
}

uint64_t sub_14108d630(uint32_t a1, uint32_t a2, struct s_14108d630_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v6;
    uint64_t v4;
    uint8_t v7, v8;
    struct s_14108d630_32 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a5;
    sub_140004b40(&g_147bba978);
    if (*(uint8_t *)&g_147bba970 != 1) {
        return sub_144d9dab0(&g_147bba978);
    }
    v2 = *(ptr_u *)&g_147bba960;
    v3 = v2 + 20;
    v4 = 0;
    while (*(uint8_t *)v3 != 0) {
        if (v4 == 255) {
            return sub_144d9dab0(&g_147bba978);
        }
        v3 = v3 + 48;
        v4 = v4 + 1;
    }
    *(uint8_t *)v3 = 1;
    v5 = v2 + v4 * 48;
    v6 = v5 + 16;
    *(uint32_u *)(v5 + 24) = a1;
    *(uint32_u *)(v5 + 28) = a2;
    if (a3 == NULL) {
        *(uint32_u *)v6 = 0x1ffff;
        *(uint32_u *)(v5 + 32) = v1;
        *(uint32_u *)(v5 + 36) = 0;
        *(uint128_t *)v5 = *(uint128_t *)a4;
        v7 = 0;
    } else {
        v8 = a3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)v6 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)(v5 + 32) = v1;
        *(uint32_u *)(v5 + 36) = 0;
        v11 = *(uint128_t *)((void *)a3 + 64);
        v12 = *(uint128_t *)((void *)a3 + 112);
        v13 = *(uint128_t *)((void *)a3 + 80);
        v14 = *(uint128_t *)((void *)a3 + 96);
        v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), *(uint128_u *)a4);
        v18 = v_shuffle32x4(v11, v14, 0, 4, 1, 5);
        v19 = (uint32_t)v17;
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v15, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v15, 0, 4, 1, 5))));
        v7 = 1;
    }
    *(uint8_t *)(v5 + 21) = v7;
    return sub_144d9dab0(&g_147bba978);
}

uint64_t sub_14108d7d0(uint32_t a1)
{
    struct s_14108d7d0_32 *v1;
    uint16_t v2;
    struct s_14108d7d0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x70_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14108d7d0_33 *)v1->f0x68_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_14108d7d0_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}
