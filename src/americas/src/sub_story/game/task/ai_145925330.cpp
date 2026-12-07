#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_14179e880.h"
#include "americas/src/sub_story/game/task/ai_14402af60.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1459252f0.h"

int32_t sub_145925330(struct s_145925330_0 *a1, struct s_145925330_1 *a2)
{
    uint32_t v1, v4;
    struct s_145925330_32 *v2;
    struct s_144fe0120_0 *v3;
    uint64_t v5, v6;
    uint8_t local_50[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_145925330_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x14_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_144fe0120_0 *)sub_1459252f0(v1, a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fe0120(v3, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = ((uint64_t)(sub_144fc0920(v4)));
    if (v5 != 0) {
        if ((uint8_t)sub_14402af60(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 368))), v5) != 0) {
            return 0;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_8();
    if ((uint8_t)sub_144e681a0(v4, ((struct s_144e68240_1 *)(local_50))) == 0) {
        v6 = sub_144fd55e0(a2->f0x9c_32);
        return v6;
    }
    if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_50[32])), 3) == 0) {
        if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_50[32])), 5) == 0) {
            if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_50[32])), 2) == 0) {
                if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_50[32])), 1) == 0) {
                    return 0;
                }
            }
        }
    }
    v6 = sub_144fd55e0(a2->f0x9c_32);
    return v6;
}
