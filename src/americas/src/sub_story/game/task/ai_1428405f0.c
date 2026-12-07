#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428405f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"

int8_t sub_1428405f0(struct s_140088980_1 *a1, struct s_1428405f0_1 *a2)
{
    struct s_144f01450_0 *v1;
    struct s_140088980_0 *v2;
    struct s_1428405f0_32 *v3;
    int32_t v4;
    uint64_t v5;
    uint8_t local_1a[2];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v2 = (struct s_140088980_0 *)sub_144f01450(v1);
    if (v2 == NULL) {
    L_b13:
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    if ((uint8_t)sub_140088980(v2, a1) == 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    if ((uint8_t)sub_144f3add0(v2, 36) != 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 1;
    }
    if ((uint8_t)sub_144f3ad40(v2) == 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    v3 = (struct s_1428405f0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v3 != NULL && (v3->f0x3c5_8 & 0x40) != 0) {
        v4 = v3->f0x3b8_32;
        if (v4 < 1) goto L_b13;
        v5 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16 == 0x16e0000) break;
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) goto L_b13;
        }
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 1;
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return 0;
}
