#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb7f30.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/animation/animation_1457510e0.h"

struct class_1461ab7f8 *class_1461ab7f8::ctor(void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct class_1461ab7f8 *self = this;
    void *v1;
    uint32_t local_24;

    v1 = (void *)a5;
    self->vt = ((struct class_1461ab7f8_vtbl *)((void *)&g_1461981b8));
    local_24 = *(uint32_u *)a2;
    ((struct class_1461aad00 *)((struct class_1461aad00 *)&self->f0x8_64))->ctor(&local_24);
    self->vt = ((struct class_1461ab7f8_vtbl *)((void *)&g_1461ab7f8));
    self->f0x8_64 = (uint64_t)&g_1461ab800;
    self->f0x20_64 = (uint64_t)&g_1461ab880;
    self->f0x4b8_64 = (uint64_t)&g_1461ab950;
    self->f0x4c0_64 = (uint64_t)&g_1461ab960;
    self->f0x4c8_64 = 0;
    self->f0x4d0_32 = a4;
    self->f0x4d4_32 = *(uint32_u *)v1;
    sub_1457510f0(((char *)((void *)self)) + 1224, ((char *)((void *)self)) + 1228, *(uint64_u *)a3, 0);
    return self;
}
