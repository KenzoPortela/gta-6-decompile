#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453c83d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/network/network_14079e400.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13b10.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"

void sub_1453c83d0(struct s_1453c83d0_0 *a1, uint8_t a2, struct s_1453c83d0_2 *a3)
{
    uint32_t v1, v3, v5, v7, v9, v12, v16, v22;
    uint64_t v2, v8, v10, v11, v13, v15, v17, v18, v20;
    void *v4, *v19;
    struct s_1453c83d0_32 *v6;
    struct s_1453c83d0_34 *v14;
    struct s_1453c83d0_35 *v21;
    struct s_14079e400_0 *v23;
    uint8_t local_60[32];

    v1 = a1->f0x9c_32;
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)(v2 + 64);
        v5 = 0;
        do {
            v6 = (struct s_1453c83d0_32 *)sub_144db6390(v4, v5);
            if (v6 == NULL) goto continue_b3;
            v7 = v6->f0x9c_32;
            *(ptr_u *)&local_60[8] = v6;
            *(uint32_u *)&local_60[20] = v7;
            v8 = sub_144e59150(v7);
            *(uint8_t *)&local_60[7] = 0;
            *(uint32_u *)&local_60[3] = 0;
            *(uint16_u *)local_60 = 257;
            *(uint8_t *)&local_60[2] = 0;
            *(uint64_u *)&local_60[24] = v8;
            v9 = *(uint32_u *)(a1->f0x20_64 + 92);
            v10 = sub_144fc6490(v9);
            if ((uint8_t)v10 != 0) {
                v11 = (v10 & 0xffffffffffffff00) | 1;
            } else {
                v11 = sub_144fc64b0(v9);
            }
            v12 = *(uint32_u *)&local_60[20];
            *(uint8_t *)&local_60[5] = v11;
            v13 = sub_144e52850(v12);
            v14 = ((struct s_140405da0_33 *)(*(ptr_u *)&local_60[24]));
            if (v14 != NULL && (uint8_t)v13 == 0) {
                if ((uint8_t)sub_1452c9ad0(v14->f0x8_64, local_60) != 0) {
                    sub_14124ce80(v14, 1);
                    if (a2 == 0) goto continue_b3;
                    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)*(uint64_u *)&local_60[8]))->vf60(8, 0, 1);
                    goto continue_b3;
                }
            }
            if (a3 == NULL) {
                v15 = sub_144ff8f50(a1);
                sub_141b13b90(*(uint32_u *)(*(uint64_u *)&local_60[8] + 156), (uint8_t)v15);
            } else {
                v16 = a3->f0x4_32;
                if (v16 == a3->f0x0_32) {
                    sub_14384e310(a3, (v16 > 1 ? v16 >> 1 : 1) + v16);
                    v17 = a3->f0x4_32;
                    v18 = *(uint64_u *)&local_60[8];
                } else {
                    v17 = v16;
                    v18 = *(uint64_u *)&local_60[8];
                }
                v19 = (void *)a3->f0x8_64;
                v20 = (uint32_t)v17;
                a3->f0x4_32 = v17 + 1;
                if (v19 != NULL) {
                    *(uint32_u *)(((char *)(v19)) + (v20 << 2)) = 0x1ffff;
                }
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v22 = (uint32_t)((v18 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                *(uint32_u *)(((char *)(v19)) + (v20 << 2)) = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            }
        continue_b3:
            v5 = v5 + 1;
        } while (v5 != 16);
        v3 = a1->f0x9c_32;
    }
    v23 = (struct s_14079e400_0 *)sub_14079e3b0(v3);
    if (v23 != NULL) {
        sub_14079e400(v23); return;
    }
    return;
}
