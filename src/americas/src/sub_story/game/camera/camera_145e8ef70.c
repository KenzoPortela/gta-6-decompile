#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8ef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

void sub_145e8ef70(void *a1)
{
    struct s_145e8ef70_32 *v1;
    struct s_145e8ef70_33 *v2;
    void *v3, *v4, *v5, *v6, *v8;
    uint64_t v7;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_145e8ef70_32 *)sub_1459284d0(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e8ef70_33 *)sub_144f3a220(v1->f0xe80_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            sub_144153eb0(v1->f0x12e0_8); return;
        }
    }
    if (v1->f0x1260_32 != 7) {
        sub_14127f330(v1, sub_141a02e60()); return;
    }
    v3 = (void *)v1->f0x12f0_64;
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 5)(v3);
        v5 = (void *)VCALL(v4, 2)(v4);
        v6 = (void *)sub_140a54d90();
        v7 = VCALL(v6, 5)(v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5, v7)   == 0) {
            return;
        }
        v8 = (void *)sub_140a54d90();
        VCALL(v8, 18)(v8, v1->f0x12f0_64);
    }
    sub_144153d60(v1->f0x12e0_8); return;
}
