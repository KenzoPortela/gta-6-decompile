#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb400.h"
#include "americas/src/sub_story/game/task/ai_1416a3120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c70d0 *class_14638b0e0::vf1(uint64_t a2)
{
    struct s_141800b60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c70d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465c70d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c70d0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c70d0 *class_1465c70d0::ctor(struct class_14638b0e0 *a2, uint64_t a3)
{
    struct class_1465c70d0 *self = this;
    void *v1, *v2, *v7, *v8;
    uint32_t v3, v4, v5, v6, v10;
    uint64_t v9;

    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->f0x18_64 = a3;
    self->f0x20_64 = (uint64_t)a2;
    self->vt = ((struct class_1465c70d0_vtbl *)((void *)&g_1465c70d0));
    *(uint128_u *)&self->f0x28_32 = 0;
    self->f0x38_64 = 0;
    sub_1410eb400(((struct class_1465c7110 *)(self)), 0xf6712b81, ((uint64_t)(a2)));
    if (self->f0x28_32 > 119) {
        return self;
    }
    v1 = (void *)self->f0x38_64;
    v2 = (void *)sub_144d9c140(4, 960);
    v3 = self->f0x2c_32;
    if (v3 != 0) {
        v4 = self->f0x30_32;
        v5 = self->f0x28_32;
        v6 = v3 + v4;
        v7 = ((char *)(v1)) + ((uint64_t)v4 << 3);
        if (v6 <= v5) {
            v8 = v2;
            v9 = (v6 - (uint64_t)v4) << 3;
        } else {
            memcpy(v2, v7, (v5 - (uint64_t)v4) << 3);
            v8 = ((char *)(v2)) + ((uint64_t)(self->f0x28_32 - self->f0x30_32) << 3);
            v7 = v1;
            v9 = (uint64_t)self->f0x34_32 << 3;
        }
        memcpy(v8, v7, v9);
        self->f0x30_32 = 0;
        v10 = self->f0x2c_32;
        self->f0x34_32 = v10 < 120 ? v10 : v10 - 120;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x38_64 = (uint64_t)v2;
    self->f0x28_32 = 120;
    return self;
}
