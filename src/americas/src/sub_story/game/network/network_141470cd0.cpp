#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141470cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146209ce0 *class_146209ce0::vf140()
{
    struct class_146209ce0 *v1;

    v1 = (struct class_146209ce0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209ce0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146209ce0 *class_146209ce0::ctor(struct class_146209ce0 *a2)
{
    struct class_146209ce0 *self = this;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)self))->ctor();
    self->vt = ((struct class_146209ce0_vtbl *)((void *)&g_146209ce0));
    self->f0xb8_64 = 0x1ffff0001ffff;
    self->f0xc8_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 208)), 0);
    self->f0xe0_64 = (uint64_t)&g_1461c0200;
    self->f0xe8_8 = self->f0xe8_8 & 0xfe;
    self->f0xe9_8 = self->f0xe9_8 & 0xfb;
    self->f0x128_64 = 0xffffffff00000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x140_64 = 0;
    }
    self->f0xe8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    self->f0xea_8 = 0;
    self->f0xe9_8 = self->f0xe9_8 & 4;
    self->f0xeb_16 = 0;
    self->f0x104_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)self)) + 268) = 0;
    self->f0x11c_32 = 0x3f800000;
    self->f0x130_64 = 0;
    self->f0x138_32 = 0;
    self->f0xed_8 = self->f0xed_8 & 0xc0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    self->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 332) = 0;
    *(uint128_u *)&self->f0x140_64 = 0;
    self->f0x10_32 = 32;
    sub_141470eb0(self, a2);
    return self;
}

void sub_141470eb0(struct class_146209ce0 *a1, struct class_146209ce0 *a2)
{
    uint32_t v1, v3, v5, v6, v11, v12, v14, v16, v17, v22;
    uint64_t v2, v13, v26, v27;
    struct s_141470eb0_32 *v4;
    void *v7, *v8, *v18, *v19;
    uint8_t v9, v20, v28, v29, v30, v31, v32, v33;
    struct s_141470eb0_33 *v10;
    struct s_141470eb0_34 *v15;
    struct s_141470eb0_35 *v21;
    v256_t v23, v24;
    int32_t v25;

    v1 = a2->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0x1ffff;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0x1ffff;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0x1ffff;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        v9 = *(uint8_t *)(((char *)(v8)) + 48);
                        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                        v3 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a1->f0xb8_32 = v3;
    v12 = a2->f0xbc_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = 0x1ffff;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = 0x1ffff;
        } else {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                v14 = 0x1ffff;
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    v14 = 0x1ffff;
                } else {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        v19 = ((char *)(v18)) + (uint32_t)v13 * v15->f0x8_32;
                        v20 = *(uint8_t *)(((char *)(v19)) + 48);
                        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                        v22 = (uint32_t)(((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                        v14 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a1->f0xbc_32 = v14;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xd8_64 = a2->f0xd8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = *(uint128_u *)(((char *)((void *)a2)) + 200);
    v23 = *(v256_u *)(((char *)((void *)a2)) + 232);
    v24 = *(v256_u *)(((char *)((void *)a2)) + 284);
    *(v256_u *)(((char *)((void *)a1)) + 264) = *(v256_u *)(((char *)((void *)a2)) + 264);
    *(v256_u *)(((char *)((void *)a1)) + 232) = v23;
    *(v256_u *)(((char *)((void *)a1)) + 284) = v24;
    a1->f0x140_64 = a2->f0x140_64;
    *(uint128_u *)(((char *)((void *)a1)) + 328) = *(uint128_u *)(((char *)((void *)a2)) + 328);
    a1->f0x158_32 = a2->f0x158_32;
    if (__builtin_expect(!!((void *)a1 != a2), 0)) {
        v25 = a2->f0x17c_32;
        a1->f0x17c_32 = v25;
        if (v25 != 0) {
            v26 = (int64_t)v25 << 2;
            v27 = 0;
            for (;;) {
                *(uint32_u *)(((char *)((void *)a1)) + v27 + 348) = *(uint32_u *)(((char *)((void *)a2)) + v27 + 348);
                v27 = v27 + 4;
                if (v26 == v27) break;
            }
        }
    }
    v28 = (a1->f0x180_8 & 0xfe) | (a2->f0x180_8 & 1);
    a1->f0x180_8 = v28;
    v29 = (v28 & 0xfd) | (a2->f0x180_8 & 2);
    a1->f0x180_8 = v29;
    v30 = (v29 & 0xfb) | (a2->f0x180_8 & 4);
    a1->f0x180_8 = v30;
    v31 = (v30 & 0xf7) | (a2->f0x180_8 & 8);
    a1->f0x180_8 = v31;
    v32 = (v31 & 0xef) | (a2->f0x180_8 & 0x10);
    a1->f0x180_8 = v32;
    v33 = (v32 & 0xdf) | (a2->f0x180_8 & 0x20);
    a1->f0x180_8 = v33;
    a1->f0x180_8 = (v33 & 0xbf) | (a2->f0x180_8 & 0x40);
    return;
}
