#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_1438aa490(struct class_146519000 *a1)
{
    struct s_1438aa490_32 *v1;
    uint32_t v2, v6, v8, v9, v11, v13, v15, v16;
    struct s_14529f360_0 *v3;
    void *v4;
    uint64_t v5, v12;
    struct s_1438aa490_33 *v7;
    struct s_1453b7c50_0 *v10;
    struct s_1438aa490_35 *v14;

    sub_144ecf9d0(a1);
    v1 = (struct s_1438aa490_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, (void *)a1 + 1808) != 0) {
            v4 = (void *)sub_144e591d0(v2);
            if (v4 != NULL) {
                sub_1403f1d70(v4, 1, 5000, 0);
            }
            if (!(a1->f0xd4_f32 > 2.0f)) {
                sub_144ecf9b0(); return;
            }
            v5 = 0;
            sub_141459430(a1, v5);
            sub_144ecf9b0(); return;
        }
    }
    v6 = a1->f0x608_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14ab7f648;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = v7->f0x30_32;
            if ((v9 & v11) != v11) {
                v10 = NULL;
            } else {
                v10 = (struct s_1453b7c50_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
    } else {
        v10 = NULL;
    }
    if ((uint32_t)sub_1438b3070(a1, v10) != 6) {
        sub_1438b31d0(a1);
        sub_1438b3230(a1);
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x4c0000) {
        v12 = sub_144e371c0(v1->f0x9c_32) + 20;
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
    }
    sub_140da6760(v1);
    if ((uint8_t)sub_14145a6e0(a1) != 0) {
        v5 = 31;
        sub_141459430(a1, v5);
        sub_144ecf9b0(); return;
    }
    v13 = a1->f0x1e8_32;
    if (v13 == 0x1ffff) {
        sub_1408faca0(a1);
        sub_144ecf9b0(); return;
    }
    v14 = *(ptr_u *)&g_14ab7f648;
    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
    if ((v13 ^ v15) <= 0x1ffff) {
        v16 = v14->f0x30_32;
        if ((v15 & v16) == v16 && v14->f0x0_64 != 0) {
            sub_14145f0e0(a1);
            sub_144ecf9b0(); return;
        }
    }
    sub_1408faca0(a1);
    sub_144ecf9b0(); return;
}
