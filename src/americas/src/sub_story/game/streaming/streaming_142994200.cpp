#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994200.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/animation/animation_1455aa720.h"

void *class_14630aae0::vf28(void *a2, uint32_t a3)
{
    struct class_14630aae0 *self = this;
    uint64_t v1, v2, v3, v6;
    bool v4;
    uint32_t v5, v12;
    uint8_t v7;
    void *v8, *v9, *v10, *v11;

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
            v10 = ((char *)(v9)) + 40;
            *(uint128_u *)v10 = 0;
            v11 = ((char *)(v9)) + 32;
            *(uint32_u *)v11 = 0;
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(uint128_u *)v10 = 0;
            *(uint32_u *)v11 = 0;
            v12 = (uint32_t)(((uint64_t)v9 - self->f0x38_64) / self->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((self->f0xc_32 & 0x3f) << 22) | v12;
            sub_1455aa720(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), a3, v12 != 0x3fffff ? v12 : 0xffffffff);
            return a2;
        }
        v1 = v4 ? v1 : v3;
    }
    __trap("bp");
}
