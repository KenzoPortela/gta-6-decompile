#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f4c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/network/network_1441c1bb0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_1465b46d0 *class_1465b46d0::vf0(uint32_t a2)
{
    struct s_1456f4c80_32 *v1;

    ((struct class_1465b46c0 *)((struct class_1465b46c0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
        sub_14551cc70(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

uint128_t class_1466d3c90::vf13(void *a2, void *a3)
{
    struct class_1466d3c90 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)self)) + 176);
    v1 = *(uint128_t *)&self->f0xc0_32;
    v2 = self->f0xc4_32;
    v3 = self->f0xc0_32;
    v4 = v_fmul32x4(v1, v1);
    v5 = v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v6 = v_fmuladd32x4(v5, v5, v_shuffle32x4(v4, v4, 2, 2, 6, 6));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    *(uint128_t *)a3 = v8;
    return v8;
}

uint64_t sub_1456f4d50(struct s_1456f4e30_0 *a1)
{
    struct class_1465b46d8 *v1;

    v1 = (struct class_1465b46d8 *)sub_140bafeb0();
    v1->f0x8_64 = 0x1ffff00000002;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_1465b46d8_vtbl *)((void *)&g_1465b46d8));
    v1->f0x18_16 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1456f4e30(a1, v1) == 0), 0)) {
        v1->vt->vf0(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void class_1465b46c0::ctor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1452e2b10_0 *v3;

    this->vt = ((struct class_1465b46c0_vtbl *)((void *)&g_1465b46c0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x148_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 328);
    }
    this->f0x148_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x140_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 320);
    }
    this->f0x140_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    return;
}

int8_t sub_1456f4e30(struct s_1456f4e30_0 *a1, struct class_1465b46d8 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1456f4e30_32 *v2;
    struct s_1453b78a0_0 *v5;
    uint16_t v7;

    if (a1->f0x10_32 == -1) {
        return 0;
    }
    if (a1->f0x20_8 != 1) {
        return 0;
    }
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1453b78a0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    sub_140bac760(((struct s_140bac760_0 *)(a2)), v5);
    v7 = a1->f0x2c_16;
    a2->f0x18_16 = v7;
    a1->f0x20_8 = 0;
    a1->f0x10_32 = 0xffffffff;
    return 1;
}
