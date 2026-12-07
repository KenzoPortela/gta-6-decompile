#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"
#include "americas/src/sub_story/game/script/script_14487d2a0.h"

struct class_146688fa0 *class_146688fa0::ctor(uint64_t a2)
{
    struct class_146688fa0 *self = this;
    self->f0x8_64 = a2;
    self->f0x10_8 = self->f0x10_8 & 0xfc;
    self->f0x18_64 = 0;
    self->vt = ((struct class_146688fa0_vtbl *)((void *)&g_146688fa0));
    sub_140e4d650(((struct s_1404f8150_0 *)(((char *)((void *)self)) + 32)));
    self->f0x60_32 = 0x1ffff;
    self->f0x70_64 = (uint64_t)&self->f0x78_64;
    self->f0x68_64 = 4;
    self->f0x78_64 = 0;
    self->f0xa8_64 = 0;
    self->f0xd8_64 = 0;
    self->f0x108_64 = 0;
    self->f0x138_64 = 2;
    self->f0x140_32 = 0x1ffff;
    self->f0x150_64 = 0;
    self->f0x158_8 = 0;
    return self;
}
