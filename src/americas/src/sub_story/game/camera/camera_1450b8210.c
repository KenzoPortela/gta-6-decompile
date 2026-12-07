#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

void *sub_1450b8210(uint32_t a1)
{
    struct s_144e6cf90_0 *v1;

    v1 = *(ptr_u *)(g_14801dad8 + ((uint64_t)a1 << 3));
    return *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
}
