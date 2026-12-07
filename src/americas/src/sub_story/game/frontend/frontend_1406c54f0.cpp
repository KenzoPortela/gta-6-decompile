#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c54f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5f0.h"
#include "americas/src/sub_story/game/audio/audio_1453788b0.h"

struct class_1461fc3a0 *class_1461fc3a0::vf0(uint32_t a2)
{
    struct class_1461fc3a0 *self = this;
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v8, v9, v10, v11;
    struct s_1406c54f0_32 *v4;
    struct s_1406c54f0_33 *v7;
    bool v12;
    uint8_t local_b0[100];

    self->vt = ((struct class_1461fc3a0_vtbl *)((void *)&g_1461fc3a0));
    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            *(uint32_u *)local_b0 = 0x3fffff;
            *(uint128_u *)&local_b0[20] = 0;
            *(uint128_u *)&local_b0[8] = 0;
            *(v256_u *)&local_b0[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b0[40] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_b0[96] = 255;
            *(uint16_u *)&local_b0[94] = 1;
            *(uint64_u *)&local_b0[48] = *(uint64_u *)(((char *)((void *)self)) + v3 + 40);
            sub_1453788b0(((void *)(self->f0x10_64)), ((struct s_1453788b0_1 *)(local_b0)));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    self->f0x24_32 = 0;
    self->f0x20_32 = 512;
    v4 = (struct s_1406c54f0_32 *)self->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    if (a2 != 0) {
        v7 = ((struct s_14034c5f0_0 *)(*(ptr_u *)&g_1476472d0));
        v8 = v7->f0x0_64 + (uint32_t)((int64_t)((uint64_t)self - v7->f0x8_64) / v7->f0x18_32);
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
        v9 = (uint32_t)((int64_t)((uint64_t)self - v7->f0x8_64) / v7->f0x18_32) & 0x1ffff;
        v10 = v7->f0x10_64;
        for (;;) {
            *(uint32_u *)self = (uint32_t)v10 & 0x1ffff;
            v11 = atomic_cas64((uint64_t)&v7->f0x10_64, v10, ((v10 & 0xfffffffc00000000) | 0x3fffe0000) + (((v10 + 0x3fffe0000) & 0x3fffe0000) | v9) + 0x20000);
            v12 = v10 == v11;
            if (v10 != v11) {
                v10 = v12 ? v10 : v11;
            } else {
                break;
            }
        }
    }
    return self;
}
