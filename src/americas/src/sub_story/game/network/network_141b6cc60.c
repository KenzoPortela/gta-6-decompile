#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6cc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9da0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_141fa46f0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141b6cc60(uint16_t a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16, uint64_t a17)
{
    uint64_t r15;
    struct s_141b6cc60_32 *v1, *v3;
    uint32_t v2, v6, v18, v38, v41, v48;
    uint8_t v4, v5, v12, v15, v22, v30, v36, v52;
    struct s_141b6cc60_33 *v7;
    struct s_141b6cc60_34 *v8;
    struct s_141b6cc60_35 *v9;
    struct s_141b6cc60_36 *v10;
    float v11, v17, v23, v24, v34, v47;
    uint64_t v13, v14, v32, v35, v37;
    uint128_t v16, v19, v20, v21, v25, v26, v28, v29, v43, v44, v45, v46, v49;
    struct s_141b6cc60_39 *v27;
    struct s_1400f70b0_0 *v31;
    void *v33, *v39, *v40;
    struct s_141b6cc60_40 *v42;
    struct s_141fa46f0_0 *v50;
    struct s_144ee5920_0 *v51;
    uint16_t v53, v55;
    struct s_141b6cc60_42 *v54;
    int32_t v56;
    uint8_t local_41b8[144];
    uint128_t local_4128;
    uint128_t local_4118;
    uint128_t local_4108;
    uint128_t local_40f8;
    uint8_t local_40e8[16384];

    __chkstk();
    *(uint16_u *)&local_41b8[102] = a1;
    v1 = (struct s_141b6cc60_32 *)sub_144f1b9b0(a1);
    if (v1 == NULL) {
        v2 = 9;
    } else {
        if (a16 == 0) {
            v3 = v1;
        } else {
            v3 = (struct s_141b6cc60_32 *)VCALL(v1, 1)(v1, 0xfb9ad9d7);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 23;
            }
        }
        v4 = v1->f0x28_8 & 0x10;
        v5 = a8;
        *(uint32_u *)&local_41b8[116] = 999;
        if (v4 != 0) {
            v3 = *(ptr_u *)&g_14ab56e38;
            *(uint32_u *)&local_41b8[96] = 0;
            if (v3 == NULL || *(uint64_u *)&g_14ab760c8 == 0) {
                v6 = 0;
            } else {
                v3 = (struct s_141b6cc60_32 *)sub_141097410(v3->f0x9c_32, 8);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    *(uint32_u *)&local_41b8[96] = 0;
                    v6 = 0;
                } else {
                    v3 = (struct s_141b6cc60_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    *(uint32_u *)&local_41b8[116] = 2;
                    *(uint32_u *)&local_41b8[96] = (uint32_t)(uint64_t)v3;
                    v6 = 0x437a0000;
                }
            }
        } else {
            *(uint32_u *)&local_41b8[96] = 0;
            v6 = 0;
        }
        v7 = (struct s_141b6cc60_33 *)a5;
        *(uint32_u *)&local_41b8[92] = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            v8 = *(ptr_u *)&g_14ab56e38;
            if (v8 == NULL) {
                *(uint32_u *)&local_41b8[92] = 0;
            } else {
                v9 = (struct s_141b6cc60_35 *)sub_144da6540(v8->f0x9c_32);
                if (v9 == NULL) {
                    *(uint32_u *)&local_41b8[92] = 0;
                } else {
                    v10 = (struct s_141b6cc60_36 *)v9->f0x1068_64;
                    if (v10 == NULL) {
                        *(uint32_u *)&local_41b8[92] = 0;
                    } else {
                        *(uint32_u *)&local_41b8[92] = ((uint64_t)v10 & 0xffffffffffffff00) | (v10->f0x10_8 & 1);
                    }
                }
            }
        }
        v11 = as_f32(a9);
        v12 = a10;
        if (v7 == NULL || v7->f0x30_8 != 3) {
            *(uint64_u *)&local_41b8[104] = 0;
            v13 = 0;
            v11 = f32_max_x86(v11, as_f32((uint32_t)sub_143b6c480()));
        } else {
            v14 = sub_144e72530(v7->f0x9c_32);
            v13 = (r15 & 0xffffffffffffff00) | 1;
            if (!(v11 > 0.0f)) {
                *(ptr_u *)&local_41b8[104] = v7;
                v11 = f32_max_x86(v11, as_f32((uint32_t)sub_143b6c480()));
            } else {
                *(ptr_u *)&local_41b8[104] = v7;
                if ((uint8_t)v14 == 0) {
                    v11 = f32_max_x86(v11, as_f32((uint32_t)sub_143b6c480()));
                } else {
                    *(ptr_u *)&local_41b8[104] = v7;
                }
            }
        }
        v15 = (uint8_t)v13 & v12;
        v16 = v_fmax_x86_32x4(v_shuffle32x4(a4, a3, 0, 4, 2, 3), v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0));
        *(uint64_u *)&local_41b8[136] = (v13 & 0xffffffffffffff00) | v15;
        if (v15 != 1) {
            v17 = 0.0f;
        } else {
            v18 = *(uint32_u *)(*(uint64_u *)&local_41b8[104] + 156);
            if ((uint8_t)sub_144e72530(v18) == 0) {
                v17 = 0.0f;
            } else {
                v17 = *(float_u *)(sub_1406b8d70(sub_144fab120(v18)) + 240);
            }
        }
        v19 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        v20 = v_fmul32x4(v16, v16);
        v21 = *(uint128_t *)a2;
        v22 = a13;
        v23 = *(float_u *)&g_14928dbe0;
        v24 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v16)), v11);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   == 0) {
            if ((uint8_t)sub_140bae270(v1) == 0) {
                v25 = v20;
                goto L_b29;
            }
        }
        v26 = v_shuffle64x2(v21, v21, 1, 2);
        v25 = v_fmin_x86_32x4(v20, 0x3e8000003f800000);
        v21 = v_shuffle32x4(v21, insert128(v26, as_u32(as_f32((uint32_t)v26) + 1.0f), 0, 32), 0, 1, 4, 3);
    L_b29:
        v27 = (struct s_141b6cc60_39 *)a17;
        v28 = insert128(v19, as_u32(f32_max_x86(v24, v17)), 0, 32);
        v29 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
        if (v22 == 0) {
            v30 = 0;
        } else if (a11 != 0) {
            v30 = as_f32((uint32_t)v29) >= 0.0f;
        } else if ((uint8_t)sub_1453b7e10(a7) == 0) {
            v30 = as_f32((uint32_t)v29) >= 0.0f;
        } else {
            v30 = 0;
        }
        v31 = *(ptr_u *)&g_14ab72e08;
        local_40f8 = v21;
        v32 = sub_144f8d270(v31, &local_40f8, v28, local_40e8, 1024, 0);
        if (v27 == NULL) {
            *(uint64_u *)&local_41b8[120] = 0;
        } else {
            *(uint64_u *)&local_41b8[120] = v27->f0x30_8 == 3 ? (uint64_t)v27 : 0;
        }
        v33 = (void *)a5;
        if ((int32_t)v32 < 1) {
            return 76;
        }
        *(ptr_u *)&local_41b8[128] = a2;
        v34 = v11 * v11;
        v35 = (uint64_t)(uint32_t)v32 << 4;
        v36 = a6 ^ 1;
        v37 = 0;
        v38 = 0;
        do {
            v39 = (void *)(*(uint64_u *)(*(uint64_u *)(local_41b8 + v37 + 208) - 32) & 0xfffffffffffffff0);
            if (v39 == v33) goto continue_b74;
            if (a14 != 0) {
                if ((uint8_t)sub_144ebbeb0(v39) == 0) goto continue_b74;
            }
            v40 = v39 + 156;
            v41 = *(uint32_u *)v40;
            v42 = (struct s_141b6cc60_40 *)sub_144e23bb0(v41);
            local_4128 = *(uint128_t *)(v39 + 112);
            sub_144dc3790(&local_4128, &local_4108);
            v43 = v_fsub32x4(v21, local_4108);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (v30 != 0) {
                v46 = v_shuffle64x2(v43, v43, 1, 2);
                if (v23 > f32_max_x86(as_f32((uint32_t)(v46 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v46))) {
                    if (*(int32_u *)(*(uint64_u *)(v39 + 32) + 456) > 3) {
                        v47 = as_f32((uint32_t)v25);
                    } else {
                        v47 = as_f32((uint32_t)v29);
                    }
                    if (v47 > as_f32((uint32_t)v45)) {
                        if (a15 == 0) {
                            return 47;
                        }
                        if ((uint8_t)sub_144db7b20(v41) != 0) {
                            v33 = (void *)a5;
                            goto continue_b74;
                        }
                        return 47;
                    }
                }
            }
            if (((v17 > as_f32((uint32_t)v45)) & *(uint8_t *)&local_41b8[136]) == 1) {
                if ((uint8_t)sub_140cad6d0(*(uint64_u *)&local_41b8[104], v39, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                    return 49;
                }
            }
            if (*(uint8_t *)&local_41b8[92] == 0) {
                v48 = *(uint32_u *)v40;
                if ((uint8_t)sub_144db7b20(v48) == 0) {
                    if ((uint8_t)sub_144eb1320(v48) == 0) goto L_b58;
                }
                if (v34 > as_f32((uint32_t)v45)) {
                    v49 = v_shuffle64x2(v43, v43, 1, 2);
                    if (v23 > f32_max_x86(as_f32((uint32_t)(v49 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v49))) {
                        v50 = *(ptr_u *)&local_41b8[120];
                        v51 = (struct s_144ee5920_0 *)a7;
                        v52 = a12;
                        local_4118 = *(uint128_t *)*(uint64_u *)&local_41b8[128];
                        if ((uint8_t)sub_141fa46f0(v50, v39, v51, &local_4118, v52) != 0) {
                            return 48;
                        }
                    }
                }
            }
        L_b58:
            if ((!(as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)) > as_f32((uint32_t)v45)) | v36) != 0) {
                v33 = (void *)a5;
            } else {
                if (v42 == NULL) {
                    v53 = 0;
                } else {
                    v53 = v42->f0x22_16;
                }
                v54 = (struct s_141b6cc60_42 *)sub_144dd7540(*(uint32_u *)v40);
                v33 = (void *)a5;
                if (v53 != *(uint16_u *)&local_41b8[102]) {
                    if (*(uint8_t *)&local_41b8[96] == 0) goto continue_b74;
                    if ((uint8_t)sub_1400825f0(v39) == 0) {
                        v33 = (void *)a5;
                        goto continue_b74;
                    }
                    v33 = (void *)a5;
                    if (v54 != NULL) {
                        v55 = v54->f0x10_32;
                        if (((uint8_t)v55 & 0x20) != 0 && v54->f0x898_64 != 0) goto continue_b74;
                        if ((v55 >> 11) & 1) {
                            if (v54->f0x8e8_64 != 0) goto continue_b74;
                        }
                    }
                }
                v56 = v38 + 1;
                if (v56 >= *(int32_u *)&local_41b8[116]) {
                    return 50;
                }
                v38 = v56;
            }
        continue_b74:
            v37 = v37 + 16;
        } while (v35 != v37);
        v2 = 76;
    }
    return v2;
}
