#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145855040.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/scene/scene_1458550d0.h"
#include "americas/src/sub_story/game/scene/scene_145855100.h"

struct class_14637ca10 *class_14637ca10::ctor()
{
    struct class_14637ca10 *self = this;
    ((struct class_14637d140 *)((struct class_14637d140 *)self))->ctor();
    ((struct class_14637ff80 *)((struct class_14637ff80 *)&self->f0x70_64))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0xb0_32 = 0;
    self->f0x70_64 = (uint64_t)&g_146380940;
    self->f0xc0_64 = 0;
    sub_145855100(((struct s_14005bce0_43 *)(((char *)((void *)self)) + 208)));
    self->vt = ((struct class_14637ca10_vtbl *)((void *)&g_14637ca10));
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    sub_1458550d0(((struct s_140052c00_37 *)(((char *)((void *)self)) + 288)));
    self->f0x160_32 = 0;
    self->f0x164_8 = 0;
    return self;
}
