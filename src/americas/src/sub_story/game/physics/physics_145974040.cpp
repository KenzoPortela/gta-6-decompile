#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145974040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/physics/physics_1459740d0.h"

void sub_145974040(uint64_t a1, struct class_146641990 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641990 *)(a2))->ctor(); return;
}

struct class_146641990 *class_146641990::ctor()
{
    ((struct class_146641970 *)((struct class_146641970 *)this))->ctor();
    this->vt = ((struct class_146641990_vtbl *)((void *)&g_146641990));
    this->f0x58_64 = 0;
    return this;
}

struct class_146641970 *class_146641970::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641970_vtbl *)((void *)&g_146641970));
    sub_1459740d0(((struct s_1408d8770_0 *)(((char *)((void *)this)) + 48)));
    sub_1459740d0(((struct s_1408d8770_0 *)(((char *)((void *)this)) + 64)));
    this->f0x50_8 = 0;
    return this;
}
