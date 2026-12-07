#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418061a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_1455aa720.h"

void *class_146306520::vf28(void *a2, uint32_t a3, uint64_t a4)
{
    ((struct class_146307650 *)((struct class_146307650 *)this))->vf28(a2, a3);
    *(uint64_u *)(((char *)(sub_144da24a0(((struct class_1461ced80 *)(this)), *(uint32_u *)a2))) + 16) = a4;
    return a2;
}

void *class_146307650::vf28(void *a2, uint32_t a3)
{
    struct class_146307650 *self = this;
    uint64_t v1, v2, v3, v6;
    bool v4;
    uint32_t v5, v10;
    uint8_t v7;
    void *v8, *v9;

    v1 = self->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000);
        v3 = atomic_cas64((uint64_t)&self->f0x58_64, v1, v2);
        v4 = v1 == v3;
        if (v1 == v3) {
            v5 = atomic_add32((uint64_t)&self->f0x48_32, 1);
            v6 = self->f0x60_64 + ((uint32_t)v1 >> 3);
            v7 = atomic_or8(v6, (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
            v8 = (void *)self->f0x38_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + self->f0x40_32 * (uint32_t)v1;
            if (self->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)self)) + 56)), v9);
            }
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v9)) + 24) = 0x3fffff;
            v10 = (uint32_t)(((uint64_t)v9 - self->f0x38_64) / self->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((self->f0xc_32 & 0x3f) << 22) | v10;
            sub_1455aa720(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), a3, v10 != 0x3fffff ? v10 : 0xffffffff);
            return a2;
        }
        v1 = v4 ? v1 : v3;
    }
    __trap("bp");
}
