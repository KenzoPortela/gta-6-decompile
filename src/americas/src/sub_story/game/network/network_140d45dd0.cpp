#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf680.h"
#include "americas/src/sub_story/game/control/control_1402bf850.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d46f70.h"
#include "americas/src/sub_story/game/network/network_140de8a20.h"
#include "americas/src/sub_story/game/network/network_140de8da0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_1412dc8a0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1420ff920.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445aff80.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/network/network_14515b9d0.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/physics/physics_14518b340.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/network/network_1457b8100.h"

void sub_140d45dd0(struct class_146635100 *a1, struct s_140d45e50_2 *a2, struct s_140d45dd0_2 *a3, void *a4)
{
    void *v1;

    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)a4 + 32) != 0 && (a1->f0x6b_8 & 1) != 0), 0)) {
        sub_1412dc8a0(((struct s_140d047b0_32 *)(a3)), a4);
    }
    sub_140d45e50(((struct s_1402bcf00_0 *)(((char *)((void *)a1)) + 216)), a1, a2, ((struct class_14663d2d0 *)(a3)));
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)a4 + 32) != 0 && (int8_t)a3->f0x6a_8 <= -1), 0)) {
        v1 = (void *)a1->f0x20_64;
        VCALL(v1, 40)(v1, a3); return;
    }
    return;
}

void sub_140d45e50(struct s_140d45e50_0 *a1, struct class_146635100 *a2, struct s_140d45e50_2 *a3, struct s_140d45e50_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v10, v11, v12;
    struct s_140d45e50_32 *v5;
    struct s_140d45e50_33 *v6, *v7;
    struct s_140d45e50_2 *v8;
    void *v9;
    uint8_t v13;

    v1 = a3->f0x4c_32;
    v2 = a1->f0x8_64;
    v3 = sub_14518b340(a1, v1);
    if (v3 < v2) {
        v4 = a1->f0x0_64 + (v3 << 4);
        v5 = ((struct class_14663d2d0 *)(*(ptr_u *)v4));
        if (v5->f0x2c_32 == v1) {
            a1->f0x28_16 = a1->f0x28_16 + 1;
            v5->f0x8_32 = v5->f0x8_32 + 1;
            a4->f0x2c_32 = v1;
            VCALL(a4, 72)(a4);
            v6 = ((struct class_14663d2d0 *)(*(ptr_u *)v4));
            v6->f0x6a_16 = v6->f0x6a_16 & 0xffbf;
            if (__builtin_expect(!!(*(uint32_u *)(v4 + 8) == -1), 0)) {
                sub_140de8da0(a1, ((struct class_14663d2d0 *)(a2)), v3);
                v7 = ((struct class_14663d2d0 *)(*(ptr_u *)v4));
                if (v7 != NULL) {
                    sub_145189ef0(v7);
                }
            } else {
                sub_145189ef0(v6);
            }
            *(ptr_u *)v4 = a4;
            a4->f0x8_32 = a4->f0x8_32 + 1;
            if (__builtin_expect(!!((a3->f0x62_8 & 8) != 0), 1)) {
                v8 = a3;
            } else {
                v8 = (struct s_140d45e50_2 *)sub_14059d080(v5->f0x48_64);
            }
            sub_14518b010(a4, v8);
            if ((a3->f0x62_8 & 4) == 0) {
                VCALL(v5, 3)(v5,   &v9);
            } else {
                v9 = ((char *)((void *)a3)) + 32;
            }
            VCALL(a4, 4)(a4, v9);
            if ((int8_t)a3->f0x62_8 < 0) {
                v10 = a3->f0x64_8;
            } else {
                VCALL(v5, 16)(v5,   &v10);
            }
            VCALL(a4, 17)(a4, (uint32_t)v10);
            VCALL(a4, 19)(a4, a3->f0x48_32);
            a4->f0x68_16 = a3->f0x60_16;
            VCALL(a4, 57)(a4, a3->f0x40_64,   &v11);
            if (__builtin_expect(!!((a3->f0x63_8 & 2) != 0), 0)) {
                v12 = (v11 & 0xffffffffffffff00) | (uint8_t)(a3->f0x65_8 != 0);
            } else {
                VCALL(v5, 60)(v5,   &v12);
            }
            VCALL(a4, 59)(a4, (uint32_t)v12);
            sub_140d46580(((void *)(a1->f0x0_64)), a2, v3);
            v13 = a1->f0x2a_8;
            if (__builtin_expect(!!((v13 & 2) != 0), 0)) {
                a1->f0x2a_8 = v13 | 1;
            }
            a1->f0x20_64 = 0;
            VCALL(v5, 77)(v5);
            VCALL(a4, 75)(a4);
            sub_145189ef0(v5); return;
        }
    }
    sub_140de8a20(a1, ((struct class_14663d2d0 *)(a2)), a3, a4, 1);
    return;
}

uint64_t class_1466357b0::vf75()
{
    uint8_t v1;
    void *v2;

    this->f0x6b_8 = this->f0x6b_8 | 0x20;
    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    return VCALL(v2, 9)(v2);
}

void class_14663cd20::vf9()
{
    sub_140d46110(this, 1); return;
}

uint64_t class_1466357b0::vf59(uint8_t a2)
{
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf59(a2);
    return sub_140d46370(((struct class_146636050 *)(this)));
}

uint64_t class_146635500::vf59(uint8_t a2)
{
    return sub_140d07d00(this, a2);
}

void class_146635500::vf17(uint32_t a2)
{
    sub_140d461d0(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), a2 != 1 ? a2 : 0);
    this->f0x6c_8 = a2;
    return;
}

void class_14663d150::sub_140d460f0()
{
    this->vf9(); return;
}

void class_14663d150::vf9()
{
    ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->vf9(); return;
}

void sub_140d46110(struct s_140d46110_0 *a1, uint32_t a2)
{
    struct s_140d46110_32 *v1, *v2, *v3, *v4;
    void *v5;

    v1 = (struct s_140d46110_32 *)a1->f0x10_64;
    v2 = (struct s_140d46110_32 *)a1->f0x8_64;
    v3 = v1 == NULL ? v2 : v1;
    v4 = (struct s_140d46110_32 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1);
    if (__builtin_expect(!!(a2 != 1), 0)) {
        a1->f0x10_64 = (uint64_t)v4;
        if (v2 == NULL) {
            return;
        }
        sub_140ea94a0(((char *)((void *)a1)) + 8);
        v5 = ((char *)((void *)a1)) + 8;
    } else if (v2 != v4) {
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(((char *)((void *)a1)) + 8);
        a1->f0x8_64 = (uint64_t)v4;
        v5 = ((char *)((void *)a1)) + 16;
    } else {
        v5 = ((char *)((void *)a1)) + 16;
    }
    *(uint64_u *)v5 = 0;
    return;
}

uint64_t class_1466357b0::vf77()
{
    struct s_140114e20_0 *v1;
    uint8_t v2;
    void *v3;

    ((struct class_146635500 *)((struct class_146635500 *)this))->vf77();
    v1 = (struct s_140114e20_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_140114e20(v1);
    }
    v2 = this->f0x6d_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    v3 = ((char *)((void *)this)) + ((uint64_t)v2 << 2);
    return VCALL(v3, 10)(v3);
}

void sub_140d461d0(struct s_140d461d0_0 *a1, int32_t a2)
{
    void *v1;

    v1 = (void *)(((char *)(sub_14515ba70(a1, 0x20000))) + 64);
    if (a2 != 0) {
        sub_140ea8520(((struct s_140d46430_0 *)(v1)), &g_149e30298, ((struct s_140ea8520_2 *)((int64_t)a2)));
    } else {
        sub_140d46430(((struct s_140d46430_0 *)(v1)), 1);
    }
    if (a1->f0x38_64 == 0) {
        sub_1451598a0(a1); return;
    }
    return;
}

void class_14663cd20::vf10()
{
    struct s_140d46230_32 *v1;
    uint16_t v2;
    uint32_t v3;

    this->sub_140d46d00();
    v1 = (struct s_140d46230_32 *)this->f0x18_64;
    if ((int32_t)v1->f0x2c_32 >= -1) {
        sub_140d46280(this); return;
    }
    v2 = v1->f0x6a_16;
    if (((uint8_t)v2 & 0x10) == 0) {
        v3 = v2;
    } else {
        v1->f0x38_64 = 0;
        v1 = (struct s_140d46230_32 *)this->f0x18_64;
        v3 = v1->f0x6a_16;
    }
    v1->f0x6a_16 = v3 & 0xefef;
    return;
}

void sub_140d46280(struct s_140d46110_0 *a1)
{
    sub_140d46110(a1, 0); return;
}

int32_t class_146635500::vf16()
{
    uint32_t v1;
    struct s_140d46290_32 *v2;

    if (__builtin_expect(!!(sub_145159650(((struct class_14663d2d0 *)(this))) == 0), 0)) {
        v1 = this->f0x6c_8;
    } else {
        v2 = (struct s_140d46290_32 *)sub_14059d140(sub_145159650(((struct class_14663d2d0 *)(this))), 1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v1 = v2->f0x8_32;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

uint64_t class_146635500::vf77()
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1c[20];

    v1 = this->f0x6a_16;
    v2 = (uint32_t)v1 | 0x1000;
    this->f0x6a_16 = v2;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        sub_1457b8100(((struct s_1445ce030_0 *)(sub_1445b0920(this))), ((struct class_14663d2d0 *)(this)));
        v3 = this->f0x6a_16;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 0x10) == 0), 1)) {
        *(uint32_u *)local_1c = 4;
        *(uint64_u *)&local_1c[4] = 0;
        *(uint8_t *)&local_1c[12] = 0;
        *(uint32_u *)&local_1c[16] = 0xff00;
        v3 = this->vt->vf74(this, local_1c);
        this->f0x6a_8 = this->f0x6a_8 | 0x10;
    }
    return v3;
}

uint64_t class_1466357b0::vf74()
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    return VCALL(v2, 8)(v2);
}

uint64_t sub_140d46370(struct class_146636050 *a1)
{
    struct s_140d46370_33 *v1;
    struct class_146636050 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = ((struct s_140596330_39 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    if (__builtin_expect(!!((v1->f0x52d1_8 & 8) == 0), 1)) {
        return (uint64_t)v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf60)(a1)   == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        for (;;) {
            v1 = (struct s_140d46370_33 *)v2->vt->vf60(v2);
            if ((uint8_t)(uint64_t)v1 == 0) break;
            v2 = (struct class_146636050 *)v2->f0x38_64;
            if (v2 == NULL) break;
        }
    }
    if ((int8_t)a1->f0x6a_8 <= -1) {
        v3 = a1->f0xb8_32;
        v4 = v3 & 8;
        v5 = v4 >> 3;
        if ((uint8_t)(uint64_t)v1 == (uint8_t)(v4 >> 3)) {
            a1->f0xb8_32 = (v3 & 0xfffffff7) + ((uint64_t)((uint8_t)(uint64_t)v1 ^ 1) << 3);
            sub_1420ff920(a1, v5);
            return a1->vt->vf106(a1);
        }
    }
    return (uint64_t)v1;
}

void sub_140d46410(struct class_14663d150 *a1)
{
    ((struct class_14663d150 *)(a1))->vf10(); return;
}

void class_14663d150::vf10()
{
    ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->vf10(); return;
}

void sub_140d46430(struct s_140d46430_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7, v8, v11;
    void *v3, *v5, *v6, *v9, *v10, *v12, *v13, *v15;
    uint32_t v14;
    struct class_14663bde0 *v16;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_14503e1a0(a2)));
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = v1 >> 1;
        v5 = ((char *)(v3)) + 4;
        v6 = v5;
        v7 = 0;
        while (*(uint64_u *)v6 != v2) {
            v7 = v7 + 1;
            if (v4 == v7) {
                return;
            }
            v6 = ((char *)(v6)) + 16;
        }
        if (v7 == v4) {
            return;
        }
        if (__builtin_expect(!!(v1 != 4), 0)) {
            v8 = ((uint64_t)(sub_144563870(a1, v5, v7, ((char *)(v6)) + 16, ~v7 + v4)));
            if (v8 == 0) {
                return;
            }
            a1->f0x0_64 = v1 - 2;
            a1->f0x8_64 = v8;
        } else {
            v9 = ((char *)(v5)) + ((v7 ^ 1) << 4);
            v10 = ((char *)(v9)) + 8;
            v11 = *(uint64_u *)v10;
            a1->f0x0_64 = *(uint64_u *)v9 | 1;
            v12 = *(ptr_u *)v9;
            a1->f0x8_64 = v11;
            VCALL(v12, 1)(v12, *(uint64_u *)v10, 1);
        }
        v13 = *(ptr_u *)v6;
        VCALL(v13, 2)(v13, *(uint64_u *)(((char *)(v6)) + 8), 2);
        v14 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v14 == 1) {
            do {
                v15 = *(ptr_u *)v5;
                VCALL(v15, 2)(v15, *(uint64_u *)(((char *)(v5)) + 8), 1);
                v5 = ((char *)(v5)) + 16;
                v4 = v4 - 1;
            } while (v4 != 0);
            v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v16->vt->vf12__purecall(v16, v3); return;
        }
    } else if (v2 == (v1 & 0xfffffffffffffffe)) {
        VCALL(v2, 2)(v2, a1->f0x8_64, 0);
        *(uint128_u *)a1 = 0;
    }
    return;
}

void sub_140d46580(void *a1, struct class_146635100 *a2, uint64_t a3)
{
    void *v1, *v5, *v10, *v15;
    struct s_140d46580_32 *v2;
    struct s_140d46580_36 *v3;
    struct s_140d466f0_0 *v4, *v14;
    uint64_t v6, v11, v12, v13, v18;
    struct s_140d46580_37 *v7;
    struct s_140d46580_38 *v8;
    struct s_1402becc0_0 *v9;
    int32_t v16;
    struct s_140de9360_2 *v17;

    v1 = ((char *)(a1)) + (a3 << 4);
    v2 = ((struct s_14014a8e0_46 *)(*(ptr_u *)v1));
    if ((int16_t)v2->f0x6a_16 < 0) {
        v3 = ((struct class_146636ac0 *)(*(ptr_u *)(a2->f0x20_64 + 16)));
        sub_1402bf850(((struct s_1402bf850_0 *)(v3->f0x54b0_64)), v3->f0x54b8_64, v2, ((struct class_14663d2d0 *)(a2))); return;
    }
    v4 = (struct s_140d466f0_0 *)a2->vt->vf71(a2, a2, v2);
    v5 = *(ptr_u *)v1;
    v6 = VCALL(v5, 68)(v5);
    if (__builtin_expect(!!(v6 != a2->vt->vf68(a2)), 0)) {
        v7 = ((struct s_140d46580_37 *)(*(ptr_u *)v1));
        v8 = (struct s_140d46580_38 *)v7->f0x20_64;
        v9 = (struct s_1402becc0_0 *)v8->f0x10_64;
        sub_1402becc0(v9, ((struct class_146568df0 *)(VCALL(v7, 68)(v7, v8))));
    }
    v10 = ((char *)(v1)) + 8;
    v11 = *(uint32_u *)v10;
    v12 = ((uint64_t)(((char *)(sub_145159620(v4))) + 144));
    v13 = *(uint64_u *)v12;
    v14 = ((struct s_14025e3c0_34 *)(*(ptr_u *)((((uint8_t)v13 & 1) == 0 ? v12 : (v13 & 0xfffffffffffffffe) + 16) + (v11 << 3))));
    v15 = ((char *)(v1)) + 12;
    v16 = *(uint32_u *)v15;
    if (__builtin_expect(!!(v16 != -1), 0)) {
        sub_140d466f0(v14, v16, 1);
        v17 = (struct s_140de9360_2 *)sub_145159650(((struct class_14663d2d0 *)(*(uint64_u *)v1)));
        v4 = v14;
        v18 = *(uint32_u *)v15;
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_145159620(v14))) + 10) & 0x10) != 0), 0)) {
            sub_140eb5f40(v14, ((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(*(uint64_u *)v1)))))); return;
        }
        sub_140d466f0(v4, *(uint32_u *)v10, 1);
        v17 = (struct s_140de9360_2 *)sub_145159650(((struct class_14663d2d0 *)(*(uint64_u *)v1)));
        v18 = *(uint32_u *)v10;
    }
    sub_140de9360(v4, v18, v17); return;
}

void sub_140d466f0(struct s_140d466f0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3, v6;
    struct s_140d466f0_33 *v5;

    if (a3 == 0) {
        return;
    }
    v1 = (void *)(((char *)(sub_14515ba70(a1, 512))) + 144);
    v2 = ((uint64_t)(sub_14515b9d0(v1, a2)));
    v3 = 0;
    do {
        v4 = (void *)(v2 + (v3 << 3));
        *(uint64_u *)(*(uint64_u *)v4 + 48) = 0;
        v5 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v4));
        v6 = v5->f0x18_64;
        v5->f0x18_64 = v6 - 1;
        if (v6 == 1) {
            sub_1402bd1e0(v5);
        }
        v3 = v3 + 1;
    } while (a3 != v3);
    if (a1->f0x38_64 == 0) {
        sub_1451598a0(a1);
    }
    sub_140d46790(((struct s_140007b80_0 *)(v1)), a2, a3); return;
}

void sub_140d46790(struct s_140d46790_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v9, v10, v12, v13, v17, v18, v19, v20, v21, v23;
    void *v3, *v4, *v11, *v15, *v16, *v22, *v24;
    uint32_t v7, v25;
    struct class_14663bde0 *v8;
    struct s_140de9670_16 *v14;
    struct class_14663bde0 *v26;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        v2 = a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (a3 == 2) {
                *(uint128_u *)a1 = 0;
            } else {
                if (a2 == 0) {
                    a1->f0x0_64 = v2;
                }
                a1->f0x8_64 = 0;
            }
        } else {
            a1->f0x0_64 = 0;
        }
    } else {
        v3 = (void *)(v1 & 0xfffffffffffffffe);
        v4 = ((char *)(v3)) + 8;
        v5 = *(uint64_u *)v4 - a3;
        if (__builtin_expect(!!(v5 < 2), 0)) {
            if (__builtin_expect(!!(v5 != 1), 0)) {
                v6 = 0;
            } else {
                v6 = *(uint64_u *)(((char *)(v3)) + ((a2 == 0 ? a3 : 0) << 3) + 16);
            }
            a1->f0x0_64 = v6;
            a1->f0x8_64 = 0;
            v7 = atomic_add32((uint64_t)v3, 0xffffffff);
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v3, v5); return;
            }
        } else {
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                v10 = v9 < 11 ? v9 : (v9 >> 1 < v5 ? v9 : ((v5 + 1) & 0xfffffffffffffffc) | 2);
            } else {
                v10 = ((v5 + 1) & 0xfffffffffffffffc) | 2;
            }
            if (v10 == v9) {
                v11 = ((char *)(v3)) + 16;
                v12 = (uint64_t)v3 + (a3 << 3) + 16;
                while (a2 < v5) {
                    v13 = a2 << 3;
                    *(uint64_u *)(((char *)(v11)) + v13) = *(uint64_u *)(v12 + v13);
                    a2 = a2 + 1;
                }
                *(uint64_u *)v4 = v5;
                a1->f0x8_64 = v9;
            } else {
                v14 = (struct s_140de9670_16 *)sub_140de9670(a1, v10, v5);
                if (v14 == NULL) {
                    return;
                }
                if (a2 != 0) {
                    v15 = ((char *)((void *)v14)) + 16;
                    v16 = ((char *)(v3)) + 16;
                    v17 = a2 << 3;
                    if (__builtin_expect(!!(v17 != 16), 0)) {
                        memcpy(v15, v16, v17);
                    } else {
                        *(uint128_u *)v15 = *(uint128_u *)v16;
                    }
                }
                v18 = *(uint64_u *)v4;
                v19 = a3 + a2;
                v20 = v18 - v19;
                if (__builtin_expect(!!(v18 > v19), 0)) {
                    v21 = a2 << 3;
                    v22 = ((char *)((void *)v14)) + v21 + 16;
                    v23 = v20 << 3;
                    v24 = ((char *)(v3)) + v21 + (a3 << 3) + 16;
                    if (v23 != 16) {
                        memcpy(v22, v24, v23);
                    } else {
                        *(uint128_u *)v22 = *(uint128_u *)v24;
                    }
                }
                v25 = atomic_add32((uint64_t)v3, 0xffffffff);
                if (v25 == 1) {
                    v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v26->vt->vf12__purecall(v26, v3);
                }
                a1->f0x0_64 = (uint64_t)v14 | 1;
                a1->f0x8_64 = v10;
            }
        }
    }
    return;
}

int32_t class_14663cd20::vf8(struct s_140d46990_1 *a2)
{
    struct s_140d46990_1 *rsi;
    uint32_t v1, v5, v7;
    struct s_140d46990_1 *v2;
    struct s_140d46990_32 *v3, *v4, *v11, *v12;
    struct s_14503e5c0_0 *v6;
    uint64_t v8, v9;
    struct s_140d46990_33 *v10;
    struct s_14503e5c0_0 *v13;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        if (__builtin_expect(!!((this->f0x8_64 | this->f0x10_64) == 0), 1)) {
            this->f0x30_8 = this->f0x30_8 | 2;
            return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
        if ((this->f0x30_8 & 2) == 0) {
            this->f0x30_8 = this->f0x30_8 | 2;
            return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_140d46990_1 *)sub_140d46c20(((struct s_140d46c20_0 *)(*(uint64_u *)(this->f0x18_64 + 32) + 200)), 2);
        v3 = (struct s_140d46990_32 *)this->f0x18_64;
        v2->f0x8_32 = 1;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        v4 = (struct s_140d46990_32 *)v2->f0x10_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_145189ef0(v4);
        }
        v2->f0x10_64 = (uint64_t)v3;
        v2->f0x20_64 = a2->f0x0_64;
        v2->f0x28_32 = a2->f0x8_32;
        v2->f0x2c_8 = a2->f0xc_8;
        v2->f0x30_8 = a2->f0x10_8;
        v2->f0x31_8 = a2->f0x11_8;
        v2->f0x32_8 = a2->f0x12_8;
        v2->f0x33_8 = a2->f0x13_8;
        v2->f0x58_64 = 0;
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140ea94a0(((char *)((void *)v2)) + 24);
            v2->f0x18_64 = 0;
            a2 = ((struct s_140d46990_1 *)(((char *)((void *)v2)) + 24));
        }
        v5 = v2->f0x38_32;
        if ((v5 & 0x1e) > 9) {
            if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)v2)) + 56)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)v2)) + 56)));
            }
            a2 = v2;
        }
        v2->f0x38_8 = v2->f0x38_8 & 0xe0;
        v6 = (struct s_14503e5c0_0 *)v2->f0x60_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_14503e5c0(v6);
            a2 = v2;
        }
        v2->f0x60_64 = 0;
        rsi = a2;
        this->f0x30_8 = this->f0x30_8 | 2;
        v7 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    } else {
        if (v1 == 0x1000013) {
            v7 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            if ((this->f0x8_64 | this->f0x10_64) == 0) {
                return v7;
            }
            v8 = 200;
            v9 = 5;
        } else {
            if (__builtin_expect(!!(v1 + 0xfeffffeb >= 2), 0)) {
                return 0;
            }
            v7 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            if ((this->f0x8_64 | this->f0x10_64) == 0) {
                return v7;
            }
            v8 = 200;
            v9 = 3;
        }
        v10 = (struct s_140d46990_33 *)sub_140d46c20(((struct s_140d46c20_0 *)(v8 + *(uint64_u *)(this->f0x18_64 + 32))), v9);
        v11 = (struct s_140d46990_32 *)this->f0x18_64;
        v10->f0x8_32 = 1;
        if (v11 != NULL) {
            v11->f0x8_32 = v11->f0x8_32 + 1;
        }
        v12 = (struct s_140d46990_32 *)v10->f0x10_64;
        if (v12 != NULL) {
            sub_145189ef0(v12);
        }
        v10->f0x10_64 = (uint64_t)v11;
        v10->f0x20_64 = a2->f0x0_64;
        v10->f0x28_32 = a2->f0x8_32;
        v10->f0x2c_8 = a2->f0xc_8;
        v10->f0x30_8 = a2->f0x10_8;
        v10->f0x31_8 = a2->f0x11_8;
        v10->f0x32_8 = a2->f0x12_8;
        v10->f0x33_8 = a2->f0x13_8;
        v10->f0x58_64 = 0;
        if (v10->f0x18_64 != 0) {
            sub_140ea94a0(((char *)((void *)v10)) + 24);
            v10->f0x18_64 = 0;
        }
        sub_14041fc70(((struct s_14041fc70_0 *)(((char *)((void *)v10)) + 56)));
        v13 = (struct s_14503e5c0_0 *)v10->f0x60_64;
        if (v13 != NULL) {
            sub_14503e5c0(v13);
        }
        v10->f0x60_64 = 0;
    }
    return v7;
}

void *sub_140d46c20(struct s_140d46c20_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;

    v1 = (void *)sub_140d46c80(((struct s_140d46c80_0 *)(a1)));
    v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 24;
    v3 = ((char *)(v2)) + 8;
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        *(uint64_u *)v1 = *(uint64_u *)v4;
        *(ptr_u *)v4 = v1;
        v5 = *(uint64_u *)v1;
    } else {
        v5 = *(uint64_u *)v2;
        *(uint64_u *)v1 = v5;
        *(ptr_u *)v2 = v1;
    }
    *(ptr_u *)v3 = v1;
    if (v5 == 0) {
        *(ptr_u *)(((char *)(v2)) + 16) = v1;
    }
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    return v1;
}

void *sub_140d46c80(struct s_140d46c80_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1->f0xc0_64;
        v1 = (void *)VCALL(v2, 10)(v2, 104, 0);
        if (v1 != NULL) {
            *(uint128_u *)(((char *)(v1)) + 24) = 0;
            *(uint64_u *)(((char *)(v1)) + 37) = 0;
            *(uint32_u *)(((char *)(v1)) + 48) = 0xff00;
            *(uint64_u *)(((char *)(v1)) + 64) = 0;
            *(uint64_u *)v1 = 0;
            *(uint32_u *)(((char *)(v1)) + 8) = 0;
            *(uint64_u *)(((char *)(v1)) + 16) = 0;
            *(uint32_u *)(((char *)(v1)) + 56) = 0;
            *(uint128_u *)(((char *)(v1)) + 88) = 0;
        }
    } else {
        a1->f0xb0_64 = *(uint64_u *)v1;
        *(uint64_u *)v1 = 0;
        a1->f0xb8_32 = a1->f0xb8_32 - 1;
    }
    return v1;
}

void class_14663cd20::sub_140d46d00()
{
    struct s_140d46d00_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v11, v13, v14;
    void *v3, *v12;
    struct class_1466357b0 *v4;
    struct s_140d46d00_34 *v5;
    uint32_t v6, v15, v16, v18;
    struct s_140d46d00_35 *v17;
    uint8_t local_89;
    uint8_t local_88[24];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;

    if (__builtin_expect(!!((uint16_t)((uint32_t)*(uint16_u *)(this->f0x18_64 + 136) & 3) != 1), 1)) {
        return;
    }
    if (sub_140d46f70(((struct s_140d047b0_0 *)(this))) == 0) {
        return;
    }
    v1 = (struct s_140d46d00_32 *)sub_140d052c0(((struct class_14663d2d0 *)(*(uint64_u *)(this->f0x18_64 + 56))));
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = v1->f0x8_64;
    }
    v3 = (void *)(((uint8_t)v2 & 1) == 0 ? v2 : v2 - 1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct class_1466357b0 *)this->f0x18_64;
    v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(v4->f0x20_64 + 136)));
    sub_140ea99f0(((struct s_140d047b0_32 *)(v4)), &local_68);
    sub_140ea9340(((struct s_140ea9340_0 *)(local_88)), &local_68);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_60)), ((struct s_14059c4b0_33 *)(v5->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_88)));
    v6 = *(uint32_u *)local_88;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    VCALL(v3, 4)(v3, &local_89, local_60, local_88);
    if (__builtin_expect(!!(local_89 == 0), 0)) {
        if (v5->f0xb8_8 != 0) {
            sub_14571e570(v5);
            v7 = v1->f0x18_64 + 136;
            *(uint16_u *)v7 = *(uint16_u *)v7 | 0x20;
        } else {
            v8 = v1->f0x18_64 + 136;
            *(uint16_u *)v8 = *(uint16_u *)v8 | 0x20;
        }
    } else if ((*(uint32_u *)local_88 & 0x1f) == 12) {
        v9 = *(uint64_u *)&local_88[16];
        v10 = this->f0x10_64;
        if (v10 == 0) {
            v10 = this->f0x8_64;
        }
        if (v9 == (((uint8_t)v10 & 1) == 0 ? v10 : v10 - 1)) {
            v11 = v1->f0x10_64;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v11 = v1->f0x8_64;
            }
            v12 = (void *)(((uint8_t)v11 & 1) == 0 ? v11 : v11 - 1);
            if (v12 != NULL) {
                sub_140d08860();
                VCALL(v12, 3)(v12, &local_89, local_60, &g_149e31288);
                if (__builtin_expect(!!(local_89 == 0), 0)) {
                    if (v5->f0xb8_8 != 1) {
                        v13 = v1->f0x18_64 + 136;
                        *(uint16_u *)v13 = *(uint16_u *)v13 | 0x20;
                    } else {
                        sub_14571e570(v5);
                        v14 = v1->f0x18_64 + 136;
                        *(uint16_u *)v14 = *(uint16_u *)v14 | 0x20;
                    }
                }
            }
        }
    }
    v15 = *(uint32_u *)local_88;
    if (__builtin_expect(!!((v15 & 0x1e) >= 10), 1)) {
        if (__builtin_expect(!!((v15 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v16 = local_50;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_50)));
        }
    }
    sub_140a86af0(local_58);
    v17 = (struct s_140d46d00_35 *)local_68;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v17, __noarg);
    }
    return;
}
