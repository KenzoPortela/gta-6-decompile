#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/scene/scene_141240160.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_145cab660(struct s_145cab660_0 *a1, struct s_145cab660_1 *a2)
{
    struct s_145cab660_32 *v1;
    struct s_145cab660_33 *v2;
    uint32_t v3, v4, v5, v8, v9, v14, v16, v18;
    void *v6, *v11, *v17;
    struct s_145cab660_34 *v7;
    uint8_t v10;
    uint64_t v12, v13, v15;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_60[32];

    v1 = (struct s_145cab660_32 *)sub_145226dc0(a1->f0x9c_32);
    if (a2->f0x0_32 <= 4) {
        sub_14166a740(a2, 5);
    }
    if (v1 != NULL) {
        if ((uint32_t)sub_1439a6a70(v1->f0x680_32) != 0) {
            *(ptr_u *)local_60 = &local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142468160;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_70 = (uint64_t)a2;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_14399c030(v1, local_60);
        }
    }
    sub_144f92f10(&local_70, a1);
    v2 = (struct s_145cab660_33 *)sub_1404df9f0(&local_70);
    if (v2 == NULL) {
        sub_1450422a0(&local_70);
        return;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        sub_1450422a0(&local_70);
        return;
    }
    v4 = v3;
    v5 = 0;
    for (;;) {
        v6 = (void *)v2->f0x10_64;
        for (;;) {
            v7 = (struct s_145cab660_34 *)sub_144f92f40(v4, v6, v5);
            if (v7 != NULL) break;
            v8 = v5 + 1;
            if (v8 >= v3) {
                sub_1450422a0(&local_70);
                return;
            }
            v5 = v8;
        }
        v9 = a2->f0x4_32;
        v10 = v9 == a2->f0x0_32;
        if ((((void *)v7 == a1) | v10) == 0) {
            if (v9 != 0) {
                v11 = (void *)a2->f0x8_64;
                v12 = (uint64_t)v9 << 3;
                v13 = 0;
                do {
                    if (*(uint64_u *)(v11 + v13) == (uint64_t)v7) goto L_b9;
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v14 = v7->f0x9c_32;
            local_74 = v14;
            if (sub_144f68b80(v14) == 0) {
                v15 = v9;
            } else {
                if ((uint8_t)sub_142468220(local_74) == 0) goto L_b9;
                v16 = a2->f0x4_32;
                if (v16 != a2->f0x0_32) {
                    v15 = v16;
                } else {
                    sub_14166a740(a2, (v16 > 1 ? v16 >> 1 : 1) + v16);
                    v15 = a2->f0x4_32;
                }
            }
            v17 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v15 + 1;
            *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v15 << 3)) = v7;
        }
    L_b9:
        v18 = v5 + 1;
        if (((v18 >= v3) | v10) != 0) break;
        v4 = v2->f0xc_32;
        v5 = v18;
    }
    sub_1450422a0(&local_70);
    return;
}
