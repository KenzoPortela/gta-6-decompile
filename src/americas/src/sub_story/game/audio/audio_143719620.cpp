#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143719620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a0f0.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/audio/audio_143719590.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int8_t class_1464f7fd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719620_32 *v1;
    struct s_1453fb7b0_0 *v2;
    struct s_143719620_33 *v3;
    uint32_t v4, v9, v10;
    uint64_t v5, v8, v12, v14, v15;
    struct s_143719620_34 *v6;
    struct s_143719620_37 *v7;
    int32_t v11;
    uint16_t v13;

    v1 = (struct s_143719620_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143719620_33 *)sub_1453fb7b0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_1450e1ce0(v4, v1, 1, 1, 0);
    if ((uint32_t)v5 == -1) {
        return 0;
    }
    v6 = (struct s_143719620_34 *)sub_144eb3780(v4);
    v7 = (struct s_143719620_37 *)sub_14096f750(((struct s_140217560_33 *)(*(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 248) + 8))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v6->f0x8_64;
    v9 = (uint32_t)sub_1451ede30(((struct s_140217560_32 *)(sub_144db62a0(v8))), (uint32_t)v5);
    if ((int32_t)v9 < 0 || v9 >= v7->f0x18_16) {
        v10 = 0xffffffff;
    } else {
        v11 = this->f0x14_32;
        v12 = v7->f0x10_64 + ((uint64_t)v9 << 5);
        v13 = *(uint16_u *)(v12 + 16);
        if (((v11 >= v13) | (v13 == 0)) != 0) {
            v10 = 0xffffffff;
        } else {
            v14 = sub_14147a0f0(*(uint32_u *)(*(uint64_u *)(v12 + 8) + (uint64_t)(uint32_t)v11 * 12 + 4));
            if (v14 == 0) {
                v10 = 0xffffffff;
            } else {
                v10 = (uint32_t)sub_1420b20e0(v8, v14);
            }
        }
    }
    if ((uint8_t)sub_1451edeb0(v8, v10) != 0) {
        v15 = ((uint64_t)(sub_144db6390(((char *)((void *)v6)) + 64, v10)));
        if (v15 != 0) {
            return 1;
        }
    }
    return 0;
}
