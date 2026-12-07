#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437d4bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

uint64_t sub_1437d4bb0(struct s_1437d4bb0_0 *a1)
{
    return sub_1437d4bd0(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64);
}

uint64_t sub_1437d4bd0(struct s_1437d4bd0_0 *a1, struct s_1437d4bd0_1 *a2, void *a3)
{
    struct s_142976960_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142976960_0 *)sub_14549d080(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a2, a2->f0xc0_16, 0x20027, 1, 1, 1, 1, 5);
        v1 = (struct s_142976960_0 *)sub_14549d080(a2->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    if (a1->f0x38_16 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    for (;;) {
        sub_142976960(v1, *(uint64_u *)(a1->f0x30_64 + (v2 << 3)), a3);
        v3 = a1->f0x38_16;
        v2 = v2 + 1;
        if (v2 >= v3) {
            return v3;
        }
    }
}
