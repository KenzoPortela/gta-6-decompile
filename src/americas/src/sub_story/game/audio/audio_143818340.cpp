#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143818340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9c0.h"
#include "americas/src/sub_story/game/audio/audio_14205cf50.h"
#include "americas/src/sub_story/game/audio/audio_1438184d0.h"
#include "americas/src/sub_story/game/audio/audio_143818570.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d60.h"

void sub_143818340(struct s_143818340_0 *a1, struct s_143818340_1 *a2)
{
    uint32_t v1, v10, v11, v13;
    uint64_t v2, v3, v12;
    struct s_144e682e0_0 *v4;
    struct s_143818340_32 *v5;
    struct s_143818340_33 *v6;
    uint8_t v7;
    struct s_143818340_34 *v8;
    uint128_t v9;
    uint8_t local_d8[32];
    uint8_t local_b8[60];
    uint8_t local_78[52];

    if (a1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_145301d60(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + v3 + 8)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_41();
        if ((uint8_t)sub_144edd980(v4, ((struct s_1400fcfb0_32 *)(local_b8))) != 0) {
            v5 = (struct s_143818340_32 *)a1->f0x28_64;
            if (v5 != NULL) {
                v6 = (struct s_143818340_33 *)sub_14037d8b0(v5->f0x854_32, v5->f0x858_64);
                if (v6 != NULL) {
                    v6->f0x60_8 = 0;
                }
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_32();
        if ((uint8_t)sub_144e682e0(v4, ((struct s_144e68240_1 *)(local_78))) != 0) {
            v7 = a1->f0x30_8;
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
            v9 = *(uint128_u *)&local_78[32];
            v10 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
            v12 = *(uint64_u *)&local_78[24];
            *(uint128_u *)&local_b8[8] = *(uint128_u *)&local_78[8];
            *(ptr_u *)local_d8 = local_b8;
            *(uint64_u *)&local_b8[24] = v12;
            v13 = *(uint32_u *)&local_78[48];
            *(uint128_u *)&local_b8[32] = v9;
            *(ptr_u *)&local_d8[8] = (void *)sub_1438184d0;
            *(uint32_u *)&local_b8[48] = v13;
            *(ptr_u *)local_b8 = (void *)&g_1463e2020;
            *(uint32_u *)&local_b8[56] = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
            *(ptr_u *)&local_d8[16] = (void *)class_1463e2020__ctor_83;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
