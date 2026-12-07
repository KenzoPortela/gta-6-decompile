#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f8210.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_1438cfa60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_14439b760(struct s_14439b760_0 *a1, struct s_14439b760_1 *a2)
{
    uint32_t v1, v11, v13, v15, v22;
    struct s_14439b760_32 *v2;
    struct s_14439b760_33 *v3;
    struct s_14439b760_34 *v4;
    struct s_14439b760_35 *v5;
    struct s_14439b760_36 *v6;
    uint64_t v7, v12, v23, v24;
    void *v8, *v16;
    uint8_t v9, v21;
    struct s_14439b760_37 *v10;
    struct s_14439b760_38 *v14;
    int32_t v17;
    struct s_14439b760_39 *v18;
    struct s_14439b760_40 *v19;
    struct s_1408fc920_0 *v20;
    struct s_14439b760_41 *v25;
    struct s_1438cfa60_1 *v26;
    struct s_14439b760_42 *v27;
    struct s_1408fc920_0 *v28;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = a2->f0x14_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    sub_144f92f00(local_40, a1);
    v2 = (struct s_14439b760_32 *)sub_145042180(local_40);
    if (v2 == NULL) {
        sub_1450422a0(local_40);
        return;
    }
    v3 = (struct s_14439b760_33 *)sub_1400f8210(a2->f0x60_64, a2->f0x68_8);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            v4 = (struct s_14439b760_34 *)sub_144dd7540(a1->f0x9c_32);
            if (v4 == NULL) {
                sub_1450422a0(local_40);
                return;
            }
            v5 = (struct s_14439b760_35 *)v4->f0x898_64;
            if (v5 == NULL) {
                sub_1450422a0(local_40);
                return;
            }
            v6 = (struct s_14439b760_36 *)sub_144eb3780(v5->f0x9c_32);
            if (v6 == NULL) {
                sub_1450422a0(local_40);
                return;
            }
            v7 = sub_144db6280(v6->f0x8_64);
            *(uint32_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0;
            sub_1453b7790(local_50);
            v8 = (void *)v6 + 64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)v9 << 3));
                if (v10 == NULL) goto continue_b13;
                v11 = v10->f0x48_32;
                if (v11 == 0) goto continue_b13;
                v12 = 0;
                do {
                    v13 = *(uint32_u *)((void *)v10 + (v12 << 2) + 40);
                    if ((v13 & 0x3f8000) != 0x130000) goto continue_14439b85b;
                    v14 = *(ptr_u *)&g_14ab7f7c0;
                    v15 = v13 & 0x7fff;
                    v16 = (void *)v14->f0x0_64;
                    if (((v16 == NULL) | ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) != 0)) != 0) break;
                    v17 = *(uint32_u *)(v16 + v15 * v14->f0x8_32);
                    if (v17 >= (int32_t)v7) break;
                    v18 = (struct s_14439b760_39 *)sub_144db6390(v8, (uint32_t)v17);
                    if (v18 == NULL) break;
                    v19 = (struct s_14439b760_40 *)sub_144da10f0(v18->f0x9c_32);
                    if (v19 == NULL) break;
                    v20 = (struct s_1408fc920_0 *)sub_144eb7510(v19->f0x650_64, 123);
                    if (v20 == NULL) break;
                    sub_1438cfa60(v20, v10);
                    break;
                continue_14439b85b:
                    v12 = v12 + 1;
                } while (v11 != v12);
            continue_b13:
                v21 = v9 + 1;
                v9 = v21;
            } while ((int32_t)v1 > v9);
            if (*(uint32_u *)local_50 == 0) {
                sub_1450422a0(local_40);
                return;
            }
            do {
                sub_1453b77c0(local_50);
            } while (*(uint32_u *)local_50 != 0);
            sub_1450422a0(local_40);
            return;
        }
    }
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_1453b7790(local_50);
    v22 = v2->f0xc_32;
    if (v22 != 0) {
        v23 = v22 < v1 ? v22 : v1;
        v24 = 0;
        do {
            v25 = (struct s_14439b760_41 *)sub_144f92f40(v2->f0xc_32, v2->f0x10_64, (uint32_t)v24);
            if (v25 == NULL) goto continue_b28;
            v26 = *(ptr_u *)(a2->f0x18_64 + (v24 << 3));
            if (v26 == NULL) goto continue_b28;
            v27 = (struct s_14439b760_42 *)sub_144da10f0(v25->f0x9c_32);
            if (v27 == NULL) goto continue_b28;
            v28 = (struct s_1408fc920_0 *)sub_144eb7510(v27->f0x650_64, 123);
            if (v28 != NULL) {
                sub_1438cfa60(v28, v26);
            }
        continue_b28:
            v24 = v24 + 1;
        } while (v23 != v24);
    }
    while (*(uint32_u *)local_50 != 0) {
        sub_1453b77c0(local_50);
    }
    sub_1450422a0(local_40);
    return;
}
