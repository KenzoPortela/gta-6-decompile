#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1413b3550(struct s_1413b3550_0 *a1, struct s_14086c990_2 *a2, struct s_14086c990_3 *a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = VCALL(a1, 21)(a1);
        v2 = sub_14086c990(*(uint64_u *)(a1->f0x20_64 + 96), v1 + 16, a2, a3, v3);
    }
    return v2;
}
