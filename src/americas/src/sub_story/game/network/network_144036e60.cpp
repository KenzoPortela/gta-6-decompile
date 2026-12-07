#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141336320.h"
#include "americas/src/sub_story/game/scene/scene_141336700.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7e30.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/system/system_1416f7250.h"
#include "americas/src/sub_story/game/system/system_1416f7280.h"
#include "americas/src/sub_story/game/renderer/renderer_141767b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fe10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fed0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b373f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/network/network_1420a8e00.h"
#include "americas/src/sub_story/game/network/network_1420fde40.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445842f0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_146568690::vf1(struct s_140003340_34 *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_141767b70_0 *v4;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_70[64];

    local_b0 = 0;
    local_b4 = 0;
    sub_140438820(&local_a8);
    local_90 = (*(uint64_u *)a3 & 0xfffffffffffffffc) + 12;
    sub_144dac8f0(local_70, &local_90, 64);
    if (__builtin_expect(!!((uint8_t)sub_144037940(local_70, &local_b0, &local_b4, &local_a8) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = local_b4;
        v3 = local_b0;
        v4 = (struct s_141767b70_0 *)this->f0x18_64;
        v5 = a2->f0x10_32;
        local_88 = local_a8;
        v1 = sub_141a2fed0(v4, v5, v3, v2, ((uint64_t)(&local_88)));
    }
    return v1;
}

uint64_t sub_144036f20(struct s_141767b70_0 *a1, struct s_144036f20_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v4;
    struct s_144036f20_32 *v2;
    uint64_t v5, v8, v13;
    uint16_t v6, v7;
    struct class_14663bde0 *v9;
    struct class_1466339a0 *v10;
    struct s_144036f20_33 *v11;
    uint128_t v12, v15, v16;
    void *v14;
    struct class_146638780 *v17;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_70 = 0;
    v1 = a4 | 0x101;
    if (a2 == NULL) {
        v2 = (struct s_144036f20_32 *)sub_141d4b050(a1, a3, local_70, v1);
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a6;
        v6 = a2->f0x3a_16;
        v7 = a2->f0x38_16;
        *(uint32_u *)local_70 = v7;
        *(uint32_u *)&local_70[4] = v6;
        if (v5 == 0) {
            v2 = (struct s_144036f20_32 *)sub_141767b70(a1, ((struct class_1461ecdb0 *)(a2)), a5, ((uint64_t)(local_70)), v1);
        } else {
            v2 = (struct s_144036f20_32 *)sub_1440370f0(a1, ((struct class_1461ecdb0 *)(a2)), v5, ((uint64_t)(local_70)), v1);
        }
        v3 = v7;
        v4 = v6;
    }
    if (v2 == NULL) {
        return 0;
    }
    v8 = VCALL(v2, 4)(v2);
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_68 = 3;
    v10 = (struct class_1466339a0 *)v9->vt->vf14__purecall(v9, a1, 56, local_68);
    if (v10 != NULL) {
        v11 = (struct s_144036f20_33 *)a7;
        v10->f0x8_32 = 1;
        v10->vt = ((struct class_1466339a0_vtbl *)((void *)&g_14674aa20));
        v10->f0x10_64 = (uint64_t)v2;
        *(uint128_u *)(((char *)((void *)v10)) + 24) = 0;
        sub_14503e5b0(v2);
        v10->vt = ((struct class_1466339a0_vtbl *)((void *)&g_1466339a0));
        v10->f0x28_32 = v8;
        v10->f0x2c_32 = v3;
        v10->f0x30_32 = v4;
        v10->f0x34_32 = v1;
        v12 = v11->f0x8_64;
        local_58 = v12;
        if ((uint8_t)sub_14231fa80(&local_58) == 0) {
            v13 = v11->f0x0_64;
            v14 = *(ptr_u *)&g_14abcc310;
            v15 = ((uint128_t)(uint64_t)v_fadd32x4(v12, (uint128_t)v13) << 64) | v13;
            v16 = v_ftosi_rtz32x4(v15);
            *(uint128_t *)local_68 = v16 | (v_ftosi_rtz32x4(v_fsub32x4(v15, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v16, 31));
            v17 = (struct class_146638780 *)((struct class_14674aa20 *)((struct class_14674aa20 *)v10))->vf11(local_68, ((struct class_14663bde0 *)(v14)));
            v10->vt->vf2(v10);
            v10 = (struct class_1466339a0 *)v17;
        }
    }
    sub_14503e5c0(v2);
    return (uint64_t)v10;
}

void *sub_1440370f0(struct s_1440370f0_0 *a1, struct s_1414a67c0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct class_14663bde0 *v1;
    struct class_14658da80 *v2;
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 72;
    v2 = (struct class_14658da80 *)v1->vt->vf14__purecall(v1, a1, 160, &local_24);
    if (v2 != NULL) {
        ((struct class_14658da80 *)(v2))->ctor_4(((struct class_146568df0 *)(a1->f0x78_64)), a2, a3, a4, a5);
    }
    return (void *)sub_1401856d0(a1, v2, 0);
}

int32_t sub_144037180(struct s_144037180_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x10_64 == 0), 1)) {
        return 1;
    }
    v1 = (void *)a1->f0x10_64;
    return (*(uint8_t *)(((char *)(v1)) + 70) & 2) == 0 ? (uint32_t)*(uint8_t *)(((char *)(v1)) + 68) : 1;
}

void class_1466339a0::vf24()
{
    sub_1401841f0(((struct class_14674aa20 *)(this))); return;
}

struct class_14658da80 *class_14658da80::ctor_3(struct class_146568df0 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct class_14658da80 *self = this;
    uint16_t v1;

    v1 = a5;
    self->f0x8_32 = 1;
    self->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_146597b40));
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    self->f0x28_64 = (uint64_t)a2;
    self->f0x30_64 = 0;
    self->f0x38_64 = *(uint64_u *)a4;
    self->f0x40_32 = 0;
    self->f0x44_16 = 256;
    self->f0x46_16 = v1;
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_14658da80));
    *(v256_u *)&self->f0x78_32 = v256(0, 0, 0, 0);
    self->f0x74_32 = 0xfffffff;
    self->f0x78_32 = 0x80000000;
    self->f0x48_8 = 4;
    self->f0x60_64 = (uint64_t)&self->f0x68_64;
    self->f0x68_64 = 0;
    self->f0x70_32 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_64 = *(uint64_u *)a4;
    sub_1406fefd0(((struct s_1400bd5f0_0 *)(self)));
    return self;
}

int32_t class_14658da80::vf19(uint64_t a2, uint64_t a3, uint32_t a4)
{
    ((struct class_146631be0 *)((struct class_146631be0 *)*(uint64_u *)(this->f0x28_64 + 16)))->vf24(this, a4, 1);
    return 0;
}

void class_14658da80::vf22(struct s_140724e30_0 *a2)
{
    struct class_14658da80 *self = this;
    struct s_1440372d0_32 *v1;
    uint8_t v2, v10, v14, v15, v21;
    uint64_t v3, v5, v9, v12, v13;
    uint32_t v4, v7, v16, v17, v18, v19, v22;
    struct s_1440372d0_33 *v6, *v8, *v20;
    uint16_t v11;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[60];
    uint8_t local_a8[32];
    uint8_t local_68[32];

    v1 = (struct s_1440372d0_32 *)sub_145392460();
    v2 = self->f0x45_8;
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        return;
    }
    local_f8 = (uint64_t)self;
    local_100 = (uint64_t)a2;
    v4 = 0;
    do {
        v5 = ((uint64_t)(sub_1413a80b0(v3, self->f0x60_64, v4)));
        v6 = ((struct s_140032520_39 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_a8 = 0xffffffff;
                *(uint16_u *)&local_a8[4] = 0xffff;
                sub_144dbce00(v1, 0, v6, ((struct s_140037f30_1 *)(local_a8)), 281);
            }
        }
        if (self->f0x44_8 != 0) {
            local_104 = v4;
            local_f0 = v5;
            v7 = 0;
            do {
                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                sub_1413367a0(a2, self->f0x45_8 * v7 + v4, ((struct s_1413367a0_2 *)(local_68)));
                v8 = ((struct s_140032520_39 *)(*(ptr_u *)v5));
                v9 = *(uint64_u *)&local_68[24];
                v10 = (uint8_t)v7 % v8->f0x42_8;
                v11 = v8->f0x38_16;
                v12 = sub_1416f7250(v11, v8->f0x3f_8, v10);
                v13 = sub_1416f7280(((struct s_1403441f0_0 *)(((char *)((void *)v8)) + 56)), v10);
                v1->f0x121a4_8 = 1;
                v14 = v10 & 0x1f;
                v5 = local_f0;
                self = (struct class_14658da80 *)local_f8;
                v16 = v8->f0x3c_16;
                *(uint32_u *)local_a8 = 1;
                v15 = v8->f0x3e_8;
                v17 = v15 != 3 ? 1 : v16;
                *(uint64_u *)&local_a8[8] = v9;
                *(uint64_u *)&local_a8[16] = v17 * (uint32_t)v13;
                *(uint32_u *)&local_a8[24] = v12;
                *(uint32_u *)&local_a8[28] = v13;
                v18 = v8->f0x3a_16;
                *(uint32_u *)local_e8 = 0;
                *(ptr_u *)&local_e8[8] = v8;
                v4 = local_104;
                *(uint32_u *)&local_e8[56] = v7;
                *(uint64_u *)&local_e8[32] = 0;
                *(uint32_u *)&local_e8[40] = 0;
                *(uint32_u *)&local_e8[44] = lshr32((uint32_t)v11, v14);
                a2 = (struct s_1413367a0_0 *)local_100;
                *(uint32_u *)&local_e8[48] = lshr32(v18, v14);
                *(uint32_u *)&local_e8[52] = v17;
                *(uint64_u *)&local_e8[16] = 0;
                *(uint64_u *)&local_e8[24] = 0xffffffffffffffff;
                ((uint64_t (*)(FD_ANYARGS))sub_1452dd400)(v1, local_e8, local_a8, __noarg);
                v19 = v7 + 1;
                v7 = v19;
            } while (v7 < self->f0x44_8);
        }
        v20 = ((struct s_140032520_39 *)(*(ptr_u *)v5));
        if (v20 == NULL) goto continue_b11;
        if ((uint16_t)((uint32_t)v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v1, 0, v20, ((struct s_140037f30_1 *)(local_a8)), 257);
        }
    continue_b11:
        v21 = self->f0x45_8;
        v22 = v4 + 1;
        v4 = v22;
        v3 = v21;
    } while (v4 < v21);
    return;
}

int32_t sub_144037540(uint8_t a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    if (a1 > 64) {
        if (a1 == 87) {
            v1 = 1;
            v2 = 2;
        } else {
            if (a1 != 65) {
                return 0;
            }
            v1 = 9;
            v2 = 4;
        }
    } else if (a1 == 28) {
        v1 = 1;
        v2 = 2;
    } else {
        if (a1 != 61) {
            return 0;
        }
        v1 = 9;
        v2 = 4;
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = v2;
    return 1;
}

int8_t class_14658da80::sub_144037590(struct class_1461ecdb0 *a2, uint32_t a3)
{
    struct s_144037590_32 *v1, *v12;
    void *v2, *v7;
    struct s_144037590_34 *v3;
    uint64_t v4, v6, v8;
    uint8_t v5;
    uint32_t v9, v13, v14;
    struct s_144037590_35 *v10, *v11;
    uint8_t local_30[24];

    this->f0x58_64 = 0;
    v1 = (struct s_144037590_32 *)this->f0x60_64;
    if (v1->f0x8_32 == 0 && v1->f0x0_64 != (uint64_t)a2) {
        this->vt->vf12(this, 1);
        *(ptr_u *)this->f0x60_64 = a2;
        sub_1414a67c0(a2);
        this->sub_1420a8e00(a3);
    }
    v2 = (void *)this->f0x30_64;
    v3 = ((struct class_146631be0 *)(*(ptr_u *)(this->f0x28_64 + 16)));
    if (v2 == NULL) {
        v4 = this->f0x58_64;
    } else {
        v4 = ((struct class_146631be0 *)((struct class_146631be0 *)v3))->vf21(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   & 0xffefffff);
        this->f0x58_64 = v4;
    }
    if (v4 == 0) {
        v5 = a2->f0x3f_8;
        v6 = v3->f0xa0_64;
        if (v6 != 0) {
            v7 = (void *)v3->f0x98_64;
            v8 = 0;
            v9 = 1;
            do {
                v10 = ((struct s_140088aa0_34 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                if (v10->f0xc_8 == v5) {
                    this->f0x58_64 = (uint64_t)v10;
                    goto L_b14;
                }
                v8 = v9;
                v9 = v9 + 1;
            } while (v6 > v8);
        }
        *(uint32_u *)local_30 = 50;
        *(uint8_t *)&local_30[4] = v5;
        *(uint8_t *)&local_30[5] = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_141336700;
        *(ptr_u *)&local_30[16] = (void *)sub_141336700;
        v11 = (struct s_144037590_35 *)sub_141b37440(v3, ((struct s_140001830_35 *)(local_30)));
        this->f0x58_64 = (uint64_t)v11;
        if (v11 == NULL) {
            this->f0x40_32 = 1;
            return 0;
        }
    }
L_b14:
    v12 = (struct s_144037590_32 *)this->f0x60_64;
    v13 = a2->f0x3a_16;
    v14 = a2->f0x38_16;
    v12->f0x28_32 = v14;
    v12->f0x2c_32 = v13;
    if ((this->f0x3c_32 | this->f0x38_32) == 0) {
        this->f0x38_32 = v14;
        this->f0x3c_32 = v13;
    }
    this->f0x40_32 = 2;
    this->sub_1445842f0();
    return 1;
}

int8_t class_14658da80::sub_1440376c0(uint64_t a2)
{
    struct s_1440376c0_34 *v1;
    uint32_t v2, v4;
    struct s_1440376c0_32 *v3;
    bool v5;
    uint8_t local_20[8];

    if (*(uint32_u *)(this->f0x60_64 + 8) != (uint32_t)a2) {
        this->vt->vf12(this, 1);
        *(uint32_u *)(this->f0x60_64 + 8) = a2;
    }
    v1 = ((struct class_146631be0 *)(*(ptr_u *)(this->f0x28_64 + 16)));
    sub_144037740(((void *)(v1->f0x258_64)), v1->f0x260_16, local_20, (uint32_t)a2);
    v2 = f32_to_i64_trunc(*(float_u *)&local_20[4]);
    v3 = (struct s_1440376c0_32 *)this->f0x60_64;
    v4 = f32_to_i64_trunc(*(float_u *)local_20);
    v3->f0x28_32 = v4;
    v3->f0x2c_32 = v2;
    v5 = v4 * v2 != 0;
    this->f0x40_32 = (uint64_t)v5 + 1;
    return v5;
}

void sub_144037740(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v4;
    bool v5, v7;
    float v6;
    uint64_t local_50;

    *(uint64_u *)a3 = 0x3f8000003f800000;
    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + 15;
    v2 = (uint64_t)a2 * 104;
    v3 = 0;
    for (;;) {
        ((fn_t)*(uint64_u *)(((char *)(a1)) + v3 + 80))(&local_50, ((uint64_t)v1 + v3) & 0xfffffffffffffff0, a4);
        v4 = local_50;
        v5 = f32_unordered(as_f32((uint32_t)v4), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v4), 1.0f) || v5) break;
        v6 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3));
        v7 = f32_unordered(v6, 1.0f);
        if (f32_lessgreater(v6, 1.0f) || v7) break;
        v3 = v3 + 104;
        if (v2 == v3) {
            return;
        }
    }
    *(uint64_u *)a3 = v4;
    return;
}

uint64_t sub_1440377e0(uint64_t a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}

struct class_14658da80 *class_14658da80::ctor_4(struct class_146568df0 *a2, struct class_1461ecdb0 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct class_14658da80 *self = this;
    uint16_t v1;
    void *v2;
    struct s_144037810_32 *v3, *v4, *v5, *v6;
    uint64_t local_60;
    uint8_t local_58[12];

    v1 = a6;
    v2 = (void *)a5;
    self->f0x8_32 = 1;
    self->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_146597b40));
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    self->f0x28_64 = (uint64_t)a2;
    self->f0x30_64 = 0;
    v3 = ((struct s_141767c00_32 *)(((char *)((void *)self)) + 104));
    self->f0x38_64 = *(uint64_u *)v2;
    self->f0x40_32 = 0;
    self->f0x44_16 = 256;
    self->f0x46_16 = v1;
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_14658da80));
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_32 = v256(0, 0, 0, 0);
    self->f0x74_32 = 0xfffffff;
    self->f0x78_32 = 0x80000000;
    self->f0x48_8 = 4;
    self->f0x60_64 = (uint64_t)v3;
    sub_1414a67c0(a3);
    v4 = (struct s_144037810_32 *)self->f0x60_64;
    v4->f0x0_64 = (uint64_t)a3;
    v4->f0x8_32 = 0;
    v5 = (struct s_144037810_32 *)self->f0x60_64;
    *(uint128_u *)(((char *)((void *)v5)) + 24) = 0;
    v5->f0x28_64 = *(uint64_u *)v2;
    sub_1406fefd0(((struct s_1400bd5f0_0 *)(self)));
    local_60 = a4;
    v6 = (struct s_144037810_32 *)self->f0x60_64;
    *(ptr_u *)local_58 = &local_60;
    *(uint32_u *)&local_58[8] = 1;
    sub_1402eaeb0(((char *)((void *)v6)) + 16, ((struct s_14001b020_1 *)(local_58)), 0, (a4 & 0xffffffffffffff00) | 6, 0);
    return self;
}

int8_t sub_144037940(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint64_t local_38;

    v1 = (uint32_t)sub_1412da520(a1, ((void *)("img://%I64d/%d:%d,%d,%d,%d")), &local_38, &local_4c, &local_50, &local_54, &local_58, &local_5c);
    *(uint64_u *)a2 = local_38;
    *(uint32_u *)a3 = local_4c;
    if (v1 != 6) {
        sub_140438820(&local_48);
    } else {
        sub_140fbc760(((struct s_14007c4d0_32 *)(&local_48)), (float)(int32_t)local_50, (float)(int32_t)local_54, (float)(int32_t)local_58, (float)(int32_t)local_5c);
    }
    *(uint128_u *)a4 = local_48;
    return ((v1 - 2) & 0xfffffffb) == 0;
}
