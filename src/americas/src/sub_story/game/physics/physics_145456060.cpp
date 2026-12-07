#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145456060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14650f240::class_146543760__vf15_off1()
{
    struct class_14650f240 *self = this;
    uint64_t v1;
    void *v2, *v5;
    uint32_t v3, v4, v6;

    v1 = self->f0x8_64;
    self->f0x1f0_64 = (uint64_t)&g_146546000;
    self->f0x260_64 = (uint64_t)&g_146546020;
    v2 = (void *)self->f0x280_64;
    v3 = self->f0x27c_32;
    if (v3 != 0) {
        v4 = v3;
        do {
            if (*(uint64_u *)v2 == 0) goto continue_b5;
            *(uint64_u *)v2 = 0;
            v5 = *(ptr_u *)(((char *)(v2)) + 8);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
                v4 = self->f0x27c_32;
            }
            v6 = v4 - 1;
            self->f0x27c_32 = v6;
            v4 = v6;
        continue_b5:
            v2 = ((char *)(v2)) + 16;
        } while (v4 != 0);
        v2 = (void *)self->f0x280_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    return ((uint64_t)(((struct class_1465464c0 *)((struct class_1465464c0 *)&self->f0x1f0_64))->ctor(((struct s_14000a690_32 *)(v1 & 0xfffffffffffffff0)))));
}
