#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd060.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a650.h"

int8_t sub_140cdd060(void)
{
    struct s_140cdd060_32 *v1;
    uint8_t local_10[8];

    v1 = ((struct s_140cdd060_32 *)(*(ptr_u *)&g_14ab760a0));
    ((struct class_146567010 *)(v1))->sub_140cdd0a0(((struct class_146186550 *)(v1)), (uint32_t)(int16_t)v1->f0x744_16);
    sub_140644b10(((struct s_140005030_32 *)(local_10)), 0);
    sub_140cdd0f0();
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return 1;
}

void class_146567010::sub_140cdd0a0(struct class_146186550 *a2, uint32_t a3)
{
    struct class_146567010 *self = this;
    self->f0x718_64 = (uint64_t)a2;
    self->f0x720_32 = a3;
    self->f0x4d8_64 = (uint64_t)sub_14402a650;
    self->f0x4e0_32 = 0;
    self->f0x4e4_16 = 1284;
    self->f0x4e0_16 = 1;
    self->f0x4f8_64 = (uint64_t)&self->f0x4d8_64;
    return;
}
