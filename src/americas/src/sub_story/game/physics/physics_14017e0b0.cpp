#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/physics/physics_140de6d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034e00.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145079fd0.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/physics/physics_1454c44b0.h"
#include "americas/src/sub_story/game/physics/physics_1456e5dd0.h"

int8_t class_14667b510::vf15(struct s_14017e0b0_1 *a2)
{
    struct class_14667b510 *self = this;
    struct s_14017e0b0_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v11, v12, v16, v17, v18, v26, v30, v36;
    bool v3;
    uint32_t v10;
    int32_t v13;
    v256_t v14, v15, v22, v23, v24, v25;
    void *v19, *v28, *v29, *v31, *v33, *v35;
    uint128_t v20;
    uint8_t v21, v27;
    struct class_14667bd60 *v32;
    struct s_14017e820_0 *v34;
    uint8_t local_58[16];

    v1 = ((struct s_14017e0b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint128_t *)local_58 = 0;
    v2 = v1->f0x1250_64;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = sub_140652be0(a2);
        v5 = sub_140652a90(((struct s_140652a90_0 *)(a2->f0x108_64)));
        v6 = sub_140652a80(((struct s_140652c80_0 *)(a2->f0xf8_64)));
        v7 = sub_140652ac0(((void *)(a2->f0xc0_64)));
        v8 = sub_144d9c140(16, v6 + v7 + (v5 + v4));
        self->f0x128_64 = v8;
        sub_14532db80(((void *)(v8)), v4);
        *(uint64_u *)local_58 = v8 + v4;
        v9 = (uint64_t)local_58;
    } else {
        v9 = v2;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    }
    v10 = a2->f0xd4_32;
    v11 = VCALL(a2, 11)(a2);
    sub_145034e00(self, a2->f0xd0_32, a2->f0x82_8, (uint32_t)v11, v10, 0);
    if (__builtin_expect(!!(a2->f0x78_64 == 0), 0)) {
        v12 = 0;
    } else {
        v13 = a2->f0xd0_32;
        v12 = sub_144f97130(v13 > -1 ? ((int64_t)v13 << 1) + ((int64_t)v13 << 2) : -1);
    }
    v14 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v15 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v16 = self->f0x128_64;
    v17 = self->f0x88_64;
    v18 = self->f0xf0_64;
    v19 = (void *)self->f0x118_64;
    v20 = *(uint128_t *)&self->f0xb0_64;
    v21 = self->f0x10_8;
    *(v256_u *)(((char *)((void *)self)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)self)) + 48) = v15;
    *(v256_u *)&self->f0x10_8 = v14;
    v22 = *(v256_u *)(((char *)((void *)a2)) + 112);
    v23 = *(v256_u *)(((char *)((void *)a2)) + 144);
    v24 = *(v256_u *)&a2->f0xb0_64;
    *(v256_u *)&self->f0xd0_32 = *(v256_u *)&a2->f0xd0_32;
    *(v256_u *)&self->f0xb0_64 = v24;
    *(v256_u *)(((char *)((void *)self)) + 144) = v23;
    *(v256_u *)(((char *)((void *)self)) + 112) = v22;
    v25 = *(v256_u *)&a2->f0xf0_64;
    *(v256_u *)&self->f0x110_8 = *(v256_u *)(((char *)((void *)a2)) + 272);
    *(v256_u *)&self->f0xf0_64 = v25;
    self->f0x11_8 = self->f0x11_8 & 0xfd;
    self->f0x3c_32 = 1;
    self->f0x10_8 = v21;
    self->f0x78_64 = v12;
    self->f0x88_64 = v17;
    self->f0x128_64 = v16;
    self->f0xf0_64 = v18;
    *(uint128_t *)&self->f0xb0_64 = v20;
    self->f0x118_64 = (uint64_t)v19;
    memcpy(v19, ((void *)(a2->f0x118_64)), (int64_t)(int32_t)self->f0xd4_32);
    v26 = (int32_t)self->f0xd0_32;
    memcpy(((void *)(self->f0xb0_64)), ((void *)(a2->f0xb0_64)), (v26 << 1) + (v26 << 2));
    memcpy(((void *)(self->f0x88_64)), ((void *)(a2->f0x88_64)), (int64_t)(int32_t)self->f0xd4_32 << 4);
    memcpy(((void *)(self->f0x118_64)), ((void *)(a2->f0x118_64)), (int64_t)(int32_t)self->f0xd4_32);
    v27 = self->f0x120_8;
    v28 = (void *)a2->f0xf0_64;
    v29 = (void *)self->f0xf0_64;
    if (__builtin_expect(!!(v27 != 1), 0)) {
        memcpy(v29, v28, (uint32_t)v27 << 3);
    } else {
        *(uint64_u *)v29 = *(uint64_u *)v28;
    }
    v30 = self->f0x82_8 * (uint64_t)(int32_t)self->f0xd0_32;
    if (__builtin_expect(!!((uint32_t)v30 != 0), 0)) {
        memcpy(((void *)(self->f0xb8_64)), ((void *)(a2->f0xb8_64)), v30 << 2);
    }
    if (__builtin_expect(!!(v3), 0)) {
        sub_14532db20();
        if (a2->f0x108_64 == 0) goto L_b22;
        sub_14532db80(((void *)(*(uint64_u *)v9)), v5);
        *(uint64_u *)v9 = *(uint64_u *)v9 + v5;
        v31 = ((char *)((void *)a2)) + 264;
    } else {
        if (a2->f0x108_64 == 0) goto L_b11;
        v31 = ((char *)((void *)a2)) + 264;
    }
    v32 = (struct class_14667bd60 *)sub_144f97130(48);
    ((struct class_146209118 *)((struct class_146209118 *)v32))->ctor_14();
    v32->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
    *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
    self->f0x108_64 = (uint64_t)v32;
    sub_140de7130(v32, ((struct s_140652cf0_32 *)(*(uint64_u *)v31)));
    self->f0x110_8 = 1;
    if (__builtin_expect(!!(v3), 0)) {
        sub_14532db20();
        goto L_b22;
    }
L_b11:
    if (__builtin_expect(!!(a2->f0xf8_64 != 0), 0)) {
        self->f0x100_8 = self->f0x100_8 | 8;
        v33 = ((char *)((void *)a2)) + 248;
        goto L_b26;
    L_b22:
        if (a2->f0xf8_64 == 0) goto L_b12;
        self->f0x100_8 = self->f0x100_8 | 8;
        sub_14532db80(((void *)(*(uint64_u *)v9)), v6);
        *(uint64_u *)v9 = *(uint64_u *)v9 + v6;
        v33 = ((char *)((void *)a2)) + 248;
    L_b26:
        v34 = (struct s_14017e820_0 *)sub_144f97130(72);
        if (v34 != NULL) {
            sub_14017e820(v34, ((struct s_14017e820_1 *)(*(uint64_u *)v33)), self, v9);
        }
        self->f0xf8_64 = (uint64_t)v34;
        if (v2 == 0) {
            sub_14532db20();
        }
    }
L_b12:
    v35 = (void *)self->f0x78_64;
    if (v35 != NULL) {
        v36 = (int32_t)self->f0xd0_32;
        memcpy(v35, ((void *)(a2->f0x78_64)), (v36 << 1) + (v36 << 2));
    }
    if (a2->f0xc0_64 != 0) {
        if (v3) {
            sub_14532db80(((void *)(*(uint64_u *)v9)), v7);
            *(uint64_u *)v9 = *(uint64_u *)v9 + v7;
            *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
            sub_14017e560(((struct class_14667b850 *)(self)), ((struct s_14012ea30_0 *)(a2->f0xc0_64)), ((struct s_14017e560_2 *)(a2->f0xc8_64)), 1);
            sub_14532db20();
        } else {
            *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
            sub_14017e560(((struct class_14667b850 *)(self)), ((struct s_14012ea30_0 *)(a2->f0xc0_64)), ((struct s_14017e560_2 *)(a2->f0xc8_64)), 1);
        }
    }
    self->f0x111_8 = 1;
    self->f0xd8_8 = 1;
    return 1;
}

void *sub_14017e560(struct class_14667b850 *a1, struct s_14017e560_1 *a2, struct s_14017e560_2 *a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28,
        v30, v31, v33, v34;
    v256_t v2;
    struct s_14017e560_32 *v11;
    struct s_14017e560_33 *v12;
    uint32_t v13, v17, v20, v23, v26, v29, v32, v35;
    void *v36;
    uint8_t local_d8[152];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = *(v256_u *)a2;
    v3 = v1 + 88;
    v4 = v1 + 80;
    v5 = v1 + 72;
    v6 = v1 + 55;
    *(uint8_t *)v6 = a4;
    v7 = v1 + 96;
    v8 = v1 + 56;
    v9 = v1 + 64;
    *(v256_t *)v7 = v2;
    *(uint64_u *)(v1 + 40) = v8;
    *(uint64_u *)(v1 + 32) = v9;
    sub_14017e7c0(((void *)(v7)), ((void *)(v3)), ((void *)(v4)), ((void *)(v5)), v9, v8);
    v10 = sub_144d9c140(*(uint64_u *)v4, *(uint64_u *)v3);
    v11 = (struct s_14017e560_32 *)(v10 + *(uint64_u *)v5);
    a1->f0xc0_64 = (uint64_t)v11;
    v12 = (struct s_14017e560_33 *)(v10 + *(uint64_u *)v9);
    a1->f0xc8_64 = (uint64_t)v12;
    v13 = a2->f0x0_32;
    v14 = *(uint64_u *)v8 + v10;
    v11->f0x0_32 = v13;
    v12->f0x0_64 = v14;
    v15 = (uint64_t)v13 << 2;
    v16 = (v14 + v15 + 3) & 0xfffffffffffffffc;
    memcpy(((void *)(*(uint64_u *)a1->f0xc8_64)), ((void *)(a3->f0x0_64)), v15);
    v17 = a2->f0x4_32;
    *(uint32_u *)(a1->f0xc0_64 + 4) = v17;
    *(uint64_u *)(a1->f0xc8_64 + 8) = v16;
    v18 = (uint64_t)v17 << 2;
    v19 = v16 + v18;
    memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 8))), ((void *)(a3->f0x8_64)), v18);
    v20 = a2->f0x8_32;
    *(uint32_u *)(a1->f0xc0_64 + 8) = v20;
    *(uint64_u *)(a1->f0xc8_64 + 16) = v19;
    v21 = (uint64_t)v20 << 2;
    v22 = v19 + v21;
    memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))), ((void *)(a3->f0x10_64)), v21);
    v23 = a2->f0xc_32;
    *(uint32_u *)(a1->f0xc0_64 + 12) = v23;
    *(uint64_u *)(a1->f0xc8_64 + 24) = v22;
    v24 = (uint64_t)v23 << 2;
    v25 = v22 + v24;
    memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 24))), ((void *)(a3->f0x18_64)), v24);
    v26 = a2->f0x10_32;
    *(uint32_u *)(a1->f0xc0_64 + 16) = v26;
    *(uint64_u *)(a1->f0xc8_64 + 32) = v25;
    v27 = (uint64_t)v26 << 2;
    v28 = v25 + v27;
    memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 32))), ((void *)(a3->f0x20_64)), v27);
    v29 = a2->f0x14_32;
    *(uint32_u *)(a1->f0xc0_64 + 20) = v29;
    *(uint64_u *)(a1->f0xc8_64 + 40) = v28;
    v30 = (uint64_t)v29 << 2;
    v31 = v28 + v30;
    memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 40))), ((void *)(a3->f0x28_64)), v30);
    v32 = a2->f0x18_32;
    *(uint32_u *)(a1->f0xc0_64 + 24) = v32;
    *(uint64_u *)(a1->f0xc8_64 + 48) = v31;
    v33 = (uint64_t)v32 << 2;
    v34 = v31 + v33;
    memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 48))), ((void *)(a3->f0x30_64)), v33);
    v35 = a2->f0x1c_32;
    *(uint32_u *)(a1->f0xc0_64 + 28) = v35;
    *(uint64_u *)(a1->f0xc8_64 + 56) = v34;
    v36 = (void *)memcpy(((void *)(*(uint64_u *)(a1->f0xc8_64 + 56))), ((void *)(a3->f0x38_64)), (uint64_t)v35 << 2);
    if (__builtin_expect(!!(*(uint8_t *)v6 == 0), 0)) {
        a1->f0x11_8 = a1->f0x11_8 | 2;
    }
    return v36;
}

void sub_14017e7c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_u *)a1;
    v5 = v_add32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 32;
    *(uint64_u *)v2 = 96;
    v6 = v_add32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint64_u *)a2 = ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)) << 2) + 128;
    *(uint64_u *)a3 = 8;
    return;
}

uint64_t class_14667b360::vf24()
{
    return sub_1450354d0(((struct s_14002eb40_35 *)(this)));
}

struct s_14017e820_0 *sub_14017e820(struct s_14017e820_0 *a1, struct s_14017e820_1 *a2, struct class_14667b510 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v8, v17, v20, v21, v22, v25, v27, v28, v32, v33, v34;
    struct s_14017e820_32 *v4;
    uint32_t v5, v6, v7, v9, v11, v14, v15, v18, v19, v23, v29;
    struct s_14017e820_33 *v10;
    void *v12, *v16, *v24, *v26, *v30, *v31;
    uint8_t v13, v35;
    uint128_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145079fd0(((char *)((void *)a1)) + 32);
    a1->f0x28_64 = (uint64_t)a3;
    local_70 = a4;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_8 = 0;
    *(uint128_t *)local_68 = 0;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v1 = sub_140652cb0(((struct s_14017e820_32 *)(a2->f0x20_64)));
        v2 = sub_140652cc0(a2->f0x4_32, a2->f0x14_32) + v1;
        v3 = sub_144d9c140(16, v2);
        sub_14532db80(((void *)(v3)), v2);
        *(uint64_u *)local_68 = v2 + v3;
        a4 = (uint64_t)local_68;
    }
    v4 = (struct s_14017e820_32 *)a2->f0x20_64;
    local_78 = a4;
    v5 = v4->f0x3c_32;
    v6 = v4->f0x4c_32;
    v7 = v4->f0xac_32;
    v8 = v4->f0x9c_32;
    v9 = v4->f0xdc_32;
    local_90 = 0;
    v10 = (struct s_14017e820_33 *)sub_1454c44b0(v6, v7, v5, v8, v9, __unset(stack_30), __unset(stack_38), a4);
    v11 = a2->f0x4_32 + 5;
    v12 = (void *)sub_144f97130(((uint64_t)v11 << 1) + ((uint64_t)v11 << 2));
    a1->f0x8_64 = (uint64_t)v12;
    a1->f0x0_32 = v11;
    v13 = a1->f0x38_8;
    a1->f0x38_8 = v13 | 1;
    v14 = a2->f0x14_32 + 5;
    a1->f0x18_64 = sub_144f97130(((uint64_t)v14 << 1) + ((uint64_t)v14 << 2));
    a1->f0x10_32 = v14;
    a1->f0x38_8 = v13 | 3;
    v15 = a2->f0x4_32;
    v16 = (void *)a2->f0x8_64;
    v17 = ((uint64_t)v15 << 1) + ((uint64_t)v15 << 2);
    if (__builtin_expect(!!(v11 < v15), 0)) {
        a1->f0x4_32 = 0;
        sub_1456e5dd0(a1, v15);
        memcpy(((void *)(a1->f0x8_64)), v16, v17);
        v18 = a1->f0x10_32;
    } else {
        v19 = a1->f0x4_32;
        if (v19 < v15) {
            if (v19 != 0) {
                memcpy(v12, v16, ((uint64_t)v19 << 1) + ((uint64_t)v19 << 2));
                v20 = v19;
            } else {
                v20 = 0;
            }
            v21 = (v20 << 1) + (v20 << 2);
            v22 = v15 - v20;
            v12 = ((char *)(v12)) + v21;
            v16 = ((char *)(v16)) + v21;
            v17 = (v22 << 1) + (v22 << 2);
        }
        memcpy(v12, v16, v17);
        v18 = v14;
    }
    a1->f0x4_32 = v15;
    v23 = a2->f0x14_32;
    v24 = (void *)a2->f0x18_64;
    v25 = ((uint64_t)v23 << 1) + ((uint64_t)v23 << 2);
    if (__builtin_expect(!!(v18 < v23), 0)) {
        a1->f0x14_32 = 0;
        sub_1456e5dd0(((struct s_14017e820_0 *)(((char *)((void *)a1)) + 16)), v23);
        v26 = (void *)a1->f0x18_64;
        memcpy(v26, v24, v25);
        v27 = local_78;
        v28 = local_70;
    } else {
        v29 = a1->f0x14_32;
        if (__builtin_expect(!!(v29 >= v23), 0)) {
            v30 = (void *)a1->f0x18_64;
            memcpy(v30, v24, v25);
            v27 = local_78;
            v28 = local_70;
        } else {
            v31 = (void *)a1->f0x18_64;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                memcpy(v31, v24, ((uint64_t)v29 << 1) + ((uint64_t)v29 << 2));
                v32 = a1->f0x14_32;
                v31 = (void *)a1->f0x18_64;
            } else {
                v32 = 0;
            }
            v28 = local_70;
            v27 = local_78;
            v33 = (v32 << 1) + (v32 << 2);
            v34 = v23 - v32;
            memcpy(((char *)(v31)) + v33, ((char *)(v24)) + v33, (v34 << 1) + (v34 << 2));
        }
    }
    a1->f0x14_32 = v23;
    sub_140de6d40(((struct s_140de6d40_0 *)(v10)), 0, 0, ((struct s_14017e820_32 *)(a2->f0x20_64)), v27);
    a1->f0x20_64 = (uint64_t)v10;
    v35 = v10->f0xe5_8;
    if (v28 == 0) {
        v10->f0xe5_8 = v35 | 2;
        sub_14532db20();
    } else {
        v10->f0xe5_8 = v35 | 1;
    }
    return a1;
}
