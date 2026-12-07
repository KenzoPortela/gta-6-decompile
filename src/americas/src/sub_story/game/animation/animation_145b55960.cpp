#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55960.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"

struct class_1461fdf30 *class_1461fdf30::ctor()
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1461fdf30_vtbl *)((void *)&g_1461fdf30));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_16 = 0;
    sub_145b559b0(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    memset(((char *)((void *)this)) + 112, 0, 520);
    return this;
}

struct s_145b559b0_0 *sub_145b559b0(struct s_145b559b0_0 *a1)
{
    a1->f0x20_64 = 0;
    sub_145540ef0(a1, 8192, 16);
    return a1;
}
