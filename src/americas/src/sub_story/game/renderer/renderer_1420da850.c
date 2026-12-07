#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420da850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/script/script_14134b5d0.h"
#include "americas/src/sub_story/game/stats/stats_1413da3e0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/script/script_143c27df0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_1420da850(struct class_1465facf0 *a1)
{
    struct s_1420da850_32 *v1;
    bool v2;
    struct s_1414ea9b0_0 *v3;
    uint8_t v4, v9, v15, v23;
    uint64_t v5, v8, v12, v13, v18, v19, v21;
    void *v6;
    struct s_1420da850_33 *v7;
    struct s_1420da850_35 *v10;
    uint32_t v11, v17;
    struct s_1414ea9b0_0 *v14;
    struct s_1420da850_36 *v16;
    struct s_1420da850_34 *v20;
    struct s_1420da850_37 *v22;
    struct s_1420da850_39 *v24;
    struct s_1420da850_38 *v25;
    uint8_t local_48[16];
    uint8_t local_38[20];

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_1414ea9b0_0 *)a1->f0x110_64;
        v4 = v3 == NULL;
        v5 = 0;
        v6 = (void *)a1 + 272;
    } else {
        v7 = (struct s_1420da850_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v7 != NULL) {
            v8 = sub_140551f80(v7->f0x1e0_64, v7->f0x3f0_64);
            v5 = sub_140551fa0((uint32_t)v8);
            v3 = (struct s_1414ea9b0_0 *)a1->f0x110_64;
            v9 = v3 == NULL;
            if (((uint8_t)v5 & v9) == 1) {
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0xffffffff00000000;
                *(uint32_u *)&local_38[16] = 0;
                sub_141789170(local_38, 0x43fe0bf9);
                v10 = *(ptr_u *)local_38;
                if (v10 == NULL) goto L_b5;
                v11 = (uint32_t)sub_14134b5d0(v10, 0x88666419);
                if ((int32_t)v11 < 0 || v10->f0xd_32 <= v11) {
                    v12 = 0xffffffff;
                } else {
                    v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 21);
                }
                *(uint128_t *)local_48 = 0;
                sub_1413da3e0(v12, (void *)a1 + 272, 0, local_48, 0xffffffff);
                sub_1407b0760(local_48);
                v13 = *(uint64_u *)&local_48[8];
                if (v13 == 0) goto L_b5;
                sub_144d9c130(v13);
                goto L_b5;
            }
            v4 = v9;
            v6 = (void *)a1 + 272;
        } else {
            v3 = (struct s_1414ea9b0_0 *)a1->f0x110_64;
            v4 = v3 == NULL;
            v5 = 0;
            v6 = (void *)a1 + 272;
        }
    }
    if (v4 == 0 && (uint8_t)v5 == 0) {
        sub_1414ea9b0(v3, 0);
        *(uint64_u *)v6 = 0;
    }
L_b5:
    v14 = (struct s_1414ea9b0_0 *)a1->f0x118_64;
    v15 = a1->f0x120_8;
    if (v14 != NULL) {
        if (v15 == 0) {
            sub_1414ea9b0(v14, 0);
            a1->f0x118_64 = 0;
        }
    } else if (v15 != 0) {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0xffffffff00000000;
        *(uint32_u *)&local_38[16] = 0;
        sub_141789170(local_38, 0x43fe0bf9);
        v16 = *(ptr_u *)local_38;
        if (v16 != NULL) {
            v17 = (uint32_t)sub_14134b5d0(v16, 0x7d0521a1);
            if ((int32_t)v17 < 0 || v16->f0xd_32 <= v17) {
                v18 = 0xffffffff;
            } else {
                v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 21);
            }
            *(uint128_t *)local_48 = 0;
            sub_1413da3e0(v18, (void *)a1 + 280, 0, local_48, 0xffffffff);
            sub_1407b0760(local_48);
            v19 = *(uint64_u *)&local_48[8];
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        }
    }
    if (v2) {
        return;
    }
    v20 = *(ptr_u *)&g_14a02d008;
    v21 = sub_140450900(v20->f0x8_64, v20->f0x10_16, 0x587da70b);
    if (a1->f0x121_8 == (uint8_t)v21) {
        a1->f0x121_8 = v21;
        return;
    }
    v22 = (struct s_1420da850_37 *)sub_1424b98d0(v1->f0x9c_32);
    v23 = v21;
    if (v22 == NULL) {
        v21 = v23;
        a1->f0x121_8 = v21;
        return;
    }
    if ((uint8_t)v21 == 0) {
        v24 = (struct s_1420da850_39 *)sub_143c27df0(v22->f0x9c_32);
        if (v24 == NULL) {
            v21 = v23;
        } else {
            v24->f0x10_8 = v24->f0x10_8 & 0x7f;
            v21 = v23;
        }
    } else {
        v25 = (struct s_1420da850_38 *)sub_1443d9270(*(uint64_u *)&g_14ab56e30, v22);
        if (v25 == NULL) {
            v21 = v23;
        } else {
            v25->f0x10_8 = v25->f0x10_8 | 0x80;
            v21 = v23;
        }
    }
    a1->f0x121_8 = v21;
    return;
}
