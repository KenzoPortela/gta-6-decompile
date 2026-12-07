#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feae70.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

uint64_t sub_144feae70(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = *(ptr_u *)&g_148fcf800;
    return *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
}
