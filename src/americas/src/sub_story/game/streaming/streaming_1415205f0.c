#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1415205f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int8_t sub_1415205f0(struct s_1415205f0_0 *a1)
{
    uint32_t v1;
    struct s_1415205f0_32 *v2;
    struct s_1415205f0_33 *v3;
    uint64_t v4, v5, v7;
    struct s_1415205f0_34 *v6;
    struct s_1415205f0_35 *v8;
    struct s_1415205f0_36 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1415205f0_32 *)sub_144e58980(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1415205f0_33 *)sub_144eb3780(v2->f0x9c_32);
    v4 = sub_1450e1d80((void *)v3 + 64, a1);
    if (v2->f0x30_8 == 2) {
        if ((uint8_t)sub_141520700(v2->f0x68_32) == 0) {
            return 0;
        }
        v5 = sub_1450e1670(v2, (uint32_t)v4, 13);
        if ((uint8_t)sub_14092e5d0(v2, (uint32_t)v5) == 0) {
            return 0;
        }
        v6 = (struct s_1415205f0_34 *)sub_144dd7540(v1);
        v7 = sub_140225900(v2, (uint32_t)v4);
        if (v6 != NULL && (uint8_t)v7 == 0 && (int32_t)v6->f0x550_32 >= 0) {
            v8 = (struct s_1415205f0_35 *)sub_14096f9f0(v2, (uint32_t)v5);
            if (v8 != NULL) {
                if ((uint8_t)sub_144dc4670(v2, v8, 0, 0) != 0) {
                    if ((v8->f0x5a_8 & 0x40) != 0) {
                        return 0;
                    }
                    if ((*(uint8_t *)(v8->f0x8_64 + 24) & 4) != 0 || v8->f0x18_32 != 3) {
                        return 0;
                    }
                }
            }
        }
    }
    v9 = (struct s_1415205f0_36 *)sub_1451eddb0(v3->f0x8_64, (uint32_t)v4);
    if (v9 != NULL) {
        return v9->f0x1d_8 & 1;
    }
    return 0;
}

int8_t sub_141520700(float a1)
{
    return a1 > 0.85f;
}
