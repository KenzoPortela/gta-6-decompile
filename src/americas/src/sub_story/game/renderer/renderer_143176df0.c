#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143176df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbcce0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143176df0(struct s_143176df0_0 *a1)
{
    struct s_143176e50_0 *v1;
    struct s_143176e50_0 *v2;

    v1 = (struct s_143176e50_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_143176e50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    v2 = (struct s_143176e50_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_143176e50(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48); return;
}

void sub_143176e50(struct s_143176e50_0 *a1)
{
    uint16_t v1, v4, v7, v10;
    uint64_t v2, v3, v6, v8, v9, v12, v13, v14;
    struct s_143176e50_32 *v5;
    struct s_143176e50_33 *v11;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0x12_16 != 0) {
                v6 = v5->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = a1->f0x10_16;
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = 8;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(ptr_u *)(a1->f0x20_64 + v8);
            if (v11 == NULL) goto continue_b15;
            if (v11->f0xa_16 != 0) {
                v12 = v11->f0x0_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            v10 = a1->f0x28_16;
        continue_b15:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v10);
    }
    if (a1->f0x2a_16 != 0) {
        v13 = a1->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x12_16 != 0) {
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14); return;
        }
    }
    return;
}

void sub_143176f40(struct s_143176f40_0 *a1)
{
    uint64_t v1;

    sub_143176f70();
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143176f70(void)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_148008c38;
    v2 = *(ptr_u *)&g_148008c30;
    if (v1 != 0) {
        v3 = 8;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(v2 + v3);
            if (v6 != NULL) {
                sub_140164010(*(uint64_u *)v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
                v5 = *(uint16_u *)&g_148008c38;
                v2 = *(ptr_u *)&g_148008c30;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148008c30 = 0;
    *(uint32_u *)&g_148008c38 = 0;
    *(uint8_t *)&g_148008c28 = 1;
    return;
}

struct class_14659e650 *sub_143177000(void)
{
    return *(ptr_u *)&g_146abcc10;
}

void sub_143177010(uint64_t a1, struct s_143176df0_0 *a2)
{
    sub_143176df0(a2); return;
}

struct class_14659e650 *sub_143177020(void)
{
    return *(ptr_u *)&g_146abcb28;
}

void sub_143177030(uint64_t a1, struct s_143176e50_0 *a2)
{
    sub_143176e50(a2); return;
}

struct class_14659e650 *sub_143177040(void)
{
    return *(ptr_u *)&g_146abc970;
}

struct class_14659e650 *sub_143177050(void)
{
    return *(ptr_u *)&g_146abc8a8;
}

struct class_14659e650 *sub_143177060(void)
{
    return *(ptr_u *)&g_146abc7e0;
}

uint64_t sub_143177070(uint32_t a1)
{
    uint16_t v1;
    struct s_143177070_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_148008c38;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148008c30;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143177070_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = v4->f0x8_64;
        if (v8 != 0) {
            return v8;
        }
    }
    return 0;
}

struct class_14659e650 *sub_1431770e0(void)
{
    return *(ptr_u *)&g_146abc730;
}

void sub_1431770f0(uint64_t a1, struct s_143176f40_0 *a2)
{
    sub_143176f40(a2); return;
}
