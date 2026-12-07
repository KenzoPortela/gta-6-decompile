#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6f20.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/network/network_145ab6f70.h"

struct class_14654c9e0 *class_14654c9e0::ctor(uint32_t a2, struct s_143dbb130_1 *a3)
{
    struct class_14654c9e0 *self = this;
    ((struct class_14654c9d0 *)((struct class_14654c9d0 *)self))->ctor(a2);
    self->vt = ((struct class_14654c9e0_vtbl *)((void *)&g_14654c9e0));
    self->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    *(uint128_u *)&self->f0x10_8 = *(uint128_u *)a3;
    self->f0x20_64 = a3->f0x10_64;
    return self;
}
