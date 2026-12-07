#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1459b17d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/network/network_141ca47e0.h"
#include "americas/src/sub_story/game/audio/audio_141ca4bd0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1459b17d0(struct s_1459b17d0_0 *a1, struct s_1459b17d0_1 *a2, struct s_1459b17d0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v4, v7, v9, v10, v17, v19, v20, v21, v22, v23, v26;
    uint64_t v5, v24, v30;
    struct s_1459b17d0_32 *v6;
    struct s_1459b17d0_33 *v8;
    float v11;
    int32_t v12, v13;
    struct s_140767660_0 *v14;
    struct class_1466b7fc0 *v15;
    struct s_1459b17d0_34 *v16;
    uint8_t v18;
    struct s_1459b17d0_35 *v25;
    struct s_1459b17d0_36 *v27;
    struct class_14666b350 *v28;
    uint128_t v29;
    uint32_t local_1e8;
    uint8_t local_1e0;
    uint8_t local_1d8;
    uint8_t local_1d0;
    uint8_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint64_t local_190;
    uint8_t local_188[216];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    if ((v1 | v2 | v3) != 0 || v4 != 0) {
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_188 = v5;
        *(uint32_u *)&local_188[8] = v3;
        *(uint32_u *)&local_188[12] = v4;
        if (v5 == 0) {
            return;
        }
        v6 = (struct s_1459b17d0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_188)));
        if (v6 == NULL) {
            return;
        }
        v7 = a3->f0x0_32;
        if ((uint8_t)sub_141ca4790(v7, 0) == 0) {
            return;
        }
        v8 = (struct s_1459b17d0_33 *)sub_141ca4760(v7);
        if (v8 == NULL) {
            return;
        }
        v9 = a5;
        ((struct class_146714218 *)((struct class_146714218 *)local_188))->ctor();
        v10 = a3->f0x10_32;
        if (*(uint32_u *)&local_188[64] != v10) {
            *(uint32_u *)&local_188[64] = v10;
        }
        *(uint32_u *)&local_188[92] = v9;
        *(uint32_u *)&local_188[212] = 0x43800000;
        v11 = a3->f0x1c_f32;
        if (v11 > 0.0f) {
            *(float_u *)&local_188[212] = v11;
        }
        v12 = a3->f0x4_32;
        v13 = a3->f0x8_32;
        if ((v12 > v13 ? v12 : v13) >= v8->f0x8_16) {
            return;
        }
        v14 = (struct s_140767660_0 *)sub_1450572a0(v6->f0x9c_32);
        if (v14 != NULL) {
            sub_140407ee0(v14, 1, 0, -1.0f);
        }
        v15 = (struct class_1466b7fc0 *)sub_14130ca10();
        if (v15 != NULL) {
            ((struct class_1466b7fc0 *)(v15))->ctor(((struct s_140fdecc0_1 *)(local_188)), a3);
        }
        local_190 = (uint64_t)v15;
        sub_141ca4bd0(v6, &local_190);
        v16 = (struct s_1459b17d0_34 *)sub_144e24670(v6->f0x9c_32);
        if (v16 != NULL) {
            v17 = v16->f0x10_32;
            v18 = a6;
            v19 = (v17 >> 18) & 1;
            if ((uint8_t)v19 != v18) {
                v16->f0x10_32 = (v17 & 0xfffbffff) | ((uint32_t)v18 << 18);
                if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                    ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 18, v19);
                }
            }
        }
        v20 = a1->f0x0_32;
        v21 = a1->f0x4_32;
        v22 = a1->f0x8_32;
        v23 = a1->f0xc_32;
        if ((v20 | v21 | v22) == 0 && v23 == 0) {
            if ((uint8_t)a4 == 0) {
                return;
            }
        } else {
            v24 = ((uint64_t)v21 << 32) | v20;
            *(uint64_u *)local_1b8 = v24;
            *(uint32_u *)&local_1b8[8] = v22;
            *(uint32_u *)&local_1b8[12] = v23;
            if (v24 == 0) {
                return;
            }
            v25 = (struct s_1459b17d0_35 *)sub_14526e340(((struct s_1404372d0_0 *)(local_1b8)));
            if (v25 == NULL) {
                return;
            }
            v26 = v25->f0x9c_32;
            v27 = (struct s_1459b17d0_36 *)sub_144dd7540(v26);
            if (v27 != NULL && (v27->f0x12_8 & 0x20) != 0) {
                return;
            }
            if ((uint8_t)a4 == 0 && a3->f0x38_8 == 0) {
                if ((uint8_t)sub_144db7b20(v26) != 0) {
                    return;
                }
            }
        }
        v28 = (struct class_14666b350 *)sub_14130ca10();
        if (v28 == NULL) {
            v29 = *(uint128_u *)a1;
            local_1e8 = 0;
            local_1c8 = 0;
            local_1d0 = 0;
            local_1d8 = 0;
            local_1e0 = 0;
            v30 = (uint64_t)local_1a8;
            v28 = NULL;
        } else {
            ((struct class_14666b350 *)(v28))->ctor(v6, 10, 0);
            v29 = *(uint128_u *)a1;
            local_1c8 = 0;
            local_1d0 = 0;
            local_1d8 = 0;
            local_1e0 = 0;
            local_1e8 = 0;
            v30 = (uint64_t)local_1a8;
        }
        *(uint128_t *)v30 = v29;
        sub_141a5f680(((struct s_141322e40_0 *)(v30)), ((struct s_1400016d0_33 *)(v28)), 209, 0.0, local_1e8, __noarg, local_1d8, local_1d0, local_1c8);
    }
    return;
}
