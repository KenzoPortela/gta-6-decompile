#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c54f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14034c5f0.h"
#include "unsorted/1453788b0.h"

struct class_1461fc3a0 *class_1461fc3a0::vf0(uint32_t a2)
{
    struct class_1461fc3a0 *self = this;
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v9, v10;
    struct s_1406c54f0_32 *v3;
    struct s_1406c54f0_33 *v6;
    bool v11;
    uint8_t local_b0[100];

    self->vt = ((struct class_1461fc3a0_vtbl *)((void *)&g_1461fc3a0));
    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint32_u *)local_b0 = 0x3fffff;
            *(uint128_u *)&local_b0[20] = 0;
            *(uint128_u *)&local_b0[8] = 0;
            *(v256_u *)&local_b0[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b0[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_b0[96] = 255;
            *(uint16_u *)&local_b0[94] = 1;
            *(uint64_u *)&local_b0[48] = *(uint64_u *)(((char *)((void *)self)) + v2 + 40);
            sub_1453788b0(((void *)(self->f0x10_64)), ((struct s_1453788b0_1 *)(local_b0)));
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    self->f0x24_32 = 0;
    self->f0x20_32 = 512;
    v3 = (struct s_1406c54f0_32 *)self->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    if (a2 != 0) {
        v6 = ((struct s_14034c5f0_0 *)(*(ptr_u *)&g_1476472d0));
        v7 = v6->f0x0_64 + (uint32_t)((int64_t)((uint64_t)self - v6->f0x8_64) / v6->f0x18_32);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
        v8 = (uint32_t)((int64_t)((uint64_t)self - v6->f0x8_64) / v6->f0x18_32) & 0x1ffff;
        v9 = v6->f0x10_64;
        for (;;) {
            *(uint32_u *)self = (uint32_t)v9 & 0x1ffff;
            v10 = v6->f0x10_64;
            v11 = v9 == v10;
            v6->f0x10_64 = v11 ? ((v9 & 0xfffffffc00000000) | 0x3fffe0000) + (((v9 + 0x3fffe0000) & 0x3fffe0000) | v8) + 0x20000 : v10;
            if (v9 != v10) {
                v9 = v11 ? v9 : v10;
            } else {
                break;
            }
        }
    }
    return self;
}
