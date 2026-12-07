#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f7440.h"
#include "americas/src/sub_story/game/streaming/streaming_1417887b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0b90 *sub_1422f7440(void)
{
    struct class_1461b0b90 *v1;

    v1 = (struct class_1461b0b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461b0b90 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f7470(uint64_t a1, struct class_1461b0b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b0b90 *)(a2))->ctor(); return;
}

struct class_1461b0b90 *class_1461b0b90::ctor()
{
    struct class_1461b0b90 *self = this;
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_1461abe30 *)((struct class_1461abe30 *)self))->ctor();
    self->f0x30_32 = 0;
    self->vt = ((struct class_1461b0b90_vtbl *)((void *)&g_1461b0b90));
    self->f0x10_64 = (uint64_t)&g_1461abf28;
    self->f0x18_64 = (uint64_t)&g_1461abf38;
    return self;
}
