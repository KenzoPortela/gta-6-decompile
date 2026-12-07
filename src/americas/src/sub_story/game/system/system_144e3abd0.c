#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3abd0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

void *sub_144e3abd0(void)
{
    struct s_144e6cf90_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab1a5b8;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    }
    return v2;
}
