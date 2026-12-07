#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fed70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/audio/audio_141cb75a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1442fed70(struct class_1465c89f0 *a1, uint8_t a2, uint128_t a3)
{
    uint128_t v1, v2, v5, v31, v35;
    struct s_144db7a60_0 *v3;
    float v4;
    uint32_t v6, v9, v10, v13, v25, v28, v30, v32, v33, v36, v38, v39, v40, v41, v43, v48;
    struct s_1442fed70_36 *v7;
    uint8_t v8;
    void *v11, *v14, *v24, *v29, *v50;
    struct s_1442fed70_37 *v12;
    uint64_t v15, v16, v26, v34, v37, v42, v46, v47, v53, v54, v55, v56;
    struct s_1442fed70_38 *v17;
    struct s_1442fed70_39 *v18;
    struct s_1442fed70_40 *v19;
    struct s_1442fed70_41 *v20;
    struct s_1442fed70_43 *v21;
    struct s_1442fed70_44 *v22;
    bool v23;
    struct s_1442fed70_48 *v27;
    struct s_1442fed70_47 *v44;
    struct s_140c05810_0 *v45;
    struct s_1442fed70_49 *v49;
    struct s_1442fed70_50 *v51;
    struct s_140c7db70_0 *v52;
    uint64_t local_120;
    uint8_t local_118[28];
    uint8_t local_f8[64];
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = sub_1401880c0(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x82d32a3c, 0);
    v2 = sub_1401880c0(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xa27f482b, 0);
    v3 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v4 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1));
    v5 = ~insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    v6 = *(uint32_u *)(sub_144db7a60(v3) + 156);
    v7 = (struct s_1442fed70_36 *)sub_144dd7540(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x14_32;
        v10 = v9 & 4;
        v8 = v10 >> 2;
        if ((uint8_t)(v10 >> 2) != a2) {
            v7->f0x14_32 = (v9 & 0xfffffffb) + ((uint64_t)a2 << 2);
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)((void *)v7 + 24, 34, 0.0);
                v3 = (struct s_144db7a60_0 *)a1->f0x10_64;
            }
        }
    }
    v11 = (void *)v3 + 32;
    for (;;) {
        v12 = *(ptr_u *)v11;
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b10;
        v14 = (void *)v12->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v14 + v16);
            if (v17 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x5c496c1e)   == 0) goto continue_b9;
            v18 = (struct s_1442fed70_39 *)v17->f0x28_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 3))(v18)   != 0) {
                v19 = (struct s_1442fed70_40 *)sub_14523f8e0(a1->f0x10_64);
                v20 = (struct s_1442fed70_41 *)sub_1401bcff0(((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0xa2e57123)   != 0 ? (uint64_t)v19 : 0);
                v21 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 8);
                if (v21 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21, 0x4825bad8)   != 0) {
                        v22 = (struct s_1442fed70_44 *)v21->f0xb8_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22, 0xb3b01a2c)   != 0 && v22->f0x40_64 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint64_u *)&local_118[8] = 0;
                                *(uint32_u *)&local_118[16] = 0;
                            }
                            *(uint32_u *)&local_a0[8] = 0;
                            *(ptr_u *)local_a0 = (void *)&g_1466e1760;
                            *(uint32_u *)&local_b8[8] = 0;
                            *(ptr_u *)local_b8 = (void *)&g_1466e1700;
                            *(uint32_u *)&local_118[24] = 0x3ca3d70a;
                            *(uint64_u *)&local_a0[16] = 0;
                            *(uint64_u *)&local_b8[16] = 0;
                            v23 = a2 == 0;
                            if (v23) {
                                v24 = (void *)v20->f0x1d8_64;
                                v25 = *(uint32_u *)v24;
                                if (v25 == 0) {
                                    v26 = 0;
                                } else {
                                    v27 = *(ptr_u *)&g_14ab73ae8;
                                    v28 = v27->f0x20_32;
                                    if (v28 == 0) {
                                        v26 = 0;
                                    } else {
                                        v29 = (void *)v27->f0x28_64;
                                        v30 = v28 - 1;
                                        local_120 = (uint64_t)v29;
                                        v31 = (uint8_t)v25 & 0x7f;
                                        v32 = v25 >> 7;
                                        for (;;) {
                                            v33 = v32 & v30;
                                            v34 = (uint64_t)v33 * 272;
                                            v35 = *(uint128_t *)(v29 + v34);
                                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v36 != 0) {
                                                v37 = v34 + local_120 + 16;
                                                v38 = (uint16_t)v36;
                                                do {
                                                    v39 = ctz32(v38);
                                                    if (*(uint32_u *)(v37 + (v39 << 4)) != v25) goto continue_1442ff070;
                                                    v40 = (v33 << 4) | v39;
                                                    if (v40 == -1) {
                                                        v26 = 0;
                                                        goto break_b37;
                                                    }
                                                    v26 = sub_1403854c0(((v39 & 0xf) << 4) + (local_120 + (uint64_t)(v40 >> 4) * 272) + 20, v24 + 8);
                                                    goto break_b37;
                                                continue_1442ff070:
                                                    v41 = (v38 - 1) & v38;
                                                    v38 = v41;
                                                } while (v38 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                                                v26 = 0;
                                                break;
                                            }
                                            v32 = v33 + 1;
                                            v29 = (void *)local_120;
                                        }
                                    }
                                }
                            break_b37:
                                *(uint32_u *)&local_b8[8] = 0;
                                *(uint64_u *)&local_b8[16] = v26;
                                *(uint64_u *)local_88 = v20->f0x360_64;
                                *(uint32_u *)&local_88[8] = v20->f0x368_32;
                                sub_140c7d270(local_f8, local_b8, local_88);
                                v42 = *(uint64_u *)&local_f8[8];
                                v43 = *(uint32_u *)&local_f8[16];
                                *(uint64_u *)local_118 = *(uint64_u *)local_f8;
                                *(uint32_u *)&local_118[16] = v43;
                                *(uint64_u *)&local_118[8] = v42;
                                *(uint8_t *)&local_118[9] = *(uint8_t *)&local_118[9] | 0x80;
                            } else {
                                v44 = (struct s_1442fed70_47 *)v20->f0x228_64;
                                v45 = (struct s_140c05810_0 *)((void * (*)(FD_ANYARGS))sub_140c05930)(v44->f0x0_32, 0);
                                if (v45 == NULL) {
                                    v46 = 0;
                                } else {
                                    v46 = sub_140c05810(v45, v44->f0x8_32, 1);
                                }
                                *(uint32_u *)&local_a0[8] = 0;
                                *(uint64_u *)&local_a0[16] = v46;
                                *(uint64_u *)local_78 = v20->f0x360_64;
                                *(uint32_u *)&local_78[8] = v20->f0x368_32;
                                sub_140c7d270(local_f8, local_a0, local_78);
                                v47 = *(uint64_u *)&local_f8[8];
                                v48 = *(uint32_u *)&local_f8[16];
                                *(uint64_u *)local_118 = *(uint64_u *)local_f8;
                                *(uint32_u *)&local_118[16] = v48;
                                *(uint64_u *)&local_118[8] = v47;
                            }
                            if ((v8 | (a2 ^ 1)) == 0) {
                                *(uint8_t *)&local_118[9] = *(uint8_t *)&local_118[9] | 0x20;
                            }
                            *(uint32_u *)&local_118[24] = 0x3dcccccd;
                            sub_140f7b380(v18, 1);
                            v49 = (struct s_1442fed70_49 *)v18->f0x780_64;
                            if (v49 != NULL) {
                                v49->f0x20_64 = 0x3e8000003e800000;
                                v49->f0x28_32 = 0x3e800000;
                                v49->f0x34_32 = 0x3e800000;
                                v49->f0x3c_32 = 0x3e800000;
                                v49->f0x50_8 = v49->f0x50_8 | 7;
                                VCALL(v49, 20)(v49);
                            }
                            sub_140c7d290(v18, sub_14523f890(a1->f0x10_64));
                            v50 = (void *)v20 + 784;
                            sub_140c7cc80(v18, sub_144db7a60(a1->f0x10_64), v50, local_118, 1);
                            if (!v23) {
                                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
                                v51 = (struct s_1442fed70_50 *)sub_144d9c140(4, 8);
                                *(ptr_u *)&local_f8[8] = v51;
                                *(uint64_u *)local_f8 = 0x100000001;
                                v51->f0x0_32 = 0xf997622b;
                                v51->f0x4_32 = a3;
                                v52 = (struct s_140c7db70_0 *)sub_141bb7df0(v18->f0x780_64, v18->f0x7c8_32);
                                sub_140c7db70(v52, sub_144db7a60(a1->f0x10_64), local_f8, 1);
                                *(uint32_u *)&local_f8[52] = 0;
                                v53 = *(uint64_u *)&local_f8[56];
                                if (v53 != 0) {
                                    sub_144d9c130(v53);
                                }
                                *(uint32_u *)&local_f8[48] = 0;
                                *(uint64_u *)&local_f8[56] = 0;
                                *(uint32_u *)&local_f8[36] = 0;
                                v54 = *(uint64_u *)&local_f8[40];
                                if (v54 != 0) {
                                    sub_144d9c130(v54);
                                }
                                *(uint32_u *)&local_f8[32] = 0;
                                *(uint64_u *)&local_f8[40] = 0;
                                *(uint32_u *)&local_f8[20] = 0;
                                v55 = *(uint64_u *)&local_f8[24];
                                if (v55 != 0) {
                                    sub_144d9c130(v55);
                                }
                                *(uint32_u *)&local_f8[16] = 0;
                                *(uint64_u *)&local_f8[24] = 0;
                                *(uint32_u *)&local_f8[4] = 0;
                                v56 = *(uint64_u *)&local_f8[8];
                                if (v56 != 0) {
                                    sub_144d9c130(v56);
                                }
                            }
                            sub_140c7d320(v18, v5);
                        }
                    }
                }
            }
            sub_1402f0750(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), a2 != 0 ? (uint32_t)0x87059d92 : 0x58288a75);
            sub_14042fa70(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xa27f482b, v5);
            return;
        continue_b9:
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b10:
        v11 = (void *)v12 + 40;
    }
}
