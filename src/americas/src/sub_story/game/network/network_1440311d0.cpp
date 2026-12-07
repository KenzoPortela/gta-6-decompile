#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440311d0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144030100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658ead0 *sub_1440311d0(void)
{
    struct class_14658ead0 *v1;

    v1 = (struct class_14658ead0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_14658ead0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144031200(uint64_t a1, struct class_14658ead0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658ead0 *)(a2))->ctor(); return;
}

struct class_14658ead0 *class_14658ead0::ctor()
{
    struct class_14658ead0 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6;

    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 192;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)self)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 128;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)self)) + 96;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v5 = ((char *)((void *)self)) + 64;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = ((char *)((void *)self)) + 32;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)self))->ctor();
    self->f0xf8_32 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 212) = v256(0, 0, 0, 0);
    self->vt = ((struct class_14658ead0_vtbl *)((void *)&g_14658ead0));
    self->f0x100_8 = 1;
    return self;
}
