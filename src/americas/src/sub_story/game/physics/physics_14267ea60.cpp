#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22c20.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/scene/scene_1415844d0.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/physics/physics_141f96390.h"
#include "americas/src/sub_story/game/physics/physics_141f963c0.h"
#include "americas/src/sub_story/game/physics/physics_14267e970.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/physics/physics_145cbfd70.h"

void class_1462084f8::sub_14267ea60(uint32_t a2)
{
    if (sub_140f22c30(this->f0x10_32) != 0) {
        if ((uint8_t)sub_140f22c20(this->f0x14_8, 4) != 0) {
            this->f0x18_32 = a2;
        }
    }
    return;
}

int32_t sub_14267ea90(void *a1, uint32_t a2)
{
    void *v1;
    struct s_14198c9e0_0 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14198c9e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 == NULL) {
        return 0;
    }
    return sub_14267ead0(v2, a2);
}

int8_t sub_14267ead0(struct s_14198c9e0_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_14198c9e0(a1, a2) != 0;
    return v1;
}

int8_t sub_14267eaf0(uint64_t a1, uint32_t a2)
{
    void *v1, *v3;
    struct s_14267eaf0_32 *v2;

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_14267eaf0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 != NULL) {
        sub_14267eb50(v2, a2);
        if (v2->f0x10_16 == 0) {
            v3 = (void *)sub_144e3bfa0(((void *)(a1)));
            sub_145248740(v3, *(uint32_u *)&g_149dc6254);
        }
    }
    return v2 != NULL;
}

void sub_14267eb50(struct s_14267eb50_0 *a1, uint32_t a2)
{
    struct s_14267eb50_32 *v1, *v2, *v3;
    uint64_t v4;

    v1 = (struct s_14267eb50_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 != a2) {
        v2 = v1;
        for (;;) {
            v3 = (struct s_14267eb50_32 *)v2->f0x8_64;
            if (v3 == NULL) {
                return;
            }
            if (v3->f0x10_32 != a2) {
                v2 = v3;
            } else {
                break;
            }
        }
        v4 = v3->f0x8_64;
        if (v1 == v3) {
            a1->f0x8_64 = v4;
        }
        v2->f0x8_64 = v4;
        v1 = v3;
    } else {
        a1->f0x8_64 = v1->f0x8_64;
    }
    if ((int8_t)v1->f0x14_8 <= -1) {
        a1->f0x12_16 = a1->f0x12_16 - 1;
    }
    VCALL(v1, 0)(v1, 1);
    a1->f0x10_16 = a1->f0x10_16 - 1;
    return;
}

struct class_146208500 *class_146208500::ctor_2()
{
    this->vt = ((struct class_146208500_vtbl *)((void *)&g_146208500));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

int32_t class_146208500__vf1(void)
{
    return *(uint32_u *)&g_149dc6254;
}

void class_146208500::sub_14267ebf0(uint32_t a2, uint8_t a3)
{
    struct class_1462084f8 *v1;
    struct s_14267ebf0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct class_1462084f8 *)sub_14198c9e0(((struct class_1462084f8 *)(this)), a2);
    if (v1 != NULL) {
        ((struct class_1462084f8 *)(v1))->sub_141f96390(a3); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1070));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((struct class_1462084f8 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1462084f8 *)(v1))->ctor_2(a2);
            this->sub_14267ecb0(v1);
            ((struct class_1462084f8 *)(v1))->sub_141f96390(a3); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void class_146208500::sub_14267ecb0(struct class_1462084f8 *a2)
{
    a2->f0x8_64 = this->f0x8_64;
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = this->f0x10_16 + 1;
    if ((int8_t)a2->f0x14_8 < 0) {
        this->f0x12_16 = this->f0x12_16 + 1;
    }
    return;
}

void class_146208500::sub_14267ecd0(uint32_t a2, uint32_t a3)
{
    struct class_1462084f8 *v1;
    struct s_14267ecd0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct class_1462084f8 *)sub_14198c9e0(((struct class_1462084f8 *)(this)), a2);
    if (v1 != NULL) {
        ((struct class_1462084f8 *)(v1))->sub_141f963c0(a3); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1070));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((struct class_1462084f8 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1462084f8 *)(v1))->ctor_2(a2);
            this->sub_14267ecb0(v1);
            ((struct class_1462084f8 *)(v1))->sub_141f963c0(a3); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void class_146208500::sub_14267ed90(uint32_t a2, uint64_t a3)
{
    struct class_1462084f8 *v1;
    struct s_14267ed90_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct class_1462084f8 *)sub_14198c9e0(((struct class_1462084f8 *)(this)), a2);
    if (v1 != NULL) {
        ((struct class_1462084f8 *)(v1))->sub_145cbfd70(a3); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1070));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((struct class_1462084f8 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1462084f8 *)(v1))->ctor_2(a2);
            this->sub_14267ecb0(v1);
            ((struct class_1462084f8 *)(v1))->sub_145cbfd70(a3); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void class_146208500::sub_14267ee60(uint32_t a2, void *a3)
{
    struct class_1462084f8 *v1;
    struct s_14267ee60_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct class_1462084f8 *)sub_14198c9e0(((struct class_1462084f8 *)(this)), a2);
    if (v1 != NULL) {
        ((struct class_1462084f8 *)(v1))->sub_14267ea60(*(uint32_u *)a3); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1070));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((struct class_1462084f8 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1462084f8 *)(v1))->ctor_2(a2);
            this->sub_14267ecb0(v1);
            ((struct class_1462084f8 *)(v1))->sub_14267ea60(*(uint32_u *)a3); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
