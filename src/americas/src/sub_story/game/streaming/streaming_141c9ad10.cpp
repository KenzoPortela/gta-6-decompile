#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/text/text_145999630.h"

struct class_1463f1b30 *class_1463f1b30::ctor()
{
    struct class_1463f1b30 *self = this;
    uint64_t v1;

    ((struct class_1463f1ac0 *)((struct class_1463f1ac0 *)self))->ctor();
    self->vt = ((struct class_1463f1b30_vtbl *)((void *)&g_1463f1b30));
    self->f0x4e0_64 = 0;
    self->f0x4e8_32 = 0;
    v1 = 1264;
    do {
        *(uint128_u *)(((char *)((void *)self)) + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 5120);
    sub_141c9ae00(((struct s_140005030_32 *)(((char *)((void *)self)) + 5120)));
    self->f0x2014_64 = 0;
    self->f0x201c_32 = 0;
    ((struct class_1463948f0 *)((struct class_1463948f0 *)&self->f0x2020_64))->ctor();
    self->f0x2020_64 = (uint64_t)&g_1463f2840;
    self->f0x2028_32 = 0;
    self->f0x202c_8 = 1;
    self->f0x2038_64 = 0;
    self->f0x2040_32 = 0;
    self->f0x2048_32 = 0;
    self->f0x2008_32 = 0;
    self->f0x2030_32 = 0;
    self->f0x2034_8 = 1;
    self->vt->vf13(self);
    return self;
}

int32_t sub_141c9ade0(struct class_1463f1b30 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x200c_8 = a2;
    a1->f0x2010_32 = v1;
    return v1;
}

struct s_141c9ae00_0 *sub_141c9ae00(struct s_141c9ae00_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 129;
    do {
        *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) - 508) = v1 - 129;
        *(uint64_u *)(((char *)((void *)a1)) + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 385);
    return a1;
}
