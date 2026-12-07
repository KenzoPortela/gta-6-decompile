#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418295d0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/network/network_141213170.h"

struct class_1466b1e60 *class_1466b1e60::ctor(struct class_146714218 *a2, struct s_1418295d0_2 *a3)
{
    struct class_1466b1e60 *self = this;
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(((struct s_140fdecc0_1 *)(a2)));
    self->vt = ((struct class_1466b1e60_vtbl *)((void *)&g_1466b1e60));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x250_64))->ctor();
    self->f0x250_64 = (uint64_t)&g_1462b08f0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = 0;
    self->f0x294_32 = a3->f0x44_32;
    self->f0x298_32 = 0;
    self->f0x29c_8 = 0;
    self->f0x2b0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    self->f0x2b4_32 = a3->f0x64_32;
    self->f0x2b8_32 = 0;
    self->f0x2bc_8 = 0;
    self->f0x2d0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d4_32 = a3->f0x84_32;
    self->f0x2d8_32 = 0;
    self->f0x2dc_8 = 0;
    self->f0x2f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f4_32 = a3->f0xa4_32;
    self->f0x2f8_32 = 0;
    self->f0x2fc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 768) = 0;
    self->f0x310_32 = a3->f0xc0_32;
    *(uint128_u *)(((char *)((void *)self)) + 792) = 0;
    self->f0x328_32 = a3->f0xd8_32;
    *(uint128_t *)(((char *)((void *)self)) + 816) = 0;
    self->f0x340_32 = a3->f0xf0_32;
    *(uint128_u *)(((char *)((void *)self)) + 840) = 0;
    self->f0x358_32 = a3->f0x108_32;
    self->f0x370_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 864) = 0;
    self->f0x374_32 = a3->f0x124_32;
    self->f0x378_32 = 0;
    self->f0x37c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_8 = a3->f0x140_8;
    *(uint128_t *)(((char *)((void *)self)) + 928) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 944) = *(uint128_t *)(((char *)((void *)a3)) + 352);
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 976) = *(uint128_t *)(((char *)((void *)a3)) + 384);
    self->f0x424_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1072) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 992) = 0;
    self->f0x420_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1024) = v256(0, 0, 0, 0);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x222;
    if ((*(uint8_t *)&g_14a955054 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x400000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000000);
    }
    return self;
}
