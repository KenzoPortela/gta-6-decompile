#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14031ffa0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14031fea0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

struct s_14031ffa0_16 *sub_14031ffa0(void)
{
    struct s_14031ffa0_16 *v1;

    v1 = (struct s_14031ffa0_16 *)sub_144e333d0(96, 0, 1, 0);
    ((struct class_1461ce260 *)((struct class_1461ce260 *)v1))->ctor();
    v1->f0x58_64 = 0;
    return v1;
}

struct class_1461ce260 *class_1461ce260::ctor()
{
    struct class_1461ce260 *self = this;
    *(v256_u *)(((char *)((void *)self)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    self->f0x40_64 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)self))->ctor_2();
    self->f0x38_64 = 0;
    self->vt = ((struct class_1461ce260_vtbl *)((void *)&g_1461ce260));
    return self;
}
