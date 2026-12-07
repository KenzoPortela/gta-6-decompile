#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c59c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/network/network_14178fb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"

uint64_t class_1465c4300::vf6()
{
    struct class_1465c4300 *self = this;
    sub_14178fc10(self);
    return VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9d690, 0);
}
