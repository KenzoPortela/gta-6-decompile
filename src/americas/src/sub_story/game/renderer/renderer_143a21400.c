#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a21400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/network/network_141a5a3d0.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"

void sub_143a21400(struct class_1462e6510 *a1)
{
    void *v1;
    struct s_143a21400_35 *v2, *v3, *v5;
    uint64_t v4, v6, v9, v12, v14, v18, v20, v23, v25, v30;
    struct s_143a21400_32 *v7;
    uint32_t v8, v15, v28, v29, v31;
    struct s_143a21400_33 *v10, *v11, *v13;
    struct s_143a21400_34 *v16, *v17, *v19;
    struct s_143a21400_36 *v21, *v22, *v26, *v27;
    int32_t v24;
    uint8_t local_38[9];

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0xb4_32 & 0x3e) != 46) {
        v1 = (void *)a1->f0x28_64;
        if (v1 == NULL) {
            return;
        }
        if (sub_140dd89c0(v1) != 0) {
            return;
        }
        sub_141a9b770(local_38, &g_14ab4e8d0, 1);
        v2 = *(ptr_u *)&g_14ab4e8f8;
        if (v2 != NULL) {
            v3 = NULL;
            do {
                v4 = v2->f0x20_64;
                if (v4 < (uint64_t)a1 || (v4 <= (uint64_t)a1 && (int32_t)v2->f0x28_32 <= -2)) {
                    v2 = (struct s_143a21400_35 *)(v2->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v3 = v2;
                    v2 = (struct s_143a21400_35 *)v2->f0x10_64;
                }
            } while (v2 != NULL);
            if (v3 == NULL) {
                v5 = NULL;
            } else {
                v6 = v3->f0x20_64;
                if (v6 > (uint64_t)a1) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_143a21400_35 *)(v6 < (uint64_t)a1 ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
                }
            }
        } else {
            v5 = NULL;
        }
        if (*(uint8_t *)&local_38[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_38);
        }
        if (v5 != NULL) {
            sub_1406f6140(v5);
            sub_141a5aca0(v5);
        }
    } else {
        v7 = *(ptr_u *)&g_14a9ec948;
        v8 = a1->f0xd0_32;
        v9 = (~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(uint16_t)v8 << 2)) & v7->f0x30_32) != 0 ? 0 : (uint16_t)v8 * v7->f0x8_32 + v7->f0x0_64;
        sub_141a9b770(local_38, &g_14ab4e8d0, 1);
        v10 = *(ptr_u *)&g_14ab4e8f8;
        if (v10 != NULL) {
            v11 = NULL;
            do {
                v12 = v10->f0x20_64;
                if (v12 < v9 || (v12 <= v9 && (int32_t)v10->f0x28_32 <= -2)) {
                    v10 = (struct s_143a21400_33 *)(v10->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v11 = v10;
                    v10 = (struct s_143a21400_33 *)v10->f0x10_64;
                }
            } while (v10 != NULL);
            if (v11 == NULL) {
                v13 = NULL;
            } else {
                v14 = v11->f0x20_64;
                if (v9 >= v14) {
                    v13 = (struct s_143a21400_33 *)(v9 > v14 ? (uint64_t)v11 : ((int32_t)v11->f0x28_32 < 0 ? (uint64_t)v11 : 0));
                } else {
                    v13 = NULL;
                }
            }
        } else {
            v13 = NULL;
        }
        if (*(uint8_t *)&local_38[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_38);
        }
        if (v13 == NULL) {
            return;
        }
        v15 = v8 >> 18;
        if (v15 >= v13->f0x2ba_16) {
            return;
        }
        if (!((*(uint32_u *)(v13->f0x2b0_64 + ((uint64_t)(v8 >> 23) << 2)) >> (v15 & 0x1f)) & 1)) {
            return;
        }
        sub_141a9b770(local_38, &g_14ab4e8d0, 1);
        v16 = *(ptr_u *)&g_14ab4e8f8;
        if (v16 != NULL) {
            v17 = NULL;
            do {
                v18 = v16->f0x20_64;
                if (v18 < (uint64_t)a1 || (v18 <= (uint64_t)a1 && (int32_t)v16->f0x28_32 <= -2)) {
                    v16 = (struct s_143a21400_34 *)(v16->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v17 = v16;
                    v16 = (struct s_143a21400_34 *)v16->f0x10_64;
                }
            } while (v16 != NULL);
            if (v17 == NULL) {
                v19 = NULL;
            } else {
                v20 = v17->f0x20_64;
                if (v20 > (uint64_t)a1) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_143a21400_34 *)(v20 < (uint64_t)a1 ? (uint64_t)v17 : ((int32_t)v17->f0x28_32 < 0 ? (uint64_t)v17 : 0));
                }
            }
        } else {
            v19 = NULL;
        }
        if (*(uint8_t *)&local_38[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_38);
        }
        if (v19 == NULL) {
            v21 = (struct s_143a21400_36 *)sub_140d6a590(&g_14ab4e7d0);
            if (v21 == NULL) {
                return;
            }
            sub_143a01870(v21);
            sub_141a5a3d0(v21, a1, v15);
            sub_1400fd6e0(&g_14ab4e8d0);
            v22 = *(ptr_u *)&g_14ab4e8f8;
            if (v22 == NULL) {
                *(ptr_u *)&g_14ab4e8f8 = v21;
            } else {
                for (;;) {
                    v23 = v22->f0x20_64;
                    if (v23 <= (uint64_t)a1) {
                        if (v23 >= (uint64_t)a1) {
                            v24 = v22->f0x28_32;
                            if (v24 > -1) goto L_143a2164c;
                            if (v24 == -1) goto L_b57;
                        }
                        v25 = v22->f0x8_64;
                        v26 = (struct s_143a21400_36 *)(v25 & 0xfffffffffffffffe);
                        if (v26 != NULL) {
                            v22 = v26;
                            goto continue_b42;
                        }
                        v22->f0x8_64 = v25 | (uint64_t)v21;
                        break;
                    }
                L_143a2164c:
                    v27 = (struct s_143a21400_36 *)v22->f0x10_64;
                    if (v27 == NULL) {
                        v22->f0x10_64 = (uint64_t)v21;
                        break;
                    }
                    v22 = v27;
                continue_b42:
                    if (v22 == NULL) goto L_b57;
                }
                v21->f0x18_64 = (uint64_t)v22;
            }
            v21->f0x8_8 = v21->f0x8_8 | 1;
            sub_141b91200(&g_14ab4e8f8, v21);
            v21->f0x20_64 = (uint64_t)a1;
            v21->f0x28_32 = 0xffffffff;
            *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
        L_b57:
            sub_1404fa330(&g_14ab4e8d0, 1);
            sub_143a04000(&g_14ab4e7d0, v9, v21);
            v28 = (uint32_t)(((uint64_t)v21 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
            v29 = *(uint32_u *)&g_14ab4e800 > v28 ? v28 : 0xffffffff;
            v30 = *(uint64_u *)&g_14ab4e7e8 + ((uint64_t)(v29 >> 5) << 2);
            v31 = atomic_or32(v30, (uint32_t)1 << ((uint8_t)v29 & 0x1f));
        } else {
            sub_141a5aca0(v19);
            sub_143a04000(&g_14ab4e7d0, v9, v19);
        }
    }
    return;
}
