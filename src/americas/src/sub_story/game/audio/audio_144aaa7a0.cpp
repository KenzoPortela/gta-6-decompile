#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/animation/animation_140cfe9c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/stats/stats_145292f10.h"

int32_t sub_144aaa7a0(struct s_144aaa7a0_0 *a1)
{
    uint64_t v1, v2, v8, v9;
    struct s_144aaa7a0_32 *v3;
    struct s_144aaa7a0_33 *v4;
    struct s_144e682e0_0 *v5;
    uint32_t v6;
    void *v7;
    uint8_t local_a0[32];
    uint8_t local_68[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_a0 = v1;
    *(uint64_u *)&local_a0[8] = v2;
    if (v1 == 0) {
        return 3;
    }
    v3 = (struct s_144aaa7a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_a0)));
    if (v3 == NULL) {
        return 3;
    }
    v4 = (struct s_144aaa7a0_33 *)sub_144e68150(v3->f0x9c_32);
    if (v4 == NULL) {
        return 3;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_41();
    if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_a0))) == 0) {
        return 3;
    }
    v5 = ((struct class_1463e2310 *)(*(ptr_u *)&local_a0[24]));
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_102();
    for (;;) {
        if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_68))) == 0) break;
        v6 = v4->f0x46c_32;
        if (v6 == 0) continue;
        v7 = (void *)v4->f0x470_64;
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        do {
            if ((uint8_t)sub_1432eb7c0(((void *)(*(uint64_u *)&local_68[32])), *(uint32_u *)(((char *)(v7)) + v9)) != 0) {
                return 0;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    return 2;
}
