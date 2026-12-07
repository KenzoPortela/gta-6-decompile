#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/network_1452d2390.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140a0b770(void *a1, uint64_t a2, uint32_t a3, struct class_14650f3a0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_140a0b770_32 *v5;
    bool v10;
    void *v13;
    struct s_140a0b770_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f2 + v1);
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
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae40));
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
                a4 = ((struct class_14650f3a0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650f3a0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf3f2 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae40));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140a0b8e0(struct s_140a0b8e0_0 *a1, uint64_t a2, struct s_140a0b8e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14650f3a0 *)((struct class_14650f3a0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140a0b930(struct s_140a0b930_0 *a1, uint64_t a2)
{
    struct s_140a0b930_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140a0b930_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 11) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae40));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14650f3a0::vf1()
{
    struct s_140a0b970_32 *v1;

    sub_140a0b9c0(this);
    sub_140a0ba10(this);
    v1 = (struct s_140a0b970_32 *)sub_145265e00(this->f0x8_64);
    if (v1 != NULL) {
        v1 = (struct s_140a0b970_32 *)sub_144e2dfb0(v1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return sub_140a0c090(this);
        }
    }
    return (uint64_t)v1;
}

void sub_140a0b9c0(struct s_140a0b9c0_0 *a1)
{
    struct s_140a0b9c0_32 *v1;
    uint32_t v2;

    a1->f0x40_32 = 0;
    v1 = (struct s_140a0b9c0_32 *)sub_145265e00(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 17;
    } else {
        v2 = ((uint64_t)(uint8_t)sub_144e52860(v1->f0x9c_32) << 1) + 26;
    }
    a1->f0x40_32 = v2;
    a1->f0x44_32 = v2;
    return;
}

void sub_140a0ba10(struct s_140a0ba10_0 *a1)
{
    struct s_140a0ba10_32 *v1;
    struct s_140a0ba10_33 *v2;
    struct s_140a0ba10_34 *v3;
    struct s_140a0ba10_35 *v4, *v18, *v23;
    uint32_t v5, v8, v10, v16, v21;
    void *v6, *v11;
    struct s_1452d2330_0 *v7;
    uint64_t v9, v12, v13, v14, v17, v19, v22;
    struct s_140a0ba10_37 *v15;
    struct s_140a0ba10_36 *v20;

    v1 = (struct s_140a0ba10_32 *)sub_145265e00(a1->f0x8_64);
    v2 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v3 = (struct s_140a0ba10_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x80_64)), v2->f0x88_16, 0x1a10b2a1);
    if (v1 == NULL || v3 == NULL) {
        return;
    }
    v4 = (struct s_140a0ba10_35 *)a1->f0xa8_64;
    v5 = a1->f0xa4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((char *)((void *)v4)) + (uint64_t)v5 * 24;
        do {
            v7 = (struct s_1452d2330_0 *)v4->f0x10_64;
            v8 = v4->f0xc_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                do {
                    sub_1452d2330(v7);
                    v7 = ((struct s_1452d2330_0 *)(((char *)((void *)v7)) + 24));
                    v9 = v9 - 24;
                } while (v9 != 0);
                v7 = (struct s_1452d2330_0 *)v4->f0x10_64;
            }
            v4->f0xc_32 = 0;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            v4->f0x8_32 = 0;
            v4->f0x10_64 = 0;
            v4 = ((struct s_14015b470_32 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v6);
        v4 = (struct s_140a0ba10_35 *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x88_32 = 0;
    v10 = v3->f0xcc_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)v3->f0xd0_64;
    v12 = sub_144e238f0(v1->f0x9c_32);
    v13 = (uint64_t)v10 << 3;
    if ((uint8_t)v12 == 0) {
        v14 = 0;
        for (;;) {
            v15 = ((struct s_140a0ba10_37 *)(*(ptr_u *)(((char *)(v11)) + v14)));
            if (v15 == NULL) goto continue_b21;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, 0xd31ddefa)   == 0 || v15->f0x70_8 != 0) goto continue_b21;
            a1->f0x88_32 = a1->f0x88_32 | v15->f0x74_32;
            v16 = a1->f0xa4_32;
            if (v16 != a1->f0xa0_32) {
                v17 = v16;
            } else {
                sub_140a0bca0(((struct s_140a0bca0_0 *)(((char *)((void *)a1)) + 160)), (v16 < 2 ? 1 : v16 >> 1) + v16);
                v17 = a1->f0xa4_32;
            }
            v18 = (struct s_140a0ba10_35 *)a1->f0xa8_64;
            a1->f0xa4_32 = v17 + 1;
            if (v18 != NULL) {
                sub_140a0bc90(((char *)((void *)v18)) + (uint64_t)(uint32_t)v17 * 24, v15);
            }
        continue_b21:
            v14 = v14 + 8;
            if (v13 == v14) {
                return;
            }
        }
    } else {
        v19 = 0;
    }
    do {
        v20 = ((struct s_140a0ba10_36 *)(*(ptr_u *)(((char *)(v11)) + v19)));
        if (v20 == NULL) goto continue_b12;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20, 0xd31ddefa)   == 0) goto continue_b12;
        a1->f0x88_32 = a1->f0x88_32 | v20->f0x74_32;
        v21 = a1->f0xa4_32;
        if (v21 != a1->f0xa0_32) {
            v22 = v21;
        } else {
            sub_140a0bca0(((struct s_140a0bca0_0 *)(((char *)((void *)a1)) + 160)), (v21 < 2 ? 1 : v21 >> 1) + v21);
            v22 = a1->f0xa4_32;
        }
        v23 = (struct s_140a0ba10_35 *)a1->f0xa8_64;
        a1->f0xa4_32 = v22 + 1;
        if (v23 != NULL) {
            sub_140a0bc90(((char *)((void *)v23)) + (uint64_t)(uint32_t)v22 * 24, v20);
        }
    continue_b12:
        v19 = v19 + 8;
    } while (v13 != v19);
    return;
}

void *sub_140a0bc90(void *a1, void *a2)
{
    *(ptr_u *)a1 = a2;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    return a1;
}

void sub_140a0bca0(struct s_140a0bca0_0 *a1, uint32_t a2)
{
    uint64_t v1, v11, v14, v15, v16, v17, v20, v21;
    struct s_140a0bca0_32 *v2, *v4, *v6, *v7;
    uint32_t v3, v8, v9, v19;
    void *v5;
    struct s_1452d2330_0 *v10, *v12, *v13, *v18;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (struct s_140a0bca0_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_140a0bca0_32 *)a1->f0x8_64;
        v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 24;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b7;
            v6->f0x0_64 = v7->f0x0_64;
            *(uint128_u *)&v6->f0x8_32 = 0;
            v8 = v7->f0xc_32;
            if (__builtin_expect(!!(v8 != 0 && v7->f0x8_32 == 0), 0)) {
                sub_1425ad5e0(((struct s_141f8bad0_0 *)(((char *)((void *)v6)) + 8)), v8);
                v9 = v7->f0xc_32;
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = (struct s_1452d2330_0 *)v7->f0x10_64;
                    v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                    v12 = (struct s_1452d2330_0 *)v6->f0x10_64;
                    v13 = v10;
                    v14 = v11;
                    for (;;) {
                        if (v12 != NULL) {
                            sub_1452d2390(((struct s_14043a470_0 *)(v12)), v13);
                        }
                        v13 = ((struct s_1452d2330_0 *)(((char *)((void *)v13)) + 24));
                        local_78 = (uint64_t)v13;
                        v12 = ((struct s_1452d2330_0 *)(((char *)((void *)v12)) + 24));
                        local_80 = (uint64_t)v12;
                        v15 = v14 - 24;
                        local_68 = v15;
                        if (__builtin_expect(!!(v14 != 24), 0)) {
                            v14 = v15;
                        } else {
                            break;
                        }
                    }
                    for (;;) {
                        sub_1452d2330(v10);
                        v10 = ((struct s_1452d2330_0 *)(((char *)((void *)v10)) + 24));
                        local_70 = (uint64_t)v10;
                        v16 = v11 - 24;
                        local_60 = v16;
                        if (v11 != 24) {
                            v11 = v16;
                        } else {
                            break;
                        }
                    }
                }
            }
            v6->f0x8_64 = v7->f0x8_64;
            v7->f0x8_64 = 0;
            v17 = v6->f0x10_64;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                sub_144d9c130(v17);
            }
            v6->f0x10_64 = 0;
            v6->f0x10_64 = v7->f0x10_64;
            v7->f0x10_64 = 0;
            v7->f0x8_32 = 0;
        continue_b7:
            v7 = ((struct s_140a0bca0_32 *)(((char *)((void *)v7)) + 24));
            v6 = ((struct s_140a0bca0_32 *)(((char *)((void *)v6)) + 24));
        } while (v7 != v5);
        do {
            v18 = (struct s_1452d2330_0 *)v4->f0x10_64;
            v19 = v4->f0xc_32;
            if (v19 != 0) {
                v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
                do {
                    sub_1452d2330(v18);
                    v18 = ((struct s_1452d2330_0 *)(((char *)((void *)v18)) + 24));
                    v20 = v20 - 24;
                } while (v20 != 0);
                v18 = (struct s_1452d2330_0 *)v4->f0x10_64;
            }
            v4->f0xc_32 = 0;
            if (v18 != NULL) {
                sub_144d9c130(((uint64_t)(v18)));
            }
            v4->f0x8_32 = 0;
            v4->f0x10_64 = 0;
            v4 = ((struct s_140a0bca0_32 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v5);
    }
    v21 = a1->f0x8_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct class_14650f3a0 *class_14650f3a0::ctor()
{
    struct class_14650f3a0 *self = this;
    uint64_t v1, v2;
    void *v3;

    self->vt = ((struct class_14650f3a0_vtbl *)((void *)&g_1465291a0));
    self->f0x8_64 = 0;
    ((struct class_1463948f0 *)((struct class_1463948f0 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_14671a150;
    self->f0x18_64 = 0;
    self->f0x28_64 = 127;
    self->f0x20_64 = 0xffffffff00000000;
    self->f0x30_32 = 0;
    self->f0x3c_32 = 1000;
    self->vt = ((struct class_14650f3a0_vtbl *)((void *)&g_14650f3a0));
    self->f0x10_64 = (uint64_t)&g_14650f3c0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x40_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x44_32 = 0;
    }
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x88_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        self->f0x8c_32 = 0;
    }
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 176)));
    v3 = ((char *)((void *)self)) + 528;
    memset(((char *)((void *)self)) + 192, 0, 336);
    sub_140a0c070(((struct s_140219d90_1 *)(v3)));
    self->f0x220_32 = 0x3000000;
    return self;
}

struct class_1463948f0 *class_1463948f0::ctor()
{
    this->vt = ((struct class_1463948f0_vtbl *)((void *)&g_1463948f0));
    return this;
}

struct s_140a0c070_0 *sub_140a0c070(struct s_140a0c070_0 *a1)
{
    a1->f0x0_64 = 0x500000000;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0;
    return a1;
}
