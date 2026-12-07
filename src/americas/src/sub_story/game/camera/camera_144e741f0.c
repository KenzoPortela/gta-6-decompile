#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e741f0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int32_t sub_144e741f0(struct s_144e741f0_0 *a1, void *a2)
{
    v256_t v1;
    uint32_t v2;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 64) = v1;
    v2 = *(uint32_u *)&g_14abbef44;
    a1->f0x160_32 = v2;
    return v2;
}
