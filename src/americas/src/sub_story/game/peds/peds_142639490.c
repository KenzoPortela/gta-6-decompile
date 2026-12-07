#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/peds/peds_141883ef0.h"
#include "americas/src/sub_story/game/physics/physics_141883fd0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c680.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92990.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_142639490(uint8_t a1, struct s_142639490_1 *a2)
{
    struct s_142639490_32 *v1;
    uint32_t v2;

    if (a1 == 0) {
        if ((uint8_t)sub_141883fd0() != 0) {
            if (*(uint32_u *)&g_1476cfca4 == 0) {
                sub_141a7c680(a2);
            }
            sub_141baf210(0, 0, 0x77f4b616, 0, a2);
        }
        sub_1426395b0(a2, 1); return;
    }
    v1 = (struct s_142639490_32 *)a2->f0x20_64;
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        if ((uint8_t)sub_1412c5350(v1, a2->f0x9c_32) != 0) {
            v2 = 0xc703db5f;
        } else {
            v2 = (uint8_t)sub_144fc6490(v1->f0x5c_32) == 0 ? (uint32_t)0 : 0xd577c962;
        }
    } else {
        v2 = (uint8_t)sub_1451190e0(v1->f0x5c_32) != 0 ? (uint32_t)0x602bbaef : 0x3c8e7b9d;
    }
    if ((uint8_t)sub_140d8df10(a2) == 0) {
        sub_141baf210(0x579ffac8, v2, 0x9b59e553, 0, a2);
    } else {
        sub_141baf210(0x71c21326, v2, 0x9b59e553, 1, a2);
        *(uint8_t *)&g_1476cfb60 = *(uint8_t *)&g_1476cfb60 | 4;
    }
    *(uint32_u *)&g_1476cfccc = (uint32_t)sub_140d8bf10(a2->f0x20_64, a2->f0x9c_32);
    *(ptr_u *)&g_1476cfae8 = a2;
    sub_141a7c680(a2); return;
}

void sub_1426395b0(struct s_1426395b0_0 *a1, uint8_t a2)
{
    struct s_1426395b0_32 *v1;
    uint32_t v2, v3, v15, v17, v22, v35;
    uint64_t v4, v5, v13, v14, v20, v21, v27, v28, v29, v31, v33;
    struct s_1426395b0_33 *v6;
    struct s_1426395b0_34 *v7;
    struct s_1426395b0_35 *v8;
    struct s_1426395b0_37 *v9;
    float v10, v24, v30, v32, v34;
    struct s_1457d1ec0_0 *v11, *v18, *v25;
    int64_t v12, v19, v26;
    void *v16;
    struct s_144fb43e0_1 *v23;
    uint8_t local_80[8];
    uint8_t local_78[16];

    if (a2 == 0) {
        *(ptr_u *)&local_78[8] = a1;
        v1 = (struct s_1426395b0_32 *)sub_144db7b80(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x14c_32;
        v3 = v2 < 123 ? v2 : 123;
        if (*(uint32_u *)&g_1476d163c != v3) {
            *(uint32_u *)&g_1476d163c = v3;
        }
        v4 = 0;
        do {
            if (v1->f0x14c_32 != 0) {
                v5 = 2;
                v6 = (struct s_1426395b0_33 *)v1->f0x150_64;
                while (v5 != 125) {
                    v7 = (struct s_1426395b0_34 *)v6->f0x8_64;
                    if (v7 == NULL) {
                        v8 = (struct s_1426395b0_35 *)v6->f0x0_64;
                        v9 = (struct s_1426395b0_37 *)v8->f0x10_64;
                        v10 = v9->f0x8_f32;
                        if (!(v10 > 0.0f)) {
                            v11 = (struct s_1457d1ec0_0 *)&g_1468beca8;
                            v12 = 1;
                            v13 = 4912;
                            v14 = 0x154ac7f8;
                            sub_1457d1ec0(v11, v12, v13, v14);
                            goto continue_b25;
                        }
                        v15 = *(uint32_u *)(*(uint64_u *)(v8->f0x8_64 + 48) + (uint64_t)v9->f0xc_32 * 24);
                        if (v15 == 0xc647b0e0) {
                            v16 = (void *)&g_149e48950;
                            goto L_b19;
                        }
                        v17 = v15;
                    } else {
                        v10 = v7->f0x0_f32;
                        if (!(v10 > 0.0f)) {
                            v18 = (struct s_1457d1ec0_0 *)&g_1468beca8;
                            v19 = 1;
                            v20 = 4912;
                            v21 = 0x154ac7f8;
                            sub_1457d1ec0(v18, v19, v20, v21);
                            goto continue_b25;
                        }
                        v8 = (struct s_1426395b0_35 *)v6->f0x0_64;
                        v22 = *(uint32_u *)(*(uint64_u *)(v8->f0x8_64 + 48) + (uint64_t)v7->f0x4_32 * 24);
                        if (v22 == 0xc647b0e0) {
                            v16 = (void *)&g_149e48950;
                            v9 = (struct s_1426395b0_37 *)v8->f0x10_64;
                            goto L_b19;
                        }
                        v17 = v22;
                    }
                    if (v17 == 0x1a5b72cc) {
                        v16 = (void *)&g_149e48a80;
                        v9 = (struct s_1426395b0_37 *)v8->f0x10_64;
                    L_b19:
                        v23 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v1);
                        v24 = *(float_u *)sub_145250ed0(*(uint64_u *)v16, v23, v9);
                        if (v24 != 0.0f) {
                            if (!(v24 > 0.0f)) {
                                v25 = (struct s_1457d1ec0_0 *)&g_1468beca8;
                                v26 = 1;
                                v27 = 4936;
                                v28 = 0x1bb19a77;
                                sub_1457d1ec0(v25, v26, v27, v28);
                                goto continue_b25;
                            }
                            v10 = v24;
                        }
                    }
                    v29 = v4 << 2;
                    v30 = *(float_u *)(g_146204070 + v29);
                    v31 = (v5 << 2) + (uint64_t)g_1476d1638;
                    if (!(v30 > *(float_u *)v31)) goto continue_b25;
                    v32 = v6->f0x10_f32 / v10;
                    if (v32 >= v30) {
                        *(uint64_u *)local_80 = *(uint32_u *)v6->f0x0_64;
                        *(uint64_u *)local_78 = *(int32_u *)(g_146204090 + v29);
                        sub_14262ca10(0x8f7331ee, 0, local_80, local_78);
                        *(float_u *)v31 = v32;
                    }
                continue_b25:
                    v6 = (void *)v6 + 32;
                    if ((uint64_t)v6 == ((uint64_t)v1->f0x14c_32 << 5) + v1->f0x150_64) goto L_b31;
                    v5 = v5 + 1;
                }
                sub_1457d1ec0(&g_1468beca8, 5, 4908, 0xf9970403);
            }
        L_b31:
            v33 = v4 << 2;
            v34 = *(float_u *)(g_146204070 + v33);
            if (v34 > *(float_u *)&g_1476d162c) {
                if (v1->f0x68_f32 >= v34) {
                    sub_140d8f3e0(local_80, *(uint32_u *)(*(uint64_u *)&local_78[8] + 156));
                    *(uint64_u *)local_80 = *(uint32_u *)local_80;
                    *(uint64_u *)local_78 = *(int32_u *)(g_146204090 + v33);
                    sub_14262ca10(0xc837525a, 0, local_80, local_78);
                    *(uint32_u *)&g_1476d162c = v1->f0x68_32;
                }
            }
            if (v34 > *(float_u *)&g_1476d1630) {
                if (v1->f0x6c_f32 >= v34) {
                    sub_140d8f3e0(local_80, *(uint32_u *)(*(uint64_u *)&local_78[8] + 156));
                    *(uint64_u *)local_80 = *(uint32_u *)local_80;
                    *(uint64_u *)local_78 = *(int32_u *)(g_146204090 + v33);
                    sub_14262ca10(0x2762b569, 0, local_80, local_78);
                    *(uint32_u *)&g_1476d1630 = v1->f0x6c_32;
                }
            }
            if (!(v34 > *(float_u *)&g_1476d1634)) goto continue_b40;
            if (v1->f0x70_f32 >= v34) {
                sub_140d8f3e0(local_80, *(uint32_u *)(*(uint64_u *)&local_78[8] + 156));
                *(uint64_u *)local_80 = *(uint32_u *)local_80;
                *(uint64_u *)local_78 = *(int32_u *)(g_146204090 + v33);
                sub_14262ca10(0xd1409447, 0, local_80, local_78);
                *(uint32_u *)&g_1476d1634 = v1->f0x70_32;
            }
        continue_b40:
            v4 = v4 + 1;
        } while (v4 != 5);
    } else {
        v35 = *(uint32_u *)&g_1476d163c;
        *(uint32_u *)&g_1476d162c = 0;
        *(uint32_u *)&g_1476d1630 = 0;
        *(uint32_u *)&g_1476d1634 = 0;
        if (v35 != 0) {
            memset(&g_1476d1640, 0, (uint64_t)v35 << 2);
        }
        *(uint32_u *)&g_1476d163c = 0;
    }
    return;
}
