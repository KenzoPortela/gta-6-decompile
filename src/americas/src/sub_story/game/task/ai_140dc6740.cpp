#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140c18ea0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7900.h"
#include "americas/src/sub_story/game/task/ai_140ca7910.h"
#include "americas/src/sub_story/game/task/ai_140ca7940.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc7240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140dc6740(struct s_140dc6740_0 *a1, uint32_t a2, struct s_140dc6ad0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140dc6740_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 17) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 193);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140dc6ad0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c48));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140dc68a0(struct s_140dc68a0_0 *a1, struct s_140dc68a0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146544240 *)((struct class_146544240 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140dc68f0(struct s_140dc68f0_0 *a1, uint64_t a2)
{
    struct s_140dc68f0_33 *v1;
    struct s_140dc68f0_34 *v2;
    struct s_140dc68f0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 194) {
        return;
    }
    v1 = ((struct s_140dc68f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1544)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140dc68f0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9c48));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140dc68f0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_146544240::vf2()
{
    uint64_t v1, v3;
    void *v2;
    uint16_t v4;
    uint32_t v5;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    if (this->f0x72c_16 != 0xffff) {
        if (3.4028235e38f > this->f0x7bc_f32) {
            sub_140c18ea0(((struct s_14003d350_38 *)(this->f0x8_64 & 0xfffffffffffffff0)));
            goto L_b9;
        }
    }
    if (this->f0x7fc_16 != 0xffff) {
        if (3.4028235e38f > this->f0x88c_f32) {
            sub_140c18ea0(((struct s_14003d350_38 *)(this->f0x8_64 & 0xfffffffffffffff0)));
            goto L_b9;
        }
    }
    if (this->f0x8cc_16 != 0xffff) {
        if (3.4028235e38f > this->f0x95c_f32) {
            sub_140c18ea0(((struct s_14003d350_38 *)(this->f0x8_64 & 0xfffffffffffffff0)));
        }
    }
L_b9:
    v1 = this->f0x27c0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        this->f0x27c0_64 = 0;
    }
    v2 = (void *)this->f0x700_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x700_64 = 0;
    }
    if ((this->f0x10_8 & 4) != 0) {
        v3 = *(uint64_u *)(*(uint64_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 32) + 248) + 2264;
        v4 = atomic_add16(v3, 0xffff);
        v5 = this->f0x10_32;
        if (((uint8_t)v5 & 4) != 0) {
            this->f0x10_32 = v5 & 0xfffffffb;
            if ((this->f0x30_64 | this->f0x20_64) != 0) {
                ((fn_t)this->f0x38_64)(((char *)((void *)this)) + 32, 2); return;
            }
        }
    }
    return;
}

void sub_140dc6ad0(struct s_140dc6ad0_0 *a1)
{
    void *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint64_t v5;

    a1->f0x3080_64 = (uint64_t)&g_1463545f8;
    v1 = (void *)a1->f0x3098_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x30a0_8 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x3098_64 = 0;
    }
    v2 = (struct s_1452e2b10_0 *)a1->f0x3070_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x3068_16);
    }
    a1->f0x3070_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x3050_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0x3048_16);
    }
    a1->f0x3050_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x3040_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0x3038_16);
    }
    a1->f0x3040_64 = 0;
    sub_140dc7240(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x2fb0)));
    v5 = a1->f0x2fb8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x2fb8_64 = 0;
    sub_140dc6c60(((struct s_140764d10_0 *)(((char *)((void *)a1)) + 0x27d0)));
    sub_140dc6c50(((char *)((void *)a1)) + 7856);
    ((struct class_1463cd5f0 *)((struct class_1463cd5f0 *)((uint64_t)a1 + 4896)))->dtor();
    a1->f0x10c0_64 = 6;
    ((struct class_146354540 *)((struct class_146354540 *)((uint64_t)a1 + 3056)))->ctor();
    ((struct class_14634d3f0 *)((struct class_14634d3f0 *)((uint64_t)a1 + 2832)))->dtor();
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)a1)) + 2688)));
    ((struct class_146354540 *)((struct class_146354540 *)((uint64_t)a1 + 2528)))->ctor();
    sub_140dc7030(((struct s_140dc7030_0 *)(((char *)((void *)a1)) + 304))); return;
}

void sub_140dc6c50(void *a1)
{
    sub_14068ade0(((struct s_140322280_0 *)(((char *)(a1)) + 16))); return;
}

void sub_140dc6c60(struct s_140dc6c60_0 *a1)
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (void *)a1->f0x780_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x780_64 = 0;
        a1->f0x7c0_8 = a1->f0x7c0_8 & 0xfd;
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x7a8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1960);
    }
    a1->f0x7a8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x7a0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1952);
    }
    a1->f0x7a0_64 = 0;
    a1->f0x404_64 = 20;
    a1->f0x1cc_64 = 20;
    a1->f0x20_64 = 16;
    return;
}

uint64_t sub_140dc6d10(uint64_t a1, uint32_t a2)
{
    struct s_140dc6d10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

void class_1463cd5f0::dtor()
{
    uint8_t v1;
    uint64_t v2;

    this->vt = ((struct class_1463cd5f0_vtbl *)((void *)&g_1463cd5f0));
    v1 = this->f0x20_8;
    if (__builtin_expect(!!(v1 != 255), 0)) {
        *(uint8_t *)(g_1480021e8 + ((uint32_t)((uint64_t)v1 * 3) << 5)) = 0;
    }
    this->f0xa20_64 = 20;
    this->f0xa14_32 = 0;
    v2 = this->f0xa18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xa10_32 = 0;
    this->f0xa18_64 = 0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2488)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2480)));
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 2256)))->dtor();
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1024)));
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 336)))->dtor();
    this->f0x110_64 = (uint64_t)&g_146302d80;
    if (this->f0x11d_8 != 1) {
        return;
    }
    sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 272))); return;
}

void sub_140dc6ed0(struct s_1452fb440_0 *a1)
{
    sub_1452fb440(a1); return;
}

void sub_140dc6ee0(struct s_140b90060_0 *a1)
{
    sub_140b90060(a1); return;
}

void class_1464724e0::dtor()
{
    this->vt = ((struct class_1464724e0_vtbl *)((void *)&g_1464724e0));
    if (this->f0x20_32 != 0) {
        sub_140255b70(); return;
    }
    return;
}

void class_1463cd620::dtor()
{
    struct s_140dc6f10_32 *v1;

    this->vt = ((struct class_1463cd620_vtbl *)((void *)&g_1463cd620));
    v1 = (struct s_140dc6f10_32 *)this->f0x290_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x6c_64 = 16;
        sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)v1)) + 48)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
        this->f0x290_64 = 0;
    }
    this->f0x20_64 = (uint64_t)&g_1466c3510;
    this->f0x9c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)this)) + 96)));
    this->f0x20_64 = (uint64_t)&g_146302d80;
    if (__builtin_expect(!!(this->f0x2d_8 != 1), 0)) {
        return;
    }
    sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 32))); return;
}

void sub_140dc6fb0(struct s_140dc6fb0_0 *a1)
{
    uint64_t v1;

    sub_140dc6ff0(a1);
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_140dc6ff0(struct s_140dc6ff0_0 *a1)
{
    uint64_t v1;

    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_140dc7030(struct s_140dc7030_0 *a1)
{
    uint64_t v1, v2, v8;
    void *v3, *v4, *v5, *v7, *v9, *v10;
    uint32_t v6;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 16;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b2;
        if ((a1->f0x0_32 >> ((uint32_t)v1 & 0x1f)) & 1) {
            VCALL(v3, 4)(v3);
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) {
                *(uint64_u *)v2 = 0;
                goto continue_b2;
            }
            VCALL(v4, 0)(v4, 1);
        } else {
            VCALL(v3, 0)(v3, 1);
        }
        *(uint64_u *)v2 = 0;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 30);
    a1->f0x478_64 = 16;
    v5 = (void *)a1->f0x110_64;
    v6 = a1->f0x10c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((char *)(v5)) + 24;
        v8 = (uint64_t)v6 * 216;
        do {
            *(uint32_u *)(((char *)(v7)) - 12) = 0;
            v9 = ((char *)(v7)) - 8;
            v10 = *(ptr_u *)v9;
            if (((v10 == NULL) | (v7 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint32_u *)(((char *)(v7)) - 16) = 10;
            *(uint64_u *)v9 = 0;
            v7 = ((char *)(v7)) + 216;
            v8 = v8 - 216;
        } while (v8 != 0);
        v5 = (void *)a1->f0x110_64;
    }
    a1->f0x10c_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 280 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x108_32 = 4;
    a1->f0x110_64 = 0;
    a1->f0x8_64 = 30;
    return;
}
