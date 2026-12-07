#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140136050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14042a700.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_140136050(struct s_140136050_0 *a1)
{
    uint8_t v1, v4;
    uint32_t v2;
    struct s_140136050_33 *v3;
    struct s_140136050_32 *v5;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 4) {
            return 0;
        }
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v2) != 0) {
            v3 = (struct s_140136050_33 *)sub_144de6230(v2);
            if (v3 != NULL) {
                v4 = 1;
                if (v3->f0x30_8 == 3) {
                    return v4;
                }
            }
        }
    } else {
        v5 = (struct s_140136050_32 *)sub_144fab120(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = sub_14042a700(v5->f0x8_64);
            v4 = 1;
            if ((uint8_t)v6 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
