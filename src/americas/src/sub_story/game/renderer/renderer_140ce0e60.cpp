#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0e60.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655d0b0 *class_14655d0b0::vf1()
{
    struct class_14655d0b0 *v1;
    v256_t v2;

    v1 = (struct class_14655d0b0 *)sub_144f97130(64);
    *(uint128_t *)(((char *)((void *)v1)) + 48) = 0;
    v1->vt = ((struct class_14655d0b0_vtbl *)((void *)&g_14655d0b0));
    v2 = *(v256_u *)(((char *)((void *)this)) + 8);
    *(v256_u *)(((char *)((void *)v1)) + 25) = *(v256_u *)(((char *)((void *)this)) + 25);
    *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
    return v1;
}
