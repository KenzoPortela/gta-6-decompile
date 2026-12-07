#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6c700.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a1460 *sub_145b6c700(void)
{
    struct class_1461a1460 *v1;

    v1 = (struct class_1461a1460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 8);
    if (v1 != NULL) {
        ((struct class_1461a1460 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a1460 *class_1461a1460::ctor()
{
    struct class_1461a1460 *self = this;
    uint32_t v1;

    ((struct class_14630f060 *)((struct class_14630f060 *)self))->ctor();
    self->vt = ((struct class_1461a1460_vtbl *)((void *)&g_1461a1460));
    self->f0x8_64 = (uint64_t)&g_1461a1648;
    self->f0x10_64 = (uint64_t)&g_1461a1658;
    self->f0x18_64 = (uint64_t)&g_1461a1668;
    self->f0x20_64 = (uint64_t)&g_1461a1678;
    self->f0x28_64 = (uint64_t)&g_1461a1688;
    *(v256_u *)(((char *)((void *)self)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 376) = v256(0, 0, 0, 0);
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 8);
    return self;
}
