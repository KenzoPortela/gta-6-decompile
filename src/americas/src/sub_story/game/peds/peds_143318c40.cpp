#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143318c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f04c0 *class_1463f04c0::deleting_dtor(uint32_t a2)
{
    struct class_1463f04c0 *self = this;
    self->vt = ((struct class_1463f04c0_vtbl *)((void *)&g_1463f04c0));
    self->f0x4b0_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x4b0_64))->dtor();
    self->f0x460_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x460_64))->dtor();
    self->f0x410_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x410_64))->dtor();
    self->f0x3e8_64 = (uint64_t)&g_1463efda0;
    self->f0x398_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x398_64))->dtor();
    self->f0x370_64 = (uint64_t)&g_1463efda0;
    self->f0x320_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x320_64))->dtor();
    self->f0x2f8_64 = (uint64_t)&g_1463efda0;
    self->f0x2a8_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x2a8_64))->dtor();
    self->f0x280_64 = (uint64_t)&g_1463efda0;
    self->f0x230_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x230_64))->dtor();
    self->f0x208_64 = (uint64_t)&g_1463efda0;
    self->f0x1b8_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x1b8_64))->dtor();
    self->f0x190_64 = (uint64_t)&g_1463efda0;
    self->f0x140_64 = (uint64_t)&g_1463f03c0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)&self->f0x140_64))->dtor();
    ((struct class_1463efe40 *)((struct class_1463efe40 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 0);
    }
    return self;
}
