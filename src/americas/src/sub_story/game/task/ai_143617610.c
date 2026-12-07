#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143617610.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"

void class_146477500__ctor_2(struct class_146477500 *self, struct s_143617610_1 *a2)
{
    if (self != NULL) {
        self->vt = (void *)&g_1465d1520;
        self->f0x8_32 = a2->f0x8_32;
        self->vt = (void *)&g_146477500;
        self->f0x20_32 = a2->f0x20_32;
        *(uint128_u *)((void *)self + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint32_u *)((void *)self + 40) = a2->f0x28_32;
        *(uint8_t *)((void *)self + 44) = a2->f0x2c_8;
        *(uint64_u *)((void *)self + 48) = a2->f0x30_64;
    }
    return;
}
