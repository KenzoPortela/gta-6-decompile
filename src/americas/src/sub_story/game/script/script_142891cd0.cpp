#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142891cd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/script/script_142891c70.h"
#include "americas/src/sub_story/game/network/network_142f62e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fa9e0 *class_1462fa9e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1462fa9e0::vf1()
{
    struct s_142891d00_32 *v1;
    uint64_t v2, v4, v7;
    int32_t v3;
    uint32_t v5, v10;
    void *v6, *v9;
    uint16_t v8;

    this->f0x8_32 = 1;
    v1 = ((struct s_140245e50_32 *)(*(ptr_u *)&g_1492e0468));
    v2 = this->f0x10_64;
    v3 = v1->f0x4c_32;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = sub_144d9c140(8, (int64_t)v3 << 3);
    this->f0x1a_16 = v3;
    this->f0x10_64 = v4;
    v5 = 0;
    do {
        v6 = (void *)sub_1409a68c0(v1->f0x4c_32, ((void *)(v1->f0x50_64)), v5);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this, v6)   == 0) goto continue_b7;
        v7 = VCALL(v6, 6)(v6);
        if (v7 != 0) {
            v9 = (void *)this->f0x10_64;
            v8 = this->f0x18_16;
            this->f0x18_16 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)v8 << 3)) = v7;
        }
    continue_b7:
        v10 = v5 + 1;
        v5 = v10;
    } while ((uint32_t)v3 != v5);
    return;
}

uint64_t class_1462fa9e0::vf2()
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_142891dc0_32 *v6;
    struct s_142891dc0_33 *v7;

    v1 = (void *)this->vt->vf9(this);
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)this->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b5;
        v7 = ((struct s_140245e50_32 *)(*(ptr_u *)&g_1492e0468));
        v1 = (void *)sub_142f62e00(v7->f0x4c_32, ((void *)(v7->f0x50_64)), v6->f0x8_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v1 = (void *)VCALL(v1, 7)(v1, v6);
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return (uint64_t)v1;
}

void class_1462fa9e0::vf3()
{
    uint16_t v1;
    void *v2, *v7;
    struct s_142891e30_32 *v3;
    uint64_t v4, v5;
    struct s_142891e30_33 *v6;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((struct s_140245e50_32 *)(*(ptr_u *)&g_1492e0468));
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        if (v6 == NULL) goto continue_b5;
        v7 = (void *)sub_142f62e00(v3->f0x4c_32, ((void *)(v3->f0x50_64)), v6->f0x8_32);
        if (v7 != NULL) {
            VCALL(v7, 9)(v7, v6);
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

struct class_14659e650 *class_1462fbb40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692e2f8));
}

void class_1462fbb40::vf9()
{
    ((struct class_1462fa9e0 *)((struct class_1462fa9e0 *)this))->vf9(); return;
}

int8_t class_1462fa9e0__vf10(uint64_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a2, 11)(a2, 3);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void class_1462fa9e0::vf9()
{
    struct s_142891ef0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = ((struct s_140245e50_32 *)(*(ptr_u *)&g_1492e0468));
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)sub_14080bb30(v1->f0x4c_32, ((void *)(v1->f0x50_64)), v3);
        if (v4 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   != 0) {
            VCALL(v4, 4)(v4, 0);
        }
    continue_b5:
        v5 = v3 + 1;
        v3 = v5;
    } while (v2 != v3);
    return;
}

void class_1462fa9e0::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1462fa9e0_vtbl *)((void *)&g_1462fa9e0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

struct class_14659e650 *class_1462fa9e0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692e2d0));
}

struct class_1462fa9e0 *sub_142891fe0(void)
{
    struct class_1462fa9e0 *v1;

    v1 = (struct class_1462fa9e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fa9e0_vtbl *)((void *)&g_1462fa9e0));
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142892020(uint64_t a1, struct class_1462fa9e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fa9e0_vtbl *)((void *)&g_1462fa9e0));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
