#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc970.h"
#include "americas/src/sub_story/game/renderer/renderer_140660010.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"

struct class_14655f050 *class_14655f050::ctor()
{
    struct class_14655f050 *self = this;
    void *v1;
    uint128_t v2, v3;
    uint64_t v4, v12, v17;
    v256_t v5, v6;
    uint32_t v7, v8, v9, v10, v11, v13, v14, v15;
    bool v16;

    ((struct class_14655f048 *)((struct class_14655f048 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 4152;
    self->vt = ((struct class_14655f050_vtbl *)((void *)&g_14655f050));
    self->f0x101c_64 = 0;
    memset(v1, 0, 2048);
    self->f0x1018_32 = 512;
    self->f0x1028_64 = (uint64_t)v1;
    self->f0x1030_64 = (uint64_t)self + 6200;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 1038;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(((char *)((void *)self)) + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 1550);
    self->f0x101c_32 = 0;
    self->f0x1020_32 = 0;
    v7 = 0;
    do {
        v8 = self->f0x1020_32;
        for (;;) {
            v9 = self->f0x1018_32;
            if (v8 - self->f0x101c_32 >= v9) break;
            v10 = v9;
            v11 = v10 - 1;
            v12 = self->f0x1020_32;
            for (;;) {
                v13 = *(uint32_u *)(self->f0x1028_64 + ((uint64_t)((uint32_t)v12 & v11) << 2));
                if (v13 != (uint32_t)v12) {
                    v8 = self->f0x1020_32;
                    if (v13 < (uint32_t)v12) break;
                    v12 = v8;
                } else {
                    v14 = v12 + 1;
                    v15 = atomic_cas32((uint64_t)&self->f0x1020_32, (uint32_t)v12, v14);
                    v16 = (uint32_t)v12 == v15;
                    v12 = v16 ? v12 : (uint64_t)v15;
                    if (v16) {
                        v17 = (uint64_t)((uint32_t)v12 & v11) << 2;
                        *(uint32_u *)(self->f0x1030_64 + v17) = v7;
                        *(uint32_u *)(self->f0x1028_64 + v17) = v14;
                        goto break_141dbca82;
                    }
                }
            }
        }
    break_141dbca82:
        v7 = v7 + 1;
    } while (v7 != 512);
    return self;
}
