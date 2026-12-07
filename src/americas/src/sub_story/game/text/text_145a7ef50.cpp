#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7ef50.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421f100.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

struct class_1465b7c30 *class_146645af0::vf2()
{
    struct class_1465b7c30 *v1;

    v1 = (struct class_1465b7c30 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1465b7c30 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7c30 *class_1465b7c30::ctor(struct class_146645af0 *a2)
{
    struct class_1465b7c30 *self = this;
    void *v1, *v3, *v6, *v10, *v11;
    uint32_t v2, v8;
    uint64_t v4, v5, v7, v9;
    struct s_140c71100_0 *v12;
    struct s_140c71100_0 *v13;

    self->vt = ((struct class_1465b7c30_vtbl *)((void *)&g_1465b7c30));
    self->f0x8_64 = (uint64_t)a2;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->f0x50_16 = 1;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x30_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) goto continue_b6;
            v7 = VCALL(v6, 1)(v6);
            v8 = self->f0x14_32;
            if (v8 != self->f0x10_32) {
                v9 = v8;
            } else {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)self)) + 16)), (v8 < 2 ? 1 : v8 >> 1) + v8);
                v9 = self->f0x14_32;
            }
            v10 = (void *)self->f0x18_64;
            self->f0x14_32 = v9 + 1;
            *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
        a2 = (struct class_146645af0 *)self->f0x8_64;
    }
    v11 = ((char *)((void *)self)) + 64;
    v12 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v12, ((struct s_14030c430_0 *)(v1)), a2->f0x18_64, 0, 1);
    v13 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v13, ((struct s_14030c430_0 *)(v11)), *(uint64_u *)(self->f0x8_64 + 32), 0, 1);
    return self;
}
