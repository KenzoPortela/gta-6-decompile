#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430415b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1462f9ce8__ctor_6(struct class_1462f9ce8 *self, struct s_1430415b0_1 *a2)
{
    uint32_t v1;

    if (self == NULL) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
    self->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    v1 = a2->f0x40_32;
    *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_32 = v1;
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    self->f0x58_8 = a2->f0x58_8;
    *(uint64_u *)(((char *)((void *)self)) + 96) = a2->f0x60_64;
    *(uint32_u *)(((char *)((void *)self)) + 104) = a2->f0x68_32;
    *(uint8_t *)(((char *)((void *)self)) + 112) = a2->f0x70_8;
    *(uint32_u *)(((char *)((void *)self)) + 108) = a2->f0x6c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)((void *)self)) + 116) = 0;
    }
    *(uint32_u *)(((char *)((void *)self)) + 116) = a2->f0x74_32;
    *(uint8_t *)(((char *)((void *)self)) + 120) = a2->f0x78_8;
    return;
}
