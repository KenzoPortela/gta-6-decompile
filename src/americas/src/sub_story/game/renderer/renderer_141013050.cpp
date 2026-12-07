#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/camera/camera_142762950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/task/ai_145729100.h"

uint64_t sub_141013050(struct s_141013050_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_141013050_32 *v3;

    if (__builtin_expect(!!(a1->f0x0_32 - 1 < 3), 0)) {
        sub_145729100(a1);
    }
    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x0_64 = 0x1ffff00000000;
        return 0x1ffff00000000;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        a1->f0x0_64 = 0x1ffff00000000;
        return 0x1ffff00000000;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                sub_1410130f0(v6 + (uint32_t)v2 * v3->f0x8_32);
            }
        }
    }
    a1->f0x0_64 = 0x1ffff00000000;
    return 0x1ffff00000000;
}

void sub_1410130f0(uint64_t a1)
{
    void *v1;
    struct s_1410130f0_32 *v2;

    if (a1 != 0) {
        v1 = (void *)sub_144e3bfa0(((void *)(a1)));
        v2 = (struct s_1410130f0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14788f87c);
        if (v2 != NULL) {
            sub_141013150(v2);
            if (__builtin_expect(!!(v2->f0x18_32 == 0), 1)) {
                sub_141013170(sub_144e3bfa0(((void *)(a1))), v2); return;
            }
        }
    }
    return;
}

void sub_141013150(struct s_141013150_0 *a1)
{
    int32_t v1;
    struct s_1410131b0_0 *v2;

    v1 = a1->f0x18_32;
    if (v1 >= 1) {
        a1->f0x18_32 = v1 - 1;
        v2 = (struct s_1410131b0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_1410131b0(v2); return;
        }
    }
    return;
}

uint64_t sub_141013170(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1410134c0(a1, a2);
    if (__builtin_expect(!!(a2 == NULL || (uint8_t)v1 == 0), 0)) {
        return v1;
    }
    return VCALL(a2, 0)(a2, 1);
}

void sub_1410131b0(struct s_1410131b0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v6;
    struct s_145483220_0 *v3;
    struct s_1410131b0_32 *v5;
    uint64_t v7;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x8_32;
    v3 = (struct s_145483220_0 *)a1->f0x0_64;
    v4 = (uint32_t)sub_142762950(v3, v2);
    if (v4 == 1) {
        a1->f0xc_32 = v1 - 1;
        if (v1 == 1) {
            sub_145483220(v3, 12, 0, 0); return;
        }
    } else if (v4 == 0) {
        a1->f0xc_32 = v1 - 1;
        if (v1 == 1) {
            v5 = (struct s_1410131b0_32 *)sub_144ded1e0(&g_14a024230);
            v6 = v2 & 0x3fffff;
            v7 = v5->f0x18_64 + ((uint64_t)(v6 != 0x3fffff ? v6 : 0xffffffff) << 1);
            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xffdf;
        }
    }
    return;
}

struct class_1462e77d0 *class_1462e77d0::vf0(uint32_t a2)
{
    struct s_141013250_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f868));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1462e77d0::ctor()
{
    struct s_141013330_32 *v1, *v2, *v3;

    this->vt = ((struct class_1462e77d0_vtbl *)((void *)&g_1462e77d0));
    v1 = (struct s_141013330_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 == 4) {
            v1->f0x100_8 = v1->f0x100_8 & 0xfb;
            v1 = (struct s_141013330_32 *)this->f0x8_64;
        }
        v1->f0x31_8 = v1->f0x31_8 & 0x7f;
    }
    while ((int32_t)this->f0x18_32 > 0) {
        sub_141013150(this);
    }
    sub_1410133e0(((struct s_1410131b0_0 *)(this->f0x10_64)));
    this->f0x10_64 = 0;
    if (__builtin_expect(!!(this->f0x8_64 == 0), 1)) {
        this->f0x8_64 = 0;
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_141013330_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_141013330_32 *)this->f0x8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v3)), ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    return;
}

void sub_1410133e0(struct s_1410133e0_0 *a1)
{
    struct s_1410133e0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0xc_32 != 0) {
        return;
    }
    sub_141013690(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f8a8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

int8_t sub_1410134c0(void *a1, void *a2)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    struct s_1410134c0_32 *v2, *v3;
    void *v4;
    struct s_1410134c0_33 *v5;
    uint64_t v9, v11, v13, v15, v16, v17;
    bool v14;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (!(v1 > 61)) {
        if (__builtin_expect(!!(!((*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2) + 8) >> (v1 & 0x1f)) & 1)), 1)) {
            return 0;
        }
        v2 = ((struct s_1410134c0_32 *)(*(ptr_u *)a1));
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v2 = ((struct s_1410134c0_32 *)(*(ptr_u *)a1));
        if (v2 == NULL) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v2->f0x0_64 != (uint64_t)a2), 0)) {
        for (;;) {
            v3 = (struct s_1410134c0_32 *)v2->f0x8_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                return 0;
            }
            if (v3->f0x0_64 != (uint64_t)a2) {
                v2 = v3;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v2)) + 8;
        v2 = v3;
    } else {
        v4 = a1;
    }
    *(uint64_u *)v4 = v2->f0x8_64;
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
    v6 = ((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
        sub_140189080(v5, v2);
    }
    v15 = VCALL(a2, 1)(a2);
    v16 = (uint32_t)v15 >> 5;
    v17 = (uint64_t)a1 + (v16 << 2) + 8;
    *(uint32_u *)v17 = *(uint32_u *)v17 & rol32(0xfffffffe, (uint8_t)v15 & 0x1f);
    return 1;
}

int32_t class_1462e77d0__vf1(void)
{
    return *(uint32_u *)&g_14788f87c;
}

int32_t class_1463091a0__vf1(void)
{
    return *(uint32_u *)&g_14aae383c;
}

struct class_146208550 *class_146208550::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146208550_vtbl *)((void *)&g_146208550));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_141013690(struct s_141013690_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0xc_32 > 0), 0)) {
        for (;;) {
            sub_1410131b0(a1);
            if ((int32_t)a1->f0xc_32 < 1) break;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x3fffff;
    return;
}
