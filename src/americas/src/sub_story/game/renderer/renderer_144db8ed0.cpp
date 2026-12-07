#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400091a0.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_140009550.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1400f6230.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/text/text_140343b00.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/physics/physics_142115900.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1448a5100.h"
#include "americas/src/sub_story/game/physics/physics_1448a5940.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef50.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd970.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145f2c900.h"

uint64_t sub_144db8ed0(struct s_144db8ed0_0 *a1, struct s_1448a5940_1 *a2)
{
    if (a1->f0x8_8 != 1) {
        return sub_144dbaa70(a1, a2);
    }
    return sub_1448a5940(a1, a2);
}

struct class_14668b1c0 *class_14668b1c0::ctor()
{
    this->vt = ((struct class_14668b1c0_vtbl *)((void *)&g_14668b1c0));
    this->f0x8_8 = 0;
    return this;
}

struct class_14667a880 *class_14667a880::ctor(void *a2, uint64_t a3, void *a4)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_6(1, a3, a4);
    this->vt = ((struct class_14667a880_vtbl *)((void *)&g_14667a880));
    this->f0x30_64 = (uint64_t)a2;
    return this;
}

void sub_144db8f30(struct s_144db8f30_0 *a1, struct s_144db8f30_1 *a2)
{
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    void *v4;
    uint32_t v5;

    a1->f0x8_64 = (uint64_t)a2;
    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1451cd970), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_14667a880__vf1), 1)) {
            if (__builtin_expect(!!(v1 != (uint64_t)class_14667a940__vf1), 0)) {
                v2 = ((fn_t)v1)(a1);
            } else {
                v2 = class_14667a940__vf1((struct class_14667a940 *)a1);
            }
        } else {
            v2 = class_14667a880__vf1((struct class_14667a880 *)a1);
        }
    } else {
        v2 = sub_1451cd970(((struct class_1465be180 *)(a1)));
    }
    v3 = a1->f0x28_8;
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        if (v3 == 0) {
            a1->f0x8_64 = 0;
            return;
        }
        sub_14521d2a0(((struct s_140b0ad20_0 *)(a1->f0x8_64)));
        v4 = NULL;
    } else {
        if (v3 != 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x30_32;
        }
        v4 = (void *)sub_144db97c0(((struct s_140075a70_38 *)(a1->f0x8_64)), v5 + (uint32_t)v2, v3);
        v6 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (v6 != (uint64_t)class_146727740__vf2) {
            if (v6 == (uint64_t)class_14667a880__vf2) {
                class_14667a880__vf2((struct class_14667a880 *)a1);
                goto L_b16;
            }
            if (v6 != (uint64_t)class_14667a940__vf2) {
                v7 = ((fn_t)v6)(a1);
            } else {
                v7 = class_14667a940__vf2((struct class_14667a940 *)a1);
            }
        } else {
            v7 = class_146727740__vf2((struct class_146727740 *)a1);
        }
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        L_b16:
            if (a1->f0x28_8 != 0) goto L_b9;
        }
        sub_144db9ca0(((struct s_140075a70_38 *)(a1->f0x8_64)));
    L_b9:
        sub_144db9100(((struct s_140075a70_38 *)(a1->f0x8_64)));
    }
    sub_144db96e0(((struct s_140075a70_38 *)(a1->f0x8_64)));
    sub_144db90a0(((struct s_140075a70_38 *)(a1->f0x8_64)), v4);
    a1->f0x8_64 = 0;
    return;
}

int32_t class_14667a880__vf1(struct class_14667a880 *self)
{
    return *(uint32_u *)(self->f0x30_64 + 48);
}

int8_t class_14667a880__vf2(struct class_14667a880 *self)
{
    ((struct class_1461ae0e0 *)(self))->sub_144dbb6a0(((struct s_1400092e0_2 *)(self->f0x30_64)), 0);
    return 1;
}

void sub_144db90a0(struct s_144db90a0_0 *a1, void *a2)
{
    struct s_144db90a0_32 *v1;
    void *v2;

    if (a1->f0x46_8 != 1) {
        return;
    }
    v1 = (struct s_144db90a0_32 *)a1->f0x18_64;
    for (;;) {
        if (v1 == NULL) break;
        sub_144db9b70(((struct s_144db9b70_0 *)(v1)), a2);
        v1 = (struct s_144db90a0_32 *)v1->f0x20_64;
    }
    sub_140370630(a2);
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL && a1->f0x47_8 == 1) {
        sub_144db9dc0(a1, v2, a1->f0x28_64); return;
    }
    return;
}

void sub_144db9100(struct s_144db9100_0 *a1)
{
    uint32_t v1;
    struct s_144db9100_32 *v2;
    uint64_t v3, v4, v5;

    a1->f0x44_16 = 0;
    a1->f0x3c_64 = 0;
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = (struct s_144db9100_32 *)a1->f0x0_64;
        v3 = 1;
        v4 = v1;
        for (;;) {
            v5 = (uint64_t)&a1->f0x3c_64 + ((uint64_t)v2->f0x8_8 << 1);
            *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
            v3 = sub_144db9170(((struct s_140008d40_0 *)(v2)), v3);
            if (v4 == 1) {
                a1->f0x28_64 = v3;
                return;
            }
            v2 = ((struct s_144a79b30_36 *)(((char *)((void *)v2)) + 12));
            v4 = v4 - 1;
        }
    }
    v3 = 1;
    a1->f0x28_64 = v3;
    return;
}

uint64_t sub_144db9170(struct s_144db9200_0 *a1, uint64_t a2)
{
    return sub_144db9180(a1, 9, a2);
}

uint64_t sub_144db9180(struct s_144db9200_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144db9190(a1, a2, a3);
}

uint64_t sub_144db9190(struct s_144db9200_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144db91a0(a1, a2, a3);
}

uint64_t sub_144db91a0(struct s_144db9200_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144db91d0(sub_144db9200(a1, a2) + 0x651e95c4d06fbfb1, a3);
}

uint64_t sub_144db91d0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = (a1 ^ a2) * 0x9ddfea08eb382d69;
    v2 = ((v1 >> 47) ^ (a2 ^ v1)) * 0x9ddfea08eb382d69;
    return ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
}

uint64_t sub_144db9200(struct s_144db9200_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_144db9200_32 *v11;
    uint64_t local_90;
    uint8_t local_88[40];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (__builtin_expect(!!(a2 <= 32), 1)) {
        if (a2 > 16) {
            return sub_144db9640(a1, a2);
        }
        return sub_144db9450(a1, a2);
    }
    if (a2 <= 64) {
        return sub_144db9950(a1, a2);
    }
    v1 = ((char *)((void *)a1)) + a2;
    v2 = ((char *)(v1)) - 64;
    v3 = *(uint64_u *)(((char *)(v1)) - 56) + *(uint64_u *)(((char *)(v1)) - 16);
    v4 = *(uint64_u *)(((char *)(v1)) - 40);
    v5 = *(uint64_u *)(((char *)(v1)) - 48) + a2;
    v6 = sub_144db91d0(v5, *(uint64_u *)(((char *)(v1)) - 24));
    sub_144db9580(((struct s_140007b80_0 *)(local_50)), ((struct s_1400548c0_2 *)(v2)), a2, v6);
    sub_144db9580(((struct s_140007b80_0 *)(local_60)), ((struct s_1400548c0_2 *)(((char *)(v1)) - 32)), v3 + 0xb492b66fbe98f273, v4);
    v9 = *(uint64_u *)local_60;
    v7 = v4 * 0xb492b66fbe98f273 + a1->f0x0_64;
    v8 = *(uint64_u *)&local_50[8];
    v10 = *(uint64_u *)&local_60[8];
    local_90 = *(uint64_u *)local_50;
    v11 = ((struct s_1400548c0_2 *)(((char *)((void *)a1)) + 32));
    v12 = -((a2 - 1) & 0xffffffffffffffc0);
    do {
        *(uint64_u *)&local_88[32] = v12;
        *(uint64_u *)&local_88[16] = v6;
        *(ptr_u *)&local_88[24] = ((char *)((void *)v11)) - 32;
        v13 = local_90;
        v14 = sub_144db9540(v7 + v3 + v13 + *(uint64_u *)(((char *)((void *)v11)) - 24), 37) * 0xb492b66fbe98f273;
        v15 = sub_144db9540(v3 + v8 + v11->f0x10_64, 42);
        v6 = v14 ^ v10;
        v3 = v15 * 0xb492b66fbe98f273 + v13 + v11->f0x8_64;
        v7 = sub_144db9540(*(uint64_u *)&local_88[16] + v9, 33) * 0xb492b66fbe98f273;
        sub_144db9580(((struct s_140007b80_0 *)(local_88)), ((struct s_1400548c0_2 *)(*(uint64_u *)&local_88[24])), v8 * 0xb492b66fbe98f273, v9 + v6);
        v16 = *(uint64_u *)local_88;
        v8 = *(uint64_u *)&local_88[8];
        *(uint64_u *)local_50 = v16;
        local_90 = v16;
        sub_144db9580(((struct s_140007b80_0 *)(local_88)), v11, v10 + v7, *(uint64_u *)(((char *)((void *)v11)) - 16) + v3);
        v17 = *(uint64_u *)&local_88[32];
        v9 = *(uint64_u *)local_88;
        v10 = *(uint64_u *)&local_88[8];
        *(uint64_u *)local_60 = v9;
        v11 = ((struct s_1400548c0_2 *)(((char *)((void *)v11)) + 64));
        v12 = v17 + 64;
    } while (v17 != -64);
    v18 = v7 + sub_144db91d0(v8, v10);
    v19 = sub_144db91d0(local_90, v9);
    return sub_144db91d0(v19 + v6 + sub_144db9a70(v3) * 0xb492b66fbe98f273, v18);
}

uint64_t sub_144db9450(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!(a2 < 8), 0)) {
        if (a2 < 4) {
            if (a2 == 0) {
                v1 = 0x9ae16a3b2f90404f;
            } else {
                v1 = sub_144db9a70(((((uint32_t)*(uint8_t *)(((char *)(a1)) + a2 - 1) << 2) | a2) * 0xc3a5c85c97cb3127) ^ ((((uint32_t)*(uint8_t *)(((char *)(a1)) + (a2 >> 1)) << 8) | (uint64_t)*(uint8_t *)a1) * 0x9ae16a3b2f90404f)) * 0x9ae16a3b2f90404f;
            }
            return v1;
        }
        v2 = a2 + ((uint64_t)*(uint32_u *)a1 << 3);
        v3 = *(uint32_u *)(((char *)(a1)) + a2 - 4);
        v4 = (a2 << 1) + 0x9ae16a3b2f90404f;
    } else {
        v5 = *(uint64_u *)(((char *)(a1)) + a2 - 8);
        v4 = (a2 << 1) + 0x9ae16a3b2f90404f;
        v6 = *(uint64_u *)a1 + 0x9ae16a3b2f90404f;
        v2 = sub_144db9540(v5, 37) * v4 + v6;
        v3 = (v5 + sub_144db9540(v6, 25)) * v4;
    }
    return sub_144db9550(v2, v3, v4);
}

uint64_t sub_144db9540(uint64_t a1, uint8_t a2)
{
    return ror64(a1, a2 & 0x3f);
}

uint64_t sub_144db9550(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = (a1 ^ a2) * a3;
    v2 = ((v1 >> 47) ^ (a2 ^ v1)) * a3;
    return ((v2 >> 47) ^ v2) * a3;
}

void sub_144db9580(struct s_144db95c0_0 *a1, struct s_144db9580_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_144db95c0(a1, a2->f0x0_64, a2->f0x8_64, a2->f0x10_64, a2->f0x18_64, a3, a4);
    return;
}

void sub_144db95c0(struct s_144db95c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a5;
    v2 = a2 + a6;
    v3 = sub_144db9540(a7 + v1 + v2, 21);
    v4 = a3 + a4 + v2;
    v5 = v3 + v2 + sub_144db9540(v4, 44);
    a1->f0x0_64 = v4 + v1;
    a1->f0x8_64 = v5;
    return;
}

uint64_t sub_144db9640(struct s_144db9640_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64 * 0xb492b66fbe98f273;
    v3 = ((char *)((void *)a1)) + a2;
    v4 = (a2 << 1) + 0x9ae16a3b2f90404f;
    v5 = *(uint64_u *)(((char *)(v3)) - 16) * 0x9ae16a3b2f90404f;
    v6 = *(uint64_u *)(((char *)(v3)) - 8) * v4;
    v7 = sub_144db9540(v1 + 0x9ae16a3b2f90404f, 18) + v2 + v6;
    v8 = sub_144db9540(v2 + v1, 43);
    return sub_144db9550(v8 + v5 + sub_144db9540(v6, 30), v7, v4);
}

void sub_144db96e0(struct s_144db96e0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v8;
    uint64_t v3, v4, v6, v7;
    uint8_t local_58[32];
    uint8_t local_38[24];

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    sub_144db9750(a1, ((struct s_14013b5a0_40 *)(local_38)));
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = (uint32_t)*(uint8_t *)(((char *)(v5)) + 8) << 2;
            v7 = (uint64_t)local_58 + v6 + 32;
            v8 = *(uint32_u *)v7;
            *(uint16_u *)(((char *)(v5)) + 10) = v8;
            v4 = v4 + 12;
            *(uint32_u *)v7 = v8 + *(uint32_u *)(g_14667a2c0 + v6);
        } while (v3 != v4);
    }
    a1->f0x34_32 = ((uint64_t)*(uint32_u *)&local_38[20] << 2) + 32;
    return;
}

void sub_144db9750(struct s_144db9750_0 *a1, struct s_144db9750_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    a2->f0x0_32 = 0;
    v1 = (uint32_t)(((uint64_t)a1->f0x3c_16 << 2) + 12) & 0xfffffff0;
    a2->f0x4_32 = v1;
    v2 = ((uint32_t)(((uint64_t)a1->f0x3e_16 << 2) + 12) & 0xfffffff0) + v1;
    a2->f0x8_32 = v2;
    v3 = ((uint32_t)(((uint64_t)a1->f0x40_16 << 2) + 12) & 0xfffffff0) + v2;
    a2->f0xc_32 = v3;
    v4 = ((uint32_t)(((uint64_t)a1->f0x42_16 << 1) + 6) & 0xfffffff8) + v3;
    a2->f0x10_32 = v4;
    a2->f0x14_32 = (((uint32_t)a1->f0x44_16 + 3) & 0xfffffffc) + v4;
    return;
}

void *sub_144db97c0(struct s_144db97c0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6;

    if (a3 != 0) {
        a1->f0x30_32 = 0;
    }
    v1 = (void *)a1->f0x0_64;
    if (a1->f0x46_8 != 1) {
        return v1;
    }
    v2 = a2 * 12;
    sub_14521d2f0(a1, v1);
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = (void *)sub_144db9850(a1, v2, a1->f0x47_8, 0);
        v5 = a1->f0x30_32;
        v6 = a2 < v5 ? a2 : v5;
        if (v6 != 0) {
            memcpy(v3, v1, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v4 = v2;
        } else {
            v4 = v2;
        }
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x38_32 = v4;
    return v1;
}

void *sub_144db9850(void *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    struct s_144db9850_32 *v2;
    uint64_t v3;
    uint64_t local_30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a4 != 0) {
            v1 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
            return v1;
        }
        sub_144fc9930(&local_30, 0);
        v2 = (struct s_144db9850_32 *)sub_144d9c140(16, a2 + 32);
        sub_144fd9d80(local_30);
    } else {
        v2 = (struct s_144db9850_32 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(&g_149e4e9d8)), a2 + 32, 16, 0);
        if (v2 == NULL) {
            if (a4 != 0) {
                v1 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
                return v1;
            }
            sub_144fc9930(&local_30, 0);
            v3 = a2 + 96;
            v2 = (struct s_144db9850_32 *)sub_140009550(((struct s_140009550_0 *)(sub_144d9c140(16, v3))), v3);
            *(uint64_u *)&g_149e4ea60 = *(uint64_u *)&g_149e4ea60 + v3;
            sub_144fd9d80(local_30);
        }
    }
    v2->f0x0_64 = (uint64_t)a1;
    v2->f0x8_64 = 0;
    v2->f0x10_32 = ((uint32_t)a3 << 28) + (uint64_t)(v2->f0x10_32 & 0xe0000000) + 1;
    v1 = ((char *)((void *)v2)) + 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    return v1;
}

uint64_t sub_144db9950(struct s_144db9950_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + a2;
    v2 = *(uint64_u *)(((char *)(v1)) - 24);
    v3 = *(uint64_u *)(((char *)(v1)) - 8);
    v4 = *(uint64_u *)(((char *)(v1)) - 32);
    v5 = a1->f0x8_64;
    v6 = *(uint64_u *)(((char *)(v1)) - 16);
    v7 = (a2 << 1) + 0x9ae16a3b2f90404f;
    v8 = a1->f0x0_64 * 0x9ae16a3b2f90404f;
    v9 = a1->f0x10_64 * 0x9ae16a3b2f90404f;
    local_58 = v2;
    v10 = a1->f0x18_64;
    local_50 = v4;
    local_48 = v5;
    v11 = v6 * v7;
    v13 = v10 * 9;
    v12 = v8 + v3;
    local_60 = v13;
    v14 = sub_144db9540(v12, 43);
    v15 = sub_144db9540(v5, 30);
    v16 = (v12 ^ v4) + v13;
    v17 = v9 + v13;
    v18 = bswap64((v14 + v16 + 1 + (v15 + v2) * 9) * v7);
    v19 = sub_144db9540(v17, 42);
    v20 = v17 + v2;
    v21 = v19 + v2;
    v22 = ((uint64_t (*)(FD_ANYARGS))sub_144db9a70)(v11 + v4 + (v20 + v5 + bswap64((v3 + v20 + v21 + bswap64((v11 + v16 + 1 + v18) * v7)) * v7)) * v7, 42)   * v7;
    return v22 + v21;
}

uint64_t sub_144db9a70(uint64_t a1)
{
    return (a1 >> 47) ^ a1;
}

int8_t class_146727740__vf2(struct class_146727740 *self)
{
    uint8_t v1, v6, v7;
    uint64_t v2, v5;
    int64_t v3;
    void *v4, *v12, *v13, *v16, *v17;
    uint32_t v8, v9, v11, v15;
    struct s_144db9a80_32 *v10, *v14;
    int32_t v18;
    uint32_t local_3c;

    if (__builtin_expect(!!((int32_t)self->f0x30_32 < 1), 0)) {
        v1 = 1;
    } else {
        v2 = 9;
        v3 = 0;
        do {
            v4 = (void *)self->f0x10_64;
            v5 = self->f0x38_64 + v2;
            v6 = *(uint8_t *)v5;
            v7 = *(uint8_t *)(v5 - 1);
            v8 = *(uint32_u *)(v5 - 9);
            v9 = *(uint32_u *)(v5 - 5);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                local_3c = 0x3f800000;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, v8, v9, ((char *)((void *)self)) + 24, &local_3c)   != 0) {
                    v10 = (struct s_144db9a80_32 *)self->f0x8_64;
                    v11 = v10->f0x30_32;
                    v12 = (void *)v10->f0x0_64;
                    v10->f0x30_32 = v11 + 1;
                    v13 = ((char *)(v12)) + (uint64_t)v11 * 12;
                    *(uint32_u *)(((char *)(v13)) + 4) = v8;
                    *(uint32_u *)v13 = v9;
                    *(uint8_t *)(((char *)(v13)) + 8) = v7;
                    *(uint8_t *)(((char *)(v13)) + 9) = v6;
                }
            } else {
                v14 = (struct s_144db9a80_32 *)self->f0x8_64;
                v15 = v14->f0x30_32;
                v16 = (void *)v14->f0x0_64;
                v14->f0x30_32 = v15 + 1;
                v17 = ((char *)(v16)) + (uint64_t)v15 * 12;
                *(uint32_u *)(((char *)(v17)) + 4) = v8;
                *(uint32_u *)v17 = v9;
                *(uint8_t *)(((char *)(v17)) + 8) = v7;
                *(uint8_t *)(((char *)(v17)) + 9) = v6;
            }
            v18 = self->f0x30_32;
            v3 = v3 + 1;
            v2 = v2 + 12;
        } while (v3 < v18);
        v1 = v18 < 2;
    }
    return v1;
}

void sub_144db9b70(struct s_144db9b70_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v9, *v14;
    struct s_144db9b70_32 *v3, *v17;
    uint64_t v7, v8, v10, v12, v13, v15;
    struct s_144db9b70_33 *v11;
    uint8_t v16;

    v1 = *(uint32_u *)(a1->f0x8_64 + 52);
    v2 = (void *)sub_144db9850(a1, v1, a1->f0x3d_8, 0);
    memset(v2, (__clobbered_rdx & 0xffffffffffffff00) | 255, v1);
    v3 = (struct s_144db9b70_32 *)a1->f0x8_64;
    v4 = v3->f0x30_32;
    if (v4 != 0) {
        v5 = a1->f0x34_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x0_64;
            v7 = 0;
            v8 = 0;
            do {
                if ((uint32_t)v7 >= v4) goto continue_b4;
                v7 = (uint32_t)v7;
                v9 = ((char *)(a2)) + v8 * 12;
                v10 = *(uint64_u *)v9;
                v11 = ((struct s_14056f5c0_33 *)(((char *)(v6)) + v7 * 12));
                for (;;) {
                    v12 = v11->f0x0_64;
                    if (v12 == v10) {
                        v13 = *(uint16_u *)(((char *)(v9)) + 10);
                        v14 = (void *)a1->f0x0_64;
                        v15 = v11->f0xa_16;
                        v16 = *(uint8_t *)(((char *)(v9)) + 8);
                        if (v16 == 4) {
                            *(uint32_u *)(((char *)(v2)) + (v15 << 2)) = *(uint32_u *)(((char *)(v14)) + (v13 << 2));
                            v7 = (uint32_t)v7 + 1;
                            break;
                        }
                        if (v16 == 3) {
                            *(uint64_u *)(((char *)(v2)) + (v15 << 2)) = *(uint64_u *)(((char *)(v14)) + (v13 << 2));
                            v7 = (uint32_t)v7 + 1;
                            break;
                        }
                        *(uint128_t *)(((char *)(v2)) + (v15 << 2)) = *(uint128_t *)(((char *)(v14)) + (v13 << 2));
                        v7 = (uint32_t)v7 + 1;
                        break;
                    }
                    if (v12 > v10) break;
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        v7 = v4;
                        break;
                    }
                    v11 = ((struct s_14056f5c0_33 *)(((char *)((void *)v11)) + 12));
                }
            continue_b4:
                v8 = v8 + 1;
            } while (v8 != v5);
        }
    }
    sub_140370630(((void *)(a1->f0x0_64)));
    a1->f0x0_64 = (uint64_t)v2;
    v17 = (struct s_144db9b70_32 *)a1->f0x8_64;
    a1->f0x34_32 = v17->f0x30_32;
    a1->f0x28_64 = v17->f0x28_64;
    a1->f0x38_32 = v1;
    return;
}

void sub_144db9ca0(struct s_144db9ca0_0 *a1)
{
    uint32_t v1, v3, v11, v14, v16;
    struct s_144dba020_0 *v2, *v6, *v17;
    uint64_t v4, v8, v10, v15;
    uint32_t v5, v13, v21;
    void *v7, *v9, *v12, *v18, *v19, *v20, *v22;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = (struct s_144dba020_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v1 > 255), 0)) {
            sub_144dbb9a0(v2, v1);
        } else {
            sub_144dba020(v2, ((struct s_144a79b30_36 *)(((char *)((void *)v2)) + (uint64_t)v1 * 12)), v1);
        }
        v3 = v1 - 2;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if ((uint32_t)v5 == v1) break;
            v6 = (struct s_144dba020_0 *)a1->f0x0_64;
            v7 = ((char *)((void *)v6)) + (int64_t)v5 * 12;
            v8 = *(uint64_u *)v7;
            v9 = ((char *)((void *)v6)) + (int64_t)(int32_t)v4 * 12;
            v10 = *(uint64_u *)v9;
            if (v8 != v10) {
                v11 = v5;
                goto continue_b6;
            }
            v12 = ((char *)(v9)) + 9;
            *(uint8_t *)v12 = *(uint8_t *)v12 | *(uint8_t *)(((char *)(v7)) + 9);
            v13 = v4 + 2;
            if ((uint32_t)v13 == v1) {
                v14 = v5;
            } else {
                v15 = ((int64_t)v13 << 2) + ((int64_t)v13 << 3);
                v16 = v3 - (uint32_t)v4;
                do {
                    v17 = (struct s_144dba020_0 *)a1->f0x0_64;
                    v18 = ((char *)((void *)v17)) + v15;
                    v19 = ((char *)((void *)v17)) + (int64_t)(int32_t)v4 * 12;
                    if (*(uint64_u *)v18 == *(uint64_u *)v19) {
                        v20 = ((char *)(v19)) + 9;
                        *(uint8_t *)v20 = *(uint8_t *)v20 | *(uint8_t *)(((char *)(v18)) + 9);
                    } else {
                        v21 = (uint32_t)v4 + 1;
                        v22 = ((char *)((void *)v17)) + (int64_t)v21 * 12;
                        *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)(((char *)(v18)) + 8);
                        *(uint64_u *)v22 = *(uint64_u *)v18;
                        v4 = (uint32_t)v21;
                    }
                    v15 = v15 + 12;
                    v16 = v16 - 1;
                } while (v16 != 0);
                v14 = (uint32_t)v4 + 1;
            }
            a1->f0x30_32 = v14;
            v11 = v1;
        continue_b6:
            if (v8 == v10) break;
            v4 = v11;
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x34_32 = 0;
    return;
}

void sub_144db9dc0(struct s_144db9dc0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v6, v9, v12;
    struct s_144db9dc0_33 *v2, *v7;
    uint32_t v3, v4, v8, v10, v19;
    struct s_144db9dc0_32 *v5;
    void *v11, *v14, *v18;
    uint64_t v13, v15, v20, v23;
    struct s_144db9dc0_34 *v16, *v17;
    struct s_144db9dc0_35 *v21;
    struct s_144db9dc0_36 *v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    v1 = *(uint32_u *)&g_149e4ea30;
    if (v1 == 0) {
        if (*(int32_u *)&g_149e4ea38 >= v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
        }
        v2 = ((struct s_144db9dc0_33 *)(((char *)(a2)) - 32));
        a1->f0x10_64 = 0;
        a1->f0x8_64 = (uint64_t)v2;
        *(uint64_u *)(((char *)(a2)) - 24) = a3;
        sub_1400f6230(10, 1);
        v3 = *(uint32_u *)&g_149e4ea38;
        v4 = *(uint32_u *)&g_149e4ea30;
    } else {
        v5 = ((struct s_144db9dc0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e4ea28 + ((a3 % (uint32_t)v1) << 3))));
        if (v5 == NULL) {
            v6 = *(uint32_u *)&g_149e4ea38;
            if (v6 >= v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
            }
            v2 = ((struct s_144db9dc0_33 *)(((char *)(a2)) - 32));
            a1->f0x10_64 = 0;
            a1->f0x8_64 = (uint64_t)v2;
            *(uint64_u *)(((char *)(a2)) - 24) = a3;
            v3 = v6;
            v4 = v1;
        } else {
            do {
                if (v5->f0x0_64 == a3) {
                    sub_140370630(a2);
                    v7 = (struct s_144db9dc0_33 *)v5->f0x8_64;
                    a1->f0x10_64 = v7->f0x0_64;
                    a1->f0x8_64 = (uint64_t)v7;
                    *(ptr_u *)(v7->f0x0_64 + 8) = ((char *)((void *)a1)) + 16;
                    v7->f0x0_64 = (uint64_t)a1;
                    v8 = v7->f0x10_32;
                    v7->f0x10_32 = (v8 & 0xf0000000) | ((v8 + 1) & 0xfffffff);
                    a1->f0x0_64 = (uint64_t)v7 + 32;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
                }
                v5 = (struct s_144db9dc0_32 *)v5->f0x10_64;
            } while (v5 != NULL);
            v9 = *(uint32_u *)&g_149e4ea38;
            if (v9 >= v1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
            }
            v2 = ((struct s_144db9dc0_33 *)(((char *)(a2)) - 32));
            a1->f0x10_64 = 0;
            a1->f0x8_64 = (uint64_t)v2;
            *(uint64_u *)(((char *)(a2)) - 24) = a3;
            if (v1 != 0) {
                v3 = v9;
                v4 = v1;
            } else {
                sub_1400f6230(10, 1);
                v3 = *(uint32_u *)&g_149e4ea38;
                v4 = *(uint32_u *)&g_149e4ea30;
            }
        }
    }
    v10 = v3 + 1;
    *(uint32_u *)&g_149e4ea38 = v10;
    if (v10 != v4 || *(uint8_t *)&g_149e4ea48 == 0) {
        v11 = *(ptr_u *)&g_149e4ea28;
    } else {
        v12 = (uint32_t)sub_1400f6200(v4);
        v13 = (uint64_t)(uint32_t)v12 << 3;
        v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = *(ptr_u *)&g_149e4ea28;
        if (v4 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_144db9dc0_34 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                if (v16 == NULL) goto continue_b14;
                do {
                    v17 = (struct s_144db9dc0_34 *)v16->f0x10_64;
                    v18 = ((char *)(v11)) + ((v16->f0x0_64 % (uint32_t)v12) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                } while (v16 != NULL);
            continue_b14:
                v15 = v15 + 1;
            } while (v15 != v4);
        }
        *(uint32_u *)&g_149e4ea30 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = *(uint32_u *)&g_149e4ea30;
        }
        *(ptr_u *)&g_149e4ea28 = v11;
        v4 = v19;
    }
    v20 = a3 % v4;
    v21 = ((struct s_144db9dc0_35 *)(*(ptr_u *)&g_149e4ea40));
    if (__builtin_expect(!!(v21 == NULL), 1)) {
        v22 = NULL;
    } else {
        v22 = (struct s_144db9dc0_36 *)v21->f0x10_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = *(uint64_u *)(((char *)(v11)) + (v20 << 3));
        v21->f0x10_64 = v22->f0x0_64;
        v21->f0x8_32 = v21->f0x8_32 + 1;
        v22->f0x0_64 = a3;
        v22->f0x8_64 = (uint64_t)v2;
        v22->f0x10_64 = v23;
    }
    *(ptr_u *)(((char *)(v11)) + (v20 << 3)) = v22;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
}

void sub_144dba020(struct s_144dba020_0 *a1, struct s_144dba020_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v15, v16, v19, v24, v28, v33, v39, v40, v47, v48, v50, v54, v56, v57,
        v58, v60, v63, v67, v70, v71, v72, v75, v80, v82, v85, v86, v90, v94, v97, v99, v101, v105, v107,
        v113, v115, v119, v123, v125, v128, v132, v135, v137, v138, v140, v148, v156;
    struct s_144dba020_0 *v2, *v25, *v46, *v51, *v109, *v110, *v111, *v112, *v114, *v116, *v121, *v143,
        *v144, *v149, *v150, *v151, *v152, *v157, *v158;
    int64_t v3, v6, v13, v14, v20, v27, v29, v30, v31, v32, v34, v41;
    void *v7, *v8, *v10, *v17, *v18, *v21, *v22, *v23, *v35, *v36, *v37, *v38, *v42, *v43, *v44, *v45,
        *v52, *v59, *v61, *v64, *v65, *v68, *v73, *v76, *v77, *v78, *v83, *v84, *v87, *v88, *v91, *v92,
        *v95, *v98, *v102, *v103, *v108, *v117, *v120, *v126, *v129, *v130, *v133, *v136;
    uint32_t v12, v26, v49, v53, v55, v62, v66, v69, v74, v79, v81, v89, v93, v96, v100, v104, v106, v118,
        v122, v124, v127, v131, v134, v139, v145, v146, v147, v153, v154, v155;
    bool v141, v142;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)(((char *)(v10)) + 4);
                    v12 = *(uint32_u *)v10;
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (*(uint64_u *)(((char *)((void *)a1)) + v16 * 12) >= *(uint64_u *)(((char *)((void *)a1)) + v13 * 12)) {
                                v13 = v16;
                            }
                            v17 = ((char *)((void *)a1)) + v13 * 12;
                            v18 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v18)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                            *(uint64_u *)v18 = *(uint64_u *)v17;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if (__builtin_expect(!!(v13 >= v3), 0)) {
                        v19 = ((uint64_t)(uint32_t)v11 << 32) | v12;
                        for (;;) {
                            v20 = (v13 - 1) >> 1;
                            v21 = ((char *)((void *)a1)) + v20 * 12;
                            if (*(uint64_u *)v21 >= v19) break;
                            v22 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)(((char *)(v21)) + 8);
                            *(uint64_u *)v22 = *(uint64_u *)v21;
                            if (v20 < v3) {
                                v13 = v20;
                                goto continue_b99;
                            }
                            v13 = v20;
                        }
                    }
                continue_b99:
                    v23 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint32_u *)v23 = v12;
                    *(uint64_u *)(((char *)(v23)) + 4) = v11;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                do {
                    v24 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                    v25 = ((struct s_144a79b30_36 *)(((char *)((void *)a2)) - 12));
                    v26 = v25->f0x0_32;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = a1->f0x8_32;
                    v25->f0x0_64 = a1->f0x0_64;
                    v27 = (uint64_t)v25 - (uint64_t)a1;
                    v28 = (v27 >> 2) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v34 = v33 + 2;
                            v31 = v33 + 1;
                            if (*(uint64_u *)(((char *)((void *)a1)) + v34 * 12) >= *(uint64_u *)(((char *)((void *)a1)) + v31 * 12)) {
                                v31 = v34;
                            }
                            v35 = ((char *)((void *)a1)) + v31 * 12;
                            v36 = ((char *)((void *)a1)) + v32 * 12;
                            *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)(((char *)(v35)) + 8);
                            *(uint64_u *)v36 = *(uint64_u *)v35;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v37 = ((char *)((void *)a1)) + v29 * 12;
                        v38 = ((char *)((void *)a1)) + v30 * 12;
                        *(uint32_u *)(((char *)(v38)) + 8) = *(uint32_u *)(((char *)(v37)) + 8);
                        *(uint64_u *)v38 = *(uint64_u *)v37;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b118;
                    v39 = ((uint64_t)(uint32_t)v24 << 32) | v26;
                    for (;;) {
                        v40 = v31 - 1;
                        v41 = v40 >> 1;
                        v42 = ((char *)((void *)a1)) + ((v41 + (v40 & 0xfffffffffffffffe)) << 2);
                        if (*(uint64_u *)v42 >= v39) break;
                        v43 = ((char *)((void *)a1)) + v31 * 12;
                        *(uint32_u *)(((char *)(v43)) + 8) = *(uint32_u *)(((char *)(v42)) + 8);
                        *(uint64_u *)v43 = *(uint64_u *)v42;
                        if (v40 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v41;
                    }
                continue_b118:
                    v44 = ((char *)((void *)a1)) + v31 * 12;
                    *(uint32_u *)v44 = v26;
                    *(uint64_u *)(((char *)(v44)) + 4) = v24;
                    a2 = v25;
                } while (v27 > 12);
                return;
            }
            v45 = ((char *)((void *)a2)) - 12;
            v46 = ((struct s_144a79b30_36 *)(((char *)((void *)a1)) + v3 * 12));
            v47 = (uint64_t)v45 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v47 < 481), 0)) {
                v48 = v46->f0x0_64;
                if (v48 < a1->f0x0_64) {
                    v49 = v46->f0x8_32;
                    local_50 = v49;
                    v50 = v46->f0x0_64;
                    local_58 = v50;
                    v46->f0x8_32 = a1->f0x8_32;
                    v46->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v49;
                    a1->f0x0_64 = v50;
                    v48 = v46->f0x0_64;
                }
                if (*(uint64_u *)v45 >= v48) {
                    v51 = v46;
                } else {
                    v52 = ((char *)((void *)a2)) - 4;
                    v53 = *(uint32_u *)v52;
                    local_50 = v53;
                    v54 = *(uint64_u *)v45;
                    local_58 = v54;
                    *(uint64_u *)v45 = v46->f0x0_64;
                    *(uint32_u *)v52 = v46->f0x8_32;
                    v46->f0x8_32 = v53;
                    v46->f0x0_64 = v54;
                    if (v46->f0x0_64 >= a1->f0x0_64) {
                        v51 = v46;
                    } else {
                        v55 = v46->f0x8_32;
                        local_50 = v55;
                        v56 = v46->f0x0_64;
                        local_58 = v56;
                        v46->f0x8_32 = a1->f0x8_32;
                        v46->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v55;
                        a1->f0x0_64 = v56;
                        v51 = v46;
                    }
                }
            } else {
                v57 = ((v47 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 12;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = *(uint64_u *)v59;
                if (v60 < a1->f0x0_64) {
                    v61 = ((char *)(v59)) + 8;
                    v62 = *(uint32_u *)v61;
                    local_50 = v62;
                    v63 = *(uint64_u *)v59;
                    local_58 = v63;
                    *(uint32_u *)v61 = a1->f0x8_32;
                    *(uint64_u *)v59 = a1->f0x0_64;
                    a1->f0x8_32 = v62;
                    a1->f0x0_64 = v63;
                    v60 = *(uint64_u *)v59;
                }
                v64 = ((char *)((void *)a1)) + v57 * 24;
                if (*(uint64_u *)v64 < v60) {
                    v65 = ((char *)(v64)) + 8;
                    v66 = *(uint32_u *)v65;
                    local_50 = v66;
                    v67 = *(uint64_u *)v64;
                    local_58 = v67;
                    v68 = ((char *)(v59)) + 8;
                    *(uint64_u *)v64 = *(uint64_u *)v59;
                    *(uint32_u *)v65 = *(uint32_u *)v68;
                    *(uint32_u *)v68 = v66;
                    *(uint64_u *)v59 = v67;
                    if (*(uint64_u *)v59 < a1->f0x0_64) {
                        v69 = *(uint32_u *)v68;
                        local_50 = v69;
                        v70 = *(uint64_u *)v59;
                        local_58 = v70;
                        *(uint32_u *)v68 = a1->f0x8_32;
                        *(uint64_u *)v59 = a1->f0x0_64;
                        a1->f0x8_32 = v69;
                        a1->f0x0_64 = v70;
                    }
                }
                v71 = v46->f0x0_64;
                v72 = ((-v57 << 1) - v57) << 2;
                v73 = ((char *)((void *)v46)) + v72;
                if (v71 < *(uint64_u *)v73) {
                    v74 = v46->f0x8_32;
                    local_50 = v74;
                    v75 = v46->f0x0_64;
                    local_58 = v75;
                    v76 = ((char *)(v73)) + 8;
                    v46->f0x8_32 = *(uint32_u *)v76;
                    v46->f0x0_64 = *(uint64_u *)v73;
                    *(uint32_u *)v76 = v74;
                    *(uint64_u *)v73 = v75;
                    v71 = v46->f0x0_64;
                }
                v77 = ((char *)((void *)v46)) + v58;
                if (*(uint64_u *)v77 < v71) {
                    v78 = ((char *)(v77)) + 8;
                    v79 = *(uint32_u *)v78;
                    local_50 = v79;
                    v80 = *(uint64_u *)v77;
                    local_58 = v80;
                    *(uint64_u *)v77 = v46->f0x0_64;
                    *(uint32_u *)v78 = v46->f0x8_32;
                    v46->f0x8_32 = v79;
                    v46->f0x0_64 = v80;
                    if (v46->f0x0_64 < *(uint64_u *)v73) {
                        v81 = v46->f0x8_32;
                        local_50 = v81;
                        v82 = v46->f0x0_64;
                        local_58 = v82;
                        v83 = ((char *)(v73)) + 8;
                        v46->f0x8_32 = *(uint32_u *)v83;
                        v46->f0x0_64 = *(uint64_u *)v73;
                        *(uint32_u *)v83 = v81;
                        *(uint64_u *)v73 = v82;
                    }
                }
                v84 = ((char *)(v45)) + v72;
                v85 = v57 << 1;
                v86 = *(uint64_u *)v84;
                v87 = ((char *)(v45)) + (((-v85 << 1) - v85) << 2);
                if (v86 < *(uint64_u *)v87) {
                    v88 = ((char *)(v84)) + 8;
                    v89 = *(uint32_u *)v88;
                    local_50 = v89;
                    v90 = *(uint64_u *)v84;
                    local_58 = v90;
                    v91 = ((char *)(v87)) + 8;
                    *(uint32_u *)v88 = *(uint32_u *)v91;
                    *(uint64_u *)v84 = *(uint64_u *)v87;
                    *(uint32_u *)v91 = v89;
                    *(uint64_u *)v87 = v90;
                    v86 = *(uint64_u *)v84;
                }
                if (*(uint64_u *)v45 < v86) {
                    v92 = ((char *)((void *)a2)) - 4;
                    v93 = *(uint32_u *)v92;
                    local_50 = v93;
                    v94 = *(uint64_u *)v45;
                    local_58 = v94;
                    v95 = ((char *)(v84)) + 8;
                    *(uint64_u *)v45 = *(uint64_u *)v84;
                    *(uint32_u *)v92 = *(uint32_u *)v95;
                    *(uint32_u *)v95 = v93;
                    *(uint64_u *)v84 = v94;
                    if (*(uint64_u *)v84 < *(uint64_u *)v87) {
                        v96 = *(uint32_u *)v95;
                        local_50 = v96;
                        v97 = *(uint64_u *)v84;
                        local_58 = v97;
                        v98 = ((char *)(v87)) + 8;
                        *(uint32_u *)v95 = *(uint32_u *)v98;
                        *(uint64_u *)v84 = *(uint64_u *)v87;
                        *(uint32_u *)v98 = v96;
                        *(uint64_u *)v87 = v97;
                    }
                }
                v99 = v46->f0x0_64;
                if (v99 < *(uint64_u *)v59) {
                    v100 = v46->f0x8_32;
                    local_50 = v100;
                    v101 = v46->f0x0_64;
                    local_58 = v101;
                    v102 = ((char *)(v59)) + 8;
                    v46->f0x8_32 = *(uint32_u *)v102;
                    v46->f0x0_64 = *(uint64_u *)v59;
                    *(uint32_u *)v102 = v100;
                    *(uint64_u *)v59 = v101;
                    v99 = v46->f0x0_64;
                }
                if (*(uint64_u *)v84 < v99) {
                    v103 = ((char *)(v84)) + 8;
                    v104 = *(uint32_u *)v103;
                    local_50 = v104;
                    v105 = *(uint64_u *)v84;
                    local_58 = v105;
                    *(uint64_u *)v84 = v46->f0x0_64;
                    *(uint32_u *)v103 = v46->f0x8_32;
                    v46->f0x8_32 = v104;
                    v46->f0x0_64 = v105;
                    if (v46->f0x0_64 >= *(uint64_u *)v59) {
                        v51 = v46;
                    } else {
                        v106 = v46->f0x8_32;
                        local_50 = v106;
                        v107 = v46->f0x0_64;
                        local_58 = v107;
                        v108 = ((char *)(v59)) + 8;
                        v46->f0x8_32 = *(uint32_u *)v108;
                        v46->f0x0_64 = *(uint64_u *)v59;
                        *(uint32_u *)v108 = v106;
                        *(uint64_u *)v59 = v107;
                        v51 = v46;
                    }
                } else {
                    v51 = v46;
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                v109 = ((struct s_144a79b30_36 *)(((char *)((void *)v51)) - 12));
                if (v51->f0x0_64 != v109->f0x0_64) break;
                v51 = v109;
            }
            v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v46)) + 12));
            while ((uint64_t)v110 < (uint64_t)a2) {
                if (v51->f0x0_64 != v110->f0x0_64) break;
                v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
            }
            v111 = v51;
            v112 = v110;
            for (;;) {
            continue_b35:
                if ((uint64_t)v110 >= (uint64_t)a2) {
                    for (;;) {
                    L_b38:
                        if ((uint64_t)v111 > (uint64_t)a1) {
                            for (;;) {
                                v113 = v51->f0x0_64;
                                v114 = ((struct s_144a79b30_36 *)(((char *)((void *)v111)) - 12));
                                v115 = v114->f0x0_64;
                                if (__builtin_expect(!!(v115 >= v113), 0)) {
                                    if (v115 > v113) break;
                                    v116 = ((struct s_144a79b30_36 *)(((char *)((void *)v51)) - 12));
                                    if (v111 == v51) {
                                        v51 = v116;
                                    } else {
                                        v117 = ((char *)((void *)v51)) - 4;
                                        v118 = *(uint32_u *)v117;
                                        local_50 = v118;
                                        v119 = v116->f0x0_64;
                                        local_58 = v119;
                                        v120 = ((char *)((void *)v111)) - 4;
                                        v116->f0x0_64 = v114->f0x0_64;
                                        *(uint32_u *)v117 = *(uint32_u *)v120;
                                        *(uint32_u *)v120 = v118;
                                        v114->f0x0_64 = v119;
                                        v51 = v116;
                                    }
                                }
                                if ((uint64_t)v114 <= (uint64_t)a1) {
                                    v121 = v51;
                                    goto L_b46;
                                }
                                v111 = v114;
                            }
                        }
                        v114 = v111;
                        v121 = v51;
                    L_b46:
                        if (__builtin_expect(!!(v110 == a2 && v114 == a1), 1)) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v121 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v112)) {
                                sub_144dba020(a1, v121, a3);
                                v2 = a2;
                                a1 = v112;
                            } else {
                                sub_144dba020(v112, a2, a3);
                                v2 = v121;
                                a2 = v121;
                                v112 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 396) goto break_144dba539;
                            a1 = v112;
                            goto break_b1;
                        }
                        if (v114 == a1) {
                            if (v112 != v110) {
                                v122 = v121->f0x8_32;
                                v123 = v121->f0x0_64;
                                v121->f0x8_32 = v112->f0x8_32;
                                v121->f0x0_64 = v112->f0x0_64;
                                v112->f0x8_32 = v122;
                                v112->f0x0_64 = v123;
                            }
                            v124 = v121->f0x8_32;
                            local_50 = v124;
                            v125 = v121->f0x0_64;
                            local_58 = v125;
                            v121->f0x8_32 = v110->f0x8_32;
                            v121->f0x0_64 = v110->f0x0_64;
                            v110->f0x8_32 = v124;
                            v110->f0x0_64 = v125;
                            if ((uint64_t)&v110->f0xc_32 < (uint64_t)a2) {
                                v51 = ((struct s_144a79b30_36 *)(((char *)((void *)v121)) + 12));
                                v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                                v111 = a1;
                                v112 = ((struct s_144a79b30_36 *)(((char *)((void *)v112)) + 12));
                                break;
                            }
                            v111 = a1;
                            v51 = ((struct s_144a79b30_36 *)(((char *)((void *)v121)) + 12));
                            v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                            v112 = ((struct s_144a79b30_36 *)(((char *)((void *)v112)) + 12));
                        } else {
                            v111 = ((struct s_144a79b30_36 *)(((char *)((void *)v114)) - 12));
                            if (v110 == a2) {
                                v51 = ((struct s_144a79b30_36 *)(((char *)((void *)v121)) - 12));
                                if (v114 != v121) {
                                    v126 = ((char *)((void *)v114)) - 4;
                                    v127 = *(uint32_u *)v126;
                                    v128 = v111->f0x0_64;
                                    v129 = ((char *)((void *)v121)) - 4;
                                    *(uint32_u *)v126 = *(uint32_u *)v129;
                                    v111->f0x0_64 = v51->f0x0_64;
                                    *(uint32_u *)v129 = v127;
                                    v51->f0x0_64 = v128;
                                }
                                v130 = ((char *)((void *)v121)) - 4;
                                v131 = *(uint32_u *)v130;
                                local_50 = v131;
                                v132 = v51->f0x0_64;
                                local_58 = v132;
                                v133 = ((char *)((void *)v112)) - 4;
                                *(uint32_u *)v130 = *(uint32_u *)v133;
                                v112 = ((struct s_144a79b30_36 *)(((char *)((void *)v112)) - 12));
                                v51->f0x0_64 = v112->f0x0_64;
                                *(uint32_u *)v133 = v131;
                                v112->f0x0_64 = v132;
                                goto continue_b35;
                            }
                            v134 = v110->f0x8_32;
                            local_50 = v134;
                            v135 = v110->f0x0_64;
                            local_58 = v135;
                            v136 = ((char *)((void *)v114)) - 4;
                            v110->f0x8_32 = *(uint32_u *)v136;
                            v110->f0x0_64 = v111->f0x0_64;
                            *(uint32_u *)v136 = v134;
                            v111->f0x0_64 = v135;
                            if ((uint64_t)&v110->f0xc_32 < (uint64_t)a2) {
                                v51 = v121;
                                v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                                break;
                            }
                            v51 = v121;
                            v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
                        }
                    }
                }
                v137 = v51->f0x0_64;
                v138 = v110->f0x0_64;
                if (v137 >= v138) {
                    if (v137 > v138) goto L_b38;
                    if (v110 != v112) {
                        v139 = v112->f0x8_32;
                        local_50 = v139;
                        v140 = v112->f0x0_64;
                        local_58 = v140;
                        v112->f0x0_64 = v110->f0x0_64;
                        v112->f0x8_32 = v110->f0x8_32;
                        v110->f0x8_32 = v139;
                        v110->f0x0_64 = v140;
                    }
                    v112 = ((struct s_144a79b30_36 *)(((char *)((void *)v112)) + 12));
                }
                v110 = ((struct s_144a79b30_36 *)(((char *)((void *)v110)) + 12));
            }
        break_144dba539:;
        }
    }
break_b1:
    v141 = (void *)&a1->f0xc_32 != a2;
    v142 = a1 != a2;
    if (a1 != a2 && (void *)&a1->f0xc_32 != a2) {
        v143 = a1;
        v144 = ((struct s_144a79b30_36 *)(((char *)((void *)a1)) + 12));
        for (;;) {
            v145 = v143->f0x10_32;
            v146 = v143->f0xc_32;
            v147 = v143->f0x14_32;
            v148 = ((uint64_t)v145 << 32) | v146;
            if (__builtin_expect(!!(v148 < a1->f0x0_64), 0)) {
                sub_14503ae80(a1, v144, ((char *)((void *)v143)) + 24);
                v149 = a1;
            } else if (v148 >= *(uint64_u *)(((char *)((void *)v144)) - 12)) {
                v149 = v144;
            } else {
                v150 = v144;
                for (;;) {
                    v149 = ((struct s_144a79b30_36 *)(((char *)((void *)v150)) - 12));
                    v150->f0x8_32 = *(uint32_u *)(((char *)((void *)v150)) - 4);
                    v150->f0x0_64 = v149->f0x0_64;
                    if (v148 < *(uint64_u *)(((char *)((void *)v150)) - 24)) {
                        v150 = v149;
                    } else {
                        break;
                    }
                }
            }
            v149->f0x0_32 = v146;
            v149->f0x4_32 = v145;
            v149->f0x8_32 = v147;
            if ((void *)&v144->f0xc_32 != a2) {
                v143 = v144;
                v144 = ((struct s_144a79b30_36 *)(((char *)((void *)v144)) + 12));
            } else {
                break;
            }
        }
        return;
    }
    if ((v142 & v141) != 1) {
        return;
    }
    v151 = a1;
    v152 = ((struct s_144a79b30_36 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v153 = v151->f0x10_32;
        v154 = v151->f0xc_32;
        v155 = v151->f0x14_32;
        v156 = ((uint64_t)v153 << 32) | v154;
        if (__builtin_expect(!!(v156 < a1->f0x0_64), 0)) {
            sub_14503ae80(a1, v152, ((char *)((void *)v151)) + 24);
            v157 = a1;
        } else {
            if (v156 >= *(uint64_u *)(((char *)((void *)v152)) - 12)) {
                v157 = v152;
                goto continue_b85;
            }
            v158 = v152;
            for (;;) {
                v157 = ((struct s_144a79b30_36 *)(((char *)((void *)v158)) - 12));
                v158->f0x8_32 = *(uint32_u *)(((char *)((void *)v158)) - 4);
                v158->f0x0_64 = v157->f0x0_64;
                if (v156 < *(uint64_u *)(((char *)((void *)v158)) - 24)) {
                    v158 = v157;
                } else {
                    break;
                }
            }
        }
    continue_b85:
        v157->f0x0_32 = v154;
        v157->f0x4_32 = v153;
        v157->f0x8_32 = v155;
        if ((void *)&v152->f0xc_32 != a2) {
            v151 = v152;
            v152 = ((struct s_144a79b30_36 *)(((char *)((void *)v152)) + 12));
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_144dbaa70(void *a1, void *a2)
{
    uint64_t v1, v4, v6, v7, v9, v12, v13, v14, v15;
    uint32_t v2;
    uint64_t v3, v8;
    int32_t v5, v11;
    struct s_144dbaa70_33 *v10;
    uint8_t local_468[40];

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 32);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e89130), 0)) {
        ((fn_t)v1)(a1);
    }
    *(ptr_u *)&local_468[32] = a2;
    v2 = 0;
    do {
        v3 = v2;
        v4 = (uint64_t)local_468 + (v3 << 3);
        v5 = *(uint32_u *)(*(uint64_u *)(v4 + 32) + 24);
        v6 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = v6 + *(uint64_u *)(v5 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78);
            if (__builtin_expect(!!(v2 <= 126), 1)) {
                *(uint64_u *)(v4 + 40) = v7;
                v2 = v2 + 1;
                v8 = *(uint64_u *)(*(uint64_u *)a1 + 32);
                if ((uint64_t)v8 == (uint64_t)sub_144e89130) continue;
                v8 = ((fn_t)v8)(a1, v7);
                continue;
            }
            sub_144dbaa70(a1, ((void *)(v7)));
        }
        for (;;) {
            v9 = (uint64_t)local_468 + (v3 << 3) + 32;
            v10 = ((struct s_1409f5800_32 *)(*(ptr_u *)v9));
            v11 = v10->f0x1c_32;
            v12 = (uint64_t)(uint32_t)v11 & 0x7fffffff;
            if (v12 != 0) {
                if (v11 < 0) {
                    v13 = v12 + *(uint64_u *)&g_149fe64f0;
                } else {
                    v13 = v12 + *(uint64_u *)&g_149fe5f78;
                }
            } else {
                v13 = 0;
            }
            v14 = *(uint64_u *)(*(uint64_u *)a1 + 40);
            if (v14 != (uint64_t)class_14668c120__vf5) {
                ((fn_t)v14)(a1, v10);
            } else {
                v15 = *(uint64_u *)(v10->f0x0_64 + 104);
                if (v15 != (uint64_t)sub_144e89130) {
                    ((fn_t)v15)(v10);
                    if (v13 == 0) goto continue_b13;
                    break;
                }
            }
            if (v13 != 0) break;
        continue_b13:
            v8 = v3 - 1;
            if (v3 <= 0) {
                return v8;
            }
            v3 = v8;
        }
        *(uint64_u *)v9 = v13;
        v8 = *(uint64_u *)(*(uint64_u *)a1 + 32);
        if ((uint64_t)v8 != (uint64_t)sub_144e89130) {
            v8 = ((fn_t)v8)(a1, v13);
        }
        v2 = v3;
    } while ((int32_t)v2 >= 0);
    return v8;
}

uint64_t class_14668b6e0::vf13()
{
    return sub_144dbac00(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)));
}

uint64_t sub_144dbac00(struct s_144dbac00_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x88_8;
    if (v1 <= 1) {
        return sub_144dbac30(a1, ((struct s_1448a5100_0 *)(a1->f0x0_64)));
    }
    if (v1 != 2) {
        return v1;
    }
    return sub_1448a5100(((struct s_1448a5100_0 *)(a1->f0x0_64)), ((struct s_140002c80_32 *)(a1->f0x20_64)));
}

uint64_t sub_144dbac30(struct s_144dbac30_0 *a1, struct s_144dbac30_1 *a2)
{
    struct class_14667a960 *v1;
    struct s_144dbac30_33 *v2;
    struct s_144e2ac90_0 *v3;
    struct s_1400092e0_2 *v4;
    uint64_t v5, v6;
    uint8_t local_38[16];

    v1 = (struct class_14667a960 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144e2aa90(((char *)((void *)a1)) + 8);
        return sub_144e2aa90(((char *)((void *)a1)) + 16);
    }
    v2 = ((struct s_14002dec0_34 *)(*(ptr_u *)(a1->f0x0_64 + 152)));
    sub_144e4ef50(((struct s_1400076c0_35 *)(v2->f0x80_64)), v2->f0xa8_64, ((struct s_140007b80_0 *)(local_38)));
    v3 = ((struct s_14001a000_35 *)(*(ptr_u *)(a2->f0x98_64 + 168)));
    v4 = (struct s_1400092e0_2 *)class_146354540__vf1((struct class_146354540 *)a2);
    sub_144dbad40(v3, ((char *)((void *)a1)) + 8, v4, v1, ((uint64_t)(local_38)));
    v5 = a1->f0x89_8;
    if (__builtin_expect(!!((uint8_t)(v5 - 3) > 1), 0)) {
        v6 = sub_1400092e0(v3, ((char *)((void *)a1)) + 16, v4, ((struct class_14667a960 *)(a1->f0x18_64)), ((uint64_t)(local_38)), a1->f0x8_64 + 32, *(uint32_u *)(g_14668b180 + (v5 << 2)));
        if ((uint8_t)v6 != 0) {
            return v6;
        }
    }
    v6 = sub_144e2aa90(((char *)((void *)a1)) + 16);
    return v6;
}

void sub_144dbad40(struct s_144e2ac90_0 *a1, void *a2, struct s_144dbad40_2 *a3, struct class_14667a960 *a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint8_t local_40[24];

    v1 = (void *)a5;
    v2 = sub_144e4ef70(a3->f0x28_64, a4, v1);
    v3 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = *(uint64_u *)v3;
    } else {
        v4 = 0;
    }
    if (v4 != v2) {
        *(ptr_u *)local_40 = a3;
        *(ptr_u *)&local_40[8] = a4;
        *(ptr_u *)&local_40[16] = v1;
        sub_144e2ac90(a1, v2, 0, ((uint64_t)(sub_142115900)), ((uint64_t)(sub_140343b00)), ((uint64_t)(local_40)), ((uint64_t)(a2)));
    }
    return;
}

int32_t sub_144dbadd0(struct s_144dbadd0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_144dbadd0_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((struct class_14667aad0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 16)));
            v5 = *(uint64_u *)(v4->f0x0_64 + 40);
            if (__builtin_expect(!!(v5 == (uint64_t)sub_14503f490), 1)) {
                v6 = 0;
                goto continue_b3;
            }
            if (__builtin_expect(!!(v5 == (uint64_t)class_14667ab40__vf5), 0)) {
                v6 = class_14667ab40__vf5((struct class_14667ab40 *)v4);
            } else if (v5 != (uint64_t)class_14667aad0__vf5) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = class_14667aad0__vf5((struct class_14667aad0 *)v4);
            }
        continue_b3:
            v2 = v2 + (uint32_t)v6;
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    return v2;
}

int32_t class_14667aad0__vf5(struct class_14667aad0 *self)
{
    struct s_144dbae60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_144dbae60_33 *v5;

    v1 = (struct s_144dbae60_32 *)self->f0x60_64;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140328660_32 *)(*(ptr_u *)(((char *)((void *)v1)) + (v3 << 3) + 24)));
            v4 = v4 + (uint32_t)sub_144dbb310(((void *)(v5->f0x28_64)), v5->f0x6c_16);
            v3 = v3 + 1;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t class_14667a940__vf2(struct class_14667a940 *self)
{
    uint64_t rbx;
    uint32_t v1, v2, v6;
    struct s_144dbaeb0_32 *v3, *v5;
    uint64_t v4;

    v1 = *(uint32_u *)(self->f0x30_64 + 12);
    if (v1 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
        do {
            v3 = (struct s_144dbaeb0_32 *)sub_144dbaf50(((void *)(self->f0x30_64)), v2);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            v4 = *(uint64_u *)(v3->f0x0_64 + 48);
            if (v4 == (uint64_t)sub_144f6f700) goto continue_b3;
            if (__builtin_expect(!!(v4 == (uint64_t)class_14667ab40__vf6), 0)) {
                class_14667ab40__vf6((struct class_14667ab40 *)v3, self);
            } else {
                if (v4 != (uint64_t)class_14667aad0__vf6) {
                    v5 = (struct s_144dbaeb0_32 *)((fn_t)v4)(v3, self);
                } else {
                    v5 = (struct s_144dbaeb0_32 *)class_14667aad0__vf6((struct class_14667aad0 *)v3, self);
                }
                rbx = (uint32_t)(uint64_t)v5;
            }
        continue_b3:
            v6 = v2 + 1;
            v2 = v6;
        } while (v1 != v2);
    }
    return (v1 < 2) & (uint8_t)rbx;
}

void *sub_144dbaf50(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 16);
}

int32_t class_14667aad0__vf6(struct class_14667aad0 *self, struct class_14667a940 *a2)
{
    uint64_t rbx;
    struct s_144dbaf60_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_39;

    v1 = (struct s_144dbaf60_32 *)self->f0x60_64;
    v2 = v1->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = *(uint8_t *)(self->f0x8_64 + 212);
        v4 = 0;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            local_39 = v3;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)sub_144dbafd0(((struct class_14667a8a0 *)(a2)), ((struct s_140328660_32 *)(*(uint64_u *)(((char *)((void *)v1)) + (v4 << 3) + 24))), &local_39));
            v4 = v4 + 1;
            if (v2 == v4) {
                return v5;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_144dbafd0(struct s_144dbafd0_0 *a1, struct s_144dbafd0_1 *a2, void *a3)
{
    int16_t v1;
    void *v2, *v10, *v14, *v15, *v18, *v19, *v24, *v28, *v29, *v32, *v33, *v38, *v42, *v43, *v46, *v47;
    uint64_t v3, v4, v5, v7, v20, v21, v34, v35;
    uint8_t v6, v11, v25, v39;
    uint32_t v8, v9, v13, v17, v22, v23, v27, v31, v36, v37, v41, v45;
    struct s_144dbafd0_34 *v12;
    struct s_144dbafd0_32 *v16, *v30, *v40, *v44;
    struct s_144dbafd0_36 *v26;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a2->f0x6c_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = (uint32_t)v1 << 4;
        v4 = v3 * 5;
        v5 = 0;
        v6 = 1;
        do {
            v7 = a2->f0x28_64 + v5;
            v8 = *(uint32_u *)(v7 + 64);
            if (((uint8_t)v8 & 0x70) == 0) goto continue_b4;
            if ((*(uint32_u *)(g_14667a8c0 + ((uint64_t)*(uint8_t *)a3 << 2)) & v8) == 0) goto continue_b4;
            v9 = *(uint32_u *)(v7 + 28);
            v10 = (void *)a1->f0x10_64;
            v11 = (v8 >> 14) & 0x1f;
            if (v10 != NULL) {
                local_60 = (uint64_t)a1;
                local_50 = (uint64_t)a2;
                local_58 = (uint64_t)a3;
                local_44 = 0x3f800000;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0xf791a95f, v9, v2, &local_44)   != 0) {
                    v12 = ((struct s_140006000_32 *)(*(ptr_u *)(local_60 + 8)));
                    v14 = (void *)v12->f0x0_64;
                    v13 = v12->f0x30_32;
                    v12->f0x30_32 = v13 + 1;
                    v15 = ((char *)(v14)) + (uint64_t)v13 * 12;
                    *(uint32_u *)(((char *)(v15)) + 4) = 0xf791a95f;
                    *(uint32_u *)v15 = v9;
                    *(uint8_t *)(((char *)(v15)) + 8) = 2;
                    *(uint8_t *)(((char *)(v15)) + 9) = v11;
                }
                a2 = (struct s_144dbafd0_1 *)local_50;
                a3 = (void *)local_58;
                a1 = (struct s_144dbafd0_0 *)local_60;
                v6 = 0;
            } else {
                v16 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                v17 = v16->f0x30_32;
                v18 = (void *)v16->f0x0_64;
                v16->f0x30_32 = v17 + 1;
                v19 = ((char *)(v18)) + (uint64_t)v17 * 12;
                *(uint32_u *)(((char *)(v19)) + 4) = 0xf791a95f;
                *(uint32_u *)v19 = v9;
                *(uint8_t *)(((char *)(v19)) + 8) = 2;
                *(uint8_t *)(((char *)(v19)) + 9) = v11;
                v6 = 0;
            }
        continue_b4:
            v5 = v5 + 80;
        } while (v4 != v5);
        v20 = 0;
        do {
            v21 = a2->f0x28_64 + v20;
            v22 = *(uint32_u *)(v21 + 64);
            if (((uint8_t)v22 & 7) == 0 || (*(uint32_u *)(g_14667a8c0 + ((uint64_t)*(uint8_t *)a3 << 2)) & v22) == 0) goto continue_b13;
            v23 = *(uint32_u *)(v21 + 28);
            v24 = (void *)a1->f0x10_64;
            v25 = (v22 >> 14) & 0x1f;
            if (v24 != NULL) {
                local_60 = (uint64_t)a1;
                local_50 = (uint64_t)a2;
                local_58 = (uint64_t)a3;
                local_44 = 0x3f800000;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 5))(v24, 0x98e1750c, v23, v2, &local_44)   != 0) {
                    v26 = ((struct s_140006000_32 *)(*(ptr_u *)(local_60 + 8)));
                    v28 = (void *)v26->f0x0_64;
                    v27 = v26->f0x30_32;
                    v26->f0x30_32 = v27 + 1;
                    v29 = ((char *)(v28)) + (uint64_t)v27 * 12;
                    *(uint32_u *)(((char *)(v29)) + 4) = 0x98e1750c;
                    *(uint32_u *)v29 = v23;
                    *(uint8_t *)(((char *)(v29)) + 8) = 0;
                    *(uint8_t *)(((char *)(v29)) + 9) = v25;
                }
                a2 = (struct s_144dbafd0_1 *)local_50;
                a3 = (void *)local_58;
                a1 = (struct s_144dbafd0_0 *)local_60;
                v6 = 0;
            } else {
                v30 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                v31 = v30->f0x30_32;
                v32 = (void *)v30->f0x0_64;
                v30->f0x30_32 = v31 + 1;
                v33 = ((char *)(v32)) + (uint64_t)v31 * 12;
                *(uint32_u *)(((char *)(v33)) + 4) = 0x98e1750c;
                *(uint32_u *)v33 = v23;
                *(uint8_t *)(((char *)(v33)) + 8) = 0;
                *(uint8_t *)(((char *)(v33)) + 9) = v25;
                v6 = 0;
            }
        continue_b13:
            v20 = v20 + 80;
        } while (v4 != v20);
        v34 = 0;
        for (;;) {
            v35 = a2->f0x28_64 + v34;
            v36 = *(uint32_u *)(v35 + 64);
            if ((v36 & 0x700) == 0) goto continue_b22;
            if ((*(uint32_u *)(g_14667a8c0 + ((uint64_t)*(uint8_t *)a3 << 2)) & v36) == 0) goto continue_b22;
            v37 = *(uint32_u *)(v35 + 28);
            v38 = (void *)a1->f0x10_64;
            v39 = (v36 >> 14) & 0x1f;
            if (v38 != NULL) {
                local_50 = (uint64_t)a2;
                local_58 = (uint64_t)a3;
                local_44 = 0x3f800000;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 5))(v38, 0x7aaa9f60, v37, v2, &local_44)   != 0) {
                    v40 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                    v42 = (void *)v40->f0x0_64;
                    v41 = v40->f0x30_32;
                    v40->f0x30_32 = v41 + 1;
                    v43 = ((char *)(v42)) + (uint64_t)v41 * 12;
                    *(uint32_u *)(((char *)(v43)) + 4) = 0x7aaa9f60;
                    *(uint32_u *)v43 = v37;
                    *(uint8_t *)(((char *)(v43)) + 8) = 2;
                    *(uint8_t *)(((char *)(v43)) + 9) = v39;
                }
                a2 = (struct s_144dbafd0_1 *)local_50;
                a3 = (void *)local_58;
                v6 = 0;
            } else {
                v44 = (struct s_144dbafd0_32 *)a1->f0x8_64;
                v45 = v44->f0x30_32;
                v46 = (void *)v44->f0x0_64;
                v44->f0x30_32 = v45 + 1;
                v47 = ((char *)(v46)) + (uint64_t)v45 * 12;
                *(uint32_u *)(((char *)(v47)) + 4) = 0x7aaa9f60;
                *(uint32_u *)v47 = v37;
                *(uint8_t *)(((char *)(v47)) + 8) = 2;
                *(uint8_t *)(((char *)(v47)) + 9) = v39;
                v6 = 0;
            }
        continue_b22:
            v34 = v34 + 80;
            if (v4 == v34) {
                return v6 & 1;
            }
        }
    }
    return 1 & 1;
}

int32_t sub_144dbb310(void *a1, uint16_t a2)
{
    uint64_t v1, v5, v6, v28;
    uint32_t v2, v3, v4, v29;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v25, v26;
    void *v15, *v27;
    v256_t v16, v17, v18, v19, v20, v21, v22, v23, v24;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (a2 < 32) {
            v1 = 0;
            v2 = 0;
        } else {
            v3 = a2;
            v4 = v3 & 0xffffffe0;
            v5 = (uint64_t)(v3 >> 5 << 9) * 5;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v15 = ((char *)(a1)) + v6;
                v16 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 1024), *(uint32_u *)(((char *)(v15)) + 1104), 32, 32), *(uint32_u *)(((char *)(v15)) + 1184), 64, 32), *(uint32_u *)(((char *)(v15)) + 1264), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 704), *(uint32_u *)(((char *)(v15)) + 784), 32, 32), *(uint32_u *)(((char *)(v15)) + 864), 64, 32), *(uint32_u *)(((char *)(v15)) + 944), 96, 32));
                v17 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 1664), *(uint32_u *)(((char *)(v15)) + 1744), 32, 32), *(uint32_u *)(((char *)(v15)) + 1824), 64, 32), *(uint32_u *)(((char *)(v15)) + 1904), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 1344), *(uint32_u *)(((char *)(v15)) + 1424), 32, 32), *(uint32_u *)(((char *)(v15)) + 1504), 64, 32), *(uint32_u *)(((char *)(v15)) + 1584), 96, 32));
                v6 = v6 + 2560;
                v18 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 384), *(uint32_u *)(((char *)(v15)) + 464), 32, 32), *(uint32_u *)(((char *)(v15)) + 544), 64, 32), *(uint32_u *)(((char *)(v15)) + 624), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 64), *(uint32_u *)(((char *)(v15)) + 144), 32, 32), *(uint32_u *)(((char *)(v15)) + 224), 64, 32), *(uint32_u *)(((char *)(v15)) + 304), 96, 32));
                v19 = concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 2304), *(uint32_u *)(((char *)(v15)) + 2384), 32, 32), *(uint32_u *)(((char *)(v15)) + 2464), 64, 32), *(uint32_u *)(((char *)(v15)) + 2544), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(((char *)(v15)) + 1984), *(uint32_u *)(((char *)(v15)) + 2064), 32, 32), *(uint32_u *)(((char *)(v15)) + 2144), 64, 32), *(uint32_u *)(((char *)(v15)) + 2224), 96, 32));
                v20 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v8, v7), v_sgt32x8(and256(v18, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v18, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v18, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v21 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v12, v11), v_sgt32x8(and256(v17, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v17, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v17, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v22 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v10, v9), v_sgt32x8(and256(v16, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v16, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v16, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v23 = v_sub32x8(v_sub32x8(v_sub32x8(concat256_128(v14, v13), v_sgt32x8(and256(v19, v256(0x7000000070, 0x7000000070, 0x7000000070, 0x7000000070)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v19, v256(0x700000007, 0x700000007, 0x700000007, 0x700000007)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v19, v256(0x70000000700, 0x70000000700, 0x70000000700, 0x70000000700)), v256(0, 0, 0, 0)));
                v7 = trunc128_256(v20);
                v8 = extract128_256(v20, 128);
                v9 = trunc128_256(v22);
                v10 = extract128_256(v22, 128);
                v11 = trunc128_256(v21);
                v12 = extract128_256(v21, 128);
                v13 = trunc128_256(v23);
                v14 = extract128_256(v23, 128);
            } while (v5 != v6);
            v24 = v_add32x8(v_add32x8(v23, v21), v_add32x8(v22, v20));
            v25 = v_add32x4(v_shuffle32x4(extract128_256(v24, 128), trunc128_256(v24), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v24, 128), trunc128_256(v24), 1, 3, 5, 7));
            v26 = v_add32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v2 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (v4 == v3) {
                return v2;
            }
            v1 = v4;
        }
        v27 = ((char *)(a1)) + ((uint32_t)(v1 * 5) << 4) + 64;
        v28 = a2 - v1;
        for (;;) {
            v29 = *(uint32_u *)v27;
            v2 = v2 + 1 - ((v29 & 0x70) == 0) + 1 - ((v29 & 7) == 0) + 1 - ((v29 & 0x700) == 0);
            if (v28 == 1) {
                return v2;
            }
            v27 = ((char *)(v27)) + 80;
            v28 = v28 - 1;
        }
    }
    return 0;
}

void class_1461ae0e0::sub_144dbb6a0(struct s_1400092e0_2 *a2, void *a3)
{
    bool v1, v30;
    uint8_t v2, v12, v17, v26, v31, v57, v59, v61;
    struct class_14667a960 *v3, *v4, *v42, *v58;
    struct s_144e2ac90_0 *v5;
    struct s_144dbb6a0_33 *v6;
    uint32_t v7, v19, v22, v34, v37, v48, v51, v63;
    uint64_t v8, v9, v10, v11, v13, v18, v23, v24, v25, v27, v33, v39, v40, v47, v52, v53, v62;
    uint16_t v14, v28, v46;
    float v15, v29;
    struct s_144dbb6a0_32 *v16, *v32, *v44, *v60;
    void *v20, *v21, *v35, *v36, *v38, *v41, *v43, *v45, *v49, *v50, *v54, *v55, *v56, *v64, *v65;
    uint8_t local_88[52];
    uint32_t local_54;
    uint64_t local_48;

    v1 = a3 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a3;
    } else {
        v2 = 0;
    }
    v3 = (struct class_14667a960 *)this->f0x10_64;
    if (v3 != NULL) {
        if (this->f0x20_64 != 0) {
            if (((uint32_t (*)(FD_ANYARGS))v3->vt->vf6)(v3)   == 1) {
                v4 = (struct class_14667a960 *)this->f0x10_64;
                if (v4->f0xc_32 != 0) {
                    v5 = (struct s_144e2ac90_0 *)this->f0x20_64;
                    local_48 = 0;
                    sub_144dbad40(v5, &local_48, a2, v4, ((uint64_t)(((char *)((void *)this)) + 24)));
                    v6 = (struct s_144dbb6a0_33 *)local_48;
                    sub_1452fa330(a2, ((struct s_14005f8f0_1 *)(&local_54)));
                    v7 = a2->f0x30_32;
                    if (v7 == 0) {
                        sub_144e2aa90(&local_48);
                        return;
                    }
                    v8 = ((uint64_t)v6 + ((uint64_t)v6->f0x20_32 << 3) + 51) & 0xfffffffffffffff0;
                    if (__builtin_expect(!!(!v1), 1)) {
                        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
                        v10 = 0;
                        for (;;) {
                            v11 = a2->f0x0_64 + v10;
                            v12 = *(uint8_t *)(v11 + 8);
                            v13 = (uint64_t)local_88 + ((uint64_t)v12 << 1) + 52;
                            v14 = *(uint16_u *)v13;
                            v15 = *(float_u *)(v8 + ((uint64_t)v14 << 2));
                            if (__builtin_expect(!!(v15 != 0.0f), 0)) {
                                v16 = (struct s_144dbb6a0_32 *)this->f0x8_64;
                                v17 = *(uint8_t *)(v11 + 9);
                                v18 = *(uint64_u *)v11;
                                v20 = (void *)v16->f0x0_64;
                                v19 = v16->f0x30_32;
                                v16->f0x30_32 = v19 + 1;
                                v21 = ((char *)(v20)) + (uint64_t)v19 * 12;
                                *(uint64_u *)v21 = v18;
                                *(uint8_t *)(((char *)(v21)) + 8) = v12;
                                *(uint8_t *)(((char *)(v21)) + 9) = v17;
                            }
                            v10 = v10 + 12;
                            *(uint16_u *)v13 = (uint32_t)v14 + 1;
                            if (v9 == v10) {
                                sub_144e2aa90(&local_48);
                                return;
                            }
                        }
                    }
                    v22 = (uint32_t)1 << (v2 & 0x1f);
                    v23 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
                    v24 = 0;
                    do {
                        v25 = a2->f0x0_64 + v24;
                        v26 = *(uint8_t *)(v25 + 8);
                        v27 = (uint64_t)local_88 + ((uint64_t)v26 << 1) + 52;
                        v28 = *(uint16_u *)v27;
                        v29 = *(float_u *)(v8 + ((uint64_t)v28 << 2));
                        v30 = f32_unordered(v29, 0.0f);
                        if (!f32_lessgreater(v29, 0.0f) && !v30) goto continue_144dbb938;
                        v31 = *(uint8_t *)(v25 + 9);
                        if (__builtin_expect(!!((v22 & v31) != 0), 0)) {
                            v32 = (struct s_144dbb6a0_32 *)this->f0x8_64;
                            v33 = *(uint64_u *)v25;
                            v35 = (void *)v32->f0x0_64;
                            v34 = v32->f0x30_32;
                            v32->f0x30_32 = v34 + 1;
                            v36 = ((char *)(v35)) + (uint64_t)v34 * 12;
                            *(uint64_u *)v36 = v33;
                            *(uint8_t *)(((char *)(v36)) + 8) = v26;
                            *(uint8_t *)(((char *)(v36)) + 9) = v31;
                        }
                    continue_144dbb938:
                        v24 = v24 + 12;
                        *(uint16_u *)v27 = v28 + 1;
                    } while (v23 != v24);
                    sub_144e2aa90(&local_48);
                    return;
                }
            }
        }
    }
    v37 = a2->f0x30_32;
    if (v37 == 0) {
        return;
    }
    v38 = ((char *)((void *)this)) + 24;
    if (!v1) {
        v39 = ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3);
        v40 = 0;
        for (;;) {
            v41 = (void *)a2->f0x0_64;
            local_54 = 0x3f800000;
            v42 = (struct class_14667a960 *)this->f0x10_64;
            if (v42 != NULL) {
                v43 = ((char *)(v41)) + v40;
                if (((uint8_t (*)(FD_ANYARGS))v42->vt->vf5)(v42, *(uint32_u *)(((char *)(v43)) + 4), *(uint32_u *)v43, v38, &local_54)   == 0) goto continue_b7;
            }
            v44 = (struct s_144dbb6a0_32 *)this->f0x8_64;
            v45 = ((char *)(v41)) + v40;
            v46 = *(uint16_u *)(((char *)(v45)) + 8);
            v47 = *(uint64_u *)v45;
            v48 = v44->f0x30_32;
            v49 = (void *)v44->f0x0_64;
            v44->f0x30_32 = v48 + 1;
            v50 = ((char *)(v49)) + (uint64_t)v48 * 12;
            *(uint64_u *)v50 = v47;
            *(uint16_u *)(((char *)(v50)) + 8) = v46;
        continue_b7:
            v40 = v40 + 12;
            if (v39 == v40) {
                return;
            }
        }
    }
    v51 = (uint32_t)1 << (v2 & 0x1f);
    v52 = ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3);
    v53 = 0;
    for (;;) {
        v54 = (void *)a2->f0x0_64;
        local_54 = 0x3f800000;
        v55 = ((char *)(v54)) + v53;
        v56 = ((char *)(v55)) + 9;
        v57 = *(uint8_t *)v56;
        if ((v51 & v57) == 0) goto continue_b23;
        v58 = (struct class_14667a960 *)this->f0x10_64;
        if (v58 == NULL) {
            v59 = v57;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))v58->vt->vf5)(v58, *(uint32_u *)(((char *)(v55)) + 4), *(uint32_u *)v55, v38, &local_54)   == 0) goto continue_b23;
            v59 = *(uint8_t *)v56;
        }
        v60 = (struct s_144dbb6a0_32 *)this->f0x8_64;
        v61 = *(uint8_t *)(((char *)(v55)) + 8);
        v62 = *(uint64_u *)v55;
        v63 = v60->f0x30_32;
        v60->f0x30_32 = v63 + 1;
        v64 = (void *)v60->f0x0_64;
        v65 = ((char *)(v64)) + (uint64_t)v63 * 12;
        *(uint64_u *)v65 = v62;
        *(uint8_t *)(((char *)(v65)) + 8) = v61;
        *(uint8_t *)(((char *)(v65)) + 9) = v59;
    continue_b23:
        v53 = v53 + 12;
        if (v52 == v53) {
            return;
        }
    }
}

void sub_144dbb9a0(void *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v9, v11, v13, v14, v17, v18, v21, v22;
    void *v2, *v3, *v4, *v8, *v20;
    uint8_t v7, v10;
    uint32_t v12, v15, v19;
    struct s_144dbb9a0_32 *v16;
    uint8_t local_458[1032];
    uint8_t local_50[16];

    sub_144fd9dd0(local_50, sub_14023cb90());
    v1 = a2;
    v2 = (void *)sub_144f97130((v1 << 2) + (v1 << 3));
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + v1 * 12;
        v4 = v2;
        do {
            *(uint64_u *)v4 = 0;
            v4 = ((char *)(v4)) + 12;
        } while (v4 != v3);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    __chkstk();
    *(ptr_u *)&local_50[8] = v2;
    v5 = v1 * 12 - 12;
    v6 = 0;
    do {
        memset(local_458, 0, 1024);
        v7 = v6 << 3;
        v8 = a1;
        v9 = v1;
        do {
            v10 = v7 & 0x3f;
            v11 = (uint64_t)local_458 + ((uint64_t)(uint8_t)lshr64(*(uint64_u *)v8, v10) << 2);
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            v8 = ((char *)(v8)) + 12;
            v9 = v9 - 1;
        } while (v9 != 0);
        v12 = 0;
        v13 = 0;
        do {
            v14 = (uint64_t)local_458 + (v13 << 2);
            v15 = v12 + *(uint32_u *)v14;
            *(uint32_u *)v14 = v15;
            v12 = v15;
            v13 = v13 + 1;
        } while (v13 != 256);
        v16 = ((struct s_14001b020_1 *)(((char *)(a1)) + v5));
        v17 = v1;
        do {
            v18 = (uint64_t)local_458 + ((uint64_t)(uint8_t)lshr64(v16->f0x0_64, v10) << 2);
            v19 = *(uint32_u *)v18 - 1;
            *(uint32_u *)v18 = v19;
            v20 = ((char *)(v2)) + (uint64_t)v19 * 12;
            *(uint32_u *)(((char *)(v20)) + 8) = v16->f0x8_32;
            *(uint64_u *)v20 = v16->f0x0_64;
            v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) - 12));
            v17 = v17 - 1;
        } while (v17 != 0);
        v6 = v6 + 1;
        v21 = (uint64_t)v2;
        v2 = a1;
        a1 = (void *)v21;
    } while (v6 != 8);
    v22 = *(uint64_u *)&local_50[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}
