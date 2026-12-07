#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141903d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141816950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461ab6c0 *class_1461ab6c0::ctor_3(struct class_1461ab580 *a2)
{
    struct class_1461ab6c0 *self = this;
    int32_t v1;
    void *v2, *v7, *v9, *v10, *v11;
    uint64_t v3, v4, v5, v8, v12;
    uint32_t v6;

    self->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab020));
    self->f0x8_64 = a2->f0x8_64;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    if ((void *)a2 != self) {
        v1 = a2->f0xe0_32;
        v2 = ((char *)((void *)self)) + 32;
        self->f0xe0_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 32);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)self->f0xe0_32;
        }
        self->f0x10_64 = (uint64_t)v2;
        self->f0x18_64 = v3;
    }
    self->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab6c0));
    self->f0xe8_64 = (uint64_t)&g_1461ab7b0;
    self->f0xf0_64 = (uint64_t)&g_1461ab7d8;
    self->f0xf8_64 = (uint64_t)&g_1461ab7e8;
    self->f0x100_64 = a2->f0x100_64;
    self->f0x108_32 = 0;
    self->f0x10c_64 = a2->f0x10c_64;
    self->f0x114_8 = a2->f0x114_8;
    v6 = a2->f0x108_32;
    if (v6 == 0) {
        return self;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 5208;
    v9 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v8 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(ptr_u *)(*(uint64_u *)v10 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    v12 = sub_14139b640(((struct s_14139b640_0 *)(((char *)(v11)) + 5512)), v6, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v8 << 3)) + 129) & 1, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    self->f0x108_32 = v12;
    return self;
}
