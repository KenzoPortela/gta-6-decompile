#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dab120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_141f736b0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24b70.h"

void sub_141dab120(struct s_141dab120_0 *a1, struct class_1462e68f0 *a2, uint32_t a3)
{
    struct s_141dab120_32 *v1;
    uint64_t v2, v5, v8, v9, v10, v15, v20, v22;
    void *v3;
    struct s_144137c90_1 *v4, *v13;
    struct s_1451e3ff0_1 *v6;
    int32_t v7;
    uint32_t v11, v12, v17, v21, v23;
    struct s_144dd33e0_1 *v14;
    uint8_t v16;
    struct s_141dab120_33 *v18;
    struct s_141dab120_34 *v19;
    uint8_t local_3078[16];
    uint8_t local_3060[16];
    uint32_t local_304c;
    uint8_t local_3048[20];

    __chkstk();
    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    v1 = (struct s_141dab120_32 *)sub_144e7de50(a2, 0xffffffff);
    v2 = sub_145124c20(a2->f0x30_8, a2->f0x9c_32);
    v3 = (void *)class_1462e68f0__vf44(a2);
    if ((uint8_t)v2 == 0) {
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144137c90_1 *)sub_141f736b0(v3);
        }
        if (((v1 == NULL) | (v4 != NULL)) == 0) {
            *(uint64_u *)local_3048 = 0;
            *(uint64_u *)&local_3048[8] = 0xffffffff00000000;
            *(uint32_u *)&local_3048[16] = 0;
            if ((uint8_t)sub_145412a40(local_3048, (uint64_t)v1->f0x18_32 | 0xffffffff00000000) != 0) {
                *(uint128_t *)local_3078 = 0;
                v5 = sub_144ddb100(0);
                v6 = *(ptr_u *)local_3048;
                *(uint64_u *)&local_3060[8] = v5;
                v7 = (uint32_t)sub_145352f90(v6);
                if (v7 < 1 || v6 == NULL) {
                    v8 = 0xffffffff;
                } else {
                    v9 = 0;
                    v10 = (uint32_t)(v7 - 1);
                    do {
                        v11 = (uint32_t)(v9 + v10) >> 1;
                        v12 = (uint32_t)sub_145352f70(v6, v11);
                        if (v12 < 0xf48be66a) {
                            v9 = v11 + 1;
                        } else {
                            if (v12 == 0xf48be66a) {
                                sub_1451e3fc0(&local_304c, v6, v11);
                                v8 = local_304c;
                                goto L_b24;
                            }
                            v10 = v11 - 1;
                        }
                    } while ((int32_t)v9 <= (int32_t)v10);
                    v8 = 0xffffffff;
                }
            L_b24:
                if ((uint8_t)sub_144dd3360(*(uint64_u *)&local_3060[8], v8, local_3078) != 0) {
                    v13 = *(ptr_u *)local_3078;
                    v14 = *(ptr_u *)&local_3078[8];
                    if ((uint32_t)sub_144dd3460(v13, v14) == 258) {
                        v4 = (uint8_t)sub_144dd33e0(v13, v14, 258, 0) != 0 ? v13 : NULL;
                        goto L_b28;
                    }
                }
            }
            v4 = NULL;
        }
    L_b28:
        sub_144137c90(a1, v4, a3);
    } else if (v3 != NULL) {
        sub_144137fc0(a1, sub_141f736b0(v3), a3);
        v15 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(a1, local_3048);
        if (*(uint32_u *)local_3048 - 1 > 0xfffffffc) {
            v16 = 0;
        } else {
            *(uint64_u *)local_3048 = v15 | 0xffffffff00000000;
            sub_145213ee0(local_3048, local_3078);
            v17 = *(uint32_u *)local_3078;
            sub_145213ee0(a1, local_3060);
            v16 = v17 != *(uint32_u *)local_3060;
        }
        if (((a3 != 0xdada82be) | v16) == 0) {
            v18 = (struct s_141dab120_33 *)sub_14536abf0(a2->f0x9c_32);
            if (v18 != NULL) {
                v19 = (struct s_141dab120_34 *)v18->f0x18_64;
                if (v19 != NULL) {
                    if ((*(uint8_t *)(v19->f0x10_64 + 360) & 0x40) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v20 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a1, local_3048);
    if (*(uint32_u *)local_3048 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3048 = v20 | 0xffffffff00000000;
        sub_145213ee0(local_3048, local_3078);
        v21 = *(uint32_u *)local_3078;
        sub_145213ee0(a1, local_3060);
        if (v21 != *(uint32_u *)local_3060) goto L_b32;
    }
    sub_144137e70(local_3048, v1, a3);
    a1->f0x0_64 = *(uint64_u *)local_3048;
L_b32:
    v22 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a1, local_3048);
    if (*(uint32_u *)local_3048 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3048 = v22 | 0xffffffff00000000;
        sub_145213ee0(local_3048, local_3078);
        v23 = *(uint32_u *)local_3078;
        sub_145213ee0(a1, local_3060);
        if (v23 != *(uint32_u *)local_3060) {
            return;
        }
    }
    *(uint64_u *)local_3078 = 0;
    *(uint64_u *)local_3048 = 512;
    if ((uint8_t)sub_145c24b70(a2, local_3048, local_3078) == 0) {
        return;
    }
    sub_1441381a0(local_3060, local_3048, a3);
    a1->f0x0_64 = *(uint64_u *)local_3060;
    return;
}
