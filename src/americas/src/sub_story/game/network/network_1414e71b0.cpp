#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/frontend/frontend_141290f10.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1461b0d70::vf5()
{
    uint64_t v1;

    v1 = this->f0x20_64;
    if (v1 != 0) {
        this->sub_1414e71d0();
    }
    return v1 != 0;
}

void class_1461b0d70::sub_1414e71d0()
{
    struct class_1461b0d70 *self = this;
    struct s_1414e71d0_32 *v1, *v8;
    uint32_t v2, v3, v10;
    uint64_t v4, v5;
    void *v6, *v7;
    struct s_141b18260_0 *v9;
    uint128_t local_48;
    uint8_t local_30[16];

    if (self->f0xf8_64 != 0) {
        return;
    }
    if (self->f0xf0_32 == 0) {
        self->f0xf0_32 = (uint32_t)sub_144dd1900(self, 264, 0);
    }
    sub_1414e7310(((struct s_1405f0ff0_0 *)(local_30)), ((char *)((void *)self)) + 240);
    v1 = (struct s_1414e71d0_32 *)self->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(uint64_u *)local_30;
    v5 = v4 == 0 ? v4 : v4 + 8;
    self->f0xf8_64 = v5;
    v6 = (void *)(v5 + 24);
    self->f0x100_64 = *(uint64_u *)&local_30[8];
    sub_1414f55e0(local_30);
    v7 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, local_30)   != 0 ? v5 - 8 : 0);
    sub_141b18240(((struct s_141b18240_0 *)(v7)), self, self->vt->vf8(self), 0);
    v8 = (struct s_1414e71d0_32 *)self->f0x100_64;
    v9 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_48 = *(uint128_u *)&self->f0xf8_64;
    if (v8 != NULL) {
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
    }
    sub_141b18260(v9, ((struct s_141b18260_1 *)(&local_48)));
    sub_1414e7390(self, 0);
    return;
}

struct class_14659e650 *class_1461b0d00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685bdc0));
}

uint64_t sub_1414e7310(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_1461b0230 *v1;
    void *v2;
    uint32_t local_24;

    v1 = (struct class_1461b0230 *)sub_144d9c140(8, 1248);
    v2 = ((char *)((void *)v1)) + 16;
    local_24 = *(uint32_u *)a2;
    ((struct class_1461ab350 *)((struct class_1461ab350 *)v2))->ctor(&local_24);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1461b0230_vtbl *)((void *)&g_1461b0230));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

int32_t sub_1414e7390(struct s_1414e7390_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1414e7580_0 *v4;
    uint8_t local_138[67];
    uint8_t local_f5;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[196];

    *(v256_u *)&local_e0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e0 = v256(0, 0, 0, 0);
    v1 = a1->f0xf0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        *(uint32_u *)local_e0 = v1;
        v2 = 1;
    }
    v3 = v2 + 1;
    local_f5 = 0;
    *(uint32_u *)&local_e0[192] = v3;
    *(uint32_u *)(local_138 + ((uint64_t)(uint32_t)v2 << 2) + 88) = 0x892df37;
    *(ptr_u *)local_f0 = local_e0;
    *(uint64_u *)&local_f0[8] = v3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2 = (uint32_t)a2;
    } else {
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    }
    local_f4 = 0;
    return sub_1414e74b0(v4, ((struct s_140045f20_0 *)(local_f0)), ((struct s_140045f20_0 *)(((char *)((void *)a1)) + 24)), ((uint64_t)(&local_f5)), ((uint64_t)(&local_f4)), ((uint64_t)(a1)), (uint8_t)a2);
}

int32_t sub_1414e74b0(struct s_1414e7580_0 *a1, struct s_1414e74b0_1 *a2, struct s_1414e74b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_58[12];
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    sub_1403877d0(((struct s_140005030_32 *)(local_58)), ((void *)(a2->f0x0_64)), a2->f0x8_64);
    sub_1403877d0(((struct s_140005030_32 *)(local_48)), ((void *)(a3->f0x0_64)), a3->f0x8_64);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_4c = *(uint32_u *)v3;
    return sub_1414e7580(a1, ((struct s_141290f10_34 *)(a2)), ((struct s_140196350_32 *)(local_58)), ((struct s_14050c850_32 *)(a3)), ((uint64_t)(local_48)), a4, 14, ((uint64_t)(&local_4c)), v2, v1);
}

int32_t sub_1414e7580(struct s_1414e7580_0 *a1, struct s_1414e7580_1 *a2, struct s_1414e7580_2 *a3, struct s_1414e7580_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    struct s_1414e7580_33 *v1;
    uint8_t v2, v11;
    void *v3, *v4, *v18;
    uint64_t v5, v6, v7, v8, v9, v13, v14, v16, v19;
    uint32_t v10, v17;
    int32_t v12, v15;
    uint32_t local_25c;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[212];
    uint8_t local_168[249];

    v1 = (struct s_1414e7580_33 *)a5;
    if (__builtin_expect(!!(a3->f0x0_32 != v1->f0x0_32 || a3->f0x4_32 != v1->f0x4_32), 1)) {
        v2 = a10;
        v3 = (void *)a8;
        v4 = (void *)a6;
        v5 = sub_144de8620();
        if (__builtin_expect(!!(((v5 != a1->f0x8_64) | v2) == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_25c = *(uint32_u *)v3;
            local_250 = v1->f0x0_64;
            local_258 = a3->f0x0_64;
            v6 = sub_141b1a620(a1, a2, ((uint64_t)(&local_258)), a4, ((uint64_t)(&local_250)), ((uint64_t)(v4)), a7, ((uint64_t)(&local_25c)), 0, 0);
            v7 = sub_1414e7940((uint32_t)v6);
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v8 = v1->f0x0_64;
            v10 = *(uint32_u *)v3;
            v9 = a3->f0x0_64;
            v11 = *(uint8_t *)v4;
            local_248 = (uint64_t)&g_1461af360;
            *(v256_u *)&local_240[160] = v256(0, 0, 0, 0);
            *(v256_u *)local_240 = v256(0, 0, 0, 0);
            *(v256_u *)&local_240[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_240[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_240[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_240[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_240[180] = v256(0, 0, 0, 0);
            if ((void *)local_240 != a2) {
                v12 = a2->f0xd0_32;
                *(uint32_u *)&local_240[208] = v12;
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    memcpy(&local_240[16], ((char *)((void *)a2)) + 16, (int64_t)v12 << 2);
                    v13 = *(int32_u *)&local_240[208];
                }
                *(ptr_u *)local_240 = &local_240[16];
                *(uint64_u *)&local_240[8] = v13;
            }
            v14 = a9;
            *(v256_u *)&local_168[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            if ((void *)local_168 != a4) {
                v15 = a4->f0xd0_32;
                *(uint32_u *)&local_168[208] = v15;
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    memcpy(&local_168[16], ((char *)((void *)a4)) + 16, (int64_t)v15 << 2);
                    v16 = *(int32_u *)&local_168[208];
                }
                *(ptr_u *)local_168 = &local_168[16];
                *(uint64_u *)&local_168[8] = v16;
            }
            v17 = a7;
            *(uint64_u *)&local_168[216] = v9;
            *(uint64_u *)&local_168[224] = v8;
            *(uint64_u *)&local_168[232] = v14;
            *(uint32_u *)&local_168[240] = v17;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v18 = ((char *)((void *)a1)) + 6728;
            *(uint32_u *)&local_168[244] = v10;
            *(uint8_t *)&local_168[248] = v11;
            sub_140c75480(((struct s_140c75480_0 *)(v18)));
            if (a1->f0x63d0_8 == 1) {
                v19 = ((uint64_t)(sub_1414e7960(((struct s_140c75480_0 *)(v18)), VCALL(&local_248, 3)(&local_248))));
                if (v19 != 0) {
                    VCALL(&local_248, 8)(&local_248, *(uint64_u *)v19);
                }
            }
            sub_144e9b630(((struct s_140c75480_0 *)(v18)));
            v7 = 2;
        }
    } else {
        v7 = 3;
    }
    return v7;
}

int32_t sub_1414e78e0(void)
{
    return 480;
}

int32_t sub_1414e78f0(void)
{
    return 32;
}

void class_1461af590::vf8(struct s_1414e7900_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = this->f0x8_32;
        this->f0x8_32 = 0;
        a2->f0x8_32 = v1;
        a2->f0x0_64 = (uint64_t)&g_1461af540;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
        a2->f0x0_64 = (uint64_t)&g_1461af590;
        a2->f0x18_64 = this->f0x18_64;
    }
    return;
}

int32_t sub_1414e7940(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 3;
    if (v1 > 4) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_1461b1fe4 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void *sub_1414e7960(struct s_1414e7960_0 *a1, uint64_t a2)
{
    uint64_t v1, v7;
    struct s_1414e7960_35 *v2, *v4, *v5;
    struct s_1414e7960_36 *v3;
    struct s_1414e7960_32 *v6, *v12;
    struct s_1414e7960_33 *v8, *v10, *v11;
    struct s_1414e7960_34 *v9;

    v1 = a1->f0x858_64;
    if (__builtin_expect(!!(((v1 < 32) & (a2 < 25)) == 1), 0)) {
        v2 = (struct s_1414e7960_35 *)a1->f0x838_64;
        if ((void *)&a1->f0x838_64 == v2) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 32);
            v3 = NULL;
        } else {
            v4 = (struct s_1414e7960_35 *)v2->f0x0_64;
            v5 = (struct s_1414e7960_35 *)v2->f0x8_64;
            v4->f0x8_64 = (uint64_t)v5;
            v5->f0x0_64 = (uint64_t)v4;
            v2->f0x8_64 = (uint64_t)v2;
            v2->f0x0_64 = (uint64_t)a1 + 2120;
            v2->f0x8_64 = a1->f0x850_64;
            a1->f0x850_64 = (uint64_t)v2;
            *(ptr_u *)v2->f0x8_64 = v2;
            a1->f0x858_64 = v1 + 1;
            v3 = ((struct s_1414e7960_36 *)(((char *)((void *)v2)) + 16));
            *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        v3->f0x18_64 = (uint64_t)v3;
        v6 = ((struct s_1414e7960_32 *)(((char *)((void *)v3)) + 24));
    } else {
        v7 = a1->f0x4980_64;
        if (!(((v7 < 32) & (a2 < 481)) == 1)) {
            v6 = (struct s_1414e7960_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x18_64)), a2 + 24, 16);
            if (v6 == NULL) {
                return NULL;
            }
            *(uint128_u *)&v6->f0x8_64 = 0;
            v6->f0x0_64 = (uint64_t)v6 + 24;
        } else {
            v8 = (struct s_1414e7960_33 *)a1->f0x4960_64;
            if ((void *)&a1->f0x4960_64 == v8) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 32);
                v9 = NULL;
            } else {
                v10 = (struct s_1414e7960_33 *)v8->f0x0_64;
                v11 = (struct s_1414e7960_33 *)v8->f0x8_64;
                v10->f0x8_64 = (uint64_t)v11;
                v11->f0x0_64 = (uint64_t)v10;
                v8->f0x8_64 = (uint64_t)v8;
                v8->f0x0_64 = (uint64_t)a1 + 0x4970;
                v8->f0x8_64 = a1->f0x4978_64;
                a1->f0x4978_64 = (uint64_t)v8;
                *(ptr_u *)v8->f0x8_64 = v8;
                v9 = ((struct s_1414e7960_34 *)(((char *)((void *)v8)) + 16));
                a1->f0x4980_64 = v7 + 1;
                memset(v9, 0, 504);
            }
            v9->f0x1e0_64 = (uint64_t)v9;
            v6 = ((struct s_1414e7960_32 *)(((char *)((void *)v9)) + 480));
        }
    }
    v12 = (struct s_1414e7960_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        a1->f0x28_64 = (uint64_t)v6;
    } else {
        v12->f0x8_64 = (uint64_t)v6;
        v6->f0x10_64 = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)v6;
        if (a1->f0x20_64 != 0) {
            a1->f0x30_64 = a1->f0x30_64 + 1;
            return (void *)v6;
        }
    }
    a1->f0x20_64 = (uint64_t)v6;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    return (void *)v6;
}

void class_1461af360::vf8(struct class_1461af360 *a2)
{
    int32_t v1, v7;
    void *v2, *v6;
    uint64_t v3, v4, v5, v8, v9, v10;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461af360_vtbl *)((void *)&g_1461af360));
    *(v256_u *)(((char *)((void *)a2)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0x8_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 188) = v256(0, 0, 0, 0);
    if ((void *)this == a2) {
        *(v256_u *)(((char *)((void *)a2)) + 404) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 384) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 352) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 320) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 288) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 256) = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0xe0_64 = v256(0, 0, 0, 0);
    } else {
        v1 = this->f0xd8_32;
        v2 = ((char *)((void *)a2)) + 24;
        a2->f0xd8_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)this)) + v5 + 24);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)a2->f0xd8_32;
        }
        a2->f0x8_64 = (uint64_t)v2;
        a2->f0x10_64 = v3;
        v6 = ((char *)((void *)a2)) + 240;
        *(v256_u *)(((char *)((void *)a2)) + 384) = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0xe0_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 256) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 288) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 320) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 352) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 404) = v256(0, 0, 0, 0);
        v7 = this->f0x1b0_32;
        a2->f0x1b0_32 = v7;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = 0;
        } else {
            v9 = (int64_t)v7 << 2;
            v10 = 0;
            do {
                *(uint32_u *)(((char *)(v6)) + v10) = *(uint32_u *)(((char *)((void *)this)) + v10 + 240);
                v10 = v10 + 4;
            } while (v9 != v10);
            v8 = (int32_t)a2->f0x1b0_32;
        }
        a2->f0xe0_64 = (uint64_t)v6;
        a2->f0xe8_64 = v8;
    }
    a2->f0x1b8_32 = this->f0x1b8_32;
    a2->f0x1bc_32 = this->f0x1bc_32;
    a2->f0x1c0_32 = this->f0x1c0_32;
    a2->f0x1c4_32 = this->f0x1c4_32;
    a2->f0x1d0_32 = this->f0x1d0_32;
    a2->f0x1c8_64 = this->f0x1c8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x1d4_32 = 0;
    }
    a2->f0x1d4_32 = this->f0x1d4_32;
    a2->f0x1d8_8 = this->f0x1d8_8;
    return;
}
