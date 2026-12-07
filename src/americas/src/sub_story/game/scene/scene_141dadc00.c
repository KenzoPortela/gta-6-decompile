#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dadc00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/physics/physics_145ba5fd0.h"

void *sub_141dadc00(uint32_t a1, struct s_145ba5fd0_1 *a2)
{
    struct s_141dadc00_32 *v1;
    uint8_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint32_t local_14;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149e70080;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x4_8;
    if (v2 == 0) {
        return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)v1 + (v3 << 3);
        if (*(uint32_u *)(v4 + 8) == a1) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
        }
    }
    sub_144dd3330(*(uint32_u *)(v4 + 12), &local_14);
    v5 = (void *)sub_145ba5fd0(local_14, a2);
    if (v5 != NULL) {
        return v5;
    }
    return sub_144e7e0f0(sub_144ddb100(0), 0x7fde384c, 67);
}
