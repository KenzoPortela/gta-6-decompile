#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/network/network_144d9d900.h"

void class_146567010::sub_1400042c0(struct s_1402b5780_2 *a2)
{
    struct class_146567010 *self = this;
    uint16_t v1;
    struct class_146186550 *v2;
    uint32_t v3;

    sub_144d9d900(((struct s_140b7a920_0 *)(*(uint64_u *)&g_149975a40)));
    self->f0x4f8_64 = 0;
    v1 = atomic_add16((uint64_t)&self->f0x4e0_16, 0xffff);
    if (v1 != 1) {
        return;
    }
    v2 = (struct class_146186550 *)self->f0x718_64;
    v3 = self->f0x720_32;
    self->f0x718_64 = 0;
    self->f0x720_32 = 0xffffffff;
    self->f0x754_8 = 1;
    sub_1402b5780(v2, v3, a2); return;
}
