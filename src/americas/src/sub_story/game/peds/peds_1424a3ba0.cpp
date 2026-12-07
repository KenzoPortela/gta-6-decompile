#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a3ba0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_1409f4410.h"
#include "americas/src/sub_story/game/camera/camera_140ea1dc0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/animation/animation_141371020.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f240.h"
#include "americas/src/sub_story/game/frontend/frontend_141618230.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_1419b3660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a3ba0(uint64_t a1, struct s_1424a3bb0_0 *a2)
{
    sub_1424a3bb0(a2); return;
}

void sub_1424a3bb0(struct s_1424a3bb0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6, *v10;
    uint16_t v5, v9;
    uint64_t v7, v8, v11, v12;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x68_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = a1->f0x22_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x18_64;
        v7 = (uint32_t)v5 << 4;
        v8 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v6)) + v8 + 8))));
            v8 = v8 + 16;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v9 = a1->f0xa_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1->f0x0_64;
    v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
    v12 = 0;
    do {
        sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v10)) + v12 + 8))));
        v12 = v12 + 24;
    } while (v11 != v12);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3c90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689b1f0));
}

struct class_14659e650 *sub_1424a3ca0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689b140));
}

struct s_140ea1dd0_0 *sub_1424a3cb0(void)
{
    struct s_140ea1dd0_0 *v1;

    v1 = (struct s_140ea1dd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_140ea1dd0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1424a3ce0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689b088));
}

struct s_14151f240_0 *sub_1424a3cf0(void)
{
    struct s_14151f240_0 *v1;

    v1 = (struct s_14151f240_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14151f240(v1);
    }
    return v1;
}

void sub_1424a3d20(uint64_t a1, struct s_14151f240_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14151f240(a2); return;
}

struct class_14659e650 *sub_1424a3d30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689afc8));
}

struct s_1424a3dc0_0 *sub_1424a3d40(void)
{
    struct s_1424a3dc0_0 *v1;

    v1 = (struct s_1424a3dc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1424a3dc0(v1);
    }
    return v1;
}

void sub_1424a3d70(uint64_t a1, struct s_1424a3dc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1424a3dc0(a2); return;
}

void sub_1424a3d80(uint64_t a1, struct s_1424a3d90_0 *a2)
{
    sub_1424a3d90(a2); return;
}

void sub_1424a3d90(struct s_1424a3d90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14055dec0(((void *)(a1->f0x10_64))); return;
}

struct s_1424a3dc0_0 *sub_1424a3dc0(struct s_1424a3dc0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1409f4410(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0x18_64 = 0;
    return a1;
}

struct class_14659e650 *sub_1424a3df0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ae80));
}

void sub_1424a3e00(uint64_t a1, struct s_1424a3e00_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 24))));
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3e50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ad00));
}

struct s_1419b3670_0 *sub_1424a3e60(void)
{
    struct s_1419b3670_0 *v1;

    v1 = (struct s_1419b3670_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1419b3670(v1);
    }
    return v1;
}

void sub_1424a3e90(uint64_t a1, struct s_1424a3e90_1 *a2)
{
    sub_140164010(((void *)(a2->f0x18_64))); return;
}

void sub_1424a3ea0(uint64_t a1, struct class_1461f5d40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461f5d40 *)(a2))->ctor(); return;
}

struct class_1461f5d10 *class_1461f5d10::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1461f5d10_vtbl *)((void *)&g_1461f5ce0));
    sub_14055dec0(((void *)(this->f0x288_64)));
    v1 = this->f0x1f2_16;
    if (v1 != 0) {
        v2 = this->f0x1e8_64;
        v3 = (uint64_t)v1 * 176;
        v4 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v2 + v4)));
            v4 = v4 + 176;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

int8_t class_1461f5ce0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb41d98b4) | (a2 == 0x77b14c55);
}

void *sub_1424a3f60(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77b14c55;
    return a2;
}

void *sub_1424a3f70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb41d98b4;
    return a2;
}

struct class_1465a1960 *class_1461f5d10__vf4(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_14689aa50));
}

void sub_1424a3f90(struct s_1424a3f90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14055dec0(((void *)(a1->f0x48_64))); return;
}

void class_1461f5cb0::dtor()
{
    void *v1, *v4, *v11, *v15, *v23, *v27, *v31, *v35;
    struct s_1424a3fc0_32 *v2;
    uint16_t v3, v10, v14, v18, v22, v26, v30, v34;
    uint64_t v5, v6, v9, v12, v13, v16, v17, v19, v20, v21, v24, v25, v28, v29, v32, v33, v36, v37;
    struct s_1424a3fc0_33 *v7;
    struct s_1424a3fc0_34 *v8;

    this->vt = ((struct class_1461f5cb0_vtbl *)((void *)&g_1461f5cb0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1424a3fc0_32 *)this->f0x158_64;
    if (v2 != NULL) {
        v3 = v2->f0x12_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = (uint32_t)v3 << 5;
            v6 = 0;
            do {
                sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v4)) + v6 + 8))));
                v6 = v6 + 32;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    v7 = (struct s_1424a3fc0_33 *)this->f0x1c0_64;
    if (v7 != NULL) {
        sub_140164010(((void *)(v7->f0x20_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
    }
    v8 = (struct s_1424a3fc0_34 *)this->f0x1c8_64;
    if (v8 != NULL) {
        sub_140164010(((void *)(v8->f0x20_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
    }
    this->f0x184_32 = 0;
    v9 = this->f0x188_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    v10 = this->f0x17a_16;
    if (v10 != 0) {
        v11 = (void *)this->f0x170_64;
        v12 = (uint32_t)v10 << 4;
        v13 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v11)) + v13 + 8))));
            v13 = v13 + 16;
        } while (v12 != v13);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v14 = this->f0x16a_16;
    if (v14 != 0) {
        v15 = (void *)this->f0x160_64;
        v16 = (uint32_t)v14 << 4;
        v17 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v15)) + v17 + 8))));
            v17 = v17 + 16;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v18 = this->f0x152_16;
    if (v18 != 0) {
        v19 = this->f0x148_64;
        v20 = (uint64_t)v18 * 120;
        v21 = 0;
        do {
            sub_1424a3bb0(((struct s_1424a3bb0_0 *)(v19 + v21)));
            v21 = v21 + 120;
        } while (v20 != v21);
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    sub_14055dec0(((void *)(this->f0x130_64)));
    sub_14055dec0(((void *)(this->f0x120_64)));
    sub_14055dec0(((void *)(this->f0x110_64)));
    sub_14055dec0(((void *)(this->f0x100_64)));
    sub_14055dec0(((void *)(this->f0xf0_64)));
    sub_14055dec0(((void *)(this->f0xe0_64)));
    sub_14055dec0(((void *)(this->f0xd0_64)));
    v22 = this->f0xc2_16;
    if (v22 != 0) {
        v23 = (void *)this->f0xb8_64;
        v24 = (uint32_t)v22 << 4;
        v25 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v23)) + v25 + 8))));
            v25 = v25 + 16;
        } while (v24 != v25);
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
    }
    v26 = this->f0xb2_16;
    if (v26 != 0) {
        v27 = (void *)this->f0xa8_64;
        v28 = (uint32_t)v26 << 4;
        v29 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v27)) + v29 + 8))));
            v29 = v29 + 16;
        } while (v28 != v29);
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
    sub_14055dec0(((void *)(this->f0xa0_64)));
    v30 = this->f0x92_16;
    if (v30 != 0) {
        v31 = (void *)this->f0x88_64;
        v32 = (uint32_t)v30 << 4;
        v33 = 0;
        do {
            sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v31)) + v33 + 8))));
            v33 = v33 + 16;
        } while (v32 != v33);
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
    }
    v34 = this->f0x82_16;
    if (v34 == 0) {
        sub_14055dec0(((void *)(this->f0x70_64))); return;
    }
    v35 = (void *)this->f0x78_64;
    v36 = (uint32_t)v34 << 4;
    v37 = 0;
    do {
        sub_14055dec0(((void *)(*(uint64_u *)(((char *)(v35)) + v37 + 8))));
        v37 = v37 + 16;
    } while (v36 != v37);
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    sub_14055dec0(((void *)(this->f0x70_64))); return;
}
