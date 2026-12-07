#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145405220.h"

int8_t sub_14486ed60(struct s_14486ed60_0 *a1)
{
    struct s_14486ed60_32 *v1;
    struct s_14486ed60_33 *v2;
    struct s_14486ed60_34 *v3;
    struct s_14486ed60_38 *v4;
    uint32_t v5, v10, v14, v19, v23, v25;
    struct s_14486ed60_35 *v6;
    struct s_14486ed60_36 *v7;
    struct s_14486ed60_37 *v8;
    struct s_14486ed60_39 *v9;
    int32_t v11, v15, v16, v17, v18, v21, v22;
    uint128_t v12, v13, v20, v24;
    uint8_t local_a8[20];
    uint8_t local_90[20];
    uint8_t local_7c[20];
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_14486ed60_32 *)sub_144e66210(a1->f0xe0_64, a1->f0x120_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14486ed60_33 *)sub_144e7dec0(v1);
    v3 = (struct s_14486ed60_34 *)sub_1450d9470(v1->f0x9c_32);
    if (v3 != NULL && v2 == NULL && v3->f0x30_8 == 2) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_14502cd60(a1, &local_48, local_58, 0);
    if (local_48 == 0) {
        v4 = (struct s_14486ed60_38 *)sub_145405220(v1);
        if (v4 != NULL) {
            if ((uint32_t)sub_144e66270(v4->f0x14_32) == 0) {
                if ((uint32_t)sub_144e66270(v4->f0x18_32) == 0) {
                    return 0;
                }
            }
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_14486ed60_35 *)sub_145112f90(v5);
    if (v6 != NULL) {
        v7 = (struct s_14486ed60_36 *)v6->f0x10_64;
        if (v7 != NULL) {
            v8 = (struct s_14486ed60_37 *)v7->f0x40_64;
            sub_142c10bb0(local_a8, v8->f0x60_32, (uint8_t)v8->f0x64_32);
            if (*(uint32_u *)local_a8 != 0) {
                return 1;
            }
        }
    }
    sub_14502d540(local_a8);
    if (v2 == NULL) {
        v9 = (struct s_14486ed60_39 *)sub_144dd9bc0(v5);
        if (v9 != NULL) {
            v10 = v9->f0x28_32;
            if ((int32_t)(v10 << 26) >= 1) {
                sub_14502d540(local_90);
                v11 = v10 & 0x3f;
                *(uint32_u *)local_90 = 2 - ((uint32_t)v9->f0x2c_8 & 1);
                *(uint32_u *)&local_90[12] = v11;
                *(uint32_u *)&local_90[4] = 0;
                if (v11 > *(int32_u *)&local_a8[12]) {
                    v12 = *(uint128_u *)local_90;
                    *(uint32_u *)&local_a8[16] = *(uint32_u *)&local_90[16];
                    *(uint128_t *)local_a8 = v12;
                }
            }
        }
    } else {
        v13 = *(uint128_u *)((void *)v2 + 512);
        v14 = v2->f0x210_32;
        v15 = *(uint32_u *)&local_a8[12];
        v16 = v2->f0x20c_32;
        if (v16 <= v15) {
            if (v16 != v15) goto L_14486ef2a;
            if ((uint32_t)(v13 >> 32) == -1 || (uint32_t)(v13 >> 32) <= *(uint32_u *)&local_a8[4]) goto L_14486ef2a;
        }
        *(uint128_t *)local_a8 = v13;
        *(uint32_u *)&local_a8[16] = v14;
    }
L_14486ef2a:
    sub_14502cbd0(a1, local_90);
    v17 = *(uint32_u *)&local_a8[12];
    v18 = *(uint32_u *)&local_90[12];
    if (v18 <= v17) {
        if (v18 != v17) goto L_14486ef6a;
        v19 = *(uint32_u *)&local_90[4];
        if (v19 == -1 || v19 <= *(uint32_u *)&local_a8[4]) goto L_14486ef6a;
    }
    v20 = *(uint128_u *)local_90;
    *(uint32_u *)&local_a8[16] = *(uint32_u *)&local_90[16];
    *(uint128_t *)local_a8 = v20;
L_14486ef6a:
    sub_14502c280(a1, local_7c);
    v21 = *(uint32_u *)&local_a8[12];
    v22 = *(uint32_u *)&local_7c[12];
    if (v22 <= v21) {
        if (v22 != v21) {
            return *(uint32_u *)local_a8 == 1;
        }
        v23 = *(uint32_u *)&local_7c[4];
        if (v23 == -1 || v23 <= *(uint32_u *)&local_a8[4]) {
            return *(uint32_u *)local_a8 == 1;
        }
    }
    v24 = *(uint128_u *)local_7c;
    v25 = *(uint32_u *)&local_7c[16];
    *(uint32_u *)&local_a8[16] = v25;
    *(uint128_t *)local_a8 = v24;
    return *(uint32_u *)local_a8 == 1;
}
