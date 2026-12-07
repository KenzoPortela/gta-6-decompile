#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#include "americas/src/sub_story/game/system/system_141b4d920.h"
#include "americas/src/sub_story/game/system/system_141b4d9f0.h"
#include "americas/src/sub_story/game/system/system_142474940.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

uint64_t sub_145861b40(void)
{
    struct class_1461e06a0 *v1;

    v1 = (struct class_1461e06a0 *)((uint64_t (*)(FD_ANYARGS))sub_145861ba0)(0x47ac0, 64);
    if (v1 == NULL) {
        if ((uint8_t)sub_141b4d9f0(0, 0) != 0) {
            return 0;
        }
    } else {
        ((struct class_1461e06a0 *)(v1))->ctor();
        if ((uint8_t)sub_141b4d9f0(v1, 0) != 0) {
            return (uint64_t)v1;
        }
    }
    sub_142474940(v1);
    return 0;
}

uint64_t sub_145861ba0(uint64_t a1)
{
    return ((uint64_t)(memset(((void *)(sub_144d9c160(a1))), 0, a1)));
}

struct class_1461e06a0 *class_1461e06a0::ctor()
{
    struct class_1461e06a0 *self = this;
    ((struct class_1461e0480 *)((struct class_1461e0480 *)self))->ctor();
    self->vt = ((struct class_1461e06a0_vtbl *)((void *)&g_1461ecea0));
    self->f0x12330_64 = 0;
    self->f0x123b0_64 = 0;
    self->f0x12410_64 = 0;
    self->f0x12418_8 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&self->f0x12698_64))->ctor_2();
    self->f0x126d0_64 = 0;
    self->f0x12698_64 = (uint64_t)&g_1461e0360;
    sub_141b4d920(((struct s_141b4d920_0 *)(((char *)((void *)self)) + 0x12780)));
    self->vt = ((struct class_1461e06a0_vtbl *)((void *)&g_1461e06a0));
    return self;
}
