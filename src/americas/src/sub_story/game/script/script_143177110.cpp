#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143177110.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#include "americas/src/sub_story/game/animation/animation_1419315e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/peds/peds_141d8bba0.h"
#include "americas/src/sub_story/game/scene/scene_141dd6d40.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143177110(struct s_143177110_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v10, v11, v12, v13;
    struct s_143177110_32 *v4;
    void *v5, *v7;
    uint32_t v6, v8, v9;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142234c20_0 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 4) + 8)));
            if (v4 == NULL) goto continue_b14;
            v5 = (void *)v4->f0x20_64;
            v6 = v4->f0x1c_32;
            v7 = v5;
            v8 = v6;
            while (v8 != 0) {
                if (*(uint32_u *)v7 != 0) {
                    v9 = v8 - 1;
                    *(uint32_u *)v7 = 0;
                    v4->f0x1c_32 = v9;
                    v8 = v9;
                }
                v7 = ((char *)(v7)) + 8;
            }
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v4->f0x18_32 = 0;
            v4->f0x20_64 = 0;
            if (v4->f0x12_16 != 0) {
                v10 = v4->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
            v3 = a1->f0x20_16;
        continue_b14:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 56)));
    v11 = a1->f0x40_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x40_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 40)));
    v12 = a1->f0x30_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x30_64 = 0;
    if (a1->f0x22_16 != 0) {
        v13 = a1->f0x18_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void sub_143177220(struct s_143177220_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4;
    void *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)(a1->f0x8_64 + v3);
        if (v6 != NULL) {
            sub_140164010(((void *)(*(uint64_u *)v6)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1431772a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abc5b8));
}

struct s_1431772b0_16 *sub_1431772b0(void)
{
    struct s_1431772b0_16 *v1;

    v1 = (struct s_1431772b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1431772f0(uint128_t a1, struct s_1431772f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143177320(uint64_t a1, struct s_143177110_0 *a2)
{
    sub_143177110(a2); return;
}

uint64_t sub_143177330(uint32_t a1)
{
    uint16_t v1;
    struct s_143177330_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_148008a40;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148008a38));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143177330_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = v4->f0x8_64;
        if (v8 != 0) {
            return v8;
        }
    }
    return 0;
}

struct class_14659e650 *sub_1431773a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abc2c8));
}

void sub_1431773b0(uint64_t a1, struct s_1431773b0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6;

    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x1c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = v4 - 1;
            a2->f0x1c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    if (a2->f0x12_16 != 0) {
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143177410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abc130));
}

struct class_14659e650 *sub_143177420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abc030));
}

struct s_143177430_16 *sub_143177430(void)
{
    struct s_143177430_16 *v1;

    v1 = (struct s_143177430_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0x100000000;
    }
    return v1;
}

void sub_143177460(uint64_t a1, struct s_143177460_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0x100000000;
    }
    return;
}

struct class_14659e650 *sub_143177480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abbf40));
}

struct s_143177490_16 *sub_143177490(void)
{
    struct s_143177490_16 *v1;

    v1 = (struct s_143177490_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
    }
    return v1;
}

struct class_1463d2620 *sub_1431774c0(void)
{
    struct class_1463d2620 *v1;

    v1 = (struct class_1463d2620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1463d2620_vtbl *)((void *)&g_1463d2620));
    }
    return v1;
}

uint64_t class_1463d2620::vf2(struct s_1400262f0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    this->sub_143177530(&local_c, a2->f0x0_32, ((void *)(a2->f0x8_64)));
    v1 = local_c;
    if (v1 != 0) {
        v2 = sub_1431775b0(v1);
        if (v2 != 0) {
            return v2;
        }
    }
    return 0;
}

void class_1463d2620::sub_143177530(void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v5, v8;
    void *v2, *v7;
    uint64_t v4;
    uint8_t v6;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(((a3 == 0) | (v1 == 0)) != 0), 0)) {
        v2 = ((char *)((void *)this)) + 12;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return;
    }
    v3 = a3 - 1;
    v4 = v3 & v1;
    v5 = *(uint32_u *)(((char *)(a4)) + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == v1) | (v5 == 0)) == 0) {
        v7 = ((char *)(a4)) + 8;
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - (uint64_t)a4) >> 3) & v3;
            v8 = *(uint32_u *)(((char *)(a4)) + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != v1);
    }
    if (v6 != 0) {
        v2 = ((char *)(a4)) + (v4 << 3) + 4;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return;
    }
    v2 = ((char *)((void *)this)) + 12;
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return;
}

uint64_t sub_1431775b0(uint32_t a1)
{
    int16_t v1;
    struct s_1431775b0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148008a58;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_148008a50));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1431775b0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

struct class_1463d2600 *sub_143177620(void)
{
    struct class_1463d2600 *v1;

    v1 = (struct class_1463d2600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463cf700 *)((struct class_1463cf700 *)v1))->ctor();
        v1->vt = ((struct class_1463d2600_vtbl *)((void *)&g_1463d2600));
    }
    return v1;
}

void sub_143177660(uint64_t a1, struct s_143177220_0 *a2)
{
    sub_143177220(a2); return;
}
