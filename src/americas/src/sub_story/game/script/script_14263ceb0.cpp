#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14263ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/stats/stats_140631fc0.h"
#include "americas/src/sub_story/game/script/script_141209620.h"
#include "americas/src/sub_story/game/frontend/frontend_141209630.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/audio/audio_141d10680.h"
#include "americas/src/sub_story/game/audio/audio_141d10690.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/audio/audio_141d10750.h"
#include "americas/src/sub_story/game/script/script_141f937c0.h"
#include "americas/src/sub_story/game/script/script_141f938b0.h"
#include "americas/src/sub_story/game/audio/audio_1420b3200.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/system/system_14220ed60.h"
#include "americas/src/sub_story/game/network/network_143dc5940.h"
#include "americas/src/sub_story/game/network/network_143dd8df0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/network/network_1441f2710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/animation/animation_145871790.h"
#include "americas/src/sub_story/game/script/script_14591a750.h"
#include "americas/src/sub_story/game/script/script_14591a7c0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_145a817c0.h"
#include "americas/src/sub_story/game/audio/audio_145a8a120.h"
#include "americas/src/sub_story/game/task/ai_145a90c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c50.h"

uint64_t sub_14263ceb0(uint32_t a1)
{
    struct s_14263ceb0_32 *v1;
    struct class_1462041f0 *v2;

    v1 = (struct s_14263ceb0_32 *)(uint64_t)a1;
    v2 = ((struct class_1462041f0 *)(*(ptr_u *)&g_1498f84c8));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(a1 == 1), 1)) {
        v1 = (struct s_14263ceb0_32 *)v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&g_1498f84c8 = 0;
    } else {
        if (a1 != 8) {
            return (uint64_t)v1;
        }
        if (*(uint32_u *)&g_1498f828c == 7) {
            ((struct class_1462041f0 *)(v2))->sub_14263cf30();
            return ((struct class_1462041f0 *)(v2))->sub_14263cf40(0x126db888);
        }
        v1 = ((struct s_14263ceb0_32 *)(*(ptr_u *)&g_14aae3b70));
        if (v1->f0x1ac_8 == 0) {
            return ((struct class_1462041f0 *)(v2))->sub_14263cf30();
        }
    }
    return (uint64_t)v1;
}

int8_t class_1462041f0::sub_14263cf30()
{
    return this->sub_14263cf60();
}

int8_t class_1462041f0::sub_14263cf40(uint32_t a2)
{
    uint64_t v1;

    v1 = this->sub_14263cf60();
    this->f0x44_32 = a2;
    this->f0x8_16 = 0;
    return v1;
}

int8_t class_1462041f0::sub_14263cf60()
{
    uint8_t v1;

    v1 = this->f0xb_8 - 1;
    if (v1 <= 1) {
        if (__builtin_expect(!!(this->f0xa_8 == 0), 1)) {
            this->f0xa_8 = 1;
        }
    }
    return v1;
}

void class_1462041f0::sub_14263cf80()
{
    uint32_t v1, v2;
    struct s_14263cf80_32 *v3;

    if (this->f0xb_8 != 2) {
        return;
    }
    if (this->f0xa_8 != 1) {
        return;
    }
    this->sub_141d10690(3);
    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = this->f0x40_32;
        v3 = ((struct s_14263cf80_32 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v2 % v1) << 3))));
        for (;;) {
            if (v3 == NULL) break;
            if (v2 == v3->f0x0_32) {
                sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)v3)) + 48)), 0);
                this->f0xa_8 = 0;
                return;
            }
            v3 = (struct s_14263cf80_32 *)v3->f0x58_64;
        }
    }
    this->sub_14263d2f0();
    this->f0xa_8 = 0;
    return;
}

uint64_t class_1462041f0::sub_14263cff0()
{
    struct class_1462041f0 *self = this;
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    self->sub_141d10690(4);
    if (self->f0xc_32 == 1) {
        sub_1441d4360(((char *)((void *)self)) + 12);
    }
    self->f0x10_32 = 0;
    v1 = atomic_xchg32((uint64_t)&self->f0xc_32, 0);
    v2 = self->f0x20_16;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)self->f0x18_64;
        v5 = (uint32_t)v2 << 3;
        v6 = 0;
        do {
            v3 = sub_14263d970(((struct s_1401d67c0_34 *)(*(uint64_u *)(((char *)(v4)) + v6))));
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    return v3;
}

int8_t class_1462041f0::sub_14263d050()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v10, v11;
    struct s_14263d050_32 *v5;
    uint8_t v6, v8, v12;
    uint128_t v7;
    uint32_t v9;
    uint8_t local_68[28];
    uint8_t local_40[21];

    *(uint8_t *)local_68 = 0;
    *(uint64_u *)&local_68[4] = 0;
    *(uint32_u *)&local_68[12] = 0x10010000;
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_141d0cf50_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if ((uint8_t)sub_14263d750(v5) != 0) break;
            v4 = v4 + 8;
            if (v3 == v4) goto L_b12;
        }
        *(uint8_t *)&g_1498f84a9 = 0;
        v6 = v5->f0x20_8;
        if (__builtin_expect(!!(v6 == 3), 0)) {
            *(uint8_t *)&g_1498f84a9 = 1;
        } else if (v6 == 2) {
            *(uint8_t *)&g_1498f84a9 = 1;
            VCALL(v5, 2)(v5);
        } else if (v6 == 1) {
            v7 = *(uint128_u *)&v5->f0x20_8;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)((void *)v5)) + 44);
            *(uint128_t *)local_68 = v7;
            sub_14263d8d0(((struct s_1420b3200_32 *)(local_68)));
        }
        this->f0x8_8 = 1;
    }
L_b12:
    if (!(this->f0x8_8 == 1)) {
        v12 = 0;
    } else {
        this->sub_14263cf60();
        v8 = *(uint8_t *)&g_1498f84a9;
        v9 = *(uint32_u *)&local_68[12];
        v10 = sub_145a90cf0(this->f0x40_32);
        v11 = *(uint64_u *)&local_68[4];
        *(uint8_t *)local_40 = 0;
        *(uint32_u *)&local_40[4] = v10;
        *(uint64_u *)&local_40[8] = v11;
        *(uint32_u *)&local_40[16] = v9;
        *(uint8_t *)&local_40[20] = v8;
        sub_141d10750(((struct s_140001830_35 *)(local_40)));
        v12 = this->f0x8_8;
    }
    return v12 & 1;
}

void class_1462041f0::sub_14263d150()
{
    uint16_t v1, v9;
    uint32_t v2, v7;
    void *v3, *v8, *v12;
    uint64_t v4, v5, v6, v10, v11;
    uint32_t local_2c;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x18_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = sub_14263d870(((struct s_140086830_43 *)(*(uint64_u *)(((char *)(v3)) + v5))));
            v5 = v5 + 8;
            v2 = v2 + (uint8_t)v6;
        } while (v4 != v5);
    }
    if ((uint8_t)sub_141209630() != 0) {
        if ((uint32_t)sub_14220d4a0() == 0xb25c7984) {
            return;
        }
    }
    if (__builtin_expect(!!(v2 != this->f0x20_16), 1)) {
        return;
    }
    sub_141d10680(&local_2c);
    v7 = local_2c;
    if ((uint8_t)sub_143dd8df0(v7) != 0) {
        sub_141d106a0(v7, 0);
    }
    this->sub_145a90ce0();
    this->sub_141d10690(0);
    this->f0x40_32 = 0;
    v8 = (void *)this->f0x18_64;
    v9 = this->f0x20_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v8)) + v11);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        v8 = (void *)this->f0x18_64;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return;
}

void class_1462041f0::sub_14263d250()
{
    uint32_t v1, v2, v3, v4;
    struct s_14263d250_32 *v5;
    uint32_t local_1c;

    if ((uint8_t)sub_141209620() != 0 || this->f0xb_8 != 0) {
        return;
    }
    v1 = this->f0x44_32;
    if (v1 == 0) {
        return;
    }
    this->f0x40_32 = v1;
    this->f0x44_32 = 0;
    this->sub_141d10690(1);
    v2 = this->f0x40_32;
    sub_141d10680(&local_1c);
    sub_143dc5940(local_1c, 1, v2);
    v3 = this->f0x30_32;
    if (v3 == 0) {
        this->sub_14263d2f0();
        return;
    }
    v4 = this->f0x40_32;
    v5 = ((struct s_14263d250_32 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v4 % v3) << 3))));
    for (;;) {
        if (v5 == NULL) break;
        if (v4 == v5->f0x0_32) {
            sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)v5)) + 8)), 0);
            return;
        }
        v5 = (struct s_14263d250_32 *)v5->f0x58_64;
    }
    this->sub_14263d2f0();
    return;
}

void class_1462041f0::sub_14263d2f0()
{
    struct class_146204ae0 *v1;
    uint16_t v2, v9;
    uint64_t v3, v5, v14, v15, v16, v17, v18;
    void *v4, *v6, *v8, *v11;
    struct class_1465b5bc0 *v7;
    struct class_1465b5bc0 *v10;
    struct s_141897a70_0 *v12;
    uint32_t v13;
    struct class_1465b5bc0 *v19, *v20;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[12];
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_119[89];
    uint8_t local_b1[98];
    uint64_t local_48;

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    v1 = (struct class_146204ae0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146204200 *)((struct class_146204200 *)v1))->ctor_2(this->f0x40_32, 0, 0);
        v1->vt = ((struct class_146204ae0_vtbl *)((void *)&g_146204ae0));
    }
    v2 = this->f0x20_16;
    if (v2 != this->f0x22_16) {
        v3 = v2;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 24)), (uint64_t)v2 + 16, v2);
        v3 = this->f0x20_16;
    }
    v4 = (void *)this->f0x18_64;
    this->f0x20_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    local_158 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 1;
    v5 = (uint64_t)local_119 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = v1;
    }
    v6 = ((char *)((void *)v1)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(v6)), ((struct s_145871790_2 *)(&local_128)));
    v7 = (struct class_1465b5bc0 *)local_158;
    if (v7 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 574, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(v6)), ((struct s_145871790_2 *)(&local_128)));
        v7 = (struct class_1465b5bc0 *)local_158;
        local_150 = 0;
        if (v7 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    local_150 = (uint64_t)v7;
    sub_141897a80(((struct s_140201750_32 *)(v7)));
L_b9:
    sub_141897aa0(&local_150, 2);
    sub_141897a40(((struct s_140201750_32 *)(v7)));
    sub_141f937c0(((struct s_140145b90_0 *)(local_148)), 16, 0);
    v8 = *(ptr_u *)local_148;
    v10 = (struct class_1465b5bc0 *)local_158;
    v9 = *(uint16_u *)&local_148[8];
    v11 = ((char *)(v8)) + ((uint64_t)v9 << 3);
    v12 = ((struct s_140201750_32 *)(*(ptr_u *)v11));
    if ((void *)v12 != v10) {
        sub_141897a40(v12);
        *(ptr_u *)v11 = v10;
        if (v10 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v10)));
        }
    }
    v13 = v1->f0xc_32;
    v1->vt->vf1__purecall(v1, &local_134);
    sub_143dc5940(local_134, 1, v13);
    v14 = *(uint64_u *)&local_b1[81];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v15 = *(uint64_u *)&local_119[81];
    if (v15 != 0) {
        ((fn_t)v15)(v5);
    }
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    local_158 = 0;
    sub_1441e44c0(&local_130, ((uint64_t)(&g_1468bed10)));
    v16 = local_130;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 0;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d660;
    local_48 = v16;
    *(ptr_u *)&local_119[73] = (void *)sub_140004380;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 12)), ((struct s_145871790_2 *)(&local_128)));
    v17 = *(uint64_u *)&local_b1[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_119[81];
    if (v18 != 0) {
        ((fn_t)v18)(v5);
    }
    sub_14263d680(&local_158, v8, (uint16_t)(v9 + 1), 0);
    v19 = (struct class_1465b5bc0 *)local_158;
    local_128 = 0;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        sub_141897a40(0);
        local_128 = (uint64_t)v19;
        sub_141897a80(((struct s_140201750_32 *)(v19)));
        v20 = v19;
    }
    sub_141897aa0(&local_128, 2);
    sub_141897a40(((struct s_140201750_32 *)(v20)));
    sub_141897a40(((struct s_140201750_32 *)(v19)));
    sub_141f938b0(v8, *(uint16_u *)&local_148[10]);
    return;
}

int8_t sub_14263d650(void *a1, struct s_141d0cf50_1 *a2)
{
    return sub_141d0cf50(((struct s_141d0cf50_0 *)(*(uint64_u *)a1)), a2);
}

int8_t sub_14263d660(uint64_t a1, struct s_14263d660_1 *a2)
{
    uint8_t v1;

    v1 = ((uint8_t)sub_144da4370(a2->f0x11c_16) << 1) + 2;
    return v1;
}

void sub_14263d680(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if ((uint8_t)sub_1441f2800(((struct s_1441f2800_0 *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)))), ((struct class_14654bc50 *)(*(uint64_u *)a1)), a4) == 0) break;
        v1 = v1 + 1;
        if (a3 == v1) {
            return;
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1799, 0x12366e2b); return;
}

int32_t sub_14263d6f0(uint8_t a1)
{
    return (uint32_t)a1 | 0x10030000;
}

void sub_14263d700(struct s_14263d700_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = a1->f0x1d_8;
    sub_14263d770(v1, local_2c);
    sub_14263d790(v1, &local_30);
    sub_14263d7c0(a1, local_30, local_2c, a2);
    return;
}

int8_t sub_14263d750(struct s_14263d750_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x14_32 != 2 && a1->f0x10_8 != 3) {
        v1 = a1->f0x20_8 != 0;
    }
    return v1;
}

void sub_14263d770(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = a1 == 1 ? (uint32_t)0xc4b88929 : 0x7eb458ec;
    return;
}

uint64_t sub_14263d790(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = a1 != 0 ? (a1 == 1 ? (uint32_t)0x48e94bc0 : 0x67dd9c5e) : 0x10ed2667;
    return 0x48e94bc0;
}

int32_t sub_14263d7b0(struct s_14263d7c0_0 *a1, uint32_t a2, void *a3)
{
    return sub_14263d7c0(a1, a2, a3, 0x10020000);
}

int32_t sub_14263d7c0(struct s_14263d7c0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = 3;
    v2 = sub_141209620();
    if ((uint8_t)v2 == 0) {
        a1->f0x24_32 = a2;
        v3 = *(uint32_u *)a3;
        a1->f0x28_32 = v3;
        a1->f0x2c_32 = a4;
        a1->f0x30_64 = 0;
        a1->f0x38_32 = 0x5f9e8f30;
        v1 = 1;
        v2 = v3;
    }
    a1->f0x20_8 = v1;
    return v2;
}

struct class_146204200 *sub_14263d810(struct class_146204200 *a1, uint32_t a2)
{
    a1->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

void *class_146204ae0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5caf356f;
    return a2;
}

void *class_146204ae0__vf8(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x727ef05e;
    return a2;
}

void *class_146204200__vf8(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb39716ee;
    return a2;
}

int8_t sub_14263d870(struct s_14263d870_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x8_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = VCALL(a1, 7)(a1);
        a1->f0x8_8 = v3;
        if ((uint8_t)v3 == 0) {
            v2 = 0;
        } else {
            sub_14263d8b0(((struct s_140308c10_34 *)(a1)));
            v2 = a1->f0x8_8;
        }
    }
    return v2 & 1;
}

void sub_14263d8b0(struct s_14263d8b0_0 *a1)
{
    a1->f0x28_32 = 0;
    a1->f0x20_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x10010000;
    *(uint64_u *)(((char *)((void *)a1)) + 52) = 0x5f9e8f3000000000;
    return;
}

uint64_t sub_14263d8d0(struct s_14263d8d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_178[44];
    uint8_t local_148[104];
    uint8_t local_d1[89];
    uint8_t local_78[104];

    sub_145be9b20(((struct s_142208970_0 *)(local_178)));
    v1 = a1->f0xc_32;
    *(uint128_t *)local_178 = *(uint128_u *)(((char *)((void *)a1)) + 4);
    *(uint64_u *)&local_178[24] = 0xb25c7984;
    *(uint8_t *)&local_178[32] = v1 != 0;
    *(uint64_u *)&local_178[36] = a1->f0x14_64;
    sub_14220cc40(((struct s_14220cc40_0 *)(local_178)));
    v2 = *(uint64_u *)&local_78[96];
    if (v2 != 0) {
        ((fn_t)v2)(local_78);
    }
    v3 = *(uint64_u *)&local_d1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_148[96];
    if (v4 != 0) {
        v4 = ((fn_t)v4)(local_148);
    }
    return v4;
}

uint64_t sub_14263d970(struct s_14263d970_0 *a1)
{
    uint64_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1441d4360)(((char *)((void *)a1)) + 20,   &v1);
    if (a1->f0x10_8 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = VCALL(a1, 6)(a1);
    }
    a1->f0x8_8 = v2;
    return v2;
}

int32_t sub_14263d9a0(uint32_t a1)
{
    struct class_1462041f0 *v1;
    uint64_t v2;

    v1 = ((struct class_1462041f0 *)(*(ptr_u *)&g_1498f84c8));
    if (v1 == NULL) {
        v1 = (struct class_1462041f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
        if (v1 != NULL) {
            ((struct class_1462041f0 *)(v1))->ctor();
            v1->vt = ((struct class_1462041f0_vtbl *)((void *)&g_1462041f0));
        }
        *(ptr_u *)&g_1498f84c8 = v1;
    }
    v2 = sub_145eb7c50();
    if (__builtin_expect(!!((uint32_t)v2 == a1), 1)) {
        return v2;
    }
    if (v1->f0xb_8 != 0) {
        ((struct class_1462041f0 *)(v1))->sub_14263cf30();
    }
    return ((struct class_1462041f0 *)(v1))->sub_14263cf40(a1);
}

struct class_1462041f0 *class_1462041f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1462041f0::dtor()
{
    struct class_1462041f0 *self = this;
    void *v1, *v2, *v6;
    uint16_t v3;
    uint64_t v4, v5, v18, v22, v23;
    struct s_14263da50_32 *v7, *v8;
    bool v9;
    struct s_14263da50_33 *v10;
    struct s_14263da50_34 *v11;
    struct s_14263da50_35 *v12, *v13;
    struct s_14263da50_36 *v14, *v15;
    struct s_14263da50_37 *v16;
    uint32_t v17, v19;
    struct s_14263da50_39 *v20, *v21;

    self->vt = ((struct class_1462041f0_vtbl *)((void *)&g_1462041f0));
    if (self->f0xc_32 == 1) {
        sub_1441d4360(((char *)((void *)self)) + 12);
    }
    v1 = ((char *)((void *)self)) + 72;
    sub_14220ed60(((struct s_14220ed60_0 *)(v1)));
    *(uint128_u *)v1 = 0;
    v2 = (void *)self->f0x18_64;
    v3 = self->f0x20_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v2)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)self->f0x18_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x40_32 = 0;
    v7 = (struct s_14263da50_32 *)self->f0x68_64;
    if (v7 != NULL) {
        v8 = (struct s_14263da50_32 *)atomic_cas64((uint64_t)&self->f0x68_64, (uint64_t)v7, 0);
        v9 = v7 == v8;
        if ((uint64_t)v7 == (v9 ? (uint64_t)v7 : (uint64_t)v8)) {
            v10 = (struct s_14263da50_33 *)v7->f0x18_64;
            for (; v10 != NULL; v10 = ((struct s_14263da50_33 *)(v10->f0x0_64))) {
                v11 = (struct s_14263da50_34 *)v10->f0x8_64;
                if (v11 == v1 && (uint64_t)v11 != v10->f0x18_64) {
                    v10->f0x8_64 = v11->f0x10_64;
                    v10->f0x28_8 = v10->f0x28_8 & 0xfe;
                }
            }
            v12 = (struct s_14263da50_35 *)v7->f0x0_64;
            if (v12 == v1) {
                v7->f0x0_64 = v12->f0x10_64;
                self->f0x58_64 = 0;
                v13 = (struct s_14263da50_35 *)v7->f0x0_64;
                if (v13 == NULL) {
                    v7->f0x8_64 = 0;
                } else {
                    v13->f0x18_64 = 0;
                }
            } else {
                v14 = (struct s_14263da50_36 *)v7->f0x8_64;
                if (v14 == v1) {
                    v7->f0x8_64 = v14->f0x18_64;
                    self->f0x60_64 = 0;
                    v15 = (struct s_14263da50_36 *)v7->f0x8_64;
                    if (v15 != NULL) {
                        v15->f0x10_64 = 0;
                    }
                } else {
                    v16 = (struct s_14263da50_37 *)self->f0x58_64;
                    *(ptr_u *)(self->f0x60_64 + 16) = v16;
                    v16->f0x18_64 = self->f0x60_64;
                    *(uint128_u *)&self->f0x58_64 = 0;
                }
            }
            v7->f0x10_64 = v7->f0x10_64 - 1;
        }
    }
    v17 = self->f0x30_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = ((struct s_14263da50_39 *)(*(ptr_u *)(self->f0x28_64 + (v18 << 3))));
            if (v20 == NULL) goto continue_b32;
            do {
                v21 = (struct s_14263da50_39 *)v20->f0x58_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 96);
                v20 = v21;
            } while (v20 != NULL);
            v19 = self->f0x30_32;
        continue_b32:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = self->f0x28_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    self->f0x28_64 = 0;
    self->f0x38_32 = 0;
    self->f0x30_32 = 0;
    if (self->f0x22_16 != 0) {
        v23 = self->f0x18_64;
        if (v23 != 0) {
            sub_144d9c130(v23); return;
        }
    }
    return;
}

void sub_14263dc30(struct s_14263dc30_0 *a1)
{
    struct class_146204200 *v1, *v19, *v35;
    uint16_t v2, v10, v20, v26, v36, v41, v50;
    uint64_t v3, v5, v6, v11, v17, v18, v21, v23, v27, v33, v34, v37, v48, v49, v51, v52, v53;
    void *v4, *v8, *v12, *v14, *v22, *v24, *v28, *v30, *v38, *v39, *v43, *v45;
    bool v7;
    struct class_1465b5bc0 *v9;
    struct class_1465b5bc0 *v13;
    struct s_141897a70_0 *v15;
    uint32_t v16, v32, v42, v47;
    struct s_141897a70_0 *v25;
    struct s_141897a80_0 *v29;
    struct s_141897a70_0 *v31;
    struct s_141897a70_0 *v40;
    struct s_141897a70_0 *v44;
    struct s_141897a70_0 *v46;
    struct class_1465b5bc0 *v54, *v55;
    uint64_t local_178;
    uint8_t local_170[12];
    uint64_t local_160;
    uint8_t local_158[16];
    uint64_t local_148;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_119[89];
    uint8_t local_b1[98];
    uint64_t local_48;

    *(uint64_u *)local_170 = 0;
    *(uint32_u *)&local_170[8] = 0;
    v1 = (struct class_146204200 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146204200 *)(v1))->ctor_2(a1->f0x40_32, 29, 0);
        v1->vt = ((struct class_146204200_vtbl *)((void *)&g_146205000));
    }
    v2 = a1->f0x20_16;
    *(ptr_u *)&local_158[8] = ((char *)((void *)a1)) + 24;
    if (v2 != a1->f0x22_16) {
        v3 = v2;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x20_16;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    *(uint64_u *)local_158 = 0;
    sub_1441e44c0(&local_178, ((uint64_t)(&g_1468bed10)));
    v5 = local_178;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    v6 = (uint64_t)local_119 & 0xfffffffffffffff0;
    local_48 = v5;
    *(uint8_t *)&local_b1[97] = 1;
    v7 = v6 == 0;
    if (!v7) {
        *(ptr_u *)v6 = v1;
    }
    v8 = ((char *)((void *)v1)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(local_158, ((struct s_14007c4d0_32 *)(v8)), ((struct s_145871790_2 *)(&local_128)));
    v9 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_158));
    if (v9 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 530, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(local_158, ((struct s_14007c4d0_32 *)(v8)), ((struct s_145871790_2 *)(&local_128)));
        v9 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_158));
        local_178 = 0;
        if (v9 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    local_178 = (uint64_t)v9;
    sub_141897a80(((struct s_140201750_32 *)(v9)));
L_b9:
    sub_141897aa0(&local_178, 2);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    v10 = *(uint16_u *)&local_170[8];
    if (__builtin_expect(!!(v10 == *(uint16_u *)&local_170[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_170)), (uint64_t)v10 + 16, v10);
        v11 = *(uint16_u *)&local_170[8];
    } else {
        v11 = v10;
    }
    v12 = *(ptr_u *)local_170;
    v13 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_158));
    *(uint16_u *)&local_170[8] = v11 + 1;
    v14 = ((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3);
    v15 = ((struct s_140201750_32 *)(*(ptr_u *)v14));
    if ((void *)v15 != v13) {
        sub_141897a40(v15);
        *(ptr_u *)v14 = v13;
        if (v13 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v13)));
        }
    }
    v16 = v1->f0xc_32;
    v1->vt->vf1__purecall(v1, &local_134);
    sub_143dc5940(local_134, 1, v16);
    v17 = *(uint64_u *)&local_b1[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_119[81];
    if (v18 != 0) {
        ((fn_t)v18)(v6);
    }
    v19 = (struct class_146204200 *)sub_144f97130(80);
    if (v19 != NULL) {
        ((struct class_146204200 *)(v19))->ctor_2(a1->f0x40_32, 9, 0);
        v19->vt = ((struct class_146204200_vtbl *)((void *)&g_146205050));
    }
    v20 = a1->f0x20_16;
    if (v20 != a1->f0x22_16) {
        v21 = v20;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_158[8])), (uint64_t)v20 + 16, v20);
        v21 = a1->f0x20_16;
    }
    v22 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v21 + 1;
    *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = v19;
    local_178 = 0;
    sub_1441e44c0(&local_160, ((uint64_t)(&g_1468bed10)));
    v23 = local_160;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    local_48 = v23;
    *(uint8_t *)&local_b1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v19;
    }
    v24 = ((char *)((void *)v19)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_178, ((struct s_14007c4d0_32 *)(v24)), ((struct s_145871790_2 *)(&local_128)));
    v25 = (struct s_141897a70_0 *)local_178;
    if (v25 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 531, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_178, ((struct s_14007c4d0_32 *)(v24)), ((struct s_145871790_2 *)(&local_128)));
        v25 = (struct s_141897a70_0 *)local_178;
        local_160 = 0;
        if (v25 == NULL) goto L_b26;
    }
    sub_141897a40(0);
    local_160 = (uint64_t)v25;
    sub_141897a80(v25);
L_b26:
    sub_141897aa0(&local_160, 2);
    sub_141897a40(v25);
    v26 = *(uint16_u *)&local_170[8];
    if (__builtin_expect(!!(v26 == *(uint16_u *)&local_170[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_170)), (uint64_t)v26 + 16, v26);
        v27 = *(uint16_u *)&local_170[8];
    } else {
        v27 = v26;
    }
    v28 = *(ptr_u *)local_170;
    v29 = (struct s_141897a80_0 *)local_178;
    *(uint16_u *)&local_170[8] = v27 + 1;
    v30 = ((char *)(v28)) + ((uint64_t)(uint16_t)v27 << 3);
    v31 = ((struct s_140201750_32 *)(*(ptr_u *)v30));
    if ((void *)v31 != v29) {
        sub_141897a40(v31);
        *(ptr_u *)v30 = v29;
        if (v29 != NULL) {
            sub_141897a80(v29);
        }
    }
    v32 = v19->f0xc_32;
    v19->vt->vf1__purecall(v19, &local_138);
    sub_143dc5940(local_138, 1, v32);
    v33 = *(uint64_u *)&local_b1[81];
    if (v33 != 0) {
        ((fn_t)v33)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v34 = *(uint64_u *)&local_119[81];
    if (v34 != 0) {
        ((fn_t)v34)(v6);
    }
    v35 = (struct class_146204200 *)sub_144f97130(80);
    if (v35 != NULL) {
        ((struct class_146204200 *)(v35))->ctor_2(a1->f0x40_32, 10, 0);
        v35->vt = ((struct class_146204200_vtbl *)((void *)&g_1462050a0));
    }
    v36 = a1->f0x20_16;
    if (v36 != a1->f0x22_16) {
        v37 = v36;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_158[8])), (uint64_t)v36 + 16, v36);
        v37 = a1->f0x20_16;
    }
    v38 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v37 + 1;
    *(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v37 << 3)) = v35;
    local_160 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v35;
    }
    v39 = ((char *)((void *)v35)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_160, ((struct s_14007c4d0_32 *)(v39)), ((struct s_145871790_2 *)(&local_128)));
    v40 = (struct s_141897a70_0 *)local_160;
    if (v40 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 532, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_160, ((struct s_14007c4d0_32 *)(v39)), ((struct s_145871790_2 *)(&local_128)));
        v40 = (struct s_141897a70_0 *)local_160;
        local_148 = 0;
        if (v40 == NULL) goto L_b43;
    }
    sub_141897a40(0);
    local_148 = (uint64_t)v40;
    sub_141897a80(v40);
L_b43:
    sub_141897aa0(&local_148, 2);
    sub_141897a40(v40);
    v41 = *(uint16_u *)&local_170[8];
    if (__builtin_expect(!!(v41 == *(uint16_u *)&local_170[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_170)), (uint64_t)v41 + 16, v41);
        v42 = *(uint16_u *)&local_170[8];
    } else {
        v42 = v41;
    }
    v43 = *(ptr_u *)local_170;
    v44 = (struct s_141897a70_0 *)local_160;
    v45 = ((char *)(v43)) + ((uint64_t)(uint16_t)v42 << 3);
    v46 = ((struct s_140201750_32 *)(*(ptr_u *)v45));
    if ((void *)v46 != v44) {
        sub_141897a40(v46);
        *(ptr_u *)v45 = v44;
        if (v44 != NULL) {
            sub_141897a80(v44);
        }
    }
    v47 = v35->f0xc_32;
    v35->vt->vf1__purecall(v35, &local_13c);
    sub_143dc5940(local_13c, 1, v47);
    v48 = *(uint64_u *)&local_b1[81];
    if (v48 != 0) {
        ((fn_t)v48)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v49 = *(uint64_u *)&local_119[81];
    if (v49 != 0) {
        ((fn_t)v49)(v6);
    }
    v50 = v42 + 1;
    sub_141897a40(v44);
    sub_141897a40(((struct s_140201750_32 *)(local_178)));
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)local_158)));
    *(uint64_u *)local_158 = 0;
    sub_1441e44c0(&local_130, ((uint64_t)(&g_1468bed10)));
    v51 = local_130;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    local_48 = v51;
    *(uint8_t *)&local_b1[97] = 0;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d660;
    *(ptr_u *)&local_119[73] = (void *)sub_140004380;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(local_158, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 12)), ((struct s_145871790_2 *)(&local_128)));
    v52 = *(uint64_u *)&local_b1[81];
    if (v52 != 0) {
        ((fn_t)v52)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v53 = *(uint64_u *)&local_119[81];
    if (v53 != 0) {
        ((fn_t)v53)(v6);
    }
    sub_14263d680(local_158, v43, v50, 0);
    v54 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_158));
    local_128 = 0;
    if (v54 == NULL) {
        v55 = NULL;
    } else {
        sub_141897a40(0);
        local_128 = (uint64_t)v54;
        sub_141897a80(((struct s_140201750_32 *)(v54)));
        v55 = v54;
    }
    sub_141897aa0(&local_128, 2);
    sub_141897a40(((struct s_140201750_32 *)(v55)));
    sub_141897a40(((struct s_140201750_32 *)(v54)));
    sub_141f938b0(v43, *(uint16_u *)&local_170[10]);
    return;
}

void sub_14263e420(struct s_14263e420_0 *a1)
{
    uint32_t v1, v17, v33, v49, v62, v67, v80, v110, v123, v128, v141, v146, v164, v179, v184, v189, v203,
        v218, v231, v246, v260, v275, v280, v285, v290, v295, v321, v326;
    struct class_146204200 *v2, *v20, *v36, *v52, *v70, *v97, *v113, *v131, *v165, *v208, *v236, *v265;
    uint16_t v3, v11, v21, v27, v37, v43, v53, v59, v71, v85, v98, v104, v114, v120, v132, v152, v169,
        v200, v209, v224, v237, v252, v266, v301, v314, v320, v329;
    uint64_t v4, v6, v7, v12, v18, v19, v22, v24, v28, v34, v35, v38, v40, v44, v50, v51, v54, v56, v60,
        v68, v69, v72, v74, v77, v83, v88, v92, v95, v96, v99, v101, v105, v111, v112, v115, v117, v121,
        v129, v130, v133, v135, v138, v145, v150, v155, v159, v162, v163, v166, v167, v168, v171, v173,
        v176, v183, v188, v193, v197, v201, v206, v207, v210, v212, v215, v222, v227, v230, v234, v235,
        v238, v240, v243, v250, v255, v259, v263, v264, v267, v269, v272, v279, v284, v289, v294, v299,
        v304, v308, v311, v312, v315, v317, v327, v328, v330, v331, v332;
    void *v5, *v9, *v13, *v15, *v23, *v25, *v29, *v31, *v39, *v41, *v45, *v47, *v55, *v57, *v61, *v64,
        *v66, *v73, *v75, *v78, *v81, *v86, *v91, *v93, *v100, *v102, *v106, *v108, *v116, *v118, *v122,
        *v125, *v127, *v134, *v136, *v139, *v143, *v148, *v153, *v158, *v160, *v172, *v174, *v177, *v181,
        *v186, *v191, *v195, *v202, *v204, *v211, *v213, *v216, *v220, *v223, *v225, *v232, *v239, *v241,
        *v244, *v248, *v253, *v256, *v261, *v268, *v270, *v273, *v277, *v282, *v287, *v292, *v297, *v302,
        *v305, *v309, *v316, *v318, *v322, *v324;
    bool v8;
    struct class_1465b5bc0 *v10;
    struct class_1465b5bc0 *v14;
    struct s_141897a70_0 *v16;
    struct class_1465b5bc0 *v26;
    struct class_1465b5bc0 *v30;
    struct s_141897a70_0 *v32;
    struct class_1465b5bc0 *v42;
    struct class_1465b5bc0 *v46;
    struct s_141897a70_0 *v48;
    struct class_1465b5bc0 *v58;
    struct class_1465b5bc0 *v63;
    struct s_141897a70_0 *v65;
    struct class_1465b5bc0 *v76;
    struct s_141897a70_0 *v79;
    struct s_141897a70_0 *v82;
    struct class_1465b5bc0 *v84;
    struct s_141897a70_0 *v87;
    struct class_1465b5bc0 *v89, *v90;
    struct s_141897a70_0 *v94;
    struct class_1465b5bc0 *v103;
    struct class_1465b5bc0 *v107;
    struct s_141897a70_0 *v109;
    struct class_1465b5bc0 *v119;
    struct class_1465b5bc0 *v124;
    struct s_141897a70_0 *v126;
    struct class_1465b5bc0 *v137;
    struct s_141897a70_0 *v140;
    struct class_1465b5bc0 *v142;
    struct s_141897a70_0 *v144;
    struct class_1465b5bc0 *v147;
    struct s_141897a70_0 *v149;
    struct class_1465b5bc0 *v151;
    struct s_141897a70_0 *v154;
    struct class_1465b5bc0 *v156, *v157;
    struct s_141897a70_0 *v161;
    struct s_14582c260_0 *v170;
    struct class_1465b5bc0 *v175;
    struct s_141897a70_0 *v178;
    struct class_1465b5bc0 *v180;
    struct s_141897a70_0 *v182;
    struct class_1465b5bc0 *v185;
    struct s_141897a70_0 *v187;
    struct class_1465b5bc0 *v190;
    struct s_141897a70_0 *v192;
    struct class_1465b5bc0 *v194;
    struct s_141897a70_0 *v196;
    struct class_1465b5bc0 *v198, *v199;
    struct s_141897a70_0 *v205;
    struct class_1465b5bc0 *v214;
    struct s_141897a70_0 *v217;
    struct class_1465b5bc0 *v219;
    struct s_141897a70_0 *v221;
    struct s_141897a70_0 *v226;
    struct class_1465b5bc0 *v228, *v229;
    struct s_141897a70_0 *v233;
    struct class_1465b5bc0 *v242;
    struct s_141897a70_0 *v245;
    struct class_1465b5bc0 *v247;
    struct s_141897a70_0 *v249;
    struct class_1465b5bc0 *v251;
    struct s_141897a70_0 *v254;
    struct class_1465b5bc0 *v257, *v258;
    struct s_141897a70_0 *v262;
    struct class_1465b5bc0 *v271;
    struct s_141897a70_0 *v274;
    struct class_1465b5bc0 *v276;
    struct s_141897a70_0 *v278;
    struct class_1465b5bc0 *v281;
    struct s_141897a70_0 *v283;
    struct class_1465b5bc0 *v286;
    struct s_141897a70_0 *v288;
    struct class_1465b5bc0 *v291;
    struct s_141897a70_0 *v293;
    struct class_1465b5bc0 *v296;
    struct s_141897a70_0 *v298;
    struct class_1465b5bc0 *v300;
    struct s_141897a70_0 *v303;
    struct class_1465b5bc0 *v306, *v307;
    struct s_141897a70_0 *v310;
    struct class_146204f60 *v313;
    struct s_141897a70_0 *v319;
    struct s_141897a70_0 *v323;
    struct s_141897a70_0 *v325;
    struct s_141897a70_0 *v333, *v334;
    uint8_t local_258[24];
    uint8_t local_240[12];
    uint8_t local_230[12];
    uint8_t local_220[12];
    uint64_t local_210;
    uint8_t local_208[32];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[12];
    uint8_t local_1b8[12];
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_161[89];
    uint8_t local_f9[98];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0x40_32;
    a1->f0x40_32 = 0x1d94de8c;
    *(uint64_u *)local_258 = 0;
    *(uint32_u *)&local_258[8] = 0;
    v2 = (struct class_146204200 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_146204200 *)(v2))->ctor_2(0x1d94de8c, 7, 0);
        v2->vt = ((struct class_146204200_vtbl *)((void *)&g_146204b30));
    }
    v3 = a1->f0x20_16;
    *(ptr_u *)&local_258[16] = ((char *)((void *)a1)) + 24;
    if (v3 != a1->f0x22_16) {
        v4 = v3;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v3 + 16, v3);
        v4 = a1->f0x20_16;
    }
    v5 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
    local_180 = 0;
    sub_1441e44c0(local_230, ((uint64_t)(&g_1468bed10)));
    v6 = *(uint64_u *)local_230;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1a8[8] = local_161;
    v7 = (uint64_t)local_161 & 0xfffffffffffffff0;
    local_90 = v6;
    *(uint8_t *)&local_f9[97] = 1;
    v8 = v7 == 0;
    if (!v8) {
        *(ptr_u *)v7 = v2;
    }
    v9 = ((char *)((void *)v2)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_180, ((struct s_14007c4d0_32 *)(v9)), ((struct s_145871790_2 *)(&local_170)));
    v10 = (struct class_1465b5bc0 *)local_180;
    if (v10 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 103, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_180, ((struct s_14007c4d0_32 *)(v9)), ((struct s_145871790_2 *)(&local_170)));
        v10 = (struct class_1465b5bc0 *)local_180;
        *(uint64_u *)local_230 = 0;
        if (v10 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    *(ptr_u *)local_230 = v10;
    sub_141897a80(((struct s_140201750_32 *)(v10)));
L_b9:
    sub_141897aa0(local_230, 2);
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    v11 = *(uint16_u *)&local_258[8];
    *(uint32_u *)&local_208[24] = v1;
    if (__builtin_expect(!!(v11 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v11 + 16, v11);
        v12 = *(uint16_u *)&local_258[8];
    } else {
        v12 = v11;
    }
    v13 = *(ptr_u *)local_258;
    v14 = (struct class_1465b5bc0 *)local_180;
    *(uint16_u *)&local_258[8] = v12 + 1;
    v15 = ((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3);
    v16 = ((struct s_140201750_32 *)(*(ptr_u *)v15));
    if ((void *)v16 != v14) {
        sub_141897a40(v16);
        *(ptr_u *)v15 = v14;
        if (v14 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v14)));
        }
    }
    v17 = v2->f0xc_32;
    v2->vt->vf1__purecall(v2, &local_4c);
    sub_143dc5940(local_4c, 1, v17);
    v18 = *(uint64_u *)&local_f9[81];
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v19 = *(uint64_u *)&local_161[81];
    if (v19 != 0) {
        ((fn_t)v19)(v7);
    }
    v20 = (struct class_146204200 *)sub_144f97130(80);
    if (v20 != NULL) {
        ((struct class_146204200 *)(v20))->ctor_2(a1->f0x40_32, 42, 0);
        v20->vt = ((struct class_146204200_vtbl *)((void *)&g_146204b80));
    }
    v21 = a1->f0x20_16;
    if (v21 != a1->f0x22_16) {
        v22 = v21;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v21 + 16, v21);
        v22 = a1->f0x20_16;
    }
    v23 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v22 + 1;
    *(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 3)) = v20;
    local_1d0 = 0;
    sub_1441e44c0(local_230, ((uint64_t)(&g_1468bed10)));
    v24 = *(uint64_u *)local_230;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v24;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v20;
    }
    v25 = ((char *)((void *)v20)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_1d0, ((struct s_14007c4d0_32 *)(v25)), ((struct s_145871790_2 *)(&local_170)));
    v26 = (struct class_1465b5bc0 *)local_1d0;
    if (v26 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 104, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_1d0, ((struct s_14007c4d0_32 *)(v25)), ((struct s_145871790_2 *)(&local_170)));
        v26 = (struct class_1465b5bc0 *)local_1d0;
        *(uint64_u *)local_230 = 0;
        if (v26 == NULL) goto L_b26;
    }
    sub_141897a40(0);
    *(ptr_u *)local_230 = v26;
    sub_141897a80(((struct s_140201750_32 *)(v26)));
L_b26:
    sub_141897aa0(local_230, 2);
    sub_141897a40(((struct s_140201750_32 *)(v26)));
    v27 = *(uint16_u *)&local_258[8];
    if (__builtin_expect(!!(v27 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v27 + 16, v27);
        v28 = *(uint16_u *)&local_258[8];
    } else {
        v28 = v27;
    }
    v29 = *(ptr_u *)local_258;
    v30 = (struct class_1465b5bc0 *)local_1d0;
    *(uint16_u *)&local_258[8] = v28 + 1;
    v31 = ((char *)(v29)) + ((uint64_t)(uint16_t)v28 << 3);
    v32 = ((struct s_140201750_32 *)(*(ptr_u *)v31));
    if ((void *)v32 != v30) {
        sub_141897a40(v32);
        *(ptr_u *)v31 = v30;
        if (v30 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v30)));
        }
    }
    v33 = v20->f0xc_32;
    v20->vt->vf1__purecall(v20, &local_50);
    sub_143dc5940(local_50, 1, v33);
    v34 = *(uint64_u *)&local_f9[81];
    if (v34 != 0) {
        ((fn_t)v34)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v35 = *(uint64_u *)&local_161[81];
    if (v35 != 0) {
        ((fn_t)v35)(v7);
    }
    v36 = (struct class_146204200 *)sub_144f97130(80);
    if (v36 != NULL) {
        ((struct class_146204200 *)(v36))->ctor_2(a1->f0x40_32, 67, 0);
        v36->vt = ((struct class_146204200_vtbl *)((void *)&g_146204bd0));
    }
    v37 = a1->f0x20_16;
    if (v37 != a1->f0x22_16) {
        v38 = v37;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v37 + 16, v37);
        v38 = a1->f0x20_16;
    }
    v39 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v38 + 1;
    *(ptr_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v38 << 3)) = v36;
    local_210 = 0;
    sub_1441e44c0(local_230, ((uint64_t)(&g_1468bed10)));
    v40 = *(uint64_u *)local_230;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v40;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v36;
    }
    v41 = ((char *)((void *)v36)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_210, ((struct s_14007c4d0_32 *)(v41)), ((struct s_145871790_2 *)(&local_170)));
    v42 = (struct class_1465b5bc0 *)local_210;
    if (v42 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 106, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_210, ((struct s_14007c4d0_32 *)(v41)), ((struct s_145871790_2 *)(&local_170)));
        v42 = (struct class_1465b5bc0 *)local_210;
        *(uint64_u *)local_230 = 0;
        if (v42 == NULL) goto L_b43;
    }
    sub_141897a40(0);
    *(ptr_u *)local_230 = v42;
    sub_141897a80(((struct s_140201750_32 *)(v42)));
L_b43:
    sub_141897aa0(local_230, 2);
    sub_141897a40(((struct s_140201750_32 *)(v42)));
    v43 = *(uint16_u *)&local_258[8];
    if (__builtin_expect(!!(v43 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v43 + 16, v43);
        v44 = *(uint16_u *)&local_258[8];
    } else {
        v44 = v43;
    }
    v45 = *(ptr_u *)local_258;
    v46 = (struct class_1465b5bc0 *)local_210;
    *(uint16_u *)&local_258[8] = v44 + 1;
    v47 = ((char *)(v45)) + ((uint64_t)(uint16_t)v44 << 3);
    v48 = ((struct s_140201750_32 *)(*(ptr_u *)v47));
    if ((void *)v48 != v46) {
        sub_141897a40(v48);
        *(ptr_u *)v47 = v46;
        if (v46 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v46)));
        }
    }
    v49 = v36->f0xc_32;
    v36->vt->vf1__purecall(v36, &local_54);
    sub_143dc5940(local_54, 1, v49);
    v50 = *(uint64_u *)&local_f9[81];
    if (v50 != 0) {
        ((fn_t)v50)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v51 = *(uint64_u *)&local_161[81];
    if (v51 != 0) {
        ((fn_t)v51)(v7);
    }
    v52 = (struct class_146204200 *)sub_144f97130(80);
    if (v52 != NULL) {
        ((struct class_146204200 *)(v52))->ctor_2(a1->f0x40_32, 13, 0);
        v52->vt = ((struct class_146204200_vtbl *)((void *)&g_146204c20));
    }
    v53 = a1->f0x20_16;
    if (v53 != a1->f0x22_16) {
        v54 = v53;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v53 + 16, v53);
        v54 = a1->f0x20_16;
    }
    v55 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v54 + 1;
    *(ptr_u *)(((char *)(v55)) + ((uint64_t)(uint16_t)v54 << 3)) = v52;
    local_1d8 = 0;
    sub_1441e44c0(local_230, ((uint64_t)(&g_1468bed10)));
    v56 = *(uint64_u *)local_230;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v56;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v52;
    }
    v57 = ((char *)((void *)v52)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_1d8, ((struct s_14007c4d0_32 *)(v57)), ((struct s_145871790_2 *)(&local_170)));
    v58 = (struct class_1465b5bc0 *)local_1d8;
    if (v58 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 108, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_1d8, ((struct s_14007c4d0_32 *)(v57)), ((struct s_145871790_2 *)(&local_170)));
        v58 = (struct class_1465b5bc0 *)local_1d8;
        *(uint64_u *)local_230 = 0;
        if (v58 == NULL) goto L_b60;
    }
    sub_141897a40(0);
    *(ptr_u *)local_230 = v58;
    sub_141897a80(((struct s_140201750_32 *)(v58)));
L_b60:
    sub_141897aa0(local_230, 2);
    sub_141897a40(((struct s_140201750_32 *)(v58)));
    v59 = *(uint16_u *)&local_258[8];
    if (__builtin_expect(!!(v59 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v59 + 16, v59);
        v60 = *(uint16_u *)&local_258[8];
    } else {
        v60 = v59;
    }
    v61 = *(ptr_u *)local_258;
    v62 = v60 + 1;
    v63 = (struct class_1465b5bc0 *)local_1d8;
    *(uint16_u *)&local_258[8] = v62;
    *(uint64_u *)&local_78[8] = v62;
    v64 = ((char *)(v61)) + ((uint64_t)(uint16_t)v60 << 3);
    v65 = ((struct s_140201750_32 *)(*(ptr_u *)v64));
    if ((void *)v65 != v63) {
        sub_141897a40(v65);
        *(ptr_u *)v64 = v63;
        if (v63 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v63)));
        }
    }
    v66 = (void *)(uint64_t)v52->vt;
    *(ptr_u *)&local_208[16] = v61;
    v67 = v52->f0xc_32;
    ((struct class_146204200_vtbl *)v66)->vf1__purecall(v52, &local_58);
    sub_143dc5940(local_58, 1, v67);
    v68 = *(uint64_u *)&local_f9[81];
    if (v68 != 0) {
        ((fn_t)v68)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v69 = *(uint64_u *)&local_161[81];
    if (v69 != 0) {
        ((fn_t)v69)(v7);
    }
    v70 = (struct class_146204200 *)sub_144f97130(80);
    if (v70 != NULL) {
        ((struct class_146204200 *)(v70))->ctor_2(a1->f0x40_32, 17, 0);
        v70->vt = ((struct class_146204200_vtbl *)((void *)&g_146204c70));
    }
    v71 = a1->f0x20_16;
    if (v71 != a1->f0x22_16) {
        v72 = v71;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v71 + 16, v71);
        v72 = a1->f0x20_16;
    }
    v73 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v72 + 1;
    *(ptr_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v72 << 3)) = v70;
    *(uint64_u *)local_230 = 0;
    *(uint32_u *)&local_230[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_230)), 16, 0);
    v74 = *(uint16_u *)&local_230[8];
    v75 = *(ptr_u *)local_230;
    v76 = (struct class_1465b5bc0 *)local_210;
    v77 = v74 + 1;
    *(uint16_u *)&local_230[8] = v77;
    v78 = ((char *)(v75)) + (v74 << 3);
    v79 = ((struct s_140201750_32 *)(*(ptr_u *)v78));
    if ((void *)v79 != v76) {
        sub_141897a40(v79);
        *(ptr_u *)v78 = v76;
        if (v76 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v76)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v77 == *(uint16_u *)&local_230[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_230)), (uint64_t)(uint16_t)v77 + 16, (uint16_t)v77);
        v77 = *(uint16_u *)&local_230[8];
        v75 = *(ptr_u *)local_230;
    }
    v80 = v77 + 1;
    *(uint16_u *)&local_230[8] = v80;
    v81 = ((char *)(v75)) + ((uint64_t)(uint16_t)v77 << 3);
    v82 = ((struct s_140201750_32 *)(*(ptr_u *)v81));
    if ((void *)v82 != v63) {
        sub_141897a40(v82);
        *(ptr_u *)v81 = v63;
        if (v63 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v63)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v80 == *(uint16_u *)&local_230[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_230)), (uint64_t)(uint16_t)v80 + 16, (uint16_t)v80);
        v83 = *(uint16_u *)&local_230[8];
        v75 = *(ptr_u *)local_230;
    } else {
        v83 = v80;
    }
    v84 = (struct class_1465b5bc0 *)local_1d0;
    v85 = v83 + 1;
    *(uint16_u *)&local_230[8] = v85;
    v86 = ((char *)(v75)) + ((uint64_t)(uint16_t)v83 << 3);
    v87 = ((struct s_140201750_32 *)(*(ptr_u *)v86));
    if ((void *)v87 != v84) {
        sub_141897a40(v87);
        *(ptr_u *)v86 = v84;
        if (v84 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v84)));
        }
    }
    *(uint64_u *)local_1a8 = 0;
    sub_1441e44c0(local_220, ((uint64_t)(&g_1468bed10)));
    v88 = *(uint64_u *)local_220;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v88;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v70;
    }
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(local_1a8, ((struct s_14007c4d0_32 *)(((char *)((void *)v70)) + 20)), ((struct s_145871790_2 *)(&local_170)));
    sub_14263d680(local_1a8, v75, v85, 1);
    v89 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_1a8));
    *(uint64_u *)local_220 = 0;
    if (v89 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_220 = v89;
        sub_141897a80(((struct s_140201750_32 *)(v89)));
        v90 = v89;
    } else {
        v90 = NULL;
    }
    v91 = *(ptr_u *)&local_208[16];
    sub_141897aa0(local_220, 2);
    sub_141897a40(((struct s_140201750_32 *)(v90)));
    v92 = *(uint64_u *)&local_78[8];
    if (__builtin_expect(!!((uint16_t)v92 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)(uint16_t)v92 + 16, (uint16_t)v92);
        v92 = *(uint16_u *)&local_258[8];
        v91 = *(ptr_u *)local_258;
    }
    *(uint16_u *)&local_258[8] = v92 + 1;
    v93 = ((char *)(v91)) + ((uint64_t)(uint16_t)v92 << 3);
    v94 = ((struct s_140201750_32 *)(*(ptr_u *)v93));
    if ((void *)v94 != v89) {
        sub_141897a40(v94);
        *(ptr_u *)v93 = v89;
        if (v89 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v89)));
        }
    }
    v95 = *(uint64_u *)&local_f9[81];
    if (v95 != 0) {
        ((fn_t)v95)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v96 = *(uint64_u *)&local_161[81];
    if (v96 != 0) {
        ((fn_t)v96)(v7);
    }
    v97 = (struct class_146204200 *)sub_144f97130(80);
    if (v97 != NULL) {
        ((struct class_146204200 *)(v97))->ctor_2(a1->f0x40_32, 16, 0);
        v97->vt = ((struct class_146204200_vtbl *)((void *)&g_146204cc0));
    }
    v98 = a1->f0x20_16;
    if (v98 != a1->f0x22_16) {
        v99 = v98;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v98 + 16, v98);
        v99 = a1->f0x20_16;
    }
    v100 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v99 + 1;
    *(ptr_u *)(((char *)(v100)) + ((uint64_t)(uint16_t)v99 << 3)) = v97;
    local_1e0 = 0;
    sub_1441e44c0(local_220, ((uint64_t)(&g_1468bed10)));
    v101 = *(uint64_u *)local_220;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v101;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v97;
    }
    v102 = ((char *)((void *)v97)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_1e0, ((struct s_14007c4d0_32 *)(v102)), ((struct s_145871790_2 *)(&local_170)));
    v103 = (struct class_1465b5bc0 *)local_1e0;
    if (v103 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 118, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_1e0, ((struct s_14007c4d0_32 *)(v102)), ((struct s_145871790_2 *)(&local_170)));
        v103 = (struct class_1465b5bc0 *)local_1e0;
        *(uint64_u *)local_220 = 0;
        if (v103 == NULL) goto L_b105;
    }
    sub_141897a40(0);
    *(ptr_u *)local_220 = v103;
    sub_141897a80(((struct s_140201750_32 *)(v103)));
L_b105:
    sub_141897aa0(local_220, 2);
    sub_141897a40(((struct s_140201750_32 *)(v103)));
    v104 = *(uint16_u *)&local_258[8];
    if (__builtin_expect(!!(v104 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v104 + 16, v104);
        v105 = *(uint16_u *)&local_258[8];
    } else {
        v105 = v104;
    }
    v106 = *(ptr_u *)local_258;
    v107 = (struct class_1465b5bc0 *)local_1e0;
    *(uint16_u *)&local_258[8] = v105 + 1;
    v108 = ((char *)(v106)) + ((uint64_t)(uint16_t)v105 << 3);
    v109 = ((struct s_140201750_32 *)(*(ptr_u *)v108));
    if ((void *)v109 != v107) {
        sub_141897a40(v109);
        *(ptr_u *)v108 = v107;
        if (v107 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v107)));
        }
    }
    v110 = v97->f0xc_32;
    v97->vt->vf1__purecall(v97, &local_5c);
    sub_143dc5940(local_5c, 1, v110);
    v111 = *(uint64_u *)&local_f9[81];
    if (v111 != 0) {
        ((fn_t)v111)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v112 = *(uint64_u *)&local_161[81];
    if (v112 != 0) {
        ((fn_t)v112)(v7);
    }
    v113 = (struct class_146204200 *)sub_144f97130(80);
    if (v113 != NULL) {
        ((struct class_146204200 *)(v113))->ctor_2(a1->f0x40_32, 55, 0);
        v113->vt = ((struct class_146204200_vtbl *)((void *)&g_146204d10));
    }
    v114 = a1->f0x20_16;
    if (v114 != a1->f0x22_16) {
        v115 = v114;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v114 + 16, v114);
        v115 = a1->f0x20_16;
    }
    v116 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v115 + 1;
    *(ptr_u *)(((char *)(v116)) + ((uint64_t)(uint16_t)v115 << 3)) = v113;
    local_188 = 0;
    sub_1441e44c0(local_220, ((uint64_t)(&g_1468bed10)));
    v117 = *(uint64_u *)local_220;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v117;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v113;
    }
    v118 = ((char *)((void *)v113)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_145a8a120;
    *(ptr_u *)&local_161[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_161[81] = (void *)sub_145955790;
    sub_145871790(&local_188, ((struct s_14007c4d0_32 *)(v118)), ((struct s_145871790_2 *)(&local_170)));
    v119 = (struct class_1465b5bc0 *)local_188;
    if (v119 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 119, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_188, ((struct s_14007c4d0_32 *)(v118)), ((struct s_145871790_2 *)(&local_170)));
        v119 = (struct class_1465b5bc0 *)local_188;
        *(uint64_u *)local_220 = 0;
        if (v119 == NULL) goto L_b122;
    }
    sub_141897a40(0);
    *(ptr_u *)local_220 = v119;
    sub_141897a80(((struct s_140201750_32 *)(v119)));
L_b122:
    sub_141897aa0(local_220, 2);
    sub_141897a40(((struct s_140201750_32 *)(v119)));
    v120 = *(uint16_u *)&local_258[8];
    if (__builtin_expect(!!(v120 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v120 + 16, v120);
        v121 = *(uint16_u *)&local_258[8];
    } else {
        v121 = v120;
    }
    v122 = *(ptr_u *)local_258;
    v123 = v121 + 1;
    v124 = (struct class_1465b5bc0 *)local_188;
    *(uint16_u *)&local_258[8] = v123;
    v125 = ((char *)(v122)) + ((uint64_t)(uint16_t)v121 << 3);
    v126 = ((struct s_140201750_32 *)(*(ptr_u *)v125));
    if ((void *)v126 != v124) {
        sub_141897a40(v126);
        *(ptr_u *)v125 = v124;
        if (v124 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v124)));
        }
    }
    v127 = (void *)(uint64_t)v113->vt;
    *(ptr_u *)&local_208[16] = v122;
    v128 = v113->f0xc_32;
    ((struct class_146204200_vtbl *)v127)->vf1__purecall(v113, &local_60);
    sub_143dc5940(local_60, 1, v128);
    v129 = *(uint64_u *)&local_f9[81];
    if (v129 != 0) {
        ((fn_t)v129)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v130 = *(uint64_u *)&local_161[81];
    if (v130 != 0) {
        ((fn_t)v130)(v7);
    }
    v131 = (struct class_146204200 *)sub_144f97130(80);
    if (v131 != NULL) {
        ((struct class_146204200 *)(v131))->ctor_2(a1->f0x40_32, 19, 0);
        v131->vt = ((struct class_146204200_vtbl *)((void *)&g_146204d60));
    }
    v132 = a1->f0x20_16;
    if (v132 != a1->f0x22_16) {
        v133 = v132;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v132 + 16, v132);
        v133 = a1->f0x20_16;
    }
    v134 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v133 + 1;
    *(ptr_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = v131;
    *(uint64_u *)local_220 = 0;
    *(uint32_u *)&local_220[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_220)), 16, 0);
    v135 = *(uint16_u *)&local_220[8];
    v136 = *(ptr_u *)local_220;
    v137 = (struct class_1465b5bc0 *)local_210;
    v138 = v135 + 1;
    *(uint16_u *)&local_220[8] = v138;
    v139 = ((char *)(v136)) + (v135 << 3);
    v140 = ((struct s_140201750_32 *)(*(ptr_u *)v139));
    if ((void *)v140 != v137) {
        sub_141897a40(v140);
        *(ptr_u *)v139 = v137;
        if (v137 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v137)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v138 == *(uint16_u *)&local_220[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_220)), (uint64_t)(uint16_t)v138 + 16, (uint16_t)v138);
        v138 = *(uint16_u *)&local_220[8];
        v136 = *(ptr_u *)local_220;
    }
    v141 = v138 + 1;
    v142 = (struct class_1465b5bc0 *)local_1d8;
    *(uint16_u *)&local_220[8] = v141;
    v143 = ((char *)(v136)) + ((uint64_t)(uint16_t)v138 << 3);
    v144 = ((struct s_140201750_32 *)(*(ptr_u *)v143));
    if ((void *)v144 != v142) {
        sub_141897a40(v144);
        *(ptr_u *)v143 = v142;
        if (v142 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v142)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v141 == *(uint16_u *)&local_220[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_220)), (uint64_t)(uint16_t)v141 + 16, (uint16_t)v141);
        v145 = *(uint16_u *)&local_220[8];
        v136 = *(ptr_u *)local_220;
    } else {
        v145 = v141;
    }
    v146 = v145 + 1;
    v147 = (struct class_1465b5bc0 *)local_1e0;
    *(uint16_u *)&local_220[8] = v146;
    v148 = ((char *)(v136)) + ((uint64_t)(uint16_t)v145 << 3);
    v149 = ((struct s_140201750_32 *)(*(ptr_u *)v148));
    if ((void *)v149 != v147) {
        sub_141897a40(v149);
        *(ptr_u *)v148 = v147;
        if (v147 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v147)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v146 == *(uint16_u *)&local_220[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_220)), (uint64_t)(uint16_t)v146 + 16, (uint16_t)v146);
        v150 = *(uint16_u *)&local_220[8];
        v136 = *(ptr_u *)local_220;
    } else {
        v150 = v146;
    }
    v151 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_1a8));
    v152 = v150 + 1;
    *(uint16_u *)&local_220[8] = v152;
    v153 = ((char *)(v136)) + ((uint64_t)(uint16_t)v150 << 3);
    v154 = ((struct s_140201750_32 *)(*(ptr_u *)v153));
    if ((void *)v154 != v151) {
        sub_141897a40(v154);
        *(ptr_u *)v153 = v151;
        if (v151 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v151)));
        }
    }
    local_190 = 0;
    sub_1441e44c0(local_208, ((uint64_t)(&g_1468bed10)));
    v155 = *(uint64_u *)local_208;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v155;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v131;
    }
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_190, ((struct s_14007c4d0_32 *)(((char *)((void *)v131)) + 20)), ((struct s_145871790_2 *)(&local_170)));
    sub_14263d680(&local_190, v136, v152, 1);
    v156 = (struct class_1465b5bc0 *)local_190;
    *(uint64_u *)local_208 = 0;
    if (v156 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_208 = v156;
        sub_141897a80(((struct s_140201750_32 *)(v156)));
        v157 = v156;
    } else {
        v157 = NULL;
    }
    v158 = *(ptr_u *)&local_208[16];
    sub_141897aa0(local_208, 2);
    sub_141897a40(((struct s_140201750_32 *)(v157)));
    if (__builtin_expect(!!((uint16_t)v123 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)(uint16_t)v123 + 16, (uint16_t)v123);
        v159 = *(uint16_u *)&local_258[8];
        v158 = *(ptr_u *)local_258;
    } else {
        v159 = v123;
    }
    *(uint16_u *)&local_258[8] = v159 + 1;
    v160 = ((char *)(v158)) + ((uint64_t)(uint16_t)v159 << 3);
    v161 = ((struct s_140201750_32 *)(*(ptr_u *)v160));
    if ((void *)v161 != v156) {
        sub_141897a40(v161);
        *(ptr_u *)v160 = v156;
        if (v156 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v156)));
        }
    }
    v162 = *(uint64_u *)&local_f9[81];
    if (v162 != 0) {
        ((fn_t)v162)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v163 = *(uint64_u *)&local_161[81];
    v164 = *(uint32_u *)&local_208[24];
    if (v163 != 0) {
        ((fn_t)v163)(v7);
    }
    if (v164 != 0x126db888) {
        v165 = (struct class_146204200 *)sub_144f97130(136);
        if (__builtin_expect(!!(v164 != 0xb5cde1e), 0)) {
            if (v165 != NULL) {
                ((struct class_146204200 *)(v165))->ctor(a1->f0x40_32, 45);
                v166 = (uint64_t)&g_146204e10;
                v165->vt = ((struct class_146204200_vtbl *)((void *)v166));
            }
        } else if (v165 != NULL) {
            ((struct class_146204200 *)(v165))->ctor(a1->f0x40_32, 46);
            v167 = (uint64_t)&g_146204db0;
            v165->vt = ((struct class_146204200_vtbl *)((void *)v167));
        }
    } else {
        v165 = (struct class_146204200 *)sub_144f97130(80);
        if (v165 != NULL) {
            ((struct class_146204200 *)(v165))->ctor_2(a1->f0x40_32, 0, 0);
            v168 = (uint64_t)&g_146204ae0;
            v165->vt = ((struct class_146204200_vtbl *)((void *)v168));
        }
    }
    v169 = a1->f0x20_16;
    v170 = ((struct s_14056f380_0 *)(*(ptr_u *)&local_258[16]));
    if (v169 != a1->f0x22_16) {
        v171 = v169;
    } else {
        sub_14582c260(v170, (uint64_t)v169 + 16, v169);
        v171 = a1->f0x20_16;
    }
    v172 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v171 + 1;
    *(ptr_u *)(((char *)(v172)) + ((uint64_t)(uint16_t)v171 << 3)) = v165;
    *(uint64_u *)local_208 = 0;
    *(uint32_u *)&local_208[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_208)), 16, 0);
    v173 = *(uint16_u *)&local_208[8];
    v174 = *(ptr_u *)local_208;
    v175 = (struct class_1465b5bc0 *)local_210;
    v176 = v173 + 1;
    *(uint16_u *)&local_208[8] = v176;
    v177 = ((char *)(v174)) + (v173 << 3);
    v178 = ((struct s_140201750_32 *)(*(ptr_u *)v177));
    if ((void *)v178 != v175) {
        sub_141897a40(v178);
        *(ptr_u *)v177 = v175;
        if (v175 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v175)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v176 == *(uint16_u *)&local_208[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_208)), (uint64_t)(uint16_t)v176 + 16, (uint16_t)v176);
        v176 = *(uint16_u *)&local_208[8];
        v174 = *(ptr_u *)local_208;
    }
    v179 = v176 + 1;
    v180 = (struct class_1465b5bc0 *)local_1d8;
    *(uint16_u *)&local_208[8] = v179;
    v181 = ((char *)(v174)) + ((uint64_t)(uint16_t)v176 << 3);
    v182 = ((struct s_140201750_32 *)(*(ptr_u *)v181));
    if ((void *)v182 != v180) {
        sub_141897a40(v182);
        *(ptr_u *)v181 = v180;
        if (v180 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v180)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v179 == *(uint16_u *)&local_208[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_208)), (uint64_t)(uint16_t)v179 + 16, (uint16_t)v179);
        v183 = *(uint16_u *)&local_208[8];
        v174 = *(ptr_u *)local_208;
    } else {
        v183 = v179;
    }
    v184 = v183 + 1;
    v185 = (struct class_1465b5bc0 *)local_1e0;
    *(uint16_u *)&local_208[8] = v184;
    v186 = ((char *)(v174)) + ((uint64_t)(uint16_t)v183 << 3);
    v187 = ((struct s_140201750_32 *)(*(ptr_u *)v186));
    if ((void *)v187 != v185) {
        sub_141897a40(v187);
        *(ptr_u *)v186 = v185;
        if (v185 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v185)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v184 == *(uint16_u *)&local_208[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_208)), (uint64_t)(uint16_t)v184 + 16, (uint16_t)v184);
        v188 = *(uint16_u *)&local_208[8];
        v174 = *(ptr_u *)local_208;
    } else {
        v188 = v184;
    }
    v189 = v188 + 1;
    v190 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_1a8));
    *(uint16_u *)&local_208[8] = v189;
    v191 = ((char *)(v174)) + ((uint64_t)(uint16_t)v188 << 3);
    v192 = ((struct s_140201750_32 *)(*(ptr_u *)v191));
    if ((void *)v192 != v190) {
        sub_141897a40(v192);
        *(ptr_u *)v191 = v190;
        if (v190 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v190)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v189 == *(uint16_u *)&local_208[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_208)), (uint64_t)(uint16_t)v189 + 16, (uint16_t)v189);
        v193 = *(uint16_u *)&local_208[8];
        v174 = *(ptr_u *)local_208;
    } else {
        v193 = v189;
    }
    v194 = (struct class_1465b5bc0 *)local_190;
    *(uint16_u *)&local_208[8] = v193 + 1;
    v195 = ((char *)(v174)) + ((uint64_t)(uint16_t)v193 << 3);
    v196 = ((struct s_140201750_32 *)(*(ptr_u *)v195));
    if ((void *)v196 != v194) {
        sub_141897a40(v196);
        *(ptr_u *)v195 = v194;
        if (v194 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v194)));
        }
    }
    local_198 = 0;
    sub_1441e44c0(local_1b8, ((uint64_t)(&g_1468bed10)));
    v197 = *(uint64_u *)local_1b8;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v197;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v165;
    }
    *(ptr_u *)&local_161[65] = (void *)sub_145a8a120;
    *(ptr_u *)&local_161[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_161[81] = (void *)sub_145955790;
    sub_145871790(&local_198, ((struct s_14007c4d0_32 *)(((char *)((void *)v165)) + 20)), ((struct s_145871790_2 *)(&local_170)));
    sub_14263d680(&local_198, ((void *)(*(uint64_u *)local_208)), *(uint16_u *)&local_208[8], 1);
    v198 = (struct class_1465b5bc0 *)local_198;
    *(uint64_u *)local_1b8 = 0;
    if (v198 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_1b8 = v198;
        sub_141897a80(((struct s_140201750_32 *)(v198)));
        v199 = v198;
    } else {
        v199 = NULL;
    }
    sub_141897aa0(local_1b8, 2);
    sub_141897a40(((struct s_140201750_32 *)(v199)));
    v200 = *(uint16_u *)&local_258[8];
    if (__builtin_expect(!!(v200 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v200 + 16, v200);
        v201 = *(uint16_u *)&local_258[8];
    } else {
        v201 = v200;
    }
    v202 = *(ptr_u *)local_258;
    v203 = v201 + 1;
    *(uint16_u *)&local_258[8] = v203;
    *(uint64_u *)&local_208[16] = v203;
    v204 = ((char *)(v202)) + ((uint64_t)(uint16_t)v201 << 3);
    v205 = ((struct s_140201750_32 *)(*(ptr_u *)v204));
    if ((void *)v205 != v198) {
        sub_141897a40(v205);
        *(ptr_u *)v204 = v198;
        if (v198 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v198)));
        }
    }
    v206 = *(uint64_u *)&local_f9[81];
    if (v206 != 0) {
        ((fn_t)v206)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v207 = *(uint64_u *)&local_161[81];
    if (v207 != 0) {
        ((fn_t)v207)(v7);
    }
    v208 = (struct class_146204200 *)sub_144f97130(136);
    if (v208 != NULL) {
        ((struct class_146204200 *)(v208))->ctor(a1->f0x40_32, 71);
        v208->vt = ((struct class_146204200_vtbl *)((void *)&g_146204e70));
    }
    v209 = a1->f0x20_16;
    *(ptr_u *)&local_208[24] = v202;
    if (v209 != a1->f0x22_16) {
        v210 = v209;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v209 + 16, v209);
        v210 = a1->f0x20_16;
    }
    v211 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v210 + 1;
    *(ptr_u *)(((char *)(v211)) + ((uint64_t)(uint16_t)v210 << 3)) = v208;
    *(uint64_u *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_1b8)), 16, 0);
    v212 = *(uint16_u *)&local_1b8[8];
    v213 = *(ptr_u *)local_1b8;
    v214 = (struct class_1465b5bc0 *)local_210;
    v215 = v212 + 1;
    *(uint16_u *)&local_1b8[8] = v215;
    v216 = ((char *)(v213)) + (v212 << 3);
    v217 = ((struct s_140201750_32 *)(*(ptr_u *)v216));
    if ((void *)v217 != v214) {
        sub_141897a40(v217);
        *(ptr_u *)v216 = v214;
        if (v214 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v214)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v215 == *(uint16_u *)&local_1b8[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1b8)), (uint64_t)(uint16_t)v215 + 16, (uint16_t)v215);
        v215 = *(uint16_u *)&local_1b8[8];
        v213 = *(ptr_u *)local_1b8;
    }
    v218 = v215 + 1;
    v219 = (struct class_1465b5bc0 *)local_1d0;
    *(uint16_u *)&local_1b8[8] = v218;
    v220 = ((char *)(v213)) + ((uint64_t)(uint16_t)v215 << 3);
    v221 = ((struct s_140201750_32 *)(*(ptr_u *)v220));
    if ((void *)v221 != v219) {
        sub_141897a40(v221);
        *(ptr_u *)v220 = v219;
        if (v219 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v219)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v218 == *(uint16_u *)&local_1b8[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1b8)), (uint64_t)(uint16_t)v218 + 16, (uint16_t)v218);
        v222 = *(uint16_u *)&local_1b8[8];
        v213 = *(ptr_u *)local_1b8;
    } else {
        v222 = v218;
    }
    v223 = *(ptr_u *)&local_208[24];
    v224 = v222 + 1;
    *(uint16_u *)&local_1b8[8] = v224;
    v225 = ((char *)(v213)) + ((uint64_t)(uint16_t)v222 << 3);
    v226 = ((struct s_140201750_32 *)(*(ptr_u *)v225));
    if ((void *)v226 != v198) {
        sub_141897a40(v226);
        *(ptr_u *)v225 = v198;
        if (v198 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v198)));
        }
    }
    local_178 = 0;
    sub_1441e44c0(local_1c8, ((uint64_t)(&g_1468bed10)));
    v227 = *(uint64_u *)local_1c8;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v227;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v208;
    }
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_178, ((struct s_14007c4d0_32 *)(((char *)((void *)v208)) + 20)), ((struct s_145871790_2 *)(&local_170)));
    sub_14263d680(&local_178, v213, v224, 1);
    v228 = (struct class_1465b5bc0 *)local_178;
    *(uint64_u *)local_1c8 = 0;
    if (v228 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_1c8 = v228;
        sub_141897a80(((struct s_140201750_32 *)(v228)));
        v229 = v228;
    } else {
        v229 = NULL;
    }
    sub_141897aa0(local_1c8, 2);
    sub_141897a40(((struct s_140201750_32 *)(v229)));
    v230 = *(uint64_u *)&local_208[16];
    if (__builtin_expect(!!((uint16_t)v230 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)(uint16_t)v230 + 16, (uint16_t)v230);
        v230 = *(uint16_u *)&local_258[8];
        v223 = *(ptr_u *)local_258;
    }
    v231 = v230 + 1;
    *(uint16_u *)&local_258[8] = v231;
    v232 = ((char *)(v223)) + ((uint64_t)(uint16_t)v230 << 3);
    v233 = ((struct s_140201750_32 *)(*(ptr_u *)v232));
    if ((void *)v233 != v228) {
        sub_141897a40(v233);
        *(ptr_u *)v232 = v228;
        if (v228 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v228)));
        }
    }
    v234 = *(uint64_u *)&local_f9[81];
    if (v234 != 0) {
        ((fn_t)v234)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v235 = *(uint64_u *)&local_161[81];
    if (v235 != 0) {
        ((fn_t)v235)(v7);
    }
    v236 = (struct class_146204200 *)sub_144f97130(80);
    if (v236 != NULL) {
        ((struct class_146204200 *)(v236))->ctor_2(a1->f0x40_32, 8, 0);
        v236->vt = ((struct class_146204200_vtbl *)((void *)&g_146204ec0));
    }
    v237 = a1->f0x20_16;
    *(ptr_u *)&local_208[24] = v223;
    if (v237 != a1->f0x22_16) {
        v238 = v237;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v237 + 16, v237);
        v238 = a1->f0x20_16;
    }
    v239 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v238 + 1;
    *(ptr_u *)(((char *)(v239)) + ((uint64_t)(uint16_t)v238 << 3)) = v236;
    *(uint64_u *)local_1c8 = 0;
    *(uint32_u *)&local_1c8[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_1c8)), 16, 0);
    v240 = *(uint16_u *)&local_1c8[8];
    v241 = *(ptr_u *)local_1c8;
    v242 = (struct class_1465b5bc0 *)local_210;
    v243 = v240 + 1;
    *(uint16_u *)&local_1c8[8] = v243;
    v244 = ((char *)(v241)) + (v240 << 3);
    v245 = ((struct s_140201750_32 *)(*(ptr_u *)v244));
    if ((void *)v245 != v242) {
        sub_141897a40(v245);
        *(ptr_u *)v244 = v242;
        if (v242 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v242)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v243 == *(uint16_u *)&local_1c8[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1c8)), (uint64_t)(uint16_t)v243 + 16, (uint16_t)v243);
        v243 = *(uint16_u *)&local_1c8[8];
        v241 = *(ptr_u *)local_1c8;
    }
    v246 = v243 + 1;
    v247 = (struct class_1465b5bc0 *)local_1d0;
    *(uint16_u *)&local_1c8[8] = v246;
    v248 = ((char *)(v241)) + ((uint64_t)(uint16_t)v243 << 3);
    v249 = ((struct s_140201750_32 *)(*(ptr_u *)v248));
    if ((void *)v249 != v247) {
        sub_141897a40(v249);
        *(ptr_u *)v248 = v247;
        if (v247 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v247)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v246 == *(uint16_u *)&local_1c8[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1c8)), (uint64_t)(uint16_t)v246 + 16, (uint16_t)v246);
        v250 = *(uint16_u *)&local_1c8[8];
        v241 = *(ptr_u *)local_1c8;
    } else {
        v250 = v246;
    }
    v251 = (struct class_1465b5bc0 *)local_198;
    v252 = v250 + 1;
    *(uint16_u *)&local_1c8[8] = v252;
    v253 = ((char *)(v241)) + ((uint64_t)(uint16_t)v250 << 3);
    v254 = ((struct s_140201750_32 *)(*(ptr_u *)v253));
    if ((void *)v254 != v251) {
        sub_141897a40(v254);
        *(ptr_u *)v253 = v251;
        if (v251 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v251)));
        }
    }
    *(uint64_u *)local_78 = 0;
    sub_1441e44c0(local_240, ((uint64_t)(&g_1468bed10)));
    v255 = *(uint64_u *)local_240;
    v256 = *(ptr_u *)&local_208[24];
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v255;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v236;
    }
    *(ptr_u *)&local_161[65] = (void *)sub_145a8a120;
    *(ptr_u *)&local_161[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_161[81] = (void *)sub_145955790;
    sub_145871790(local_78, ((struct s_14007c4d0_32 *)(((char *)((void *)v236)) + 20)), ((struct s_145871790_2 *)(&local_170)));
    sub_14263d680(local_78, v241, v252, 1);
    v257 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_78));
    *(uint64_u *)local_240 = 0;
    if (v257 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_240 = v257;
        sub_141897a80(((struct s_140201750_32 *)(v257)));
        v258 = v257;
    } else {
        v258 = NULL;
    }
    sub_141897aa0(local_240, 2);
    sub_141897a40(((struct s_140201750_32 *)(v258)));
    if (__builtin_expect(!!((uint16_t)v231 == *(uint16_u *)&local_258[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)(uint16_t)v231 + 16, (uint16_t)v231);
        v259 = *(uint16_u *)&local_258[8];
        v256 = *(ptr_u *)local_258;
    } else {
        v259 = v231;
    }
    v260 = v259 + 1;
    *(uint16_u *)&local_258[8] = v260;
    *(uint64_u *)&local_208[16] = v260;
    v261 = ((char *)(v256)) + ((uint64_t)(uint16_t)v259 << 3);
    v262 = ((struct s_140201750_32 *)(*(ptr_u *)v261));
    if ((void *)v262 != v257) {
        sub_141897a40(v262);
        *(ptr_u *)v261 = v257;
        if (v257 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v257)));
        }
    }
    v263 = *(uint64_u *)&local_f9[81];
    if (v263 != 0) {
        ((fn_t)v263)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v264 = *(uint64_u *)&local_161[81];
    if (v264 != 0) {
        ((fn_t)v264)(v7);
    }
    v265 = (struct class_146204200 *)sub_144f97130(80);
    if (v265 != NULL) {
        ((struct class_146204200 *)(v265))->ctor_2(a1->f0x40_32, 48, 1);
        v265->vt = ((struct class_146204200_vtbl *)((void *)&g_146204f10));
    }
    v266 = a1->f0x20_16;
    *(ptr_u *)&local_208[24] = v256;
    if (v266 != a1->f0x22_16) {
        v267 = v266;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v266 + 16, v266);
        v267 = a1->f0x20_16;
    }
    v268 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v267 + 1;
    *(ptr_u *)(((char *)(v268)) + ((uint64_t)(uint16_t)v267 << 3)) = v265;
    *(uint64_u *)local_240 = 0;
    *(uint32_u *)&local_240[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_240)), 16, 0);
    v269 = *(uint16_u *)&local_240[8];
    v270 = *(ptr_u *)local_240;
    v271 = (struct class_1465b5bc0 *)local_210;
    v272 = v269 + 1;
    *(uint16_u *)&local_240[8] = v272;
    v273 = ((char *)(v270)) + (v269 << 3);
    v274 = ((struct s_140201750_32 *)(*(ptr_u *)v273));
    if ((void *)v274 != v271) {
        sub_141897a40(v274);
        *(ptr_u *)v273 = v271;
        if (v271 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v271)));
        }
    }
    if ((uint16_t)v272 == *(uint16_u *)&local_240[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_240)), (uint64_t)(uint16_t)v272 + 16, (uint16_t)v272);
        v272 = *(uint16_u *)&local_240[8];
        v270 = *(ptr_u *)local_240;
    }
    v275 = v272 + 1;
    v276 = (struct class_1465b5bc0 *)local_1d8;
    *(uint16_u *)&local_240[8] = v275;
    v277 = ((char *)(v270)) + ((uint64_t)(uint16_t)v272 << 3);
    v278 = ((struct s_140201750_32 *)(*(ptr_u *)v277));
    if ((void *)v278 != v276) {
        sub_141897a40(v278);
        *(ptr_u *)v277 = v276;
        if (v276 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v276)));
        }
    }
    if ((uint16_t)v275 == *(uint16_u *)&local_240[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_240)), (uint64_t)(uint16_t)v275 + 16, (uint16_t)v275);
        v279 = *(uint16_u *)&local_240[8];
        v270 = *(ptr_u *)local_240;
    } else {
        v279 = v275;
    }
    v280 = v279 + 1;
    v281 = (struct class_1465b5bc0 *)local_1e0;
    *(uint16_u *)&local_240[8] = v280;
    v282 = ((char *)(v270)) + ((uint64_t)(uint16_t)v279 << 3);
    v283 = ((struct s_140201750_32 *)(*(ptr_u *)v282));
    if ((void *)v283 != v281) {
        sub_141897a40(v283);
        *(ptr_u *)v282 = v281;
        if (v281 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v281)));
        }
    }
    if ((uint16_t)v280 == *(uint16_u *)&local_240[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_240)), (uint64_t)(uint16_t)v280 + 16, (uint16_t)v280);
        v284 = *(uint16_u *)&local_240[8];
        v270 = *(ptr_u *)local_240;
    } else {
        v284 = v280;
    }
    v285 = v284 + 1;
    v286 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_1a8));
    *(uint16_u *)&local_240[8] = v285;
    v287 = ((char *)(v270)) + ((uint64_t)(uint16_t)v284 << 3);
    v288 = ((struct s_140201750_32 *)(*(ptr_u *)v287));
    if ((void *)v288 != v286) {
        sub_141897a40(v288);
        *(ptr_u *)v287 = v286;
        if (v286 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v286)));
        }
    }
    if ((uint16_t)v285 == *(uint16_u *)&local_240[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_240)), (uint64_t)(uint16_t)v285 + 16, (uint16_t)v285);
        v289 = *(uint16_u *)&local_240[8];
        v270 = *(ptr_u *)local_240;
    } else {
        v289 = v285;
    }
    v290 = v289 + 1;
    v291 = (struct class_1465b5bc0 *)local_190;
    *(uint16_u *)&local_240[8] = v290;
    v292 = ((char *)(v270)) + ((uint64_t)(uint16_t)v289 << 3);
    v293 = ((struct s_140201750_32 *)(*(ptr_u *)v292));
    if ((void *)v293 != v291) {
        sub_141897a40(v293);
        *(ptr_u *)v292 = v291;
        if (v291 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v291)));
        }
    }
    if ((uint16_t)v290 == *(uint16_u *)&local_240[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_240)), (uint64_t)(uint16_t)v290 + 16, (uint16_t)v290);
        v294 = *(uint16_u *)&local_240[8];
        v270 = *(ptr_u *)local_240;
    } else {
        v294 = v290;
    }
    v295 = v294 + 1;
    v296 = (struct class_1465b5bc0 *)local_198;
    *(uint16_u *)&local_240[8] = v295;
    v297 = ((char *)(v270)) + ((uint64_t)(uint16_t)v294 << 3);
    v298 = ((struct s_140201750_32 *)(*(ptr_u *)v297));
    if ((void *)v298 != v296) {
        sub_141897a40(v298);
        *(ptr_u *)v297 = v296;
        if (v296 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v296)));
        }
    }
    if ((uint16_t)v295 == *(uint16_u *)&local_240[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_240)), (uint64_t)(uint16_t)v295 + 16, (uint16_t)v295);
        v299 = *(uint16_u *)&local_240[8];
        v270 = *(ptr_u *)local_240;
    } else {
        v299 = v295;
    }
    v300 = (struct class_1465b5bc0 *)local_178;
    v301 = v299 + 1;
    *(uint16_u *)&local_240[8] = v301;
    v302 = ((char *)(v270)) + ((uint64_t)(uint16_t)v299 << 3);
    v303 = ((struct s_140201750_32 *)(*(ptr_u *)v302));
    if ((void *)v303 != v300) {
        sub_141897a40(v303);
        *(ptr_u *)v302 = v300;
        if (v300 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v300)));
        }
    }
    local_80 = 0;
    sub_1441e44c0(&local_1e8, ((uint64_t)(&g_1468bed10)));
    v304 = local_1e8;
    v305 = *(ptr_u *)&local_208[24];
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    local_90 = v304;
    *(uint8_t *)&local_f9[97] = 1;
    if (!v8) {
        *(ptr_u *)v7 = v265;
    }
    *(ptr_u *)&local_161[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(&local_80, ((struct s_14007c4d0_32 *)(((char *)((void *)v265)) + 20)), ((struct s_145871790_2 *)(&local_170)));
    sub_14263d680(&local_80, v270, v301, 1);
    v306 = (struct class_1465b5bc0 *)local_80;
    local_1e8 = 0;
    if (v306 != NULL) {
        sub_141897a40(0);
        local_1e8 = (uint64_t)v306;
        sub_141897a80(((struct s_140201750_32 *)(v306)));
        v307 = v306;
    } else {
        v307 = NULL;
    }
    sub_141897aa0(&local_1e8, 2);
    sub_141897a40(((struct s_140201750_32 *)(v307)));
    v308 = *(uint64_u *)&local_208[16];
    if ((uint16_t)v308 == *(uint16_u *)&local_258[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)(uint16_t)v308 + 16, (uint16_t)v308);
        v308 = *(uint16_u *)&local_258[8];
        v305 = *(ptr_u *)local_258;
    }
    *(uint16_u *)&local_258[8] = v308 + 1;
    v309 = ((char *)(v305)) + ((uint64_t)(uint16_t)v308 << 3);
    v310 = ((struct s_140201750_32 *)(*(ptr_u *)v309));
    if ((void *)v310 != v306) {
        sub_141897a40(v310);
        *(ptr_u *)v309 = v306;
        if (v306 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v306)));
        }
    }
    v311 = *(uint64_u *)&local_f9[81];
    if (v311 != 0) {
        ((fn_t)v311)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v312 = *(uint64_u *)&local_161[81];
    if (v312 != 0) {
        ((fn_t)v312)(v7);
    }
    v313 = (struct class_146204f60 *)sub_144f97130(80);
    if (v313 != NULL) {
        ((struct class_146204200 *)((struct class_146204200 *)v313))->ctor_2(a1->f0x40_32, 50, 0);
        v313->vt = ((struct class_146204f60_vtbl *)((void *)&g_146204f60));
    }
    v314 = a1->f0x20_16;
    if (v314 != a1->f0x22_16) {
        v315 = v314;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_258[16])), (uint64_t)v314 + 16, v314);
        v315 = a1->f0x20_16;
    }
    v316 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v315 + 1;
    *(ptr_u *)(((char *)(v316)) + ((uint64_t)(uint16_t)v315 << 3)) = v313;
    local_1e8 = 0;
    sub_1441e44c0(&local_90, ((uint64_t)(&g_1468bed10)));
    v317 = *(uint64_u *)&local_1a8[8] & 0xfffffffffffffff0;
    *(uint64_u *)&local_1a8[8] = v317;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_f9[97] = 1;
    if (v317 != 0) {
        *(ptr_u *)*(uint64_u *)&local_1a8[8] = v313;
    }
    v318 = ((char *)((void *)v313)) + 20;
    *(ptr_u *)&local_161[65] = (void *)sub_145a8a120;
    *(ptr_u *)&local_161[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_161[81] = (void *)sub_145955790;
    sub_145871790(&local_1e8, ((struct s_14007c4d0_32 *)(v318)), ((struct s_145871790_2 *)(&local_170)));
    v319 = (struct s_141897a70_0 *)local_1e8;
    if (v319 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 187, 0x7319c9b7);
        *(uint64_u *)&local_f9[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_1e8, ((struct s_14007c4d0_32 *)(v318)), ((struct s_145871790_2 *)(&local_170)));
        v319 = (struct s_141897a70_0 *)local_1e8;
        local_88 = 0;
        if (v319 == NULL) goto L_b328;
    }
    sub_141897a40(0);
    local_88 = (uint64_t)v319;
    sub_141897a80(v319);
L_b328:
    sub_141897aa0(&local_88, 2);
    sub_141897a40(v319);
    v320 = *(uint16_u *)&local_258[8];
    if (v320 == *(uint16_u *)&local_258[10]) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_258)), (uint64_t)v320 + 16, v320);
        v321 = *(uint16_u *)&local_258[8];
    } else {
        v321 = v320;
    }
    v322 = *(ptr_u *)local_258;
    v323 = (struct s_141897a70_0 *)local_1e8;
    v324 = ((char *)(v322)) + ((uint64_t)(uint16_t)v321 << 3);
    v325 = ((struct s_140201750_32 *)(*(ptr_u *)v324));
    if ((void *)v325 != v323) {
        sub_141897a40(v325);
        *(ptr_u *)v324 = v323;
        if (v323 != NULL) {
            sub_141897a80(v323);
        }
    }
    v326 = v313->f0xc_32;
    v313->vt->vf1__purecall(v313, &local_64);
    sub_143dc5940(local_64, 1, v326);
    v327 = *(uint64_u *)&local_f9[81];
    if (v327 != 0) {
        ((fn_t)v327)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v328 = *(uint64_u *)&local_161[81];
    if (v328 != 0) {
        ((fn_t)v328)(*(uint64_u *)&local_1a8[8]);
    }
    v329 = v321 + 1;
    sub_141897a40(v323);
    sub_141897a40(((struct s_140201750_32 *)(local_80)));
    sub_141f938b0(((void *)(*(uint64_u *)local_240)), *(uint16_u *)&local_240[10]);
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)local_78)));
    sub_141f938b0(((void *)(*(uint64_u *)local_1c8)), *(uint16_u *)&local_1c8[10]);
    sub_141897a40(((struct s_140201750_32 *)(local_178)));
    sub_141f938b0(((void *)(*(uint64_u *)local_1b8)), *(uint16_u *)&local_1b8[10]);
    sub_141897a40(((struct s_140201750_32 *)(local_198)));
    sub_141f938b0(((void *)(*(uint64_u *)local_208)), *(uint16_u *)&local_208[10]);
    sub_141897a40(((struct s_140201750_32 *)(local_190)));
    sub_141f938b0(((void *)(*(uint64_u *)local_220)), *(uint16_u *)&local_220[10]);
    sub_141897a40(((struct s_140201750_32 *)(local_188)));
    sub_141897a40(((struct s_140201750_32 *)(local_1e0)));
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)local_1a8)));
    sub_141f938b0(((void *)(*(uint64_u *)local_230)), *(uint16_u *)&local_230[10]);
    sub_141897a40(((struct s_140201750_32 *)(local_1d8)));
    sub_141897a40(((struct s_140201750_32 *)(local_210)));
    sub_141897a40(((struct s_140201750_32 *)(local_1d0)));
    sub_141897a40(((struct s_140201750_32 *)(local_180)));
    *(uint64_u *)local_230 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    v330 = local_48;
    *(v256_u *)&local_f9[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_f9[97] = 0;
    local_90 = v330;
    *(ptr_u *)&local_161[65] = (void *)sub_14263d660;
    *(ptr_u *)&local_161[73] = (void *)sub_140004380;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    sub_145871790(local_230, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 12)), ((struct s_145871790_2 *)(&local_170)));
    v331 = *(uint64_u *)&local_f9[81];
    if (v331 != 0) {
        ((fn_t)v331)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    v332 = *(uint64_u *)&local_161[81];
    if (v332 != 0) {
        ((fn_t)v332)(*(uint64_u *)&local_1a8[8]);
    }
    sub_14263d680(local_230, v322, v329, 0);
    v333 = ((struct s_140201750_32 *)(*(ptr_u *)local_230));
    local_170 = 0;
    if (v333 == NULL) {
        v334 = NULL;
    } else {
        sub_141897a40(0);
        local_170 = (uint64_t)v333;
        sub_141897a80(v333);
        v334 = v333;
    }
    sub_141897aa0(&local_170, 2);
    sub_141897a40(v334);
    sub_141897a40(v333);
    sub_141f938b0(v322, *(uint16_u *)&local_258[10]);
    return;
}

void sub_142640bd0(struct s_142640bd0_0 *a1)
{
    struct class_146204ae0 *v1;
    uint16_t v2, v9;
    uint64_t v3, v5, v14, v15, v16, v17, v18;
    void *v4, *v6, *v8, *v11;
    struct s_141897a70_0 *v7;
    struct s_141897a70_0 *v10;
    struct s_141897a70_0 *v12;
    uint32_t v13;
    struct s_141897a70_0 *v19, *v20;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[12];
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_119[89];
    uint8_t local_b1[98];
    uint64_t local_48;

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    v1 = (struct class_146204ae0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146204200 *)((struct class_146204200 *)v1))->ctor_2(a1->f0x40_32, 0, 0);
        v1->vt = ((struct class_146204ae0_vtbl *)((void *)&g_146204ae0));
    }
    v2 = a1->f0x20_16;
    if (v2 != a1->f0x22_16) {
        v3 = v2;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x20_16;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    local_158 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 1;
    v5 = (uint64_t)local_119 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = v1;
    }
    v6 = ((char *)((void *)v1)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(v6)), ((struct s_145871790_2 *)(&local_128)));
    v7 = (struct s_141897a70_0 *)local_158;
    if (v7 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 576, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(v6)), ((struct s_145871790_2 *)(&local_128)));
        v7 = (struct s_141897a70_0 *)local_158;
        local_150 = 0;
        if (v7 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    local_150 = (uint64_t)v7;
    sub_141897a80(v7);
L_b9:
    sub_141897aa0(&local_150, 2);
    sub_141897a40(v7);
    sub_141f937c0(((struct s_140145b90_0 *)(local_148)), 16, 0);
    v8 = *(ptr_u *)local_148;
    v10 = (struct s_141897a70_0 *)local_158;
    v9 = *(uint16_u *)&local_148[8];
    v11 = ((char *)(v8)) + ((uint64_t)v9 << 3);
    v12 = ((struct s_140201750_32 *)(*(ptr_u *)v11));
    if ((void *)v12 != v10) {
        sub_141897a40(v12);
        *(ptr_u *)v11 = v10;
        if (v10 != NULL) {
            sub_141897a80(v10);
        }
    }
    v13 = v1->f0xc_32;
    v1->vt->vf1__purecall(v1, &local_134);
    sub_143dc5940(local_134, 1, v13);
    v14 = *(uint64_u *)&local_b1[81];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v15 = *(uint64_u *)&local_119[81];
    if (v15 != 0) {
        ((fn_t)v15)(v5);
    }
    sub_141897a40(v10);
    local_158 = 0;
    sub_1441e44c0(&local_130, ((uint64_t)(&g_1468bed10)));
    v16 = local_130;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 0;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d660;
    local_48 = v16;
    *(ptr_u *)&local_119[73] = (void *)sub_140004380;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 12)), ((struct s_145871790_2 *)(&local_128)));
    v17 = *(uint64_u *)&local_b1[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_119[81];
    if (v18 != 0) {
        ((fn_t)v18)(v5);
    }
    sub_14263d680(&local_158, v8, (uint16_t)(v9 + 1), 0);
    v19 = (struct s_141897a70_0 *)local_158;
    local_128 = 0;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        sub_141897a40(0);
        local_128 = (uint64_t)v19;
        sub_141897a80(v19);
        v20 = v19;
    }
    sub_141897aa0(&local_128, 2);
    sub_141897a40(v20);
    sub_141897a40(v19);
    sub_141f938b0(v8, *(uint16_u *)&local_148[10]);
    return;
}

void sub_142640f30(struct s_142640f30_0 *a1)
{
    struct class_146204200 *v1, *v19, *v35, *v53, *v75, *v93;
    uint16_t v2, v10, v20, v26, v36, v42, v54, v63, v76, v82, v94, v104, v117, v123, v132;
    uint64_t v3, v5, v6, v11, v17, v18, v21, v23, v27, v33, v34, v37, v39, v43, v51, v52, v55, v57, v59,
        v66, v70, v73, v74, v77, v79, v83, v91, v92, v95, v97, v100, v107, v111, v114, v115, v118, v120,
        v130, v131, v133, v134, v135;
    void *v4, *v8, *v12, *v14, *v22, *v24, *v28, *v30, *v38, *v40, *v44, *v47, *v49, *v56, *v58, *v60,
        *v64, *v69, *v71, *v78, *v80, *v84, *v87, *v89, *v96, *v98, *v101, *v105, *v110, *v112, *v119,
        *v121, *v125, *v127;
    bool v7;
    struct class_1465b5bc0 *v9;
    struct class_1465b5bc0 *v13;
    struct s_141897a70_0 *v15;
    uint32_t v16, v32, v45, v50, v85, v90, v124, v129;
    struct class_1465b5bc0 *v25;
    struct class_1465b5bc0 *v29;
    struct s_141897a70_0 *v31;
    struct class_1465b5bc0 *v41;
    struct class_1465b5bc0 *v46;
    struct s_141897a70_0 *v48;
    struct s_141897a70_0 *v61;
    struct class_1465b5bc0 *v62;
    struct s_141897a70_0 *v65;
    struct class_1465b5bc0 *v67, *v68;
    struct s_141897a70_0 *v72;
    struct class_1465b5bc0 *v81;
    struct class_1465b5bc0 *v86;
    struct s_141897a70_0 *v88;
    struct class_1465b5bc0 *v99;
    struct s_141897a70_0 *v102;
    struct class_1465b5bc0 *v103;
    struct s_141897a70_0 *v106;
    struct class_1465b5bc0 *v108, *v109;
    struct s_141897a70_0 *v113;
    struct class_146204f60 *v116;
    struct s_141897a70_0 *v122;
    struct s_141897a70_0 *v126;
    struct s_141897a70_0 *v128;
    struct s_141897a70_0 *v136, *v137;
    uint8_t local_1d0[12];
    uint8_t local_1c0[12];
    uint8_t local_1b0[16];
    uint8_t local_1a0[12];
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_139[89];
    uint8_t local_d1[98];
    uint64_t local_68;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    *(uint64_u *)local_1d0 = 0;
    *(uint32_u *)&local_1d0[8] = 0;
    v1 = (struct class_146204200 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146204200 *)(v1))->ctor_2(a1->f0x40_32, 7, 0);
        v1->vt = ((struct class_146204200_vtbl *)((void *)&g_146204b30));
    }
    v2 = a1->f0x20_16;
    *(ptr_u *)&local_1b0[8] = ((char *)((void *)a1)) + 24;
    if (v2 != a1->f0x22_16) {
        v3 = v2;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x20_16;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    local_168 = 0;
    sub_1441e44c0(local_1c0, ((uint64_t)(&g_1468bed10)));
    v5 = *(uint64_u *)local_1c0;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_180[8] = local_139;
    v6 = (uint64_t)local_139 & 0xfffffffffffffff0;
    local_68 = v5;
    *(uint8_t *)&local_d1[97] = 1;
    v7 = v6 == 0;
    if (!v7) {
        *(ptr_u *)v6 = v1;
    }
    v8 = ((char *)((void *)v1)) + 20;
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    sub_145871790(&local_168, ((struct s_14007c4d0_32 *)(v8)), ((struct s_145871790_2 *)(&local_148)));
    v9 = (struct class_1465b5bc0 *)local_168;
    if (v9 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 447, 0x7319c9b7);
        *(uint64_u *)&local_d1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_168, ((struct s_14007c4d0_32 *)(v8)), ((struct s_145871790_2 *)(&local_148)));
        v9 = (struct class_1465b5bc0 *)local_168;
        *(uint64_u *)local_1c0 = 0;
        if (v9 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    *(ptr_u *)local_1c0 = v9;
    sub_141897a80(((struct s_140201750_32 *)(v9)));
L_b9:
    sub_141897aa0(local_1c0, 2);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    v10 = *(uint16_u *)&local_1d0[8];
    if (__builtin_expect(!!(v10 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)v10 + 16, v10);
        v11 = *(uint16_u *)&local_1d0[8];
    } else {
        v11 = v10;
    }
    v12 = *(ptr_u *)local_1d0;
    v13 = (struct class_1465b5bc0 *)local_168;
    *(uint16_u *)&local_1d0[8] = v11 + 1;
    v14 = ((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3);
    v15 = ((struct s_140201750_32 *)(*(ptr_u *)v14));
    if ((void *)v15 != v13) {
        sub_141897a40(v15);
        *(ptr_u *)v14 = v13;
        if (v13 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v13)));
        }
    }
    v16 = v1->f0xc_32;
    v1->vt->vf1__purecall(v1, &local_4c);
    sub_143dc5940(local_4c, 1, v16);
    v17 = *(uint64_u *)&local_d1[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_139[81];
    if (v18 != 0) {
        ((fn_t)v18)(v6);
    }
    v19 = (struct class_146204200 *)sub_144f97130(80);
    if (v19 != NULL) {
        ((struct class_146204200 *)(v19))->ctor_2(a1->f0x40_32, 42, 0);
        v19->vt = ((struct class_146204200_vtbl *)((void *)&g_146204b80));
    }
    v20 = a1->f0x20_16;
    if (v20 != a1->f0x22_16) {
        v21 = v20;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_1b0[8])), (uint64_t)v20 + 16, v20);
        v21 = a1->f0x20_16;
    }
    v22 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v21 + 1;
    *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = v19;
    *(uint64_u *)local_190 = 0;
    sub_1441e44c0(local_1c0, ((uint64_t)(&g_1468bed10)));
    v23 = *(uint64_u *)local_1c0;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    local_68 = v23;
    *(uint8_t *)&local_d1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v19;
    }
    v24 = ((char *)((void *)v19)) + 20;
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(local_190, ((struct s_14007c4d0_32 *)(v24)), ((struct s_145871790_2 *)(&local_148)));
    v25 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_190));
    if (v25 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 448, 0x7319c9b7);
        *(uint64_u *)&local_d1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(local_190, ((struct s_14007c4d0_32 *)(v24)), ((struct s_145871790_2 *)(&local_148)));
        v25 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_190));
        *(uint64_u *)local_1c0 = 0;
        if (v25 == NULL) goto L_b26;
    }
    sub_141897a40(0);
    *(ptr_u *)local_1c0 = v25;
    sub_141897a80(((struct s_140201750_32 *)(v25)));
L_b26:
    sub_141897aa0(local_1c0, 2);
    sub_141897a40(((struct s_140201750_32 *)(v25)));
    v26 = *(uint16_u *)&local_1d0[8];
    if (__builtin_expect(!!(v26 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)v26 + 16, v26);
        v27 = *(uint16_u *)&local_1d0[8];
    } else {
        v27 = v26;
    }
    v28 = *(ptr_u *)local_1d0;
    v29 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_190));
    *(uint16_u *)&local_1d0[8] = v27 + 1;
    v30 = ((char *)(v28)) + ((uint64_t)(uint16_t)v27 << 3);
    v31 = ((struct s_140201750_32 *)(*(ptr_u *)v30));
    if ((void *)v31 != v29) {
        sub_141897a40(v31);
        *(ptr_u *)v30 = v29;
        if (v29 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v29)));
        }
    }
    v32 = v19->f0xc_32;
    v19->vt->vf1__purecall(v19, &local_50);
    sub_143dc5940(local_50, 1, v32);
    v33 = *(uint64_u *)&local_d1[81];
    if (v33 != 0) {
        ((fn_t)v33)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v34 = *(uint64_u *)&local_139[81];
    if (v34 != 0) {
        ((fn_t)v34)(v6);
    }
    v35 = (struct class_146204200 *)sub_144f97130(80);
    if (v35 != NULL) {
        ((struct class_146204200 *)(v35))->ctor_2(a1->f0x40_32, 67, 0);
        v35->vt = ((struct class_146204200_vtbl *)((void *)&g_146204bd0));
    }
    v36 = a1->f0x20_16;
    if (v36 != a1->f0x22_16) {
        v37 = v36;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_1b0[8])), (uint64_t)v36 + 16, v36);
        v37 = a1->f0x20_16;
    }
    v38 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v37 + 1;
    *(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v37 << 3)) = v35;
    *(uint64_u *)local_180 = 0;
    sub_1441e44c0(local_1c0, ((uint64_t)(&g_1468bed10)));
    v39 = *(uint64_u *)local_1c0;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    local_68 = v39;
    *(uint8_t *)&local_d1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v35;
    }
    v40 = ((char *)((void *)v35)) + 20;
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(local_180, ((struct s_14007c4d0_32 *)(v40)), ((struct s_145871790_2 *)(&local_148)));
    v41 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_180));
    if (v41 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 450, 0x7319c9b7);
        *(uint64_u *)&local_d1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(local_180, ((struct s_14007c4d0_32 *)(v40)), ((struct s_145871790_2 *)(&local_148)));
        v41 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_180));
        *(uint64_u *)local_1c0 = 0;
        if (v41 == NULL) goto L_b43;
    }
    sub_141897a40(0);
    *(ptr_u *)local_1c0 = v41;
    sub_141897a80(((struct s_140201750_32 *)(v41)));
L_b43:
    sub_141897aa0(local_1c0, 2);
    sub_141897a40(((struct s_140201750_32 *)(v41)));
    v42 = *(uint16_u *)&local_1d0[8];
    if (__builtin_expect(!!(v42 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)v42 + 16, v42);
        v43 = *(uint16_u *)&local_1d0[8];
    } else {
        v43 = v42;
    }
    v44 = *(ptr_u *)local_1d0;
    v45 = v43 + 1;
    v46 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_180));
    *(uint16_u *)&local_1d0[8] = v45;
    v47 = ((char *)(v44)) + ((uint64_t)(uint16_t)v43 << 3);
    v48 = ((struct s_140201750_32 *)(*(ptr_u *)v47));
    if ((void *)v48 != v46) {
        sub_141897a40(v48);
        *(ptr_u *)v47 = v46;
        if (v46 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v46)));
        }
    }
    v49 = (void *)(uint64_t)v35->vt;
    v50 = v35->f0xc_32;
    *(ptr_u *)&local_190[8] = v44;
    ((struct class_146204200_vtbl *)v49)->vf1__purecall(v35, &local_54);
    sub_143dc5940(local_54, 1, v50);
    v51 = *(uint64_u *)&local_d1[81];
    if (v51 != 0) {
        ((fn_t)v51)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v52 = *(uint64_u *)&local_139[81];
    if (v52 != 0) {
        ((fn_t)v52)(v6);
    }
    v53 = (struct class_146204200 *)sub_144f97130(80);
    if (v53 != NULL) {
        ((struct class_146204200 *)(v53))->ctor_2(a1->f0x40_32, 17, 0);
        v53->vt = ((struct class_146204200_vtbl *)((void *)&g_146204c70));
    }
    v54 = a1->f0x20_16;
    if (v54 != a1->f0x22_16) {
        v55 = v54;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_1b0[8])), (uint64_t)v54 + 16, v54);
        v55 = a1->f0x20_16;
    }
    v56 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v55 + 1;
    *(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint16_t)v55 << 3)) = v53;
    *(uint64_u *)local_1c0 = 0;
    *(uint32_u *)&local_1c0[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_1c0)), 16, 0);
    v57 = *(uint16_u *)&local_1c0[8];
    v58 = *(ptr_u *)local_1c0;
    v59 = v57 + 1;
    *(uint16_u *)&local_1c0[8] = v59;
    v60 = ((char *)(v58)) + (v57 << 3);
    v61 = ((struct s_140201750_32 *)(*(ptr_u *)v60));
    if ((void *)v61 != v46) {
        sub_141897a40(v61);
        *(ptr_u *)v60 = v46;
        if (v46 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v46)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v59 == *(uint16_u *)&local_1c0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1c0)), (uint64_t)(uint16_t)v59 + 16, (uint16_t)v59);
        v59 = *(uint16_u *)&local_1c0[8];
        v58 = *(ptr_u *)local_1c0;
    }
    v62 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_190));
    v63 = v59 + 1;
    *(uint16_u *)&local_1c0[8] = v63;
    v64 = ((char *)(v58)) + ((uint64_t)(uint16_t)v59 << 3);
    v65 = ((struct s_140201750_32 *)(*(ptr_u *)v64));
    if ((void *)v65 != v62) {
        sub_141897a40(v65);
        *(ptr_u *)v64 = v62;
        if (v62 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v62)));
        }
    }
    local_150 = 0;
    sub_1441e44c0(local_1a0, ((uint64_t)(&g_1468bed10)));
    v66 = *(uint64_u *)local_1a0;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    local_68 = v66;
    *(uint8_t *)&local_d1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v53;
    }
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(&local_150, ((struct s_14007c4d0_32 *)(((char *)((void *)v53)) + 20)), ((struct s_145871790_2 *)(&local_148)));
    sub_14263d680(&local_150, v58, v63, 1);
    v67 = (struct class_1465b5bc0 *)local_150;
    *(uint64_u *)local_1a0 = 0;
    if (v67 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_1a0 = v67;
        sub_141897a80(((struct s_140201750_32 *)(v67)));
        v68 = v67;
    } else {
        v68 = NULL;
    }
    v69 = *(ptr_u *)&local_190[8];
    sub_141897aa0(local_1a0, 2);
    sub_141897a40(((struct s_140201750_32 *)(v68)));
    if (__builtin_expect(!!((uint16_t)v45 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)(uint16_t)v45 + 16, (uint16_t)v45);
        v70 = *(uint16_u *)&local_1d0[8];
        v69 = *(ptr_u *)local_1d0;
    } else {
        v70 = v45;
    }
    *(uint16_u *)&local_1d0[8] = v70 + 1;
    v71 = ((char *)(v69)) + ((uint64_t)(uint16_t)v70 << 3);
    v72 = ((struct s_140201750_32 *)(*(ptr_u *)v71));
    if ((void *)v72 != v67) {
        sub_141897a40(v72);
        *(ptr_u *)v71 = v67;
        if (v67 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v67)));
        }
    }
    v73 = *(uint64_u *)&local_d1[81];
    if (v73 != 0) {
        ((fn_t)v73)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v74 = *(uint64_u *)&local_139[81];
    if (v74 != 0) {
        ((fn_t)v74)(v6);
    }
    v75 = (struct class_146204200 *)sub_144f97130(80);
    if (v75 != NULL) {
        ((struct class_146204200 *)(v75))->ctor_2(a1->f0x40_32, 55, 0);
        v75->vt = ((struct class_146204200_vtbl *)((void *)&g_146204d10));
    }
    v76 = a1->f0x20_16;
    if (v76 != a1->f0x22_16) {
        v77 = v76;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_1b0[8])), (uint64_t)v76 + 16, v76);
        v77 = a1->f0x20_16;
    }
    v78 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v77 + 1;
    *(ptr_u *)(((char *)(v78)) + ((uint64_t)(uint16_t)v77 << 3)) = v75;
    local_170 = 0;
    sub_1441e44c0(local_1a0, ((uint64_t)(&g_1468bed10)));
    v79 = *(uint64_u *)local_1a0;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    local_68 = v79;
    *(uint8_t *)&local_d1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v75;
    }
    v80 = ((char *)((void *)v75)) + 20;
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(&local_170, ((struct s_14007c4d0_32 *)(v80)), ((struct s_145871790_2 *)(&local_148)));
    v81 = (struct class_1465b5bc0 *)local_170;
    if (v81 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 459, 0x7319c9b7);
        *(uint64_u *)&local_d1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_170, ((struct s_14007c4d0_32 *)(v80)), ((struct s_145871790_2 *)(&local_148)));
        v81 = (struct class_1465b5bc0 *)local_170;
        *(uint64_u *)local_1a0 = 0;
        if (v81 == NULL) goto L_b84;
    }
    sub_141897a40(0);
    *(ptr_u *)local_1a0 = v81;
    sub_141897a80(((struct s_140201750_32 *)(v81)));
L_b84:
    sub_141897aa0(local_1a0, 2);
    sub_141897a40(((struct s_140201750_32 *)(v81)));
    v82 = *(uint16_u *)&local_1d0[8];
    if (__builtin_expect(!!(v82 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)v82 + 16, v82);
        v83 = *(uint16_u *)&local_1d0[8];
    } else {
        v83 = v82;
    }
    v84 = *(ptr_u *)local_1d0;
    v85 = v83 + 1;
    v86 = (struct class_1465b5bc0 *)local_170;
    *(uint16_u *)&local_1d0[8] = v85;
    v87 = ((char *)(v84)) + ((uint64_t)(uint16_t)v83 << 3);
    v88 = ((struct s_140201750_32 *)(*(ptr_u *)v87));
    if ((void *)v88 != v86) {
        sub_141897a40(v88);
        *(ptr_u *)v87 = v86;
        if (v86 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v86)));
        }
    }
    v89 = (void *)(uint64_t)v75->vt;
    *(ptr_u *)&local_190[8] = v84;
    v90 = v75->f0xc_32;
    ((struct class_146204200_vtbl *)v89)->vf1__purecall(v75, &local_58);
    sub_143dc5940(local_58, 1, v90);
    v91 = *(uint64_u *)&local_d1[81];
    if (__builtin_expect(!!(v91 != 0), 0)) {
        ((fn_t)v91)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v92 = *(uint64_u *)&local_139[81];
    if (v92 != 0) {
        ((fn_t)v92)(v6);
    }
    v93 = (struct class_146204200 *)sub_144f97130(80);
    if (v93 != NULL) {
        ((struct class_146204200 *)(v93))->ctor_2(a1->f0x40_32, 8, 0);
        v93->vt = ((struct class_146204200_vtbl *)((void *)&g_146204ec0));
    }
    v94 = a1->f0x20_16;
    if (v94 != a1->f0x22_16) {
        v95 = v94;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_1b0[8])), (uint64_t)v94 + 16, v94);
        v95 = a1->f0x20_16;
    }
    v96 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v95 + 1;
    *(ptr_u *)(((char *)(v96)) + ((uint64_t)(uint16_t)v95 << 3)) = v93;
    *(uint64_u *)local_1a0 = 0;
    *(uint32_u *)&local_1a0[8] = 0;
    sub_141f937c0(((struct s_140145b90_0 *)(local_1a0)), 16, 0);
    v97 = *(uint16_u *)&local_1a0[8];
    v98 = *(ptr_u *)local_1a0;
    v99 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_180));
    v100 = v97 + 1;
    *(uint16_u *)&local_1a0[8] = v100;
    v101 = ((char *)(v98)) + (v97 << 3);
    v102 = ((struct s_140201750_32 *)(*(ptr_u *)v101));
    if ((void *)v102 != v99) {
        sub_141897a40(v102);
        *(ptr_u *)v101 = v99;
        if (v99 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v99)));
        }
    }
    if (__builtin_expect(!!((uint16_t)v100 == *(uint16_u *)&local_1a0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1a0)), (uint64_t)(uint16_t)v100 + 16, (uint16_t)v100);
        v100 = *(uint16_u *)&local_1a0[8];
        v98 = *(ptr_u *)local_1a0;
    }
    v103 = ((struct class_1465b5bc0 *)(*(ptr_u *)local_190));
    v104 = v100 + 1;
    *(uint16_u *)&local_1a0[8] = v104;
    v105 = ((char *)(v98)) + ((uint64_t)(uint16_t)v100 << 3);
    v106 = ((struct s_140201750_32 *)(*(ptr_u *)v105));
    if ((void *)v106 != v103) {
        sub_141897a40(v106);
        *(ptr_u *)v105 = v103;
        if (v103 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v103)));
        }
    }
    local_158 = 0;
    sub_1441e44c0(local_1b0, ((uint64_t)(&g_1468bed10)));
    v107 = *(uint64_u *)local_1b0;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    local_68 = v107;
    *(uint8_t *)&local_d1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v93;
    }
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(((char *)((void *)v93)) + 20)), ((struct s_145871790_2 *)(&local_148)));
    sub_14263d680(&local_158, v98, v104, 1);
    v108 = (struct class_1465b5bc0 *)local_158;
    *(uint64_u *)local_1b0 = 0;
    if (v108 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)local_1b0 = v108;
        sub_141897a80(((struct s_140201750_32 *)(v108)));
        v109 = v108;
    } else {
        v109 = NULL;
    }
    v110 = *(ptr_u *)&local_190[8];
    sub_141897aa0(local_1b0, 2);
    sub_141897a40(((struct s_140201750_32 *)(v109)));
    if (__builtin_expect(!!((uint16_t)v85 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)(uint16_t)v85 + 16, (uint16_t)v85);
        v111 = *(uint16_u *)&local_1d0[8];
        v110 = *(ptr_u *)local_1d0;
    } else {
        v111 = v85;
    }
    *(uint16_u *)&local_1d0[8] = v111 + 1;
    v112 = ((char *)(v110)) + ((uint64_t)(uint16_t)v111 << 3);
    v113 = ((struct s_140201750_32 *)(*(ptr_u *)v112));
    if ((void *)v113 != v108) {
        sub_141897a40(v113);
        *(ptr_u *)v112 = v108;
        if (v108 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v108)));
        }
    }
    v114 = *(uint64_u *)&local_d1[81];
    if (v114 != 0) {
        ((fn_t)v114)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v115 = *(uint64_u *)&local_139[81];
    if (v115 != 0) {
        ((fn_t)v115)(v6);
    }
    v116 = (struct class_146204f60 *)sub_144f97130(80);
    if (v116 != NULL) {
        ((struct class_146204200 *)((struct class_146204200 *)v116))->ctor_2(a1->f0x40_32, 50, 0);
        v116->vt = ((struct class_146204f60_vtbl *)((void *)&g_146204f60));
    }
    v117 = a1->f0x20_16;
    if (v117 != a1->f0x22_16) {
        v118 = v117;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_1b0[8])), (uint64_t)v117 + 16, v117);
        v118 = a1->f0x20_16;
    }
    v119 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v118 + 1;
    *(ptr_u *)(((char *)(v119)) + ((uint64_t)(uint16_t)v118 << 3)) = v116;
    *(uint64_u *)local_1b0 = 0;
    sub_1441e44c0(&local_68, ((uint64_t)(&g_1468bed10)));
    v120 = *(uint64_u *)&local_180[8] & 0xfffffffffffffff0;
    *(uint64_u *)&local_180[8] = v120;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d1[97] = 1;
    if (v120 != 0) {
        *(ptr_u *)*(uint64_u *)&local_180[8] = v116;
    }
    v121 = ((char *)((void *)v116)) + 20;
    *(ptr_u *)&local_139[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_139[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(local_1b0, ((struct s_14007c4d0_32 *)(v121)), ((struct s_145871790_2 *)(&local_148)));
    v122 = ((struct s_140201750_32 *)(*(ptr_u *)local_1b0));
    if (v122 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 468, 0x7319c9b7);
        *(uint64_u *)&local_d1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(local_1b0, ((struct s_14007c4d0_32 *)(v121)), ((struct s_145871790_2 *)(&local_148)));
        v122 = ((struct s_140201750_32 *)(*(ptr_u *)local_1b0));
        local_160 = 0;
        if (v122 == NULL) goto L_b125;
    }
    sub_141897a40(0);
    local_160 = (uint64_t)v122;
    sub_141897a80(v122);
L_b125:
    sub_141897aa0(&local_160, 2);
    sub_141897a40(v122);
    v123 = *(uint16_u *)&local_1d0[8];
    if (__builtin_expect(!!(v123 == *(uint16_u *)&local_1d0[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_1d0)), (uint64_t)v123 + 16, v123);
        v124 = *(uint16_u *)&local_1d0[8];
    } else {
        v124 = v123;
    }
    v125 = *(ptr_u *)local_1d0;
    v126 = ((struct s_140201750_32 *)(*(ptr_u *)local_1b0));
    v127 = ((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3);
    v128 = ((struct s_140201750_32 *)(*(ptr_u *)v127));
    if ((void *)v128 != v126) {
        sub_141897a40(v128);
        *(ptr_u *)v127 = v126;
        if (v126 != NULL) {
            sub_141897a80(v126);
        }
    }
    v129 = v116->f0xc_32;
    v116->vt->vf1__purecall(v116, &local_5c);
    sub_143dc5940(local_5c, 1, v129);
    v130 = *(uint64_u *)&local_d1[81];
    if (v130 != 0) {
        ((fn_t)v130)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v131 = *(uint64_u *)&local_139[81];
    if (v131 != 0) {
        ((fn_t)v131)(*(uint64_u *)&local_180[8]);
    }
    v132 = v124 + 1;
    sub_141897a40(v126);
    sub_141897a40(((struct s_140201750_32 *)(local_158)));
    sub_141f938b0(((void *)(*(uint64_u *)local_1a0)), *(uint16_u *)&local_1a0[10]);
    sub_141897a40(((struct s_140201750_32 *)(local_170)));
    sub_141897a40(((struct s_140201750_32 *)(local_150)));
    sub_141f938b0(((void *)(*(uint64_u *)local_1c0)), *(uint16_u *)&local_1c0[10]);
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)local_180)));
    sub_141897a40(((struct s_140201750_32 *)(*(uint64_u *)local_190)));
    sub_141897a40(((struct s_140201750_32 *)(local_168)));
    *(uint64_u *)local_1c0 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    v133 = local_48;
    *(v256_u *)&local_d1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d1[97] = 0;
    *(ptr_u *)&local_139[65] = (void *)sub_14263d660;
    local_68 = v133;
    *(ptr_u *)&local_139[73] = (void *)sub_140004380;
    *(ptr_u *)&local_139[81] = (void *)sub_140004380;
    sub_145871790(local_1c0, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 12)), ((struct s_145871790_2 *)(&local_148)));
    v134 = *(uint64_u *)&local_d1[81];
    if (v134 != 0) {
        ((fn_t)v134)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    v135 = *(uint64_u *)&local_139[81];
    if (v135 != 0) {
        ((fn_t)v135)(*(uint64_u *)&local_180[8]);
    }
    sub_14263d680(local_1c0, v125, v132, 0);
    v136 = ((struct s_140201750_32 *)(*(ptr_u *)local_1c0));
    local_148 = 0;
    if (v136 == NULL) {
        v137 = NULL;
    } else {
        sub_141897a40(0);
        local_148 = (uint64_t)v136;
        sub_141897a80(v136);
        v137 = v136;
    }
    sub_141897aa0(&local_148, 2);
    sub_141897a40(v137);
    sub_141897a40(v136);
    sub_141f938b0(v125, *(uint16_u *)&local_1d0[10]);
    return;
}

void sub_142642170(struct s_142642170_0 *a1)
{
    struct class_146204ae0 *v1;
    uint16_t v2, v9;
    uint64_t v3, v5, v14, v15, v16, v17, v18;
    void *v4, *v6, *v8, *v11;
    struct s_141897a70_0 *v7;
    struct s_141897a70_0 *v10;
    struct s_141897a70_0 *v12;
    uint32_t v13;
    struct s_141897a70_0 *v19, *v20;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[12];
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_119[89];
    uint8_t local_b1[98];
    uint64_t local_48;

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    v1 = (struct class_146204ae0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146204200 *)((struct class_146204200 *)v1))->ctor_2(a1->f0x40_32, 0, 0);
        v1->vt = ((struct class_146204ae0_vtbl *)((void *)&g_146204ae0));
    }
    v2 = a1->f0x20_16;
    if (v2 != a1->f0x22_16) {
        v3 = v2;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x20_16;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    local_158 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 1;
    v5 = (uint64_t)local_119 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = v1;
    }
    v6 = ((char *)((void *)v1)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(v6)), ((struct s_145871790_2 *)(&local_128)));
    v7 = (struct s_141897a70_0 *)local_158;
    if (v7 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 586, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(v6)), ((struct s_145871790_2 *)(&local_128)));
        v7 = (struct s_141897a70_0 *)local_158;
        local_150 = 0;
        if (v7 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    local_150 = (uint64_t)v7;
    sub_141897a80(v7);
L_b9:
    sub_141897aa0(&local_150, 2);
    sub_141897a40(v7);
    sub_141f937c0(((struct s_140145b90_0 *)(local_148)), 16, 0);
    v8 = *(ptr_u *)local_148;
    v10 = (struct s_141897a70_0 *)local_158;
    v9 = *(uint16_u *)&local_148[8];
    v11 = ((char *)(v8)) + ((uint64_t)v9 << 3);
    v12 = ((struct s_140201750_32 *)(*(ptr_u *)v11));
    if ((void *)v12 != v10) {
        sub_141897a40(v12);
        *(ptr_u *)v11 = v10;
        if (v10 != NULL) {
            sub_141897a80(v10);
        }
    }
    v13 = v1->f0xc_32;
    v1->vt->vf1__purecall(v1, &local_134);
    sub_143dc5940(local_134, 1, v13);
    v14 = *(uint64_u *)&local_b1[81];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v15 = *(uint64_u *)&local_119[81];
    if (v15 != 0) {
        ((fn_t)v15)(v5);
    }
    sub_141897a40(v10);
    local_158 = 0;
    sub_1441e44c0(&local_130, ((uint64_t)(&g_1468bed10)));
    v16 = local_130;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 0;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d660;
    local_48 = v16;
    *(ptr_u *)&local_119[73] = (void *)sub_140004380;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_158, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 12)), ((struct s_145871790_2 *)(&local_128)));
    v17 = *(uint64_u *)&local_b1[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_119[81];
    if (v18 != 0) {
        ((fn_t)v18)(v5);
    }
    sub_14263d680(&local_158, v8, (uint16_t)(v9 + 1), 0);
    v19 = (struct s_141897a70_0 *)local_158;
    local_128 = 0;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        sub_141897a40(0);
        local_128 = (uint64_t)v19;
        sub_141897a80(v19);
        v20 = v19;
    }
    sub_141897aa0(&local_128, 2);
    sub_141897a40(v20);
    sub_141897a40(v19);
    sub_141f938b0(v8, *(uint16_u *)&local_148[10]);
    return;
}

void sub_1426424d0(struct s_1426424d0_0 *a1)
{
    struct class_146204200 *v1, *v19;
    int16_t v2, v10, v20, v25, v34;
    uint64_t v3, v5, v6, v11, v17, v18, v21, v32, v33, v35, v36, v37;
    void *v4, *v8, *v12, *v14, *v22, *v23, *v27, *v29;
    bool v7;
    struct class_1465b5bc0 *v9;
    struct class_1465b5bc0 *v13;
    struct s_141897a70_0 *v15;
    uint32_t v16, v26, v31;
    struct s_141897a70_0 *v24;
    struct s_141897a70_0 *v28;
    struct s_141897a70_0 *v30;
    struct class_1465b5bc0 *v38, *v39;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[12];
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_119[89];
    uint8_t local_b1[98];
    uint64_t local_48;

    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 0;
    v1 = (struct class_146204200 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146204200 *)(v1))->ctor_2(a1->f0x40_32, 12, 0);
        v1->vt = ((struct class_146204200_vtbl *)((void *)&g_146204fb0));
    }
    v2 = a1->f0x20_16;
    *(ptr_u *)&local_148[8] = ((char *)((void *)a1)) + 24;
    if (v2 != a1->f0x22_16) {
        v3 = v2;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x20_16;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    local_160 = 0;
    sub_1441e44c0(&local_168, ((uint64_t)(&g_1468bed10)));
    v5 = local_168;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    v6 = (uint64_t)local_119 & 0xfffffffffffffff0;
    local_48 = v5;
    *(uint8_t *)&local_b1[97] = 1;
    v7 = v6 == 0;
    if (!v7) {
        *(ptr_u *)v6 = v1;
    }
    v8 = ((char *)((void *)v1)) + 20;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_160, ((struct s_14007c4d0_32 *)(v8)), ((struct s_145871790_2 *)(&local_128)));
    v9 = (struct class_1465b5bc0 *)local_160;
    if (v9 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 478, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_160, ((struct s_14007c4d0_32 *)(v8)), ((struct s_145871790_2 *)(&local_128)));
        v9 = (struct class_1465b5bc0 *)local_160;
        local_168 = 0;
        if (v9 == NULL) goto L_b9;
    }
    sub_141897a40(0);
    local_168 = (uint64_t)v9;
    sub_141897a80(((struct s_140201750_32 *)(v9)));
L_b9:
    sub_141897aa0(&local_168, 2);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    v10 = *(uint16_u *)&local_158[8];
    if (__builtin_expect(!!(v10 == *(uint16_u *)&local_158[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_158)), (uint64_t)v10 + 16, v10);
        v11 = *(uint16_u *)&local_158[8];
    } else {
        v11 = v10;
    }
    v12 = *(ptr_u *)local_158;
    v13 = (struct class_1465b5bc0 *)local_160;
    *(uint16_u *)&local_158[8] = v11 + 1;
    v14 = ((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3);
    v15 = ((struct s_140201750_32 *)(*(ptr_u *)v14));
    if ((void *)v15 != v13) {
        sub_141897a40(v15);
        *(ptr_u *)v14 = v13;
        if (v13 != NULL) {
            sub_141897a80(((struct s_140201750_32 *)(v13)));
        }
    }
    v16 = v1->f0xc_32;
    v1->vt->vf1__purecall(v1, &local_134);
    sub_143dc5940(local_134, 1, v16);
    v17 = *(uint64_u *)&local_b1[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_119[81];
    if (v18 != 0) {
        ((fn_t)v18)(v6);
    }
    v19 = (struct class_146204200 *)sub_144f97130(80);
    if (v19 != NULL) {
        ((struct class_146204200 *)(v19))->ctor_2(a1->f0x40_32, 17, 0);
        v19->vt = ((struct class_146204200_vtbl *)((void *)&g_146204c70));
    }
    v20 = a1->f0x20_16;
    if (v20 != a1->f0x22_16) {
        v21 = v20;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_148[8])), (uint64_t)v20 + 16, v20);
        v21 = a1->f0x20_16;
    }
    v22 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v21 + 1;
    *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = v19;
    local_168 = 0;
    sub_1441e44c0(&local_48, ((uint64_t)(&g_1468bed10)));
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b1[97] = 1;
    if (!v7) {
        *(ptr_u *)v6 = v19;
    }
    v23 = ((char *)((void *)v19)) + 20;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d650;
    *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_168, ((struct s_14007c4d0_32 *)(v23)), ((struct s_145871790_2 *)(&local_128)));
    v24 = (struct s_141897a70_0 *)local_168;
    if (v24 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 5, 479, 0x7319c9b7);
        *(uint64_u *)&local_b1[89] = ((uint64_u)(sub_144fc99c0(0, 0)));
        ((void (*)(FD_ANYARGS))sub_141897a40)(0, 0);
        sub_145871790(&local_168, ((struct s_14007c4d0_32 *)(v23)), ((struct s_145871790_2 *)(&local_128)));
        v24 = (struct s_141897a70_0 *)local_168;
        *(uint64_u *)local_148 = 0;
        if (v24 == NULL) goto L_b26;
    }
    sub_141897a40(0);
    *(ptr_u *)local_148 = v24;
    sub_141897a80(v24);
L_b26:
    sub_141897aa0(local_148, 2);
    sub_141897a40(v24);
    v25 = *(uint16_u *)&local_158[8];
    if (__builtin_expect(!!(v25 == *(uint16_u *)&local_158[10]), 0)) {
        sub_141f937c0(((struct s_140145b90_0 *)(local_158)), (uint64_t)v25 + 16, v25);
        v26 = *(uint16_u *)&local_158[8];
    } else {
        v26 = v25;
    }
    v27 = *(ptr_u *)local_158;
    v28 = (struct s_141897a70_0 *)local_168;
    v29 = ((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3);
    v30 = ((struct s_140201750_32 *)(*(ptr_u *)v29));
    if ((void *)v30 != v28) {
        sub_141897a40(v30);
        *(ptr_u *)v29 = v28;
        if (v28 != NULL) {
            sub_141897a80(v28);
        }
    }
    v31 = v19->f0xc_32;
    v19->vt->vf1__purecall(v19, &local_138);
    sub_143dc5940(local_138, 1, v31);
    v32 = *(uint64_u *)&local_b1[81];
    if (v32 != 0) {
        ((fn_t)v32)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v33 = *(uint64_u *)&local_119[81];
    if (v33 != 0) {
        ((fn_t)v33)(v6);
    }
    v34 = v26 + 1;
    sub_141897a40(v28);
    sub_141897a40(((struct s_140201750_32 *)(local_160)));
    local_160 = 0;
    sub_1441e44c0(&local_130, ((uint64_t)(&g_1468bed10)));
    v35 = local_130;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    local_48 = v35;
    *(uint8_t *)&local_b1[97] = 0;
    *(ptr_u *)&local_119[65] = (void *)sub_14263d660;
    *(ptr_u *)&local_119[73] = (void *)sub_140004380;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    sub_145871790(&local_160, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 12)), ((struct s_145871790_2 *)(&local_128)));
    v36 = *(uint64_u *)&local_b1[81];
    if (v36 != 0) {
        ((fn_t)v36)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v37 = *(uint64_u *)&local_119[81];
    if (v37 != 0) {
        ((fn_t)v37)(v6);
    }
    sub_14263d680(&local_160, v27, v34, 0);
    v38 = (struct class_1465b5bc0 *)local_160;
    local_128 = 0;
    if (v38 == NULL) {
        v39 = NULL;
    } else {
        sub_141897a40(0);
        local_128 = (uint64_t)v38;
        sub_141897a80(((struct s_140201750_32 *)(v38)));
        v39 = v38;
    }
    sub_141897aa0(&local_128, 2);
    sub_141897a40(((struct s_140201750_32 *)(v39)));
    sub_141897a40(((struct s_140201750_32 *)(v38)));
    sub_141f938b0(v27, *(uint16_u *)&local_158[10]);
    return;
}
