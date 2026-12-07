#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int8_t sub_14362f9d0(struct s_14362f9d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_14362f9d0_32 *v2;
    struct s_14362f9d0_33 *v3;
    uint64_t v5, v9, v11, v12;
    struct s_14362f9d0_35 *v8;
    struct s_14362f9d0_34 *v10;
    uint8_t v13;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14362f9d0_32 *)sub_1451e6790(v1);
    if (v2 != NULL) {
        v3 = (struct s_14362f9d0_33 *)sub_140327dc0(v2->f0x10_64);
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            if (v4 != 0) {
                if ((uint32_t)sub_144dc06c0(v4) <= 999) {
                    v5 = sub_1452f70d0(v3->f0x18_32, v3->f0x1c_32, 0, 0);
                    v6 = (uint32_t)v5 - 2;
                    if (v6 <= 9) {
                        if (((uint32_t)599 >> (v6 & 0x1f)) & 1) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    if (a2 != 0) {
        v7 = v1;
        v8 = (struct s_14362f9d0_35 *)sub_144fa1860(v7);
        v9 = (uint32_t)v8->f0xe48_64 & 0x800;
        return (((uint32_t)v8->f0xe40_64 & 0x14) | v9) != 0;
    }
    v10 = (struct s_14362f9d0_34 *)sub_144d9f7c0(v1);
    if (v10 == NULL) {
        v7 = v1;
        v8 = (struct s_14362f9d0_35 *)sub_144fa1860(v7);
        v9 = (uint32_t)v8->f0xe48_64 & 0x800;
        return (((uint32_t)v8->f0xe40_64 & 0x14) | v9) != 0;
    }
    if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) == 0) {
        v11 = ((int8_t (*)(FD_ANYARGS))sub_140b8eed0)(v10, 0, 0);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        v7 = a1->f0x9c_32;
    } else {
        v12 = ((int8_t (*)(FD_ANYARGS))sub_140002070)(v10->f0x149c_32, v10->f0x14a0_32, 0);
        v13 = 1;
        if ((uint8_t)v12 == 0) {
            return v13;
        }
        v7 = v1;
    }
    v8 = (struct s_14362f9d0_35 *)sub_144fa1860(v7);
    v9 = (uint32_t)v8->f0xe48_64 & 0x800;
    return (((uint32_t)v8->f0xe40_64 & 0x14) | v9) != 0;
}
