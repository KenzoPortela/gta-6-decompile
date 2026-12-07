#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af69b0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae220.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2090.h"

struct class_14671fad0 *class_14671fad0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671fad0_vtbl *)((void *)&g_14671fad0));
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    return this;
}
