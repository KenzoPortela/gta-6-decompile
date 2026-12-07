#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7a360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/audio/audio_140c7a950.h"
#include "americas/src/sub_story/game/streaming/streaming_140c7a9e0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140c7a360(struct s_140c7a360_0 *a1, uint32_t a2, struct class_1465a8df0 *a3)
{
    uint32_t v1, v5, v9, v10, v11, v13, v15;
    void *v2;
    uint64_t v3, v4, v6, v12, v14, v16;
    int8_t v7;
    struct s_140c7a360_32 *v8;
    bool v17;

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
    v5 = a2 & 0x1ffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v5 + 70) << 1)) = 0xffff;
    v7 = *(uint8_t *)(g_14abbf424 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v7) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 169);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    ((struct class_1465a8df0 *)(a3))->ctor_3();
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab218));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v12 = v8->f0x20_64;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        v4 = v17 ? v12 : v16;
        if (v12 != v16) {
            v12 = v4;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        return sub_140189080(v8, a3);
    }
    return v4;
}

void sub_140c7a500(struct s_140c7a500_0 *a1, struct s_140c7a500_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_14993395c;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149933960;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    ((struct class_146377e70 *)((struct class_146377e70 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146377e70::vf2()
{
    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    this->f0xdb1_8 = 1;
    return;
}

void sub_140c7a5b0(struct s_140c7a5b0_0 *a1, uint64_t a2)
{
    struct s_140c7a5b0_33 *v1;
    struct s_140c7a5b0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 61) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 480)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab798));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140c7a5f0(struct s_140c7a5f0_0 *a1, uint64_t a2)
{
    struct s_140c7a5f0_33 *v1;
    struct s_140c7a5f0_34 *v2;
    struct s_140c7a5f0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 170) {
        return;
    }
    v1 = ((struct s_140c7a5f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1352)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c7a5f0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab218));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140c7a5f0_34 *)v1->f0x10_64;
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

void class_1465a8df0::ctor_3()
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v4, v5, v14, v19, v21, v22, v31, v36, v37;
    uint32_t v3, v11, v12, v18, v20, v28, v29, v35;
    void *v6, *v7, *v9, *v13, *v15, *v23, *v24, *v26, *v30, *v32;
    int32_t v8, v16, v25, v33;
    struct s_1452e2b10_0 *v10;
    struct s_1450cb0e0_0 *v17;
    struct s_1452e2b10_0 *v27;
    struct s_1450cb0e0_0 *v34;

    v1 = (struct s_1452e2b10_0 *)this->f0xda0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xd98_16);
    }
    this->f0xda0_64 = 0;
    ((struct class_1463cbe70 *)((struct class_1463cbe70 *)((uint64_t)this + 1600)))->dtor();
    v2 = this->f0x628_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 1495) & 0xfffffffffffffff0);
    }
    v3 = this->f0x4bc_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            v6 = ((char *)((void *)this)) + v5;
            v7 = ((char *)(v6)) + 1220;
            v8 = *(uint32_u *)v7;
            if (v8 >= 0) goto continue_b6;
            v9 = ((char *)(v6)) + 1232;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 == NULL) {
                v11 = v8;
            } else {
                sub_1452e2b10(v10, *(uint16_u *)(((char *)(v6)) + 1224));
                v11 = *(uint32_u *)v7;
            }
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v7 = v11 & 0x7fffffff;
        continue_b6:
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    this->f0x4b8_64 = 8;
    v12 = this->f0x3d4_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = ((char *)((void *)this)) + 992;
        v14 = (uint64_t)v12 << 4;
        for (;;) {
            v15 = ((char *)(v13)) - 4;
            v16 = *(uint32_u *)v15;
            if (__builtin_expect(!!(v16 < 0), 0)) {
                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                if (v17 == NULL) {
                    v18 = v16;
                } else {
                    sub_1450cb0e0(v17, v13);
                    v18 = *(uint32_u *)v15;
                }
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v15 = v18 & 0x7fffffff;
            }
            v13 = ((char *)(v13)) + 16;
            v19 = v14 - 16;
            if (v14 == 16) break;
            v14 = v19;
        }
    }
    this->f0x3d0_64 = 14;
    v20 = this->f0x28c_32;
    if (v20 != 0) {
        v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
        v22 = 0;
        do {
            v23 = ((char *)((void *)this)) + v22;
            v24 = ((char *)(v23)) + 660;
            v25 = *(uint32_u *)v24;
            if (v25 >= 0) goto continue_b15;
            v26 = ((char *)(v23)) + 672;
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
            if (v27 == NULL) {
                v28 = v25;
            } else {
                sub_1452e2b10(v27, *(uint16_u *)(((char *)(v23)) + 664));
                v28 = *(uint32_u *)v24;
            }
            *(uint64_u *)v26 = 0;
            *(uint32_u *)v24 = v28 & 0x7fffffff;
        continue_b15:
            v22 = v22 + 24;
        } while (v21 != v22);
    }
    this->f0x288_64 = 8;
    v29 = this->f0x1a4_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = ((char *)((void *)this)) + 432;
        v31 = (uint64_t)v29 << 4;
        for (;;) {
            v32 = ((char *)(v30)) - 4;
            v33 = *(uint32_u *)v32;
            if (v33 < 0) {
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
                if (v34 == NULL) {
                    v35 = v33;
                } else {
                    sub_1450cb0e0(v34, v30);
                    v35 = *(uint32_u *)v32;
                }
                *(uint64_u *)v30 = 0;
                *(uint32_u *)v32 = v35 & 0x7fffffff;
            }
            v30 = ((char *)(v30)) + 16;
            v36 = v31 - 16;
            if (v31 == 16) break;
            v31 = v36;
        }
    }
    this->f0x1a0_64 = 14;
    v37 = this->f0x100_64;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        ((fn_t)v37)(((uint64_t)this + 175) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1465a8df0_vtbl *)((void *)&g_1465a8df0));
    this->f0x40_64 = 4;
    this->f0x10_64 = 4;
    return;
}

void class_1463cbe70::dtor()
{
    this->vt = ((struct class_1463cbe70_vtbl *)((void *)&g_1463cbe70));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 1856)));
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 1456)))->dtor();
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 1056)))->dtor();
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 648)))->dtor();
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)((uint64_t)this + 248)))->dtor();
    sub_140c7a950(((struct class_1461fcc50 *)(this))); return;
}
