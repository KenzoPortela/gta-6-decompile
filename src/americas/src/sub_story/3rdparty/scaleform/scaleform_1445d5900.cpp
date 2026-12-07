#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5900.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1466394a0 *class_1466394a0::ctor(struct class_14663c660 *a2)
{
    struct class_14663bde0 *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_1466394a0_vtbl *)((void *)&g_146749950));
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    this->f0x10_64 = (uint64_t)a2;
    this->vt = ((struct class_1466394a0_vtbl *)((void *)&g_1466394a0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    this->f0x18_64 = v1->vt->vf9__purecall(v1, 8184, 1, 0);
    this->f0x20_32 = 0;
    this->f0x30_64 = a2->vt->vf5(a2);
    this->f0x24_64 = 0;
    return this;
}

struct class_1466394a0 *class_1466394a0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146749950 *)((struct class_146749950 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_1445d59b0(struct s_1445d59b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    return VCALL(v1, 1)(v1);
}

uint64_t sub_1445d59c0(struct s_1445d59c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 2)(v1);
}

uint64_t class_1466394a0::vf4()
{
    struct class_14663c660 *v1;
    uint64_t v2;

    if (this->f0x20_32 != 1) {
        v1 = (struct class_14663c660 *)this->f0x10_64;
        v2 = v1->vt->vf4(v1);
        if (__builtin_expect(!!((uint32_t)v2 == -1), 0)) {
            return 0xffffffff;
        }
        if (this->f0x20_32 != 2) {
            return v2;
        }
    } else {
        v2 = this->f0x30_32 - this->f0x28_32;
    }
    return (uint32_t)v2 + this->f0x24_32;
}

uint64_t class_1466394a0::vf5()
{
    struct class_14663c660 *v1;
    uint64_t v2, v3;

    if (this->f0x20_32 != 1) {
        v1 = (struct class_14663c660 *)this->f0x10_64;
        v2 = v1->vt->vf5(v1);
        if (v2 == -1) {
            return 0xffffffffffffffff;
        }
        if (this->f0x20_32 != 2) {
            return v2;
        }
        v3 = this->f0x24_32;
    } else {
        v3 = this->f0x30_64 - this->f0x28_32;
        v2 = this->f0x24_32;
    }
    return v2 + v3;
}

uint64_t class_1466394a0::vf6()
{
    struct class_14663c660 *v1, *v3;
    uint64_t v2, v4;
    int32_t v5;

    v1 = (struct class_14663c660 *)this->f0x10_64;
    v2 = v1->vt->vf6(v1);
    if (__builtin_expect(!!((uint32_t)v2 == -1), 1)) {
        v2 = 0xffffffff;
    } else if (this->f0x20_32 == 2) {
        v3 = (struct class_14663c660 *)this->f0x10_64;
        v4 = v3->vt->vf4(v3);
        v5 = (uint32_t)v4 + this->f0x24_32;
        v2 = v5 <= (int32_t)v2 ? (uint32_t)v2 : (uint32_t)v5;
    }
    return v2;
}

uint64_t class_1466394a0::vf7()
{
    struct class_14663c660 *v1, *v3;
    int64_t v2, v5;
    uint64_t v4;

    v1 = (struct class_14663c660 *)this->f0x10_64;
    v2 = v1->vt->vf7(v1);
    if (v2 != -1) {
        if (this->f0x20_32 == 2) {
            v3 = (struct class_14663c660 *)this->f0x10_64;
            v4 = v3->vt->vf5(v3);
            v5 = v4 + this->f0x24_32;
            v2 = v5 <= v2 ? v2 : v5;
        }
    }
    return v2;
}

uint64_t sub_1445d5b00(struct s_1445d5b00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    return VCALL(v1, 8)(v1);
}

int32_t class_1466394a0::vf9(void *a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_14663c660 *v4;
    int32_t v5;

    v1 = (uint32_t)a3;
    if (this->f0x20_32 != 2) {
        if ((uint8_t)this->sub_1445d6030(2) == 0) goto L_b4;
    }
    v2 = this->f0x24_32;
    if (!((int32_t)(8184 - v2) >= a3)) {
        sub_1445d5fb0(this);
        if (a3 >= 4097) goto L_b4;
        v3 = this->f0x24_32;
    } else {
        v3 = v2;
    }
    memcpy(((void *)(v3 + this->f0x18_64)), a2, (int64_t)a3);
    this->f0x24_32 = this->f0x24_32 + a3;
    return v1;
L_b4:
    v4 = (struct class_14663c660 *)this->f0x10_64;
    v5 = ((uint32_t (*)(FD_ANYARGS))v4->vt->vf9)(v4, a2, v1);
    if (v5 < 1) {
        return (uint64_t)(uint32_t)v5;
    }
    this->f0x30_64 = this->f0x30_64 + (uint32_t)v5;
    return (uint64_t)(uint32_t)v5;
}

int32_t class_1466394a0::vf10(void *a2, int32_t a3)
{
    uint64_t v1;
    struct class_14663c660 *v2, *v12;
    int32_t v3, v5, v7, v10, v11, v13;
    uint32_t v4, v9;
    void *v6, *v8;

    v1 = (uint32_t)a3;
    if (this->f0x20_32 != 1) {
        if ((uint8_t)this->sub_1445d6030(1) == 0) {
            v2 = (struct class_14663c660 *)this->f0x10_64;
            v3 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf10)(v2, a2, v1);
            if (__builtin_expect(!!(v3 < 1), 0)) {
                return (uint64_t)(uint32_t)v3;
            }
            this->f0x30_64 = this->f0x30_64 + (uint32_t)v3;
            return (uint64_t)(uint32_t)v3;
        }
    }
    v4 = this->f0x24_32;
    v5 = this->f0x28_32 - v4;
    v6 = (void *)(v4 + this->f0x18_64);
    v7 = a3 - v5;
    if (a3 <= v5) {
        memcpy(a2, v6, (int64_t)a3);
        this->f0x24_32 = this->f0x24_32 + a3;
        return v1;
    }
    memcpy(a2, v6, (int64_t)v5);
    v8 = ((char *)(a2)) + v5;
    this->f0x24_32 = this->f0x28_32;
    if (__builtin_expect(!!(v7 < 4097), 0)) {
        this->sub_1445d6090();
        v9 = this->f0x24_32;
        v10 = this->f0x28_32 - v9;
        v11 = v10 >= v7 ? v7 : v10;
        memcpy(v8, ((void *)(v9 + this->f0x18_64)), (int64_t)v11);
        this->f0x24_32 = this->f0x24_32 + v11;
        return (uint64_t)(uint32_t)(v5 + v11);
    }
    v12 = (struct class_14663c660 *)this->f0x10_64;
    v13 = ((uint32_t (*)(FD_ANYARGS))v12->vt->vf10)(v12, v8, (uint32_t)v7);
    if (__builtin_expect(!!(v13 >= 1), 1)) {
        this->f0x30_64 = this->f0x30_64 + (uint32_t)v13;
        this->f0x24_64 = 0;
    }
    return (uint64_t)(uint32_t)((v13 != -1 ? v13 : 0) + v5);
}

int32_t class_1466394a0::vf11(uint64_t a2)
{
    uint32_t v1, v2;
    int32_t v3, v4, v6;
    struct class_14663c660 *v5;

    if (this->f0x20_32 != 1) {
        v1 = 0;
    } else {
        v2 = this->f0x24_32;
        v3 = this->f0x28_32 - v2;
        v4 = v3 >= (int32_t)a2 ? (uint32_t)a2 : (uint32_t)v3;
        this->f0x24_32 = v2 + v4;
        a2 = (uint32_t)a2 - v4;
        v1 = v4;
    }
    if ((uint32_t)a2 != 0) {
        v5 = (struct class_14663c660 *)this->f0x10_64;
        v6 = ((uint32_t (*)(FD_ANYARGS))v5->vt->vf11)(v5);
        if (v6 == -1) {
            v1 = (int32_t)v1 < 1 ? 0xffffffff : v1;
        } else {
            this->f0x30_64 = this->f0x30_64 + v6;
            this->f0x24_64 = 0;
            v1 = v1 + v6;
        }
    }
    return v1;
}

uint64_t class_1466394a0::vf12()
{
    struct class_14663c660 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct class_14663c660 *)this->f0x10_64;
    v2 = v1->vt->vf12(v1);
    v3 = this->f0x20_32;
    if (v3 == 2) {
        v4 = (uint32_t)v2 - this->f0x24_32;
        v2 = (uint32_t)(~(v4 >> 31) & v4);
    } else if (v3 == 1) {
        v2 = (uint32_t)v2 + this->f0x28_32 - this->f0x24_32;
    }
    return v2;
}

uint64_t class_1466394a0::vf13()
{
    struct class_14663c660 *v1;

    sub_1445d5fb0(this);
    v1 = (struct class_14663c660 *)this->f0x10_64;
    return v1->vt->vf13(v1);
}

uint64_t class_1466394a0::vf14(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6, v7, v8;
    struct class_14663c660 *v9;

    v1 = a2;
    if (this->f0x20_32 != 1) {
        sub_1445d5fb0(this);
        v2 = a3;
    } else if (a3 == 0) {
        v3 = this->f0x28_32;
        v4 = this->f0x30_64 - v3;
        if (v1 - v4 <= v3) {
            this->f0x24_32 = a2 - (uint32_t)v4;
            return v1;
        }
        this->f0x24_64 = 0;
        v2 = 0;
    } else if (a3 != 1) {
        sub_1445d5fb0(this);
        v2 = a3;
    } else {
        v5 = a2 + this->f0x24_32;
        v6 = this->f0x28_32;
        v7 = v5 - v6;
        if (v5 <= v6) {
            this->f0x24_32 = v5;
            return v7 + this->f0x30_32;
        }
        v8 = v7 + this->f0x30_32;
        this->f0x24_64 = 0;
        v1 = v8;
        v2 = 0;
    }
    v9 = (struct class_14663c660 *)this->f0x10_64;
    v1 = v9->vt->vf14(v9, (uint32_t)v1, v2);
    this->f0x30_64 = (int32_t)v1;
    return v1;
}

uint64_t class_1466394a0::vf15(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;
    struct class_14663c660 *v6;

    if (this->f0x20_32 != 1) {
        sub_1445d5fb0(this);
        v1 = a3;
    } else if (a3 == 0) {
        v2 = this->f0x28_32;
        v3 = v2 - this->f0x30_64 + a2;
        if (v3 <= v2) {
            this->f0x24_32 = v3;
            return a2;
        }
        this->f0x24_64 = 0;
        v1 = 0;
    } else if (a3 != 1) {
        sub_1445d5fb0(this);
        v1 = a3;
    } else {
        v4 = this->f0x28_32;
        v5 = this->f0x24_32 + a2;
        if ((uint32_t)v5 <= v4) {
            a2 = (uint32_t)v5 - (uint64_t)v4 + this->f0x30_64;
            this->f0x24_32 = v5;
            return a2;
        }
        this->f0x24_64 = 0;
        a2 = v5 - v4 + this->f0x30_64;
        v1 = 0;
    }
    v6 = (struct class_14663c660 *)this->f0x10_64;
    a2 = v6->vt->vf15(v6, a2, v1);
    this->f0x30_64 = a2;
    return a2;
}

uint64_t class_1466394a0::vf17(uint32_t a2)
{
    struct class_14663c660 *v1;

    sub_1445d5fb0(this);
    v1 = (struct class_14663c660 *)this->f0x10_64;
    return v1->vt->vf17(v1, a2);
}

int32_t sub_1445d5ee0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_4038[16384];

    __chkstk();
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v1 = 0;
        for (;;) {
            v3 = v2 < 16384 ? v2 : 16384;
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2, local_4038, (uint32_t)v3);
            if (v4 < 1) {
                v5 = 0;
            } else {
                v5 = VCALL(a1, 9)(a1, local_4038, (uint32_t)v4);
            }
            v1 = v1 + (uint32_t)v5;
            if ((int32_t)v5 < v3) {
                return v1;
            }
            if ((uint32_t)v2 != (uint32_t)v5) {
                v2 = v2 - (uint32_t)v5;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t class_1466394a0::vf19()
{
    uint32_t v1;
    struct class_14663c660 *v2;

    v1 = this->f0x20_32;
    if (v1 == 1) {
        this->f0x20_32 = 0;
    } else if (v1 == 2) {
        sub_1445d5fb0(this);
    }
    v2 = (struct class_14663c660 *)this->f0x10_64;
    return v2->vt->vf19(v2);
}

void sub_1445d5fb0(struct s_1445d5fb0_0 *a1)
{
    uint32_t v1, v2, v3;
    int32_t v4;
    struct class_14663c660 *v5, *v7;
    void *v6;
    uint64_t v8;

    v1 = a1->f0x20_32;
    if (!(v1 == 1)) {
        if (v1 != 2) {
            return;
        }
        v7 = (struct class_14663c660 *)a1->f0x10_64;
        v8 = v7->vt->vf9(v7, a1->f0x18_64, a1->f0x24_32);
        a1->f0x30_64 = a1->f0x30_64 + (int32_t)v8;
        v6 = ((char *)((void *)a1)) + 36;
    } else {
        v2 = a1->f0x24_32;
        v3 = a1->f0x28_32;
        v4 = v2 - v3;
        if (v2 < v3) {
            v5 = (struct class_14663c660 *)a1->f0x10_64;
            a1->f0x30_64 = v5->vt->vf15(v5, (int64_t)v4, 1);
        }
        a1->f0x28_32 = 0;
        v6 = ((char *)((void *)a1)) + 36;
    }
    *(uint32_u *)v6 = 0;
    return;
}

int32_t class_1466394a0::sub_1445d6030(uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct class_14663c660 *v2;

    if (this->f0x18_64 == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x20_32 == a2) {
        return v1;
    }
    sub_1445d5fb0(this);
    if (a2 == 2) {
        v2 = (struct class_14663c660 *)this->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2)   == 0) {
            return 0;
        }
    }
    this->f0x20_32 = a2;
    this->f0x24_64 = 0;
    return v1;
}

void class_1466394a0::sub_1445d6090()
{
    struct class_14663c660 *v1;
    int32_t v2;
    uint32_t v3;

    if (this->f0x20_32 == 1) {
        v1 = (struct class_14663c660 *)this->f0x10_64;
        v2 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf10)(v1, this->f0x18_64, 8184);
        v3 = ~(v2 >> 31) & v2;
        this->f0x28_32 = v3;
        this->f0x24_32 = 0;
        this->f0x30_64 = this->f0x30_64 + v3;
    }
    return;
}

void class_146749950::ctor()
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct s_14503e5c0_0 *v3;

    this->vt = ((struct class_146749950_vtbl *)((void *)&g_1466394a0));
    if (this->f0x10_64 != 0) {
        sub_1445d5fb0(((struct class_1466394a0 *)(this)));
    }
    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    this->vt = ((struct class_146749950_vtbl *)((void *)&g_146749950));
    v3 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
