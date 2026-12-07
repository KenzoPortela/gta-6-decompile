#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417db140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_14467a660.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_1417db140(struct class_14665f830 *a1, struct s_1417db140_1 *a2, struct s_145224ba0_0 *a3)
{
    uint32_t v1;
    struct s_1417db140_32 *v2;
    uint64_t v3, v6;
    struct s_1417db140_33 *v4;
    struct s_145224ba0_1 *v5;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1417db140_32 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        if ((v2->f0xe48_8 & 0x20) != 0) {
            return 1;
        }
    }
    v3 = ((uint64_t)(sub_144fdf400(v1)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1417db140_33 *)sub_140c60ea0(((struct s_140be7c60_0 *)(v3 + 880)));
    if (v4 != NULL) {
        v5 = (struct s_145224ba0_1 *)VCALL(v4, 57)(v4);
        if (v5 != NULL) {
            sub_145224ba0(a3, v5, 0);
            if ((uint8_t)sub_145311e80(a3) != 0) {
                v6 = ((struct class_14665f830 *)(a1))->vf72(a2, v4);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
