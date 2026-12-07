#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140233920.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/scene/scene_1409c9f80.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/peds/peds_1416fe580.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6fdd0.h"
#include "americas/src/sub_story/game/camera/camera_141f98300.h"
#include "americas/src/sub_story/game/task/ai_1423691c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426afb50.h"
#include "americas/src/sub_story/game/peds/peds_142db5800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/scene/scene_1439bef80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_1453511d0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14086fec0(struct class_14665a4f0 *a1, struct s_14086fec0_1 *a2)
{
    uint64_t v1, v4, v5, v33, v34;
    float v2, v16, v37;
    uint32_t v3, v7, v8, v13, v17, v21, v24, v25, v28, v29;
    struct s_14086fec0_36 *v6;
    struct s_1451d0260_0 *v9;
    struct s_14086fec0_37 *v10;
    struct s_14086fec0_38 *v11;
    struct s_14086fec0_48 *v12;
    struct s_14086fec0_49 *v14;
    struct s_14086fec0_50 *v15;
    struct s_1402eb370_0 *v18;
    bool v19;
    struct s_14086fec0_39 *v20;
    struct s_144efaf60_0 *v22;
    struct s_14086fec0_40 *v23;
    struct s_140870460_1 *v26;
    struct s_14086fec0_51 *v27;
    struct s_14086fec0_45 *v30;
    struct s_14086fec0_46 *v31;
    struct s_14086fec0_47 *v32;
    uint128_t v35, v36, v38, v39;
    struct s_1408706e0_0 *v40;
    struct s_1408706e0_2 *v41;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_90 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    v2 = a1->f0x7f0_f32 - *(float_u *)v1;
    a1->f0x7f0_f32 = v2;
    if (__builtin_expect(!!(0.0f > v2), 1)) {
        v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
            }
        }
        v9 = (struct s_1451d0260_0 *)sub_145311f50(a2->f0x9c_32);
        if (v5 != 0 && v9 != NULL) {
            v10 = (struct s_14086fec0_37 *)sub_1451d0260(v9, ((void *)(v5)));
            if (v10 != NULL) {
                v11 = (struct s_14086fec0_38 *)v10->f0x50_64;
                local_98 = (uint64_t)v11;
                if (v11 != NULL) {
                    if ((uint8_t)sub_14506d5a0(v11->f0x9c_32) != 0) {
                        sub_140870c90(v11, &local_90, &local_98);
                    }
                    if ((uint8_t)sub_144ef6160(a2) != 0) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v11->f0x20_64 + 612)) != 0) {
                            if ((uint8_t)sub_144ef6160(v11) == 0) {
                                v12 = (struct s_14086fec0_48 *)sub_141460980(a2->f0x9c_32);
                                if (v12 != NULL) {
                                    v13 = v12->f0x14_32;
                                    v14 = (struct s_14086fec0_49 *)sub_144fce000(v13);
                                    if (v14 != NULL) {
                                        v15 = (struct s_14086fec0_50 *)sub_144fcdfb0(v14->f0x88_32);
                                        if (v15 != NULL && v15->f0x2b58_32 == 1 && (int32_t)v15->f0xb268_32 >= 3) {
                                            sub_14195f600(v13, 25, 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v16 = *(float_u *)&g_14a9509d8;
                    a1->f0x7f0_f32 = as_f32((uint32_t)sub_14503ff50(0.9f, 1.1f)) * v16;
                }
            }
        }
    }
    v17 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v17 == 22 || v17 == 0) {
        return;
    }
    if ((a1->f0x9fc_8 & 2) != 0) {
        return;
    }
    if ((a1->f0x9f7_8 & 1) != 0) {
        return;
    }
    v18 = (struct s_1402eb370_0 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    v19 = v18 == NULL;
    if (!v19) {
        v20 = (struct s_14086fec0_39 *)sub_144f20050(a2->f0x9c_32);
        if (v20 != NULL) {
            v21 = v20->f0x340_32;
            if (v21 == 0x1ffff) {
                v22 = NULL;
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
                v24 = v21 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) != 0) {
                    v22 = NULL;
                } else if ((v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_144efaf60_0 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
                }
            }
            v26 = (struct s_140870460_1 *)sub_1452b35c0(((struct s_144ffa120_0 *)(v20)), v18);
            if (v22 != NULL && v26 != NULL) {
                if ((uint8_t)sub_140870460(v22, v26) != 0) {
                    if ((uint8_t)sub_1453c80d0(a2, v18) == 0) {
                        if ((uint8_t)sub_140870570(a2, v18) != 0) {
                            v27 = (struct s_14086fec0_51 *)sub_141460980(a2->f0x9c_32);
                            if (v27 != NULL) {
                                sub_14195f600(v27->f0x14_32, 19, 0);
                            }
                            sub_141e6fdd0(a2, v18); return;
                        }
                    }
                }
            }
        }
    }
    v28 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v28 == 8) {
        if (!v19) {
            v29 = 0;
            for (;;) {
                if (v29 >= (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v18)) break;
                v30 = (struct s_14086fec0_45 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v18, v29);
                if ((((void *)v30 == a2) | (v30 == NULL)) != 0) goto continue_140870250;
                v31 = (struct s_14086fec0_46 *)sub_144da10f0(v30->f0x9c_32);
                if (v31 == NULL) goto continue_140870250;
                v32 = (struct s_14086fec0_47 *)sub_144f3ea40(((struct class_146628a10 *)(v31->f0x650_64)), 398);
                if (v32 != NULL && (v32->f0x9f8_64 & 0x200000000) != 0) {
                    return;
                }
            continue_140870250:
                v29 = v29 + 1;
            }
        }
        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
            if (a1->f0x818_f32 > 0.0f) {
                return;
            }
        }
    } else if (v28 == 18) {
        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
            if ((uint8_t)sub_1400825f0(a2) == 0) {
                v33 = sub_144da10f0(a2->f0x9c_32);
                if (v33 != 0) {
                    v34 = sub_144e92640(((struct s_1404e0980_0 *)(v33 + 288)), 250);
                    if (!v19 && (uint32_t)v34 != -1) {
                        local_78 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_88, &local_68);
                        v35 = v_fsub32x4(local_68, local_58);
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = *(float_u *)&g_14a9508bc;
                        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v39 = (uint128_t)as_u32(v37 * v37);
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v40 = (struct s_1408706e0_0 *)sub_144edb7b0(a2->f0x9c_32);
    if (v40 == NULL) {
        return;
    }
    v41 = (struct s_1408706e0_2 *)sub_145311de0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1408706e0(v40, *(uint32_u *)v1, v41, 1) != 0) {
        a1->f0x9f8_8 = a1->f0x9f8_8 | 0x40;
    }
    return;
}

int8_t sub_140870460(struct s_144efaf60_0 *a1, struct s_140870460_1 *a2)
{
    uint64_t v1, v3, v5, v8, v10, v13, v14, v15, v17, v19;
    struct s_140870460_32 *v2;
    uint32_t v4, v6, v9, v11, v18, v20;
    uint8_t v7, v12, v16, v21;

    v1 = VCALL(a2, 2)(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140870460_32 *)sub_144efaf60(a1, ((void *)(v1)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144fd53c0();
    v4 = a2->f0x50_32;
    v5 = sub_144dc06d0(v4, (uint32_t)v3);
    if ((uint32_t)v5 <= 0x240c83ff) {
        v6 = v2->f0x50_32;
        v7 = v4 != v6;
        if (__builtin_expect(!!((v7 & ((int32_t)(v4 - v6) > -1)) != 0), 0)) {
            return 1;
        }
    }
    v8 = sub_144fd53c0();
    v9 = a2->f0x54_32;
    v10 = sub_144dc06d0(v9, (uint32_t)v8);
    if ((uint32_t)v10 <= 0x240c83ff) {
        v11 = v2->f0x54_32;
        v12 = v9 != v11;
        if (__builtin_expect(!!((v12 & ((int32_t)(v9 - v11) > -1)) != 0), 0)) {
            return 1;
        }
    }
    v13 = sub_144fd53c0();
    v14 = sub_1453511d0(v4, a2->f0xb0_32);
    if ((uint32_t)sub_144dc06d0((uint32_t)v14, (uint32_t)v13) <= 0x240c83ff) {
        v15 = sub_1453511d0(v2->f0x50_32, v2->f0xb0_32);
        v16 = (uint32_t)v14 != (uint32_t)v15;
        if (__builtin_expect(!!((v16 & ((int32_t)((uint32_t)v14 - (uint32_t)v15) > -1)) != 0), 0)) {
            return 1;
        }
    }
    v17 = sub_144fd53c0();
    v18 = a2->f0xb4_32;
    v19 = sub_144dc06d0(v18, (uint32_t)v17);
    if (__builtin_expect(!!((uint32_t)v19 < 0x240c8400), 0)) {
        v20 = v2->f0xb4_32;
        v21 = v18 == v20;
        if (__builtin_expect(!!((((int32_t)(v18 - v20) < 0) | v21) == 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140870570(struct s_140870570_0 *a1, struct s_1402eb370_0 *a2)
{
    struct s_140870570_33 *v1;
    struct s_140870570_34 *v2;
    bool v3;
    struct s_144ffa120_0 *v4;
    uint8_t v5, v6;
    struct s_140870570_35 *v7;
    struct s_140870570_36 *v8;
    struct s_140870570_37 *v9;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140870570_33 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140263e20(a1, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140113ab0(a2, a1, 0) == 0) {
        return 0;
    }
    v2 = (struct s_140870570_34 *)sub_1452a8db0(a1, a2, 1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) goto L_b11;
    }
    if ((uint8_t)sub_1408b81a0(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1423691c0(a2) != 0) {
        return 0;
    }
L_b11:
    v4 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_140870570_35 *)sub_144ffa120(v4, a2);
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v8 = (struct s_140870570_36 *)v7->f0x178_64;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct s_140870570_37 *)sub_144ed0b20(v8->f0xc_32);
            }
            v5 = ((int32_t)v7->f0x208_32 < 3) & (v7->f0x215_8 >> 1);
            if (v9 == NULL) {
                v6 = 0;
            } else {
                v6 = ((int32_t)v9->f0x208_32 < 3) & (v9->f0x215_8 >> 1);
            }
        }
    }
    if (v5 != 0 || v6 != 0) {
        if (!v3) {
            if ((uint8_t)sub_142f47b70(v2->f0x2a78_32, a2) == 0) {
                return 0;
            }
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1408706e0(struct s_1408706e0_0 *a1, float a2, struct s_1408706e0_2 *a3, uint8_t a4)
{
    struct s_1408706e0_32 *v1;
    void *v2, *v3, *v13, *v41;
    struct s_144edb730_0 *v4;
    float v5, v6, v15, v17, v18;
    uint32_t v7, v16, v20, v28, v31, v32, v36, v42, v43, v45, v47;
    struct s_1408706e0_38 *v8;
    struct s_1408706e0_39 *v9;
    struct s_1408706e0_40 *v10;
    struct s_1408706e0_41 *v11;
    uint64_t v12, v14, v19, v34, v39, v40, v46;
    struct s_140b162f0_0 *v21;
    struct s_1408706e0_33 *v22;
    struct s_1408706e0_34 *v23;
    uint128_t v24, v37;
    uint8_t v25, v26, v44;
    struct s_1408706e0_35 *v27;
    struct s_144efaf60_0 *v29;
    struct s_1408706e0_36 *v30;
    struct s_140870460_1 *v33;
    struct s_140870dc0_0 *v35;
    struct s_1408706e0_37 *v38;
    uint8_t local_165;
    uint8_t local_164[28];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[208];

    v1 = (struct s_1408706e0_32 *)sub_144f200a0(a3->f0x48_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144edb730(v4, 57) != 0) {
            return 0;
        }
    }
    v5 = a1->f0x1ca4_f32 - a2;
    a1->f0x1ca4_f32 = v5;
    if (v5 >= 0.0f) {
        return 0;
    }
    v6 = *(float_u *)&g_14a9509dc;
    a1->f0x1ca4_f32 = as_f32((uint32_t)sub_14503ff50(0.9f, 1.1f)) * v6;
    if (__builtin_expect(!!(((v1->f0xe8_32 >> 18) & 0xf) - 1 < 5), 0)) {
        v7 = v1->f0x9c_32;
        if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(v1->f0x20_64)), v7) == 0) {
            return 0;
        }
        v8 = (struct s_1408706e0_38 *)sub_1450e1520(v7);
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            v9 = (struct s_1408706e0_39 *)v8->f0x88_64;
            if (v9 != NULL) {
                v10 = (struct s_1408706e0_40 *)v9->f0x20_64;
                if (v10 != NULL) {
                    v11 = (struct s_1408706e0_41 *)v10->f0x28_64;
                    if (v11 != NULL && (*(uint8_t *)(v11->f0x10_64 + 845) & 0x10) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (((*(uint32_u *)(((char *)(v2)) + 232) >> 18) & 0xf) - 1 <= 4) {
        if (__builtin_expect(!!((uint8_t)sub_144ffa820(a3->f0x10_32, a3->f0x48_32) == 0), 0)) {
            if ((uint8_t)sub_140b97820(a3->f0x10_32, a3->f0x48_32) == 0) {
                return 0;
            }
        }
    }
    v12 = sub_144f3aef0(v1->f0x9c_32);
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v13 = (void *)(v12 + 16);
        v14 = sub_1450e52e0(v13, 56);
        v15 = *(float_u *)&g_14a9509b0;
        v16 = *(uint32_u *)&g_14abbef40;
        if ((uint32_t)f32_to_i64_trunc(v15 * 1000.0f) + (uint32_t)v14 <= v16) {
            if ((uint32_t)v14 == (uint32_t)sub_140870ba0(v13, 56, v16, (uint32_t)v14)) goto L_b15;
            v17 = a1->f0x1ca4_f32;
            v18 = *(float_u *)&g_14a9509b0;
        } else {
            v17 = a1->f0x1ca4_f32;
            v18 = v15;
        }
        if (!(v17 > v18)) {
            return 0;
        }
        a1->f0x1ca4_f32 = v18;
        return 0;
    }
L_b15:
    if ((uint8_t)sub_140870bb0(*(uint32_u *)v3, v1) == 0) {
        v19 = 0;
    } else {
        v20 = *(uint32_u *)v3;
        v21 = (struct s_140b162f0_0 *)sub_144fa1860(v20);
        v22 = (struct s_1408706e0_33 *)sub_144da10f0(v20);
        if (__builtin_expect(!!(v21 == NULL || v22 == NULL), 0)) {
            v19 = 0;
        } else {
            v23 = (struct s_1408706e0_34 *)sub_140c592c0(((struct class_146628a10 *)(v22->f0x650_64)));
            if (v23 == NULL) {
                v19 = 0;
            } else {
                ((void * (*)(FD_ANYARGS))sub_140b162f0)(v21, 54,   &v24);
                if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v24), -1.0f) || f32_unordered(as_f32((uint32_t)v24), -1.0f)), 1)) {
                    if (as_f32((uint32_t)v24) > v23->f0xd8_f32) {
                        v19 = 1;
                    } else {
                        v19 = 0;
                    }
                } else {
                    v19 = 0;
                }
            }
        }
    }
    v25 = (uint8_t)sub_1453c80d0(((struct s_1400016d0_33 *)(v2)), v1);
    local_165 = v25;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = v19;
    } else {
        v27 = (struct s_1408706e0_35 *)sub_144f20050(*(uint32_u *)v3);
        v26 = v19;
        if (v27 != NULL) {
            v28 = v27->f0x340_32;
            if (v28 == 0x1ffff) {
                v29 = NULL;
            } else {
                v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a943ce0));
                v31 = v28 & 0x1ffff;
                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                if ((~v32 & v30->f0x30_32) != 0) {
                    v29 = NULL;
                } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                    v29 = NULL;
                } else {
                    v29 = (struct s_144efaf60_0 *)(v31 * v30->f0x8_32 + v30->f0x0_64);
                }
            }
            v33 = (struct s_140870460_1 *)sub_144ffa120(((struct s_144ffa120_0 *)(v27)), v1);
            if (v29 != NULL && v33 != NULL) {
                v34 = sub_140870460(v29, v33);
                v26 = ((uint8_t)v34 ^ 1) | (uint8_t)v19;
            }
        }
        if ((uint8_t)v19 == 0) {
            v35 = (struct s_140870dc0_0 *)sub_145311f50(*(uint32_u *)v3);
            if (v35 != NULL) {
                sub_140870dc0(v35);
            }
        }
    }
    v36 = (v19 & 0xffffffffffffff00) | 1;
    *(uint32_u *)local_164 = 1;
    *(uint8_t *)&local_164[6] = 1;
    *(uint32_u *)&local_164[8] = 0;
    *(uint64_u *)&local_164[16] = 0x44610000;
    *(uint32_u *)&local_164[2] = 0x1010101;
    ((void (*)(FD_ANYARGS))sub_140870c10)(v2,   &v37);
    v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&local_164[12] = v37;
    *(uint8_t *)&local_164[7] = 1;
    v39 = v38->f0x0_64;
    v40 = v38->f0x8_32;
    v41 = (void *)v38->f0x28_64;
    v42 = (uint32_t)(((uint64_t)v1 - v39) / v40) & 0x1ffff;
    v43 = (*(uint32_u *)(((char *)(v41)) + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    *(uint32_u *)&local_164[24] = v43;
    if (a4 == 0) {
        return v36;
    }
    v44 = local_165 | v26;
    local_165 = v44;
    if (v44 == 0) {
        v45 = (uint32_t)(((uint64_t)v2 - v39) / v40) & 0x1ffff;
        ((struct class_1462196e0 *)((struct class_1462196e0 *)local_128))->ctor((*(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45, v43);
        sub_1408710a0(local_128, ((struct s_1400016d0_33 *)(v2)), ((struct s_1408710a0_2 *)(local_164)));
        v46 = (uint64_t)local_128;
    } else {
        local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_148, local_138);
        v47 = (uint32_t)(((uint64_t)v2 - v39) / v40) & 0x1ffff;
        ((struct class_146219fc0 *)((struct class_146219fc0 *)local_128))->ctor((*(uint32_u *)(((char *)(v41)) + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47, v43, local_138);
        sub_1408710a0(local_128, ((struct s_1400016d0_33 *)(v2)), ((struct s_1408710a0_2 *)(local_164)));
        v46 = (uint64_t)local_128;
    }
    sub_140557e50(((struct class_146209880 *)(v46)));
    return v36;
}

int32_t sub_140870ba0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 2);
    v2 = atomic_cas32((uint64_t)v1, a4, a3);
    return a4 == v2 ? (uint64_t)a4 : (uint64_t)v2;
}

int32_t sub_140870bb0(uint32_t a1, void *a2)
{
    uint64_t rsi;
    struct s_140870bb0_32 *v1;
    uint32_t v2;
    struct s_1416f6a70_0 *v3;
    struct s_140870bb0_34 *v4;

    v1 = (struct s_140870bb0_32 *)sub_144ef6110(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144ef6100(v1))) + 11) & 0x10) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1416f6a70_0 *)sub_144f81f90(v1->f0x128_32);
        if (v3 != NULL) {
            v4 = (struct s_140870bb0_34 *)sub_1416f6a70(v3, a2);
            if (v4 != NULL) {
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((v4->f0x3e_8 & 4) == 0);
            }
        }
    }
    return v2;
}

void sub_140870c10(struct s_140870c10_0 *a1)
{
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        sub_144fa1860(a1->f0x9c_32);
    } else if ((uint8_t)sub_144ef6160(a1) == 0) {
        (void)((uint8_t)sub_144f47580(a1->f0x9c_32, 1, 0) != 0);
    }
    return;
}

void sub_140870c90(struct s_140870c90_0 *a1, void *a2, void *a3)
{
    struct class_146219b60 *v1;
    uint64_t v2, v4, v8;
    struct s_140870c90_32 *v3;
    uint8_t v5;
    struct s_140870c90_33 *v6;
    uint32_t v7, v9, v11;
    struct s_140870c90_34 *v10;
    uint32_t local_24;

    v1 = (struct class_146219b60 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_14003d350_38 *)(*(ptr_u *)a3));
        if (v3 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = v3->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v8 = *(uint64_u *)a2;
        if (v8 == 0) {
            v9 = 0x1ffff;
        } else {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
        local_24 = v9;
        ((struct class_146219b60 *)(v1))->ctor(&local_24, v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_146219b60 *class_146219b60::ctor(void *a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146219b60_vtbl *)((void *)&g_146219b60));
    this->f0xa0_64 = 0x1ffff0001ffff;
    this->f0x10_32 = 263;
    this->f0xa0_32 = *(uint32_u *)a2;
    this->f0xa4_32 = a3;
    return this;
}

void sub_140870dc0(struct s_140870dc0_0 *a1)
{
    uint64_t v1, v8, v10, v11, v15, v25, v29;
    uint32_t v2, v4, v6, v7, v14, v17, v18, v20, v22, v23;
    struct s_140870dc0_32 *v3;
    struct s_140870dc0_33 *v5;
    int16_t v9;
    void *v12, *v13;
    struct s_140870dc0_34 *v16;
    struct s_140870dc0_35 *v19;
    struct s_140870dc0_36 *v21;
    struct s_140870dc0_37 *v24;
    struct s_1402eb370_0 *v26;
    struct s_140870dc0_38 *v27;
    struct s_140870dc0_39 *v28;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_88 = v1;
    v3 = (struct s_140870dc0_32 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x340_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a943ce0));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = v5->f0x0_64;
    local_90 = v8;
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0x2d8_16;
    if (v9 < 1) {
        return;
    }
    v10 = ((int64_t)v9 << 5) + ((int64_t)v9 << 7);
    local_90 = local_90 + v6 * v5->f0x8_32;
    v11 = 0;
    do {
        v12 = ((char *)((void *)a1)) + v11;
        v13 = ((char *)(v12)) + 808;
        v14 = *(uint32_u *)v13;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_b32;
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) goto continue_b32;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b32;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18 || v16->f0x0_64 == 0) goto continue_b32;
        v19 = ((struct s_140870dc0_35 *)(*(ptr_u *)(((char *)(v12)) + 784)));
        if (v19 == NULL) goto continue_b32;
        v20 = v19->f0xc_32;
        if (v20 != 0x1ffff) {
            v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e407e0));
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
            if ((v22 ^ v20) <= 0x1ffff) {
                v23 = v21->f0x30_32;
                if ((v22 & v23) == v23 && v21->f0x0_64 != 0) goto L_b21;
            }
        }
        if ((v19->f0x18_8 & 1) == 0 || v19->f0x10_32 == 0x1ffff) goto continue_b32;
        if (v19->f0x14_32 == 0x1ffff) goto continue_b32;
    L_b21:
        v24 = (struct s_140870dc0_37 *)sub_144ed0b20(v20);
        if (v24 == NULL) goto continue_b32;
        v25 = VCALL(v24, 2)(v24);
        if ((uint8_t)sub_140870460(((struct s_140d64c80_0 *)(local_90)), v24) == 0 || v25 == 0) goto continue_b32;
        if ((uint8_t)sub_1453c80d0(((struct s_1400016d0_33 *)(local_88)), ((void *)(v25))) != 0) goto continue_b32;
        v26 = (struct s_1402eb370_0 *)sub_140b5c2a0(*(uint32_u *)v13);
        v27 = (struct s_140870dc0_38 *)local_88;
        if (v26 != NULL) {
            local_80 = (uint64_t)v26;
            if ((uint8_t)sub_140870570(v27, v26) != 0) {
                v28 = (struct s_140870dc0_39 *)sub_141460980(v27->f0x9c_32);
                if (v28 != NULL) {
                    sub_14195f600(v28->f0x14_32, 19, 0);
                }
                sub_141e6fdd0(v27, ((struct s_1400016d0_33 *)(local_80)));
                goto continue_b32;
            }
        }
        v29 = local_90;
        *(ptr_u *)local_60 = local_78;
        *(ptr_u *)&local_60[8] = (void *)sub_142db5800;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(uint64_u *)local_78 = v29;
        *(ptr_u *)&local_78[8] = v27;
        *(ptr_u *)&local_78[16] = v24;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    continue_b32:
        v11 = v11 + 160;
    } while (v10 != v11);
    return;
}

void sub_1408710a0(void *a1, struct s_1408710a0_1 *a2, struct s_1408710a0_2 *a3)
{
    uint32_t v1, v10, v14, v15, v41, v44, v47, v50, v51, v55, v59, v60, v61, v62, v66;
    struct s_144edb730_0 *v2;
    struct s_1408710a0_32 *v3;
    bool v4, v68;
    uint8_t v5, v6, v8, v9, v12, v17, v31, v70, v71;
    int64_t v7, v11, v21, v25, v28, v30, v34, v36, v38, v39, v40, v42, v43, v49, v56, v58, v72, v74;
    struct s_1408710a0_33 *v13;
    void *v16, *v29, *v35, *v37, *v45, *v46, *v73;
    struct s_1416f6a70_0 *v18;
    struct s_1408710a0_45 *v19;
    struct s_1408710a0_46 *v20;
    uint128_t v22, v23, v24, v26, v63;
    struct s_1407e7cc0_0 *v27;
    struct s_1408710a0_34 *v32;
    struct s_1408710a0_35 *v33;
    struct s_1408710a0_41 *v48;
    struct s_1408710a0_38 *v52;
    struct s_1408710a0_39 *v53;
    struct s_1408710a0_40 *v54;
    struct s_1408710a0_36 *v57;
    struct s_14060c890_1 *v64;
    struct s_14060ded0_2 *v65;
    struct s_1408710a0_37 *v67;
    struct s_1408710a0_43 *v69;
    uint8_t local_2168[136];
    uint32_t local_20e0;
    uint32_t local_20dc;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint128_t local_2078;
    uint8_t local_2068[8192];

    __chkstk();
    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_2168[88] = a1;
    *(ptr_u *)&local_2168[80] = a2;
    v2 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    v3 = (struct s_1408710a0_32 *)sub_144ef6110(v1);
    v4 = v3 != NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = sub_144f81f90(v3->f0x128_32) != 0;
        v6 = (*(uint8_t *)(((char *)(sub_144ef6100(v3))) + 9) & 0x10) >> 4;
    } else {
        v6 = 0;
        v5 = 0;
    }
    if (v2 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_144edb730(v2, 31);
    }
    v8 = (v6 | (uint8_t)v7) & a3->f0x6_8;
    v9 = v8;
    v10 = a3->f0x18_32;
    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v10 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v11 = 0;
            v12 = 0;
        } else if ((v15 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = 0;
            v12 = 0;
        } else {
            v16 = (void *)v13->f0x0_64;
            v11 = v14 * v13->f0x8_32 + (uint64_t)v16;
            v17 = v16 != NULL;
            if ((v4 & v5 & v17) == 1) {
                v18 = (struct s_1416f6a70_0 *)sub_144f81f90(v3->f0x128_32);
                v12 = 1;
                if (v18 != NULL) {
                    v19 = (struct s_1408710a0_45 *)sub_144ef6100(v3);
                    v20 = (struct s_1408710a0_46 *)sub_1416f6a70(v18, ((void *)(v11)));
                    if (v20 == NULL || (v20->f0x3e_8 & 4) == 0) {
                        v9 = v8 & ((v19->f0xb_8 & 0x10) >> 4);
                    }
                }
            } else {
                v12 = v17;
            }
        }
    }
    v21 = sub_1400825f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2168[80])));
    v22 = a3->f0x10_32;
    v23 = a3->f0xc_32;
    if ((uint8_t)v21 != 0) {
        v24 = v22;
    } else {
        v24 = v23;
    }
    if (v5 == 0) {
        v22 = v24;
    }
    if (v9 == 0) {
        v22 = v23;
    }
    v25 = *(uint64_u *)&local_2168[80];
    local_20a8 = *(uint128_t *)((v12 == 0 ? v25 : (a3->f0x7_8 == 0 ? v25 : v11)) + 112);
    sub_144dc3790(&local_20a8, &local_20c8);
    v26 = local_20c8;
    v27 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_20dc = 64;
    local_20e0 = 0;
    local_2078 = v26;
    v28 = sub_1453e2820(v27, &local_2078, v22, ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_20dc)), ((uint64_t)(&local_20e0)), 0);
    v29 = *(ptr_u *)&local_2168[88];
    v30 = VCALL(v29, 62)(v29);
    *(uint64_u *)&local_2168[96] = v30;
    if (v30 == 0) {
        v31 = 0;
        v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2168[80]));
    } else if (a3->f0x5_8 != 1) {
        v31 = 0;
        v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2168[80]));
    } else {
        v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2168[80]));
        v33 = (struct s_1408710a0_35 *)sub_1452a8db0(v32, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2168[96])), 0);
        if (v33 == NULL) {
            v31 = 0;
        } else {
            v34 = sub_140f4a770(v33->f0xaca8_8, v33->f0xb25c_32);
            v31 = (uint8_t)v34 ^ 1;
        }
    }
    v35 = *(ptr_u *)&local_2168[88];
    v36 = VCALL(v35, 57)(v35);
    v37 = *(ptr_u *)v35;
    *(uint64_u *)&local_2168[128] = v36;
    v38 = VTCALL(v37, 61)(v35);
    *(uint64_u *)&local_2168[120] = v38;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        local_20d8 = 0;
    } else {
        local_20b8 = *(uint128_t *)(v38 + 112);
        sub_144dc3790(&local_20b8, &local_20d8);
    }
    if ((int32_t)v28 < 1) {
        return;
    }
    v39 = *(uint64_u *)&local_2168[96];
    v40 = (uint32_t)v28;
    *(uint64_u *)&local_2168[104] = v40;
    *(uint8_t *)&local_2168[79] = (v39 != 0) & v31;
    v41 = 0;
    v42 = 0;
    v43 = __clobbered_r9;
    do {
        v44 = a3->f0x14_32;
        if (((v44 != 0) & (v44 < v41)) != 0) {
            return;
        }
        v45 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2168 + (v42 << 3) + 256) - 32) & 0xfffffffffffffff0);
        v46 = ((char *)(v45)) + 156;
        v47 = *(uint32_u *)v46;
        if ((uint8_t)sub_14506d5a0(v47) == 0) goto continue_b39;
        if (a3->f0x9_8 != 1 || (*(uint8_t *)(((char *)(v45)) + 232) & 2) == 0) {
            if (__builtin_expect(!!(a3->f0xa_8 == 1), 0)) {
                if ((uint8_t)sub_14037f170(v47) == 0) goto continue_b39;
            }
            if (__builtin_expect(!!(a3->f0xb_8 == 1), 0)) {
                v48 = (struct s_1408710a0_41 *)sub_144fdf400(v47);
                if (v48 != NULL) {
                    v49 = v48->f0x8_64;
                    v50 = *(uint32_u *)(*(uint64_u *)&local_2168[88] + 16);
                    *(uint32_u *)&local_2168[116] = v50;
                    if ((uint8_t)sub_1450af540(v49, v50) != 0) {
                        v43 = __clobbered_r9;
                    } else {
                        if ((uint8_t)sub_1450af360(((struct s_1450af360_0 *)(v48)), *(uint32_u *)&local_2168[116]) == 0) {
                            v43 = __clobbered_r9;
                            goto continue_b39;
                        }
                        v43 = __clobbered_r9;
                    }
                }
            }
            if (a3->f0x0_8 == 1) {
                if ((uint8_t)sub_144fe0120(v32, ((struct s_1400016d0_33 *)(v45)), a3->f0x2_8 ^ 1, (v43 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                    if (a3->f0x3_8 == 1) {
                        if ((uint8_t)sub_1408717b0(v32->f0x9c_32, *(uint32_u *)v46, *(uint32_u *)(((char *)(v45)) + 232)) != 0) {
                            v43 = __clobbered_r9;
                            goto L_b29;
                        }
                    }
                    if (__builtin_expect(!!(a3->f0x4_8 != 1), 0)) {
                        v43 = __clobbered_r9;
                    } else {
                        v51 = *(uint32_u *)(((char *)(v45)) + 232);
                        if ((uint8_t)sub_1408718c0(v32->f0x9c_32, v32->f0xe8_32, *(uint32_u *)v46, v51) != 0) {
                            v43 = v51;
                            goto L_b29;
                        }
                        v43 = v51;
                    }
                    if (*(uint8_t *)&local_2168[79] == 0) goto continue_b39;
                    if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v45))) == 0) {
                        v43 = __clobbered_r9;
                        goto continue_b39;
                    }
                    v52 = (struct s_1408710a0_38 *)sub_144ef6310(*(uint32_u *)v46);
                    if (v52 == NULL) {
                        v43 = __clobbered_r9;
                        goto continue_b39;
                    }
                    v53 = (struct s_1408710a0_39 *)sub_144fce000(v52->f0x14_32);
                    if (v53 == NULL) {
                        v43 = __clobbered_r9;
                        goto continue_b39;
                    }
                    v54 = (struct s_1408710a0_40 *)sub_144fcdfb0(v53->f0x88_32);
                    if (__builtin_expect(!!(v54 == NULL), 1)) {
                        v43 = __clobbered_r9;
                        goto continue_b39;
                    }
                    v55 = v54->f0x2a78_32;
                    v56 = (uint64_t)v55 & 0x1ffff;
                    if (v56 != 0x1ffff) {
                        v57 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                        if (v57 == NULL) {
                            v58 = 0;
                            v43 = __clobbered_r9;
                        } else {
                            v59 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                            v60 = v57->f0x30_32;
                            v61 = (v59 & v60) ^ v60;
                            v43 = v61;
                            v58 = (((v55 >> 22) ^ ((v59 >> 17) & 0x3ff)) | v61) != 0 ? 0 : v57->f0x8_32 * (uint32_t)v56 + v57->f0x0_64;
                        }
                    } else {
                        v58 = 0;
                        v43 = __clobbered_r9;
                    }
                    if (v58 != *(uint64_u *)&local_2168[96]) goto continue_b39;
                } else {
                    v43 = __clobbered_r9;
                }
            }
        L_b29:
            if (a3->f0x1_8 == 1) {
                if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v45))) == 0) {
                    v43 = __clobbered_r9;
                    goto continue_b39;
                }
                v43 = __clobbered_r9;
            }
            v62 = *(uint32_u *)v46;
            if ((uint8_t)sub_144e238f0(v62) != 0) goto continue_b39;
            if (a3->f0x8_8 == 1) {
                v63 = local_20c8;
                v64 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_2168[128]));
                v65 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_2168[120]));
                local_2088 = local_20d8;
                local_2098 = v63;
                if ((uint8_t)sub_14060c7d0(((struct s_1400016d0_33 *)(v45)), v64, &local_2098, v65, ((uint64_t)(&local_2088)), 0, 0) != 0) {
                    v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2168[80]));
                    v40 = *(uint64_u *)&local_2168[104];
                    v43 = __clobbered_r9;
                    goto continue_b39;
                }
                v66 = *(uint32_u *)v46;
            } else {
                v66 = v62;
            }
            v67 = (struct s_1408710a0_37 *)sub_144ef6110(v66);
            if (v67 != NULL) {
                v68 = sub_144f81f90(v67->f0x128_32) != 0;
                v69 = (struct s_1408710a0_43 *)sub_144ef6100(v67);
                v66 = *(uint32_u *)v46;
                v71 = (v69->f0x9_8 & 0x10) >> 4;
                v70 = !((v69->f0x10_32 >> 25) & 1) & v68;
            } else {
                v70 = 0;
                v71 = 0;
            }
            v72 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v66))), 31);
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2168[80]));
            if (__builtin_expect(!!(v70 == 0 && v71 == 0 && (uint8_t)v72 == 0), 0)) {
                if ((uint8_t)sub_140873030(((struct s_1400016d0_33 *)(v45)), v32, v23) == 0) {
                    v40 = *(uint64_u *)&local_2168[104];
                    v43 = __clobbered_r9;
                    goto continue_b39;
                }
            }
            v73 = *(ptr_u *)&local_2168[88];
            v74 = VCALL(v73, 1)(v73);
            sub_140871790(*(uint32_u *)v46, ((void *)(v74)));
            v41 = v41 + 1;
            v40 = *(uint64_u *)&local_2168[104];
            v43 = __clobbered_r9;
        }
    continue_b39:
        v42 = v42 + 1;
    } while (v40 != v42);
    return;
}

void sub_140871790(uint32_t a1, void *a2)
{
    sub_1408717f0(((struct class_14651f600 *)(sub_144fdf400(a1))), a2); return;
}

int32_t sub_1408717b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1408717b0_32 *v1;

    v1 = (struct s_1408717b0_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1408722b0(v1->f0x8_64, v1->f0x170_32, a2, a3);
    }
    return 0;
}

void sub_1408717f0(struct s_140871cb0_0 *a1, void *a2)
{
    struct s_1408717f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490996a0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1408718a0(((struct s_1408718a0_0 *)(v10)), ((uint64_t)(a2)));
            sub_140871cb0(a1, ((struct s_1408718a0_0 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1408718a0_0 *sub_1408718a0(struct s_1408718a0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_16 = 256;
    a1->f0x70_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    return a1;
}

int8_t sub_1408718c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1408718c0_32 *v1;
    uint64_t v2;
    struct s_1408718c0_33 *v3;

    if (((a2 >> 18) & 0xf) - 1 > 4 || ((a4 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    v1 = (struct s_1408718c0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x898_64;
        if (v2 != 0) {
            v3 = (struct s_1408718c0_33 *)sub_144dd7540(a3);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                return v2 == v3->f0x898_64;
            }
        }
    }
    return 0;
}

struct s_140871920_16 *sub_140871920(struct s_140871920_0 *a1)
{
    struct s_140871920_16 *v1;
    uint8_t v2;

    v1 = (struct s_140871920_16 *)VCALL(a1, 140)(a1);
    if (v1 != NULL) {
        sub_140871aa0(((struct class_146215cb0 *)(a1)), ((struct class_1462239f0 *)(v1)));
        v1->f0xa0_64 = a1->f0xa0_64;
        v1->f0xa8_64 = a1->f0xa8_64;
        v1->f0xb4_32 = a1->f0xb4_32;
        v1->f0xb0_8 = a1->f0xb0_8;
        v1->f0xb1_8 = a1->f0xb1_8;
        v2 = (v1->f0xb3_8 & 0xfe) | (a1->f0xb3_8 & 1);
        v1->f0xb3_8 = v2;
        v1->f0xb3_8 = (v2 & 0xfd) | (a1->f0xb3_8 & 2);
    }
    return v1;
}

struct class_146219fc0 *class_146219fc0::vf140()
{
    struct class_146219fc0 *v1;

    v1 = (struct class_146219fc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146219fc0 *)(v1))->ctor(this->f0xb8_32, this->f0xbc_32, ((char *)((void *)this)) + 192);
    }
    return v1;
}

void *sub_140871a00(void)
{
    struct s_140871a00_32 *v1;
    uint64_t v2, v4, v5, v8, v10;
    void *v3;
    bool v6;
    uint32_t v7;
    uint8_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == -2) {
            v3 = NULL;
            break;
        }
        v4 = *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
            v10 = v1->f0x0_64;
            v3 = (void *)(v1->f0x8_32 * (uint32_t)v2 + v10);
            if (v10 == 0 || v1->f0x18_64 == 0) break;
            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v3, 1);
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return v3;
}

void sub_140871aa0(struct s_140871aa0_0 *a1, struct s_140871aa0_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5;

    a2->f0x28_8 = (a2->f0x28_8 & 0xfb) | (a1->f0x28_8 & 4);
    ((void (*)(FD_ANYARGS))sub_140871b90)(a2, a1->f0x88_64, __noarg);
    a2->f0x3c_32 = a1->f0x3c_32;
    a2->f0x34_64 = a1->f0x34_64;
    a2->f0x74_64 = a1->f0x74_64;
    a2->f0x90_64 = a1->f0x90_64;
    VCALL(a2, 33)(a2, (a1->f0x28_8 & 8) >> 3);
    a2->f0x98_8 = a1->f0x98_8;
    v1 = a2->f0x20_8 & 0xfe;
    v2 = (a2->f0x28_8 & 0xef) | (a1->f0x28_8 & 0x10);
    a2->f0x28_8 = v2;
    v3 = (v2 & 0xdf) | (a1->f0x28_8 & 0x20);
    a2->f0x28_8 = v3;
    v4 = (v3 & 0xbf) | (a1->f0x28_8 & 0x40);
    a2->f0x28_8 = v4;
    v5 = v1 | (a1->f0x20_8 & 1);
    a2->f0x20_8 = v5;
    a2->f0x20_8 = (v5 & 0xfb) | (a1->f0x20_8 & 4);
    a2->f0x28_8 = (v4 & 0x7f) | (a1->f0x28_8 & 0x80);
    a2->f0x48_32 = a1->f0x48_32;
    return;
}

int8_t sub_140871b80(struct s_140871b80_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x28_8 & 0xf7) | (a2 << 3);
    a1->f0x28_8 = v1;
    return v1;
}

void sub_140871b90(struct s_140871b90_0 *a1, struct s_14071aa20_0 *a2)
{
    struct s_1414a7eb0_1 *v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x88_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v1 = (struct s_1414a7eb0_1 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_1414a7eb0(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c20)), v1);
    }
    v2 = ((char *)((void *)a1)) + 128;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
        a2 = NULL;
    } else {
        sub_1416fe580(a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    }
    sub_141f98300(((struct s_141f98300_0 *)(v2)), ((struct s_140032130_34 *)(a2))); return;
}

struct class_146219fc0 *class_146219fc0::ctor(uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t local_14;

    local_14 = a2;
    ((struct class_146218940 *)((struct class_146218940 *)this))->ctor(&local_14, a3);
    this->vt = ((struct class_146219fc0_vtbl *)((void *)&g_146219fc0));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    this->f0x10_32 = 696;
    return this;
}

struct class_146218940 *class_146218940::ctor(void *a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146218940_vtbl *)((void *)&g_146218940));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = a3;
    return this;
}

void sub_140871cb0(struct s_140871cb0_0 *a1, struct s_140871cb0_1 *a2)
{
    struct s_140871cb0_32 *v1;
    uint64_t v2, v7, v9, v11, v25, v29, v31, v33, v35, v39, v41, v43;
    struct s_140871cb0_34 *v3;
    uint32_t v4, v5, v6, v8, v10, v19, v20, v21, v22, v23, v24, v26, v27, v28, v30, v32, v36, v37, v38,
        v40, v42;
    bool v12, v34, v44;
    void *v13, *v14;
    struct s_140871cb0_33 *v15;
    uint8_t v16, v17, v18;
    uint8_t local_60[24];
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140871cb0_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x70_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490996a0));
        v4 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
        v7 = v3->f0x20_64;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v6 & 0x1ffff;
        v10 = v6 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) + 0x100000000) | v9);
            v12 = v7 == v11;
            v7 = v12 ? v7 : v11;
            if (!v12) continue;
            if (v3->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v3, a2); return;
        }
    }
    v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140233920(((struct s_140001440_32 *)(v13))) == 0) {
        v14 = ((char *)(v13)) + 156;
        v15 = (struct s_140871cb0_33 *)sub_144eda390(*(uint32_u *)v14);
        if (v15 != NULL) {
            v16 = v15->f0x140_8;
            v17 = v16;
            if ((v16 & 1) == 0) {
                v17 = (uint8_t)sub_1426afcb0(v1->f0x6e_16) != 0 ? (uint32_t)v17 : 1;
            }
        } else {
            v18 = 0;
            v17 = (uint8_t)sub_1426afcb0(v1->f0x6e_16) != 0 ? (uint32_t)v18 : 1;
        }
        if ((v17 & 1) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 106))(v1)   != 0) {
                a1->f0xdb0_32 = *(uint32_u *)&g_14abbef40 + 0x2710;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 107))(v1)   != 0) {
                a1->f0xdb0_32 = *(uint32_u *)&g_14abbef40 + 0x2710;
            }
            v19 = atomic_add32((uint64_t)&a1->f0x1a8_32, 1);
            v20 = v19 + 1;
            if (v20 <= 32) {
                sub_1439bef80(((char *)((void *)a1)) + 32, a2);
                v1->f0x28_8 = v1->f0x28_8 | 0x80;
                return;
            }
            v21 = atomic_add32((uint64_t)&g_1490996ac, 1);
            v22 = v21 + 1;
            if (__builtin_expect(!!(v22 <= 511), 1)) {
                v23 = *(uint32_u *)v14;
                *(ptr_u *)local_48 = local_60;
                *(uint32_u *)local_60 = v23;
                *(ptr_u *)&local_60[8] = a2;
                *(ptr_u *)&local_60[16] = v1;
                *(ptr_u *)&local_48[8] = (void *)sub_1439befc0;
                *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402425d0(((struct s_1402425d0_0 *)(&g_1499753a8)), ((struct s_1400548c0_2 *)(local_48)));
                return;
            }
            v24 = atomic_add32((uint64_t)&g_1490996ac, 0xffffffff);
            VCALL(v1, 0)(v1, 1);
            v25 = a2->f0x70_64;
            if (v25 != 0) {
                ((fn_t)v25)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
            }
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490996a0));
            v26 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
            v27 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
            v29 = v3->f0x20_64;
            v30 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v31 = v28 & 0x1ffff;
            v32 = v28 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
                v33 = atomic_cas64((uint64_t)&v3->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                v34 = v29 == v33;
                if (v29 != v33) {
                    v29 = v34 ? v29 : v33;
                    continue;
                }
                if (v3->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v3, a2); return;
            }
        }
    }
    VCALL(v1, 0)(v1, 1);
    v35 = a2->f0x70_64;
    if (v35 != 0) {
        ((fn_t)v35)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490996a0));
    v36 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
    v37 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
    v38 = v37 < 0xfffe0000 ? v37 + 0x20000 : (v36 & 0x1ffff) | 0x20000;
    v39 = v3->f0x20_64;
    v40 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v41 = v38 & 0x1ffff;
    v42 = v38 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v41 << 2)) = ((uint32_t)v39 & 0x1ffff) | v42;
        v43 = atomic_cas64((uint64_t)&v3->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v41);
        v44 = v39 == v43;
        v39 = v44 ? v39 : v43;
        if (!v44) continue;
        if (v3->f0x18_64 == 0) {
            return;
        }
        sub_140189080(v3, a2); return;
    }
}

struct class_14626b050 *class_14626b050::vf140()
{
    struct s_140872060_16 *v1;

    v1 = (struct s_140872060_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626b050 *)((struct class_14626b050 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 320);
        v1->f0x154_32 = this->f0x154_32;
        v1->f0x158_8 = this->f0x158_8;
        v1->f0x150_32 = this->f0x150_32;
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x15a_8 = this->f0x15a_8;
        v1->f0x160_32 = this->f0x160_32;
        v1->f0x15b_8 = this->f0x15b_8;
        v1->f0x15c_8 = this->f0x15c_8;
    }
    return v1;
}

struct class_14626b050 *class_14626b050::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626b050_vtbl *)((void *)&g_14626b050));
    this->f0x130_32 = 0x1ffff;
    this->f0x150_64 = 0x1434cbebc20;
    this->f0x158_32 = 256;
    this->f0x15c_8 = 0;
    this->f0x160_32 = 0x3f800000;
    this->f0x10_32 = 165;
    return this;
}

struct class_1467149b0 *class_1467149b0::ctor()
{
    uint32_t v1;
    uint64_t v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
    this->f0x120_8 = 0;
    this->f0xf0_64 = 0x1ffff0001ffff;
    this->f0x110_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    v1 = *(uint32_u *)&g_1477bbda8;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v2 = v1;
    }
    this->f0x10c_32 = v2;
    *(uint32_u *)&g_1477bbda8 = v2 + 1;
    this->f0x112_16 = 32;
    this->f0x108_8 = 0;
    this->f0x114_64 = 0;
    this->f0x11c_32 = 0xbf800000;
    this->f0x124_32 = 0;
    this->f0x28_8 = this->f0x28_8 | 2;
    return this;
}

struct class_14620ae90 *class_14620ae90::ctor(uint64_t x1)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14620ae90_vtbl *)((void *)&g_14620ae90));
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0x5bffffffff;
    this->f0xb0_16 = 0;
    this->f0xb2_8 = 0;
    this->f0xb3_8 = (this->f0xb3_8 & 0xfc) + 1;
    this->f0xb4_32 = 0xffffffff;
    return this;
}

int8_t sub_1408722b0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_1408722b0_32 *v2;
    uint128_t v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    if (((*(uint32_u *)((a1 & 0xfffffffffffffff0) + 232) >> 18) & 0xf) - 1 > 4 || ((a4 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    v1 = ((uint64_t)(sub_140b908e0(a2)));
    if (v1 != 0) {
        v2 = (struct s_1408722b0_32 *)sub_144e23bb0(a3);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140b908e0(v2->f0x170_32)));
            if (v3 != 0) {
                sub_144f92060(v3, ((struct s_1401a1ca0_37 *)(&local_28)));
                sub_144f92060(v1, ((struct s_1401a1ca0_37 *)(&local_38)));
                v4 = v_fsub32x4(local_38, local_28);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(u128(0x4144000041440000, 0x4144000041440000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

void sub_140872380(struct s_140872380_0 *a1, struct s_140872380_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v8, v23, v24, v25;
    struct s_140872830_3 *v3;
    struct s_140872380_32 *v4;
    struct s_140872830_2 *v9;
    struct s_140872380_33 *v10;
    uint8_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140872830_3 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0xf0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_140872830_2 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    sub_140872830(a2, &local_28, v9, v3);
    if ((void *)a2 != a1) {
        sub_140872980(((char *)((void *)a2)) + 256, ((struct s_1400016d0_33 *)(a1->f0x100_64)));
    }
    a2->f0x108_8 = a1->f0x108_8;
    a2->f0x90_64 = a1->f0x90_64;
    a2->f0xf8_64 = a1->f0xf8_64;
    if (a3 != 0) {
        a2->f0x10c_32 = a1->f0x10c_32;
    }
    v13 = a2->f0x113_8 & 0xfe;
    v14 = (a2->f0x112_8 & 0xfb) | (a1->f0x112_8 & 4);
    a2->f0x112_8 = v14;
    v15 = (v14 & 0xef) | (a1->f0x112_8 & 0x10);
    a2->f0x112_8 = v15;
    v16 = (v15 & 0xdf) | (a1->f0x112_8 & 0x20);
    a2->f0x112_8 = v16;
    v17 = (v16 & 0xfd) | (a1->f0x112_8 & 2);
    a2->f0x112_8 = v17;
    v18 = (v17 & 0xbf) | (a1->f0x112_8 & 0x40);
    a2->f0x112_8 = v18;
    a2->f0x112_8 = (v18 & 0x7f) | (a1->f0x112_8 & 0x80);
    v19 = v13 | (a1->f0x113_8 & 1);
    a2->f0x113_8 = v19;
    v20 = (v19 & 0xef) | (a1->f0x113_8 & 0x10);
    a2->f0x113_8 = v20;
    v21 = (v20 & 0xdf) | (a1->f0x113_8 & 0x20);
    a2->f0x113_8 = v21;
    v22 = (v21 & 0xbf) | (a1->f0x113_8 & 0x40);
    a2->f0x113_8 = v22;
    a2->f0x113_8 = (v22 & 0x7f) | (a1->f0x113_8 & 0x80);
    a2->f0x124_32 = a1->f0x124_32;
    a2->f0x4c_64 = a1->f0x4c_64;
    sub_140872740(a2, a1->f0x54_32);
    *(uint128_u *)(((char *)((void *)a2)) + 88) = *(uint128_u *)(((char *)((void *)a1)) + 88);
    a2->f0x68_32 = a1->f0x68_32;
    class_1465e68c0__vf3((struct class_1465e68c0 *)a1, local_38);
    ((struct class_14667b850 *)((struct class_14667b850 *)a2))->vf26(local_38);
    a2->f0x6c_16 = a1->f0x6c_16;
    a2->f0x28_8 = (a2->f0x28_8 & 0xdf) | (a1->f0x28_8 & 0x20);
    v23 = sub_144fc2800(((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x113_8);
    sub_1408726e0(a2, (uint8_t)v23);
    v24 = sub_1400c3df0(((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x113_8);
    sub_140872700(a2, (uint8_t)v24);
    v25 = sub_1408726b0(((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x113_8);
    sub_140872720(a2, (uint8_t)v25);
    sub_140019da0(a1->f0x114_32, &local_3c);
    sub_1408726c0(((struct s_140201750_32 *)(a2)), local_3c);
    a2->f0x110_16 = a1->f0x110_16;
    return;
}

int8_t sub_1408726b0(uint8_t a1)
{
    return (a1 & 8) >> 3;
}

void sub_1408726c0(struct s_1408726c0_0 *a1, uint32_t a2)
{
    a1->f0x114_32 = a2;
    return;
}

uint128_t class_14667b850::vf26(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 224) = v1;
    return v1;
}

int8_t sub_1408726e0(struct s_1408726e0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x113_8 & 0xfd) | (a2 << 1);
    a1->f0x113_8 = v1;
    return v1;
}

void sub_140872700(struct s_140872700_0 *a1, uint8_t a2)
{
    a1->f0x113_8 = (a1->f0x113_8 & 0xfb) | (a2 << 2);
    return;
}

void sub_140872720(struct s_140872720_0 *a1, uint8_t a2)
{
    a1->f0x113_8 = (a1->f0x113_8 & 0xf7) | (a2 << 3);
    return;
}

void sub_140872740(struct s_140872740_0 *a1, float a2)
{
    float v1;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 124))(a1));
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v1 = a2;
    }
    a1->f0x54_f32 = v1;
    return;
}

float sub_140872780(void *a1)
{
    uint128_t v1, v2;
    float v3;

    v1 = VCALL(a1, 123)(a1);
    v2 = VCALL(a1, 122)(a1, 0);
    v3 = f32_max_x86(f32_max_x86(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 120))(a1, 0)), as_f32((uint32_t)v2)), as_f32((uint32_t)v1));
    return v3;
}

float sub_1408727e0(struct s_1408727e0_0 *a1)
{
    float v1;
    uint32_t v2;
    uint128_t v3;

    v1 = a1->f0x4c_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        v3 = VCALL(a1, 119)(a1, 0.0);
        v2 = as_u32(as_f32((uint32_t)v3) * *(float_u *)(VCALL(a1, 147)(a1)   + 24));
    }
    return as_f32(v2);
}

void sub_140872830(struct s_140872830_0 *a1, void *a2, struct s_140872830_2 *a3, struct s_140872830_3 *a4)
{
    uint8_t v1, v2, v6;
    struct s_140872830_32 *v3;
    uint32_t v4, v5, v8;
    struct s_140872830_33 *v7;
    struct s_1452dfd90_0 *v9;

    v1 = a1->f0x112_8 & 0xfd;
    a1->f0x112_8 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)a2;
    a1->f0xf8_32 = 0;
    a1->f0x110_16 = 0;
    if (a3 != NULL) {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0xf0_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        a1->f0x112_8 = v1 | 1;
    }
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v5 = 0x1ffff;
    } else {
        v6 = a4->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xf4_32 = v5;
    a1->f0xfc_32 = 0;
    if (__builtin_expect(!!(a1->f0x100_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v9 = (struct s_1452dfd90_0 *)a1->f0x100_64;
        if (v9 != NULL) {
            sub_1452dfd90(v9, ((char *)((void *)a1)) + 256);
        }
        a1->f0x100_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x108_8 = 0;
    a1->f0x113_8 = a1->f0x113_8 & 0xf;
    return;
}

void sub_140872980(void *a1, struct s_140872980_1 *a2)
{
    struct s_140872980_1 *v1;
    struct s_140872980_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140872980_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct class_1462a8ca0 *class_1462a8ca0::vf140()
{
    struct s_140872ae0_16 *v1;
    uint8_t v2, v3, v4, v5, v6, v7;
    uint32_t v8, v12, v13, v14, v18, v19, v20, v21, v23, v25, v26, v27;
    uint64_t v9, v15;
    struct s_140872ae0_32 *v10;
    struct s_140872e30_2 *v11;
    struct s_140872e30_1 *v16;
    struct s_140872ae0_33 *v17;
    struct s_140872ae0_34 *v22;
    void *v24;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_140872ae0_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xff_8;
    v3 = this->f0x128_8;
    v4 = this->f0x121_8;
    v5 = this->f0xfe_8;
    v6 = this->f0x120_8;
    *(uint64_u *)&local_58[16] = this->f0xf0_64;
    *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)this)) + 224);
    v7 = this->f0xfc_8;
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_78 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v8 = this->f0xbc_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 != 0x1ffff), 1)) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v11 = (struct s_140872e30_2 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
        }
    } else {
        v11 = NULL;
    }
    v14 = this->f0xb8_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (struct s_140872e30_1 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
        }
    }
    ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)v1))->ctor(v16, v11, &local_78, ((uint64_t)(&local_68)), v7, ((uint64_t)(local_58)), v6, v5, v4, v3, v2);
    v20 = this->f0x110_32;
    if (__builtin_expect(!!(v20 == 0x1ffff), 1)) {
        v21 = 0x1ffff;
        v1->f0x110_32 = v21;
        return v1;
    }
    v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v23 = v20 & 0x1ffff;
    v24 = (void *)v22->f0x28_64;
    v25 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2));
    if ((~v25 & v22->f0x30_32) != 0) {
        v21 = 0x1ffff;
    } else if ((v25 & 0x7fe0000) != (v20 & 0xfffe0000) || v22->f0x0_64 == 0) {
        v21 = 0x1ffff;
    } else {
        v26 = v22->f0x8_32;
        v27 = (v23 * v26 / v26) & 0x1ffff;
        v21 = (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
    }
    v1->f0x110_32 = v21;
    return v1;
}

struct class_1462a8ca0 *class_1462a8ca0::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    struct s_140872d20_32 *v1;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_140872d20_32 *)a7;
    v2 = (void *)a5;
    v3 = a9;
    v4 = a6;
    v5 = a12;
    v6 = a11;
    v7 = a10;
    v8 = a8;
    *(uint64_u *)&local_58[16] = v1->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)v1;
    local_68 = *(uint128_t *)v2;
    local_78 = *(uint128_t *)a4;
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->ctor(a2, a3, &local_78, ((uint64_t)(&local_68)), v4, ((uint64_t)(local_58)), 0x4cbebc20, v3, v5);
    this->vt = ((struct class_1462a8ca0_vtbl *)((void *)&g_1462a8ca0));
    this->f0x110_32 = 0x1ffff;
    this->f0x118_64 = 0xffffffff00000000;
    this->f0x120_8 = v8;
    this->f0x121_8 = v7;
    this->f0x124_32 = 0xbf800000;
    this->f0x128_8 = v6;
    this->f0x10_32 = 260;
    return this;
}

struct class_1462a87e0 *class_1462a87e0::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    void *v1;
    uint8_t v2, v4, v5, v8, v12;
    struct s_140872e30_34 *v3;
    uint32_t v6, v7, v10, v11, v14;
    struct s_140872e30_32 *v9;
    struct s_140872e30_33 *v13;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (struct s_140872e30_34 *)a7;
    v4 = a9;
    v5 = a10;
    v6 = a8;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462a87e0_vtbl *)((void *)&g_1462a87e0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v7;
    this->f0xbc_32 = 0x1ffff;
    if (a3 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = a3->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v11;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    *(uint128_u *)(((char *)((void *)this)) + 224) = *(uint128_u *)v3;
    this->f0xf8_32 = v6;
    this->f0xf0_64 = v3->f0x10_64;
    this->f0xfc_8 = v2;
    this->f0xfd_8 = 1;
    this->f0xfe_8 = v4;
    this->f0xff_8 = v5;
    this->f0x100_8 = 0;
    this->f0x10_32 = 165;
    return this;
}

uint64_t sub_140872fc0(struct s_140872fc0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140872fc0_32 *v2;

    v1 = a1->f0xb8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

uint128_t class_146265ec0::vf120()
{
    if (this->f0x148_8 == 0) {
        return ((uint128_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    return 0x40000000;
}

int32_t sub_140873030(struct s_140873030_0 *a1, struct s_1408730a0_1 *a2, uint128_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = sub_144e23920(v1);
        if (a2 != NULL && (uint8_t)v2 == 0) {
            return sub_1408730a0(a1, a2, a3);
        }
    }
    return 0;
}

int8_t sub_1408730a0(struct s_140080650_1 *a1, struct s_1408730a0_1 *a2, uint128_t a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint8_t local_78[64];

    v1 = sub_1450a0e20(a1, 0);
    if (a2->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1450a0e20(a2, 0);
    }
    v3 = (uint8_t)v1 & v2;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
    return sub_145224d20(a1, ((struct s_1401013c0_1 *)(local_78)), a3, v3 ^ 1, 0);
}
