#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141801470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

uint64_t sub_141801470(void *a1, uint64_t a2, uint32_t a3, struct class_1465a4310 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_141801470_32 *v5;
    bool v10;
    void *v13;
    struct s_141801470_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf40e + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a024608));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a4310 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a4310 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf40e + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a024608));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465a4310 *class_1465a4310::ctor()
{
    struct class_1465a4310 *self = this;
    void *v1, *v2, *v3;

    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    v1 = ((char *)((void *)self)) + 64;
    self->vt = ((struct class_1465a4310_vtbl *)((void *)&g_1465a4310));
    self->f0x18_32 = 0;
    self->f0x30_64 = (uint64_t)v1;
    self->f0x20_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    v2 = ((char *)((void *)self)) + 408;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1a8_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x118_32 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 312;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x178_32 = v256(0, 0, 0, 0);
    self->f0x100_32 = 7;
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_16 = 0;
    self->f0xd0_64 = (uint64_t)&g_1465a4860;
    self->f0x118_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x130_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x148_32 = 0;
    *(uint128_u *)v3 = 0;
    self->f0x160_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 336) = 0;
    self->f0x178_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    self->f0x190_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x1a8_32 = 0;
    *(uint128_u *)v2 = 0;
    self->f0x104_32 = 7;
    return self;
}
