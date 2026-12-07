#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/frontend/frontend_141b20890.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6fdd0.h"
#include "americas/src/sub_story/game/text/text_14213e730.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_142db5800.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1418e9320(struct s_1418e9320_0 *a1, struct s_1418e9320_1 *a2, uint8_t a3)
{
    int16_t v1;
    struct s_1418e9320_33 *v2;
    uint64_t v3, v5, v16, v22;
    uint32_t v4, v7, v8, v10, v12, v13, v21, v24, v25, v28;
    struct s_1418e9320_34 *v6;
    struct s_1418e9320_35 *v9;
    struct s_1418e9320_36 *v11;
    void *v14, *v18, *v19, *v20;
    float v15, v17;
    struct s_1418e9320_37 *v23;
    uint8_t v26;
    struct s_1418e9320_32 *v27;

    v1 = a1->f0x2d8_16;
    if (v1 > 0) {
        v2 = (void *)a1 + 784;
        v3 = 0;
        for (;;) {
            v4 = v2->f0x18_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto L_b3;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto L_b3;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto L_b3;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8 || v6->f0x0_64 == 0) goto L_b3;
            v9 = (struct s_1418e9320_35 *)v2->f0x0_64;
            if (v9 == NULL) goto L_b3;
            v10 = v9->f0xc_32;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_149e407e0;
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                if ((v10 ^ v12) <= 0x1ffff && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) goto continue_1418e94ec;
            }
            if ((v9->f0x18_8 & 1) == 0 || v9->f0x10_32 == 0x1ffff) goto L_b3;
            if (v9->f0x14_32 == 0x1ffff) goto L_b3;
        continue_1418e94ec:
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                if (v1 < 8) {
                    a1->f0x2d8_16 = v1 + 1;
                    v3 = (uint32_t)v1;
                    break;
                }
                v3 = 0xffffffff;
                break;
            }
            v2 = (void *)v2 + 160;
        }
    } else {
        a1->f0x2d8_16 = v1 + 1;
        v3 = (uint32_t)v1;
    }
    if (((a3 ^ 1) | ((int32_t)v3 > -1)) == 0) {
        if (v1 < 1) {
            return 0;
        }
        v14 = (void *)a1 + 872;
        v15 = 3.4028235e38f;
        v16 = 0;
        do {
            v17 = *(float_u *)v14;
            v3 = v15 > v17 ? (uint32_t)v16 : (uint32_t)v3;
            v16 = v16 + 1;
            v14 = v14 + 160;
            v15 = f32_min_x86(v17, v15);
        } while ((uint32_t)v1 != v16);
    }
L_b3:
    if ((int32_t)v3 < 0) {
        return 0;
    }
    sub_140c445f0(a1, (uint32_t)v3);
    v18 = (void *)a1 + (uint64_t)(uint32_t)v3 * 160;
    v19 = v18 + 784;
    v20 = v18 + 808;
    v21 = *(uint32_u *)v20;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v23 != NULL) {
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                v25 = v23->f0x30_32;
                if ((v24 & v25) == v25 && (uint32_t)v22 * v23->f0x8_32 + v23->f0x0_64 == (uint64_t)a2) goto L_b6;
            }
        }
    }
    v26 = a2->f0x30_8;
    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
    v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    *(uint32_u *)v20 = (((uint32_t)v26 & 0x1f) << 17) | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000) | v28;
L_b6:
    *(uint32_u *)(v18 + 888) = *(uint32_u *)&g_14abbef40 + 0x2710;
    sub_1418e95f0(a1, v19);
    return (uint64_t)v19;
}

void sub_1418e95f0(struct s_1418e95f0_0 *a1, struct s_1418e95f0_1 *a2)
{
    uint32_t v1, v5, v6, v18, v28;
    uint64_t v2, v3, v8, v10, v13, v14, v15, v16, v19, v21, v23, v24, v25, v26, v29, v33;
    struct s_1418e95f0_33 *v4;
    void *v7, *v9, *v20, *v30, *v32;
    struct s_1418e95f0_34 *v11, *v31;
    struct s_1418e95f0_39 *v12;
    bool v17, v27;
    struct s_1418e95f0_35 *v22;
    struct s_1418e95f0_38 *v34;
    struct s_1418e9ae0_0 *v35;

    a2->f0x6c_32 = *(uint32_u *)&g_14abbef40;
    v1 = a2->f0x18_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (uint32_t)v3 * v4->f0x8_32;
                        v9 = (void *)(v2 + 156);
                        v10 = sub_144e72530(*(uint32_u *)v9);
                        v11 = (struct s_1418e95f0_34 *)a2->f0x0_64;
                        if ((uint8_t)v10 != 0) {
                            if (v11 == NULL) {
                                v12 = *(ptr_u *)&g_14a02df88;
                                v13 = v12->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v13 == 0x1fffe) break;
                                    v14 = (uint64_t)(uint32_t)v13 << 2;
                                    v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                                    v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                                    v17 = v13 == v16;
                                    if (v13 == v16) {
                                        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                                        v19 = v12->f0x28_64 + v14;
                                        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                                        v20 = (void *)v12->f0x0_64;
                                        if (v20 == NULL) break;
                                        v11 = v20 + v12->f0x8_32 * (uint32_t)v13;
                                        if (v12->f0x18_64 != 0) {
                                            sub_14004c030(v12, v11);
                                        }
                                        v11->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v11->f0x8_32 = 0;
                                        }
                                        v11->f0xc_64 = 0x1ffff0001ffff;
                                        v11->f0x14_32 = 0x1ffff;
                                        v11->f0x18_8 = v11->f0x18_8 & 0xfc;
                                        a2->f0x0_64 = (uint64_t)v11;
                                        v21 = 9;
                                        goto L_b18;
                                    }
                                    v13 = v17 ? v13 : v16;
                                }
                                __trap("bp");
                            }
                            v21 = 9;
                        } else {
                            if (v11 == NULL) {
                                v22 = *(ptr_u *)&g_14a02df88;
                                v23 = v22->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v23 == 0x1fffe) break;
                                    v24 = (uint64_t)(uint32_t)v23 << 2;
                                    v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                                    v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                                    v27 = v23 == v26;
                                    if (v23 == v26) {
                                        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                                        v29 = v22->f0x28_64 + v24;
                                        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                                        v30 = (void *)v22->f0x0_64;
                                        if (v30 == NULL) break;
                                        v11 = v30 + v22->f0x8_32 * (uint32_t)v23;
                                        if (v22->f0x18_64 != 0) {
                                            sub_14004c030(v22, v11);
                                        }
                                        v11->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v11->f0x8_32 = 0;
                                        }
                                        v11->f0xc_64 = 0x1ffff0001ffff;
                                        v11->f0x14_32 = 0x1ffff;
                                        v11->f0x18_8 = v11->f0x18_8 & 0xfc;
                                        a2->f0x0_64 = (uint64_t)v11;
                                        v21 = 3;
                                        goto L_b18;
                                    }
                                    v23 = v27 ? v23 : v26;
                                }
                                __trap("bp");
                            }
                            v21 = 3;
                        }
                    L_b18:
                        sub_14062ea80(v11, v21);
                        v31 = (struct s_1418e95f0_34 *)a2->f0x0_64;
                        v32 = v7 + v8;
                        if (v31 == NULL) {
                            v31 = (struct s_1418e95f0_34 *)sub_141551060();
                            if (v31 != NULL) {
                                v31->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v31->f0x8_32 = 0;
                                }
                                v31->f0xc_64 = 0x1ffff0001ffff;
                                v31->f0x14_32 = 0x1ffff;
                                v31->f0x18_8 = v31->f0x18_8 & 0xfc;
                            }
                            a2->f0x0_64 = (uint64_t)v31;
                        }
                        sub_14048b180(v31, v32, *(uint32_u *)v9, 11);
                        if (*(uint8_t *)(v32 + 48) == 3) {
                            v33 = sub_1418e99c0(a1, *(uint32_u *)(v32 + 156));
                            if (v33 != 0) {
                                sub_140e5ba30(a1, v33, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    v34 = (struct s_1418e95f0_38 *)sub_144edb7b0(*(uint32_u *)(v2 + 156));
    if (v34 != NULL) {
        v35 = (struct s_1418e9ae0_0 *)v34->f0x1888_64;
        if (v35 != NULL) {
            sub_1418e9ae0(v35, a2); return;
        }
    }
    return;
}

void *sub_1418e99c0(struct s_1418e99c0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1406b8d70_0 *v2;
    struct s_1418e99c0_32 *v3;
    struct s_140cb94f0_1 *v4;
    struct s_1418e99c0_33 *v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1418e99c0_32 *)sub_144f03110(a2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_140cb94f0_1 *)sub_14296bb30(v3->f0x8_64);
    if (v4 == NULL) {
        v5 = (struct s_1418e99c0_33 *)sub_144fc0920(a2);
        if (v5 == NULL) {
            return NULL;
        }
        v4 = (struct s_140cb94f0_1 *)sub_140113b30(v5->f0x14_32, v5->f0x18_64);
        if (v4 == NULL) {
            return NULL;
        }
    }
    if (sub_1451d0260(a1, v4) == 0) {
        local_68 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_58);
        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(sub_1406b8d70(v2), v1, v4,   &v6);
        v7 = v_fsub32x4(local_48, local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v6) * as_f32((uint32_t)v6)) ? (void *)v4 : NULL;
    }
    return NULL;
}

void sub_1418e9ae0(struct s_1418e9ae0_0 *a1, struct s_1418e9ae0_1 *a2)
{
    uint32_t v1, v5, v6, v8, v11, v12;
    uint64_t v2;
    struct s_1418e9ae0_33 *v3;
    struct s_1418e9ae0_32 *v4;
    void *v7;
    struct s_144efaf60_0 *v9;
    struct s_1418e9ae0_34 *v10;
    struct s_1418e9ae0_35 *v13;
    struct s_140870460_1 *v14;
    struct s_1418e9ae0_36 *v15;
    struct s_1418e9ae0_37 *v16;
    struct s_1418e9ae0_38 *v17;
    struct s_1418e9ae0_39 *v18;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = a2->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1418e9ae0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (void *)a1 + 7600;
    if ((uint8_t)sub_14213e730(v7, v3) == 0) {
        return;
    }
    sub_145224aa0(local_68, v3);
    if ((uint8_t)sub_141b20890(v7, local_68) == 0) {
        return;
    }
    v8 = a1->f0x29e0_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)&g_14a943ce0;
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_144efaf60_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    v13 = (struct s_1418e9ae0_35 *)a2->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_140870460_1 *)sub_144ed0b20(v13->f0xc_32);
    v15 = (struct s_1418e9ae0_36 *)sub_144f98d80(v13);
    if (((v14 == NULL) | (v9 == NULL)) == 0) {
        if ((uint8_t)sub_140870460(v9, v14) != 0) {
            if ((uint8_t)sub_1453c80d0(v15, v3) == 0) {
                if (v3->f0x30_8 == 3) {
                    if ((uint8_t)sub_140870570(v15, v3) != 0) {
                        v16 = (struct s_1418e9ae0_37 *)sub_141460980(v15->f0x9c_32);
                        if (v16 != NULL) {
                            sub_14195f600(v16->f0x14_32, 19, 0);
                        }
                        sub_141e6fdd0(v15, v3);
                        return;
                    }
                }
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_142db5800;
                *(ptr_u *)local_a0 = v9;
                *(ptr_u *)&local_a0[8] = v15;
                *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_a0[16] = v14;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_88);
            }
        }
    }
    if (((v3 == NULL) | (v15 == NULL)) != 0) {
        return;
    }
    if ((int32_t)sub_145211700(v7) < 2) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147ed14a0) == 0) {
        return;
    }
    v17 = (struct s_1418e9ae0_38 *)sub_144da10f0(v15->f0x9c_32);
    if (v17 != NULL) {
        v18 = (struct s_1418e9ae0_39 *)sub_145203960(v17->f0x650_64, v17->f0x660_64, 398, 1);
        if (v18 != NULL) {
            if (v18->f0xd8_f32 >= 5.0f) {
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_142e84360;
                *(ptr_u *)local_a0 = v15;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_a0[8] = v3;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_88);
            }
        }
    }
    return;
}
