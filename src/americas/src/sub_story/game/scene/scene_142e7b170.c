#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7b170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/physics/physics_1455b8ae0.h"

int32_t sub_142e7b170(void *a1)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)sub_1455b8ae0();
    v2 = 0;
    while (v1 != v2) {
        sub_144e6a930(*(uint64_u *)a1, v2, 4, 0);
        v3 = v2 + 1;
        v2 = v3;
    }
    return sub_144e6a4b0(*(uint64_u *)a1, 0xffffffff);
}
