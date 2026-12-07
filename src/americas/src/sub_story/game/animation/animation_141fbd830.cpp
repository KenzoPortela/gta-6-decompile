#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fbd830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140a777d0.h"
#include "americas/src/sub_story/game/animation/animation_141fbd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146316b60 *class_146316b60::vf8()
{
    struct class_146316b60 *v1;

    v1 = (struct class_146316b60 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14630fe20 *)((struct class_14630fe20 *)v1))->ctor(this->f0x10_64);
        v1->vt = ((struct class_146316b60_vtbl *)((void *)&g_146316b60));
        v1->f0x8_64 = (uint64_t)&g_146316bb8;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    }
    return v1;
}
