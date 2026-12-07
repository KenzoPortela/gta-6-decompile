#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d610.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2650.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/scene/scene_142c771e0.h"
#include "americas/src/sub_story/game/audio/audio_142c88c90.h"
#include "americas/src/sub_story/game/audio/audio_142c89580.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d5f0.h"
#include "americas/src/sub_story/game/system/system_143909270.h"
#include "americas/src/sub_story/game/system/system_1439093f0.h"
#include "americas/src/sub_story/game/camera/camera_144313b30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"

void sub_14336d610(struct s_14336d610_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    struct s_14336d610_32 *v2;
    struct s_14336d610_33 *v3;
    struct s_14336d610_34 *v4;
    struct s_14336d610_35 *v5;
    struct s_14336d610_36 *v6;
    uint64_t v7, v12, v23, v29, v31, v32, v33, v35, v36, v37;
    struct s_14336d610_44 *v8;
    struct s_14336d610_45 *v9;
    struct s_14336d610_46 *v10;
    struct s_14336d610_47 *v11;
    struct s_143909270_0 *v13;
    struct s_14336d610_38 *v14;
    struct s_14336d610_50 *v15;
    v256_t v16, v21;
    void *v17;
    float v18;
    int32_t v19;
    struct s_14336d610_39 *v20;
    struct s_14336d610_40 *v22;
    struct s_14336d610_41 *v24;
    struct s_14336d610_42 *v25;
    struct s_144f3ea40_0 *v26;
    struct s_14336d610_43 *v27;
    struct s_14336d610_49 *v28;
    uint32_t v30, v34;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x1c_8;
    v2 = (struct s_14336d610_32 *)sub_14336d5f0(v1);
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            v3 = (struct s_14336d610_33 *)sub_144313b30(*(uint64_u *)&g_14ab56e38);
            if (v3 != NULL) {
                v4 = (struct s_14336d610_34 *)sub_142c424e0(v3->f0x10_64, __noarg);
                if (v4 != NULL) {
                    v5 = (struct s_14336d610_35 *)sub_144dd1490(v4->f0x20_64, v4->f0x38_64);
                    if (v5 != NULL) {
                        v6 = (struct s_14336d610_36 *)v5->f0x20_64;
                        if (v6 != NULL) {
                            if (v6->f0x10_8 == 6 && v6->f0x9a_16 == 1) {
                                v6 = *(ptr_u *)v6->f0x70_64;
                            }
                            a1->f0x5c_32 = v6->f0x14_32;
                            a1->f0x60_32 = *(uint32_u *)(v4->f0x28_64 + 192);
                        }
                    }
                }
                v7 = sub_142c89580(v3, (void *)a1 + 384, (void *)a1 + 100, (void *)a1 + 112, (void *)a1 + 88);
                a1->f0x88_32 = v7;
            }
            break;
        case 1:
            v8 = (struct s_14336d610_44 *)sub_144313b30(*(uint64_u *)&g_14ab56e38);
            if (v8 != NULL) {
                v9 = (struct s_14336d610_45 *)sub_142c424e0(v8->f0x10_64, __noarg);
                if (v9 != NULL) {
                    v10 = (struct s_14336d610_46 *)sub_144dd1490(v9->f0x20_64, v9->f0x38_64);
                    if (v10 != NULL) {
                        v11 = (struct s_14336d610_47 *)v10->f0x20_64;
                        if (v11 != NULL) {
                            if (v11->f0x10_8 == 6 && v11->f0x9a_16 == 1) {
                                v11 = *(ptr_u *)v11->f0x70_64;
                            }
                            a1->f0x5c_32 = v11->f0x14_32;
                            a1->f0x60_32 = *(uint32_u *)(v9->f0x28_64 + 192);
                        }
                    }
                }
                v12 = sub_142c88c90(v8, (void *)a1 + 384, 64);
                a1->f0x88_32 = v12;
            }
            break;
        case 2:
            v13 = *(ptr_u *)&g_149dc5d20;
            if (v13 != NULL) {
                v14 = (struct s_14336d610_38 *)sub_143909270(v13);
                if (v14 != NULL) {
                    if (a2 != 1) {
                        v15 = (struct s_14336d610_50 *)v14->f0x608_64;
                        if (v15 != NULL) {
                            v16 = *(v256_u *)((void *)v14 + 0xbd020);
                            v17 = (void *)a1 + 1920;
                            *(v256_u *)((void *)a1 + 192) = *(v256_u *)((void *)v14 + 0xbd040);
                            *(v256_u *)((void *)a1 + 160) = v16;
                            a1->f0x5c_32 = 0x3d116873;
                            *(uint128_t *)v17 = *(uint128_t *)(a3 + 1920);
                            a1->f0x60_32 = *(uint32_u *)(v15->f0x28_64 + 192);
                            a1->f0x88_32 = (uint32_t)sub_14390a440(v14, (void *)a1 + 384, v17, (void *)a1 + 100, (void *)a1 + 128, (void *)a1 + 132);
                        }
                        v18 = v2->f0x28_f32 - a1->f0x5c_f32;
                        goto L_b41;
                    }
                    v19 = a1->f0x84_32;
                    v20 = *(ptr_u *)((void *)v14 + ((int64_t)v19 << 4) + 1544);
                    if (v20 != NULL) {
                        v21 = *(v256_u *)((void *)v20 + 64);
                        *(v256_u *)((void *)a1 + 336) = *(v256_u *)((void *)v20 + 96);
                        *(v256_u *)((void *)a1 + 304) = v21;
                        v22 = (struct s_14336d610_40 *)v20->f0x28_64;
                        if (v22 == NULL) {
                            v23 = 0;
                        } else {
                            v23 = v22->f0x8_64;
                        }
                        a1->f0x170_64 = v23;
                        a1->f0x8c_32 = (uint32_t)sub_14390a1e0(v14, (uint32_t)v19, (void *)a1 + 1408, (void *)a1 + 1920, local_2c, local_30, local_34);
                    }
                    v18 = v2->f0x28_f32 - a1->f0x5c_f32;
                    goto L_b34;
                }
            }
            break;
        case 3:
            v24 = *(ptr_u *)&g_14ab56e38;
            v25 = (struct s_14336d610_42 *)sub_144da10f0(v24->f0x9c_32);
            if (v25 != NULL) {
                v26 = (struct s_144f3ea40_0 *)v25->f0x650_64;
                v27 = (struct s_14336d610_43 *)sub_144f3ea40(v26, 18);
                if (v27 == NULL) {
                    v28 = (struct s_14336d610_49 *)sub_144f3ea40(v26, 16);
                    if (v28 == NULL || v28->f0x34f_8 != 1) break;
                } else if (sub_14516b710(v27->f0x20_64, v27->f0x68_32) == 0) break;
                v29 = sub_142c771e0(v24, (void *)a1 + 384, (void *)a1 + 100, (void *)a1 + 112, (void *)a1 + 88);
                a1->f0x88_32 = v29;
            }
            break;
        default:
            __unreachable();
        }
    }
    v18 = v2->f0x28_f32 - a1->f0x5c_f32;
    if (a2 == 1) {
    L_b34:
        v30 = a1->f0x8c_32;
        if (v30 == 0) {
            return;
        }
        v31 = (uint64_t)v30 << 4;
        v32 = 0;
        do {
            v33 = (uint64_t)a1 + v32 + 1416;
            *(float_u *)v33 = v18 + *(float_u *)v33;
            v32 = v32 + 16;
        } while (v31 != v32);
        return;
    }
L_b41:
    v34 = a1->f0x88_32;
    if (v34 == 0) {
        return;
    }
    v35 = (uint64_t)v34 << 4;
    v36 = 0;
    for (;;) {
        v37 = (uint64_t)a1 + v36 + 392;
        *(float_u *)v37 = v18 + *(float_u *)v37;
        v36 = v36 + 16;
        if (v35 == v36) {
            return;
        }
    }
}
