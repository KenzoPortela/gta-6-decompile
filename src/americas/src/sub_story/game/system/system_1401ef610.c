#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_1406af080.h"
#include "americas/src/sub_story/game/peds/peds_1409af110.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99380.h"
#include "americas/src/sub_story/game/stats/stats_14505b090.h"
#include "americas/src/sub_story/game/stats/stats_14505b0b0.h"
#include "americas/src/sub_story/game/scene/scene_145099650.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/system/system_145460c70.h"
#include "americas/src/sub_story/game/network/network_1455d5340.h"

int8_t sub_1401ef610(struct class_1463d2470 *a1)
{
    struct s_1401ef610_32 *v1;
    void *v2, *v5, *v20, *v22;
    uint8_t v3;
    uint64_t v4, v8, v10, v14, v15, v16, v17, v21, v23, v25;
    uint32_t v6, v11, v19, v24;
    struct s_1401ef610_35 *v7;
    struct s_1401ef610_36 *v9;
    uint16_t v12, v13, v18;
    uint8_t local_9d[13];
    uint8_t local_90[12];
    uint8_t local_80[40];

    v1 = (struct s_1401ef610_32 *)sub_1450b0fd0(a1);
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    }
    v5 = (void *)a1 + 136;
    v6 = (uint32_t)sub_144f99380(v5);
    v7 = *(ptr_u *)(a1->f0x28_64 + 40);
    sub_144f63820(v7);
    if ((a1->f0x6c0_8 & 1) != 0) {
        v8 = sub_140a1b210(a1, v7, v1);
        sub_1406af080(a1, (uint8_t)v8);
    }
    sub_1450998c0(v7->f0x10_64, local_90, 0x687ad00d, 0);
    v9 = *(ptr_u *)local_90;
    *(ptr_u *)&local_9d[5] = v5;
    *(uint32_u *)&local_9d[1] = v6;
    if (v9 == NULL) {
        v10 = sub_1455d5340(a1->f0x6a0_64);
        if (v6 == 0 && (uint8_t)v10 == 0) {
            return 0;
        }
    } else {
        v11 = *(uint32_u *)&local_90[8];
        v12 = v9->f0x10_16;
        if (v11 < v12) {
            v13 = v12;
            v14 = v11;
        } else {
            v15 = sub_1455d5340(a1->f0x6a0_64);
            if (*(uint32_u *)&local_9d[1] != 0) {
                v13 = v12;
                v14 = v11;
            } else {
                if ((uint8_t)v15 == 0) {
                    return 0;
                }
                v13 = v12;
                v14 = v11;
            }
        }
        for (;;) {
            if ((uint32_t)v14 >= v13) break;
            v16 = (uint32_t)v14;
            v17 = v16 << 5;
            sub_144e3b430(a1, v7, v17 + v9->f0x0_64, v1, v4);
            v18 = v9->f0x10_16;
            v19 = (uint32_t)v14 + 1;
            if (v19 >= v18) {
                v13 = v18;
                v14 = v19;
                continue;
            }
            v20 = (void *)(v9->f0x0_64 + v17 + 56);
            v14 = v16 + 1;
            for (;;) {
                if (*(uint64_u *)v20 != 0) {
                    v13 = v18;
                    break;
                }
                v14 = v14 + 1;
                if (v14 >= v18) {
                    v13 = v18;
                    v14 = v18;
                    break;
                }
                v20 = v20 + 32;
            }
        }
    }
    v21 = *(uint64_u *)(sub_14505b0b0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)) + 128);
    sub_145460c70(v21, v1);
    if ((*(uint32_u *)&local_9d[1] | v1->f0x4_32) == 0) {
        return 0;
    }
    if ((a1->f0x6c0_8 & 1) != 0) {
        sub_1409af110(a1, v1);
    }
    v22 = (void *)a1 + 376;
    v23 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x588_8);
    v24 = a1->f0x40_32;
    sub_14505b090(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), local_9d);
    v25 = sub_144df8430(v22);
    sub_144f99350(local_80, v25, v1, *(uint8_t *)local_9d, v24, (uint8_t)v23, v21);
    sub_1400fbe60(*(uint64_u *)&local_9d[5], local_80);
    return 1;
}
