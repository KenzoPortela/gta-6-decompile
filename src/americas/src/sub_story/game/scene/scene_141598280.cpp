#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145d2e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb75e0.h"

struct class_1462f8b00 *class_1462f8b00::ctor(uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct class_1462f8b00 *self = this;
    uint64_t v1, v2;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_1462f8b00_vtbl *)((void *)&g_1462f8b00));
    self->f0x28_64 = 127;
    self->f0x20_64 = 0xffffffff00000000;
    self->f0x30_32 = 0;
    self->f0x3c_32 = 1000;
    self->f0x48_64 = 127;
    self->f0x40_64 = 0xffffffff00000000;
    self->f0x50_32 = 0;
    self->f0x5c_32 = 1000;
    self->f0x68_64 = 127;
    self->f0x60_64 = 0xffffffff00000000;
    self->f0x70_32 = 0;
    self->f0x7c_32 = 1000;
    self->f0x80_64 = a2;
    self->f0x88_64 = a3;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_64 = 0;
    self->f0x100_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x12c_32 = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    self->f0x14c_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    self->f0x150_32 = v2;
    self->f0x154_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    self->f0x168_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0x447a0000;
    self->f0x180_64 = 0x1ffff0001ffff;
    self->f0x18c_64 = 0;
    self->f0x193_64 = 0;
    self->f0x19b_8 = a4;
    self->f0x19c_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0xffffffff;
    self->f0x1b0_16 = 0;
    sub_141598410(((struct s_1406d1780_3 *)(self)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    self->f0x12c_32 = 1;
    return self;
}

int32_t sub_141598410(struct s_141598410_0 *a1, uint32_t a2)
{
    sub_141598650(*(uint32_u *)a1->f0x88_64, a1->f0x19b_8);
    sub_141598580(a1);
    sub_141598800(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x18c_32 = 0;
    a1->f0x124_32 = 0;
    a1->f0x148_32 = 0;
    a1->f0x15c_64 = 0;
    a1->f0x16c_32 = 0;
    a1->f0x180_32 = 0x1ffff;
    a1->f0x194_32 = 0;
    a1->f0x154_32 = 0xffffffff;
    a1->f0x190_8 = a1->f0x190_8 & 0xe1;
    sub_1415984e0(a1);
    a1->f0x193_8 = a1->f0x193_8 & 0xf0;
    sub_1415986c0(a1, (uint8_t)a2);
    sub_140e8d500(((struct s_14012eab0_0 *)(a1)));
    return sub_1415984d0(((struct s_14012eab0_0 *)(a1)), 1);
}

int32_t sub_1415984d0(struct s_145309ff0_0 *a1, uint32_t a2)
{
    return sub_145309ff0(a1, a2);
}

void sub_1415984e0(struct s_1415984e0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144db7790() == 0) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x88_64 + 40) & 1) == 0), 1)) {
        return;
    }
    if (a1->f0x94_32 != 0 && (a1->f0x190_8 & 0x10) == 0) {
        sub_141598e60(a1);
        sub_141598e00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144)));
        a1->f0x94_32 = 0;
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x98_64 = 0;
        a1->f0x90_32 = 0;
        a1->f0x100_32 = 0xffffffff;
        a1->f0xc4_32 = 0;
        a1->f0x120_32 = 0;
    }
    return;
}

void sub_141598580(struct s_141598580_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_141bf2130_0 *v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x14c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_141bf2130_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), v2);
        if (v3 != NULL) {
            sub_141bf2130(v3, ((char *)((void *)a1)) + 336);
        }
    }
    sub_1415985f0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1415985f0(struct s_1415985f0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x14c_64 = 0;
    a1->f0x19c_8 = 0;
    a1->f0x1a0_32 = 0xffffffff;
    a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x144_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_141598650(uint32_t a1, uint8_t a2)
{
    struct s_141598650_32 *v1;
    uint64_t v2, v3, v4;

    v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1->f0x344_32 == 0) {
        return;
    }
    v2 = a2 | ((uint64_t)a1 << 8);
    v3 = 0;
    do {
        v4 = v1->f0x348_64 + (v3 << 3);
        if (__builtin_expect(!!(*(uint64_u *)v4 == v2), 0)) {
            *(uint64_u *)v4 = 0;
            sub_1415997f0((uint32_t)v3, 0xffffffff);
            v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
        }
        v3 = v3 + 1;
    } while (v3 < v1->f0x344_32);
    return;
}

void sub_1415986c0(struct s_1415986c0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1415986c0_33 *v2;
    int32_t v3;
    struct s_1415986c0_34 *v4;
    struct s_141598750_1 *v5;

    v1 = a1->f0x19a_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    a1->f0x19a_8 = 0;
    v2 = (struct s_1415986c0_33 *)sub_140e8f2e0(*(uint32_u *)(a1->f0x88_64 + 4));
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v3 = (uint32_t)v1 - 2;
        if (v3 >= v2->f0x138_16) {
            return;
        }
        v2 = ((struct s_1415986c0_33 *)(*(ptr_u *)(v2->f0x130_64 + ((uint64_t)(uint32_t)v3 << 3))));
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (struct s_1415986c0_34 *)v2->f0x180_64;
    if (v4 != NULL) {
        v5 = (struct s_141598750_1 *)v4->f0x40_64;
        if (v5 != NULL) {
            sub_141598750(a1, v5, a2); return;
        }
    }
    return;
}

void sub_141598750(struct s_141598750_0 *a1, struct s_141598750_1 *a2, uint8_t a3)
{
    sub_1415987d0(((struct class_1462f8a10 *)(a2)), 0, 0);
    sub_140e92b60(((struct s_1400095a0_32 *)(a2)));
    a2->f0x108_32 = 1;
    a2->f0x104_8 = a2->f0x104_8 & 0x9f;
    sub_140e90730(((struct s_14012eab0_32 *)(a2->f0x20_64)));
    a1->f0x192_8 = a1->f0x192_8 & 0xf3;
    if (a3 != 0) {
        a2->f0x105_8 = a2->f0x105_8 | 0x40;
        sub_1415987c0(a1);
    }
    a1->f0x19a_8 = 0;
    return;
}

void sub_1415987c0(struct s_141598fc0_0 *a1)
{
    if (*(uint64_u *)&g_14a4b9c50 != 0) {
        sub_141598fc0(a1); return;
    }
    return;
}

void sub_1415987d0(struct s_1415987d0_0 *a1, uint8_t a2, uint8_t a3)
{
    a1->f0x104_32 = (a1->f0x104_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
    a1->f0x3a_8 = a2 != 0 ? (uint32_t)a3 : 255;
    return;
}

void sub_141598800(struct s_141598800_0 *a1)
{
    void *v1, *v3, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    uint64_t v2, v7, v11, v14, v15;
    uint32_t v4, v5, v6, v9, v10, v12;
    struct s_141598800_32 *v8;
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x19b_8 | ((uint64_t)*(uint32_u *)a1->f0x88_64 << 8);
    sub_141598b40(((struct s_140558c40_1 *)(local_58)), v2, 0xffffffff);
    v3 = (void *)a1->f0xd8_64;
    v4 = a1->f0xd0_32 << 4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (__builtin_expect(!!(v7 != (uint64_t)v4 * 9), 0)) {
        v8 = ((struct s_140001550_33 *)(((char *)(v3)) + (v7 + 16)));
        do {
            v9 = v8->f0x4_32;
            if ((uint16_t)v9 != 0xffff) {
                sub_1415992e0(v9, ((struct s_140057970_32 *)(local_58)));
            }
            if (v5 == v4) {
                v10 = v4;
                goto continue_b37;
            }
            v10 = v5 + 1;
            for (;;) {
                if (v10 >= v4) {
                    if (__builtin_expect(!!(v10 == v4), 1)) {
                        v10 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b37:
            v11 = (uint64_t)(v10 >> 4) * 144 + (uint64_t)v3 + ((uint64_t)(v10 & 0xf) << 3);
            v8 = (struct s_141598800_32 *)(v11 + 16);
            v5 = v10;
        } while (v11 != (uint64_t)(a1->f0xd0_32 & 0xfffffff) * 144 + a1->f0xd8_64);
        v2 = ((uint64_t)*(uint32_u *)a1->f0x88_64 << 8) | a1->f0x19b_8;
    }
    sub_141598b70(v2);
    v12 = a1->f0xd0_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (void *)a1->f0xd8_64;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
        v15 = 0;
        for (;;) {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 144;
            if (v14 == v15) break;
        }
    }
    a1->f0xd4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

struct s_141598b40_0 *sub_141598b40(struct s_141598b40_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = 0;
    return a1;
}

void sub_141598b70(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v17, v19, v21;
    bool v3, v14, v18, v23, v27;
    void *v5, *v12;
    uint64_t v9, v15, v16;
    struct s_141598b70_32 *v10;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_70[32];
    uint8_t local_50[12];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
                return;
            }
            v10 = ((struct s_141598b70_32 *)(((char *)(v5)) + (v9 + 16)));
            do {
                v11 = v10->f0x0_32;
                v12 = ((char *)((void *)v10)) + 8;
                if (__builtin_expect(!!((uint8_t)sub_143127860(((struct s_1400095e0_32 *)(v12)), a1) != 0 && v10->f0xc_32 == 0 && v10->f0x58_8 == 1), 1)) {
                    *(ptr_u *)local_50 = v12;
                    *(uint32_u *)&local_50[8] = v11;
                    *(ptr_u *)local_70 = local_50;
                    *(ptr_u *)&local_70[8] = (void *)sub_14312a2c0;
                    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
                }
                if (v7 == v6) {
                    v13 = v6;
                    goto continue_b36;
                }
                v13 = v7 + 1;
                for (;;) {
                    v14 = v13 == v6;
                    if (v13 >= v6) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v13 >> 4) * 1552 + (v13 & 0xf)))) goto continue_b36;
                    v13 = v13 + 1;
                }
                v13 = v6;
            continue_b36:
                v15 = (v13 & 0xf) * 96 + ((uint64_t)(v13 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_141598b70_32 *)(v15 + 16);
                v7 = v13;
            } while (v15 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
            return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_14a4acaa0;
        v21 = v19;
        while (v21 != 0) {
            if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                pause();
                v20 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v22 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b16;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_70 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_70) != 0) goto L_b16;
            }
            v26 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_70 != (uint64_t)v25);
    L_b16:
        v1 = v16;
    }
}

void sub_141598e00(struct s_141598e00_0 *a1)
{
    struct s_14284dfe0_0 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((struct s_1416b4ca0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144db7790() != 0) {
        if (a1->f0x4_32 != 0) {
            v2 = 0;
            do {
                v3 = *(uint8_t *)(a1->f0x8_64 + v2);
                v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 572;
                *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, v3 & 0x1f);
                sub_14284dfe0(v1);
                v2 = v2 + 1;
            } while (v2 < a1->f0x4_32);
        }
    }
    return;
}

void sub_141598e60(struct s_141598e60_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if ((uint8_t)sub_144db7790() == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x88_64 + 40) & 1) == 0 || (a1->f0x190_8 & 0x10) != 0) {
        return;
    }
    *(uint32_u *)&local_38[4] = 0;
    v1 = a1->f0x94_32;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_38[8] = ((char *)((void *)local_38)) - v2;
    *(uint32_u *)local_38 = v1;
    sub_141598f40(v1, ((void *)(a1->f0x98_64)), ((struct s_140003fc0_0 *)(local_38)));
    a1->f0x193_8 = a1->f0x193_8 & 0xfe;
    v3 = *(uint32_u *)&local_38[4];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_38[8];
        v5 = 0;
        do {
            sub_14094fe60(((struct s_14006eb50_1 *)(*(uint64_u *)(((char *)(v4)) + (v5 << 3)))));
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    sub_141599470(*(uint32_u *)a1->f0x88_64, a1->f0x19b_8);
    return;
}

void sub_141598f40(uint32_t a1, void *a2, struct s_141598f40_2 *a3)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6;
    uint8_t v7;
    void *v8;

    if ((uint8_t)sub_144db7790() == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14a4b9c50;
    if (v1 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = a3->f0x0_32;
    if (a3->f0x4_32 == v2) {
        return;
    }
    v3 = v1 + 316;
    v4 = v2;
    v5 = 0;
    do {
        v6 = a3->f0x4_32;
        if (v6 == v4) goto continue_b8;
        v7 = *(uint8_t *)(((char *)(a2)) + v5);
        if (v7 <= 63) {
            v8 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v6 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)v6 << 3)) = v3 + ((uint64_t)v7 << 2);
            v4 = a3->f0x0_32;
        }
    continue_b8:
        v5 = v5 + 1;
    } while (a1 != v5);
    return;
}

void sub_141598fc0(struct s_141598fc0_0 *a1)
{
    struct s_141598fc0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v13, v14, v17, v19, v20, v21, v22, v23, v24, v28, v31, v32, v35, v37,
        v38, v39, v42, v47, v49, v50, v53, v55, v56, v57, v58, v59;
    uint64_t v4, v5, v7, v25, v26, v27, v40, v44;
    void *v9, *v15, *v18, *v29, *v33, *v36, *v41, *v43, *v45, *v46, *v48, *v51, *v54;
    uint128_t v11, v12, v16, v30, v34, v52;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b11d8)));
    v1 = ((struct s_140e05ef0_33 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = v1->f0x330_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
        return;
    }
    v3 = *(uint32_u *)a1->f0x88_64;
    v4 = a1->f0x19b_8 | ((uint64_t)v3 << 8);
    v5 = ((v3 >> 25) ^ v4) * 0xff51afd7ed558ccd;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v6 = v2 - 1;
    v8 = (v7 >> 33) ^ v7;
    v9 = (void *)v1->f0x338_64;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10;
    for (;;) {
        v14 = v13 & v6;
        v15 = ((char *)(v9)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v12));
        if (v17 != 0) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint64_u *)(((char *)(v18)) + (v20 << 4)) != v4) goto continue_1415990af;
                v21 = (v14 << 4) | v20;
                if (v21 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                    return;
                }
                v22 = v1->f0x320_32;
                if (v22 == 0) {
                    v23 = v2;
                } else {
                    v24 = v22 - 1;
                    v25 = *(uint64_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                    v26 = ((v25 >> 33) ^ v25) * 0xff51afd7ed558ccd;
                    v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                    v28 = (v27 >> 33) ^ v27;
                    v29 = (void *)v1->f0x328_64;
                    v30 = (uint8_t)v28 & 0x7f;
                    v31 = v28 >> 7;
                    for (;;) {
                        v32 = v31 & v24;
                        v33 = ((char *)(v29)) + (uint64_t)v32 * 400;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v35 != 0), 0)) {
                            v36 = ((char *)(v33)) + 16;
                            v37 = (uint16_t)v35;
                            for (;;) {
                                v38 = ctz32(v37);
                                if (*(uint64_u *)(((char *)(v36)) + (uint64_t)v38 * 24) == v25) {
                                    v39 = (v32 << 4) | v38;
                                    if (v39 == -1) {
                                        v23 = v2;
                                        goto break_b26;
                                    }
                                    v40 = (uint64_t)v29 + (uint64_t)(v39 >> 4) * 400 + (uint64_t)(v38 & 0xf) * 24;
                                    v41 = (void *)(v40 + 28);
                                    v42 = *(uint32_u *)v41;
                                    if (v42 == 0) {
                                        v23 = v2;
                                        goto break_b26;
                                    }
                                    v43 = *(ptr_u *)(v40 + 32);
                                    v44 = (uint64_t)v42 << 3;
                                    v45 = ((char *)(v43)) + v44;
                                    for (;;) {
                                        v46 = ((char *)(v43)) + 8;
                                        if (*(uint64_u *)v43 == v4) break;
                                        if (v44 == 8) {
                                            v23 = v2;
                                            goto break_b26;
                                        }
                                        v43 = v46;
                                        v44 = v44 - 8;
                                    }
                                    memmove(v43, v46, ((uint64_t)(((char *)(v45)) - (uint64_t)v46)));
                                    *(uint32_u *)v41 = *(uint32_u *)v41 - 1;
                                    v23 = v1->f0x330_32;
                                    goto break_b26;
                                }
                                v47 = (v37 - 1) & v37;
                                if (v47 == 0) break;
                                v37 = v47;
                            }
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                            v23 = v2;
                            break;
                        }
                        v31 = v32 + 1;
                    }
                }
            break_b26:
                if (v23 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                    return;
                }
                v48 = (void *)v1->f0x338_64;
                v49 = v23 - 1;
                for (;;) {
                    v50 = v10 & v49;
                    v51 = ((char *)(v48)) + (uint64_t)v50 * 272;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_eq8x16(v52, v12));
                    if (v53 != 0) {
                        v54 = ((char *)(v51)) + 16;
                        v55 = (uint16_t)v53;
                        do {
                            v56 = ctz32(v55);
                            if (*(uint64_u *)(((char *)(v54)) + (v56 << 4)) != v4) goto continue_14159924f;
                            v57 = v56 | (v50 << 4);
                            if (__builtin_expect(!!(v57 != -1), 0)) {
                                sub_145eb75e0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 816)), v57);
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                            return;
                        continue_14159924f:
                            v58 = (v55 - 1) & v55;
                            v55 = v58;
                        } while (v55 != 0);
                    }
                    if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
                        return;
                    }
                    v10 = v50 + 1;
                }
            continue_1415990af:
                v59 = (v19 - 1) & v19;
                v19 = v59;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11d8)));
    return;
}

struct class_1465f6400 *class_1465f6400::class_1462f8b00__deleting_dtor(uint32_t a2)
{
    ((struct class_1462f8b00 *)((struct class_1462f8b00 *)this))->ctor_2();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_1415992e0(uint32_t a1, struct s_1415992e0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_1415992e0_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_68[32];
    uint8_t local_48[12];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1415992e0_32 *)sub_143128990(a1);
            if (v4 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
                return;
            }
            if ((uint8_t)sub_145d2e0f0(v4, a2->f0x0_32, a2->f0x8_64) != 0) {
                if (v4->f0x4_32 == 0 && v4->f0x50_8 == 1) {
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_68[8] = (void *)sub_14312a2c0;
                    *(ptr_u *)local_48 = v4;
                    *(uint32_u *)&local_48[8] = a1;
                    *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a4aca90)));
            return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14a4acaa0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14a4acaa0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_68 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_68) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14a4acaa0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_68 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_141599470(uint32_t a1, uint8_t a2)
{
    struct s_141599470_32 *v1;
    uint32_t v2, v3, v7, v9, v12, v13, v16, v18, v19, v20, v23, v25, v26, v27, v28, v29, v30, v36, v37,
        v38, v44, v50, v51, v55, v56, v57;
    uint64_t v4, v5, v6, v31, v32, v33, v39, v41, v42, v43, v45, v46, v48, v52;
    void *v8, *v14, *v17, *v21, *v24, *v34, *v40, *v47, *v53, *v54;
    uint128_t v10, v11, v15, v22, v35, v49;
    uint8_t local_68[8];

    v1 = ((struct s_140e900a0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x300_32;
    if (v2 == 0) {
        return;
    }
    v4 = a2 | ((uint64_t)a1 << 8);
    v3 = v2 - 1;
    v5 = ((a1 >> 25) ^ v4) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (void *)v1->f0x308_64;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v3;
        v14 = ((char *)(v8)) + (uint64_t)v13 * 784;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint64_u *)(((char *)(v17)) + v19 * 48) != v4) goto continue_141599543;
                if ((v19 | (v13 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v20 = v9 & v3;
                    v21 = ((char *)(v8)) + (uint64_t)v20 * 784;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v11));
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v24)) + v26 * 48) != v4) goto continue_1415995b1;
                            v27 = (v20 << 4) | v26;
                            if (v27 == -1) {
                                return;
                            }
                            v28 = v27 >> 4;
                            v29 = v28;
                            v30 = v26 & 0xf;
                            v31 = v2;
                            for (;;) {
                                v32 = v28;
                                v33 = v32 * 784;
                                v34 = ((char *)(v8)) + v33;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                v37 = v36 == 0 ? 16 : ctz32(v36);
                                if (__builtin_expect(!!(v28 != v29), 0)) {
                                    if (v37 == 0) break;
                                    v38 = v31 - 1;
                                    v39 = 0;
                                    v40 = ((char *)(v34)) + 16;
                                    for (;;) {
                                        v41 = *(uint64_u *)v40;
                                        v42 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd;
                                        v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
                                        v44 = (((uint32_t)(v43 >> 33) ^ (uint32_t)v43) >> 7) & v38;
                                        *(uint64_u *)local_68 = v29 - v44;
                                        *(uint32_u *)local_68 = (v29 < v44 ? (uint32_t)v31 : 0) + (uint32_t)*(uint64_u *)local_68;
                                        if (*(uint32_u *)local_68 <= (v28 < v44 ? (uint32_t)v31 : 0) + (v28 - v44)) break;
                                        v39 = v39 + 1;
                                        if (v37 == v39) {
                                            v45 = v37;
                                            goto L_b24;
                                        }
                                        v40 = ((char *)(v40)) + 48;
                                    }
                                    v46 = v30;
                                    v47 = ((char *)(v8)) + (uint64_t)v29 * 784;
                                    *(uint8_t *)(((char *)(v47)) + v46) = *(uint8_t *)(((char *)(v34)) + v39);
                                    v48 = v46 * 48 + (uint64_t)v47;
                                    *(uint64_u *)(v48 + 16) = *(uint64_u *)v40;
                                    *(uint128_t *)(v48 + 32) = *(uint128_t *)(((char *)(v40)) + 16);
                                    *(uint128_t *)(v48 + 48) = *(uint128_t *)(((char *)(v40)) + 32);
                                    v8 = (void *)v1->f0x308_64;
                                    v34 = ((char *)(v8)) + v33;
                                    v49 = *(uint128_t *)v34;
                                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                    v45 = v50 == 0 ? 16 : ctz32(v50);
                                } else {
                                    v45 = v37;
                                    v39 = v30;
                                }
                                v51 = v45 - 1;
                                if (v51 != (uint32_t)v39) {
                                    v52 = (uint32_t)v39;
                                    *(uint8_t *)(((char *)(v34)) + v52) = *(uint8_t *)(((char *)(v34)) + v51);
                                    v53 = ((char *)(v34)) + (uint64_t)v51 * 48;
                                    v54 = ((char *)(v34)) + v52 * 48;
                                    *(uint64_u *)(((char *)(v54)) + 16) = *(uint64_u *)(((char *)(v53)) + 16);
                                    *(uint128_t *)(((char *)(v54)) + 32) = *(uint128_t *)(((char *)(v53)) + 32);
                                    *(uint128_t *)(((char *)(v54)) + 48) = *(uint128_t *)(((char *)(v53)) + 48);
                                    v8 = (void *)v1->f0x308_64;
                                    v29 = v32;
                                    v30 = v51;
                                } else {
                                    v29 = v32;
                                    v30 = v39;
                                }
                            L_b24:
                                if ((uint32_t)v45 != 16) break;
                                v55 = v1->f0x300_32;
                                v28 = (v28 + 1) & (v55 - 1);
                                v31 = v55;
                            }
                            *(uint8_t *)(((char *)(v8)) + (uint64_t)v29 * 784 + v30) = 128;
                            v1->f0x304_32 = v1->f0x304_32 - 1;
                            return;
                        continue_1415995b1:
                            v56 = (v25 - 1) & v25;
                            v25 = v56;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v9 = v20 + 1;
                }
            continue_141599543:
                v57 = (v18 - 1) & v18;
                v18 = v57;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

uint64_t sub_1415997f0(uint32_t a1, uint32_t a2)
{
    struct s_1415997f0_32 *v1;

    v1 = ((struct s_1415997f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 != NULL) {
        if (v1->f0x354_32 > a1) {
            v1 = (struct s_1415997f0_32 *)v1->f0x358_64;
            *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)a1 << 2)) = a2;
        }
    }
    return (uint64_t)v1;
}

void class_1462f8b00::ctor_2()
{
    void *v1;
    struct s_141598750_1 *v2;
    uint64_t v3, v4, v5, v6, v7;

    this->vt = ((struct class_1462f8b00_vtbl *)((void *)&g_1462f8b00));
    v1 = (void *)this->f0xe8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xe8_64 = 0;
    v2 = (struct s_141598750_1 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
    if (v2 != NULL) {
        sub_141598750(((struct s_1406d1780_3 *)(this)), v2, 1);
    }
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xd8_64 = 0;
    this->f0xc4_32 = 0;
    v4 = this->f0xc8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v5 = this->f0xb8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v6 = this->f0xa8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v7 = this->f0x98_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    return;
}
