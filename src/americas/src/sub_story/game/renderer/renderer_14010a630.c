#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

int32_t sub_14010a630(struct s_14010a630_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144f485a0(a1);
    if (v1 == 0) {
        return sub_1407e0060(*(uint64_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24), a2);
    }
    local_14 = 0xffffffff;
    sub_14006feb0(*(uint64_u *)v1, a2, &local_14);
    return local_14;
}
