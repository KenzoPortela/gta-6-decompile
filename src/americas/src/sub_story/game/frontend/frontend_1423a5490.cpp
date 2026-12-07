#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5490.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ab60.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/system/system_14220ee40.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/scene/scene_1422cf650.h"
#include "americas/src/sub_story/game/control/control_1422e9d00.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351700.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/network/network_143242540.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/task/ai_145925ae0.h"
#include "americas/src/sub_story/game/text/text_145999fc0.h"
#include "americas/src/sub_story/game/network/network_145ab63a0.h"
#include "americas/src/sub_story/game/animation/animation_145b56c80.h"

void sub_1423a5490(struct s_1423a5490_0 *a1)
{
    struct class_146194cc0 *v1;
    struct s_141d70750_1 *v2;
    void *v3;
    struct class_146194cc0 *v4;

    sub_1423a5550(a1);
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (struct s_141d70750_1 *)v1->vt->vf9(v1);
    v3 = ((char *)((void *)a1)) + 1800;
    sub_141d70750(((struct s_141d70750_0 *)(v3)), v2);
    sub_141d70750(((struct s_141d70750_0 *)(((char *)((void *)a1)) + 16)), ((struct s_141d70750_0 *)(v3)));
    v4 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v4->vt->vf27(v4, ((char *)((void *)a1)) + 6968);
    sub_14238fc60(((struct s_14238fc60_0 *)(((char *)((void *)a1)) + 5456)), a1->f0x878_32);
    sub_1423a5580(((struct class_1461c4118 *)(((char *)((void *)a1)) + 6576)));
    sub_145b56c80(((struct s_1423ad7c0_0 *)(((char *)((void *)a1)) + 4104)));
    *(ptr_u *)&g_1478aef40 = a1;
    sub_1423a5590(((struct s_1423a5790_0 *)(a1)));
    *(ptr_u *)&g_14aa3fcc0 = (void *)sub_1423a5710;
    sub_1423a5720(((struct s_1423a5720_0 *)(a1)));
    sub_14239b830(((struct s_14239b830_0 *)(a1))); return;
}

void sub_1423a5550(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if ((uint8_t)sub_1422cf6c0(1) == 0) {
        v1 = (uint8_t)sub_1422cf6c0(0);
    }
    sub_1423a5980(a1, v1); return;
}

void sub_1423a5580(struct s_1423a5580_0 *a1)
{
    a1->f0x150_64 = 0;
    sub_1423a5930(a1); return;
}

void sub_1423a5590(struct s_1423a5790_0 *a1)
{
    struct s_140787a70_0 *v1;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_145999fc0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 3800)));
    v1 = (struct s_140787a70_0 *)sub_140787a40();
    local_14 = 0xb565da65;
    sub_14038ab60(((char *)((void *)a1)) + 7020, 0xffffffff, v1, ((struct s_1403873b0_32 *)(((char *)((void *)a1)) + 3584)), ((uint64_t)(&local_14)));
    local_18 = 0x1b243adf;
    sub_1423a5790(a1, &local_18, 0x23683a0d, 0x67e19153, 0x23683a0d);
    local_1c = 0x85556c49;
    sub_1423a5790(a1, &local_1c, 0xf06fc956, 0x35168db3, 0xe4df46d5);
    local_20 = 0xbd09c566;
    sub_1423a5790(a1, &local_20, 0x1723e64b, 0x614b2d9f, 0xe4df46d5);
    local_24 = 0x8cb118f1;
    sub_1423a5790(a1, &local_24, 0x17d82a47, 0xc399a717, 0xe4df46d5);
    local_28 = 0xe1fae40b;
    sub_1423a5790(a1, &local_28, 0x1b2d32db, 0xbf61eca3, 0xe4df46d5);
    local_2c = 0xb2a81841;
    sub_1423a5790(a1, &local_2c, 0x25584db6, 0x41e83561, 0xe4df46d5);
    local_30 = 0xb86613ff;
    sub_1423a5790(a1, &local_30, 0xb80c6ae8, 0x4f40a50d, 0xe4df46d5);
    if ((uint8_t)sub_14220ee40() == 0) {
        local_34 = 0x5926d505;
        sub_1423a5790(a1, &local_34, 0x361824b3, 0xbbbbcb8, 0x361824b3);
    }
    return;
}

void sub_1423a5710(void)
{
    *(uint8_t *)&g_147526eb8 = 1;
    return;
}

void sub_1423a5720(struct s_1423a5720_0 *a1)
{
    struct s_1423a5720_32 *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    sub_144ec8b40();
    v1 = (struct s_1423a5720_32 *)sub_144ec8b50();
    a1->f0x1b7c_8 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) ^ 1;
    v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_1c);
    sub_141517f60(v2, ((char *)((void *)a1)) + 7036, local_1c, 2);
    return;
}

struct class_1461c5eb0 *sub_1423a5790(struct s_1423a5790_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct class_1461c5eb0 *v4;
    uint32_t local_3c;

    v1 = a5;
    v2 = VCALL(&a1->f0xed8_64, 15)(((char *)((void *)a1)) + 3800);
    v3 = a1->f0x1b6c_32;
    v4 = (struct class_1461c5eb0 *)sub_144f97130(72);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v4;
    }
    local_3c = *(uint32_u *)a2;
    ((struct class_1461c5eb0 *)(v4))->ctor(&local_3c, a3, a4, v1, v3 == (uint32_t)v2);
    return ((struct class_1461c5eb0 *)(sub_141b19dd0(((struct class_1463158c0 *)(((char *)((void *)a1)) + 3800)), v4)));
}

struct class_1461c5eb0 *class_1461c5eb0::ctor(void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct class_1461c5eb0 *self = this;
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c5eb0_vtbl *)((void *)&g_1461c5eb0));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = *(uint32_u *)a2;
    self->f0x34_32 = a3;
    self->f0x38_32 = a4;
    self->f0x3c_32 = v1;
    self->f0x40_8 = v2;
    return self;
}

int8_t class_1461c5eb0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423a5920)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d00(__noarg, &local_18);
    }
    return v3;
}

void *class_1461c5eb0__vf8(uint64_t a1, void *a2)
{
    sub_1423a5920(a2);
    return a2;
}

void sub_1423a5920(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687dc18;
    return;
}

int32_t sub_1423a5930(void *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint8_t v5;
    uint32_t v6;

    v1 = sub_145ab63a0(2, 0);
    v2 = sub_14220fbf0();
    v3 = ((char *)(a1)) + 387;
    v4 = ((char *)(a1)) + 386;
    v5 = (*(uint8_t *)v4 ^ (uint8_t)v2) | (*(uint8_t *)v3 ^ (uint8_t)v1);
    v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    if (v5 != 0) {
        *(uint8_t *)v3 = v1;
        *(uint8_t *)v4 = v2;
    }
    return v6;
}

void sub_1423a5980(void *a1, uint8_t a2)
{
    sub_140b84c10(((char *)(a1)) + 7038, a2, 2); return;
}

void sub_1423a59a0(struct s_1423a59a0_0 *a1)
{
    struct class_146194cc0 *v1;
    struct class_146195790 *v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf28(v1, ((char *)((void *)a1)) + 6968);
    a1->f0x1b82_8 = 0;
    v2 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    if ((uint8_t)sub_145925ae0(((char *)((void *)a1)) + 16, ((void *)(v2->vt->vf9(v2)))) == 0) {
        sub_1423a5a50(a1);
    }
    *(uint64_u *)&g_1478aef40 = 0;
    VCALL(&a1->f0xed8_64, 18)(((char *)((void *)a1)) + 3800);
    a1->f0x1b6c_32 = 0xffffffff;
    sub_14230e940(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 4104)));
    *(uint64_u *)&g_14aa3fcc0 = 0;
    sub_142390390(((struct s_14238fc60_0 *)(((char *)((void *)a1)) + 5456)));
    sub_1423a5a90(((struct class_1461c4118 *)(((char *)((void *)a1)) + 6576))); return;
}

void sub_1423a5a50(void *a1)
{
    struct class_146195790 *v1;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    ((struct class_146195790 *)(v1))->sub_1423a5b40(((struct s_1423a5b40_1 *)(((char *)(a1)) + 16)), ((struct s_1423a5b40_1 *)(v1->vt->vf9(v1)))); return;
}

void sub_1423a5a90(struct s_1423a5a90_0 *a1)
{
    sub_1423a5ad0(((struct s_1409a12c0_32 *)(a1)));
    a1->f0x150_64 = 0;
    VCALL(&a1->f0x8_64, 18)(((char *)((void *)a1)) + 8);
    a1->f0x180_8 = 255;
    sub_1423a5b00(((struct s_14015e250_0 *)(a1))); return;
}

void *sub_1423a5ad0(struct s_1423a5ad0_0 *a1)
{
    void *v1;

    sub_14239b9d0(a1, 0, 0);
    v1 = (void *)sub_1432bdd60();
    a1->f0x181_8 = 0;
    return v1;
}

void sub_1423a5b00(struct s_1423a5b00_0 *a1)
{
    struct s_140004b40_0 *v1;

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_143241f70(((struct s_141d26d70_0 *)(v1)), 0);
    sub_1432415a0(v1);
    sub_141288090(((char *)((void *)a1)) + 352);
    a1->f0x158_32 = 0;
    return;
}

void class_146195790::sub_1423a5b40(struct s_1423a5b40_1 *a2, struct s_1423a5b40_1 *a3)
{
    a2->f0x2cc_64 = a3->f0x2cc_64;
    a2->f0x490_32 = a3->f0x490_32;
    a2->f0x474_32 = a3->f0x474_32;
    a2->f0x484_64 = a3->f0x484_64;
    a2->f0x480_8 = a3->f0x480_8;
    this->vt->vf8(this, a2, a3); return;
}

void sub_1423a5bb0(struct s_1423a5ad0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        sub_1423a5ad0(a1); return;
    }
    return;
}

void sub_1423a5bc0(void *a1)
{
    sub_1423a5bd0(((struct s_1423a5bd0_0 *)(((char *)(a1)) + 6576))); return;
}

void sub_1423a5bd0(struct s_1423a5bd0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x180_8;
    if (v1 == 255 || a1->f0x138_64 != 0) {
        return;
    }
    sub_14239b960(((struct s_1409a12c0_32 *)(a1)), v1); return;
}

uint64_t sub_1423a5bf0(struct s_1423a5bf0_0 *a1)
{
    if (a1->f0x1b8c_8 == 1) {
        sub_14239ac30(a1);
        sub_14239dce0(((struct s_14239dce0_0 *)(a1)));
    }
    if ((uint8_t)sub_1423a5c40(((struct class_1461c4118 *)(((char *)((void *)a1)) + 6576))) != 0) {
        sub_14239b7e0(((struct s_14239b7e0_0 *)(a1)));
    }
    return ((uint64_t)(sub_1423a5cb0(((struct s_1423a5cb0_0 *)(a1)))).reg[0]);
}

int8_t sub_1423a5c40(struct s_1423a5c40_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_24;
    uint64_t local_20;

    if (a1->f0x181_8 == 1) {
        if ((uint8_t)sub_1432bd550() != 0) {
            sub_1432bdd50(&local_24);
            sub_1432bdd40(&local_20);
            sub_14239b9d0(a1, local_20, local_24);
            a1->f0x181_8 = 0;
        }
    }
    v1 = sub_1423a5d20(a1);
    v2 = (uint8_t)sub_1423a5dc0(((struct s_1423a5dc0_0 *)(a1))) | (uint8_t)v1;
    return v2;
}

__regs_t sub_1423a5cb0(struct s_1423a5cb0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x1234_32;
    if (!(v1 == 0xb86613ff)) {
        if (v1 != 0x5926d505) {
            return __regs(  v1,   xmm0);
        }
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1423a5930)(((char *)((void *)a1)) + 6576,   &xmm0);
        if ((uint8_t)v2 == 0) {
            return __regs(  v2,   xmm0);
        }
    } else {
        if (*(uint8_t *)&g_147526eb8 != 1) {
            return __regs(  v1,   xmm0);
        }
        *(uint8_t *)&g_147526eb8 = 0;
    }
    return __tailcall(sub_1423a5d10(((struct s_1423a5d10_0 *)(a1))));
}

void sub_1423a5d10(struct s_1423a5d10_0 *a1)
{
    a1->f0x1b8c_8 = 1;
    return;
}

int32_t sub_1423a5d20(struct s_1423a5d20_0 *a1)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v5;
    struct s_143242120_0 *v4;
    int64_t v6;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x158_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = sub_143242120(((struct s_143242120_0 *)(*(uint64_u *)&g_14aae3b68)), local_20);
        v3 = v2;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
    } else {
        if (v1 != 1) {
            return 0;
        }
        v4 = ((struct s_143242120_0 *)(*(ptr_u *)&g_14aae3b68));
        sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 352)));
        v5 = sub_143242120(v4, local_1c);
        v3 = v5;
        if ((uint8_t)v5 == 0) {
            if ((uint8_t)sub_1432421d0(((struct s_140392c10_0 *)(v4))) == 0) {
                v6 = __clobbered_rdx;
            } else {
                v7 = a1->f0x16c_32;
                if ((uint8_t)sub_1450496f0(a1->f0x160_32, v7) == 0) {
                    return v3;
                }
                v6 = v7;
            }
            sub_14239ddc0(a1, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
            return v3;
        }
    }
    sub_1423a5eb0(a1);
    return v3;
}

int8_t sub_1423a5dc0(struct s_1423a5dc0_0 *a1)
{
    struct s_140004b40_0 *v1;
    struct s_1423a5dc0_32 *v2;

    if (a1->f0x15c_32 != 1) {
        return 0;
    }
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 368)));
    v2 = (struct s_1423a5dc0_32 *)sub_143242490(v1, 2);
    if ((uint8_t)sub_1432421b0(v2->f0xda4_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0xda8_8, 0) != 0) {
        sub_1423a5e40(a1);
        return 1;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1450496f0)(a1->f0x170_32, a1->f0x17c_32, 0)   != 0) {
        sub_1423a5e60(a1);
    }
    return 0;
}

void sub_1423a5e40(struct s_1423a5e40_0 *a1)
{
    a1->f0x15c_32 = 3;
    if (a1->f0x148_8 == 1) {
        sub_14239ba10(((struct class_1461c4118 *)(a1))); return;
    }
    return;
}

void sub_1423a5e60(struct s_1423a5e60_0 *a1)
{
    sub_143242540(((struct s_140004b40_0 *)(*(uint64_u *)&g_14aae3b68)));
    sub_141288090(((char *)((void *)a1)) + 368);
    a1->f0x15c_32 = 0;
    if (a1->f0x148_8 != 1) {
        return;
    }
    sub_14239ba10(((struct class_1461c4118 *)(a1))); return;
}

void sub_1423a5eb0(struct s_1423a5eb0_0 *a1)
{
    a1->f0x158_32 = 3;
    if (a1->f0x148_8 == 1) {
        sub_14239ba10(a1); return;
    }
    return;
}
