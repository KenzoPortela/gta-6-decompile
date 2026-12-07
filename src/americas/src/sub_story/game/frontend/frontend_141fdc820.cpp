#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdc820.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/renderer/renderer_141fdc550.h"

struct class_14637bdf0 *class_14637bdf0::ctor()
{
    struct class_14637bdf0 *self = this;
    ((struct class_14637d140 *)((struct class_14637d140 *)self))->ctor();
    ((struct class_14637ff80 *)((struct class_14637ff80 *)&self->f0x70_64))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0xb0_32 = 0;
    self->f0x70_64 = (uint64_t)&g_146383250;
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637bdf0));
    *(uint128_t *)(((char *)((void *)self)) + 224) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 236) = 0;
    self->f0xfc_32 = 0x1ffff;
    self->f0x104_32 = 0;
    self->f0x108_8 = 0;
    return self;
}
