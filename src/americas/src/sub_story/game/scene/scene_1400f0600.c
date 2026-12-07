#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/task/ai_14257ee50.h"
#include "americas/src/sub_story/game/script/script_14520f5f0.h"

void sub_1400f0600(struct s_1400f0600_0 *a1, struct s_1400f0600_1 *a2)
{
    struct s_1400f0650_1 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1400f0650_1 *)a2->f0x0_64;
    if (v1 != NULL) {
        sub_1400f0650(a1, v1);
    }
    v2 = a2->f0x10_64;
    if (v2 != 0) {
        ((fn_t)a1->f0x10_64)(a1->f0x18_64, v2);
    }
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        ((fn_t)a1->f0x10_64)(a1->f0x18_64, v3);
    }
    ((fn_t)a1->f0x10_64)(a1->f0x18_64, a2); return;
}

void sub_1400f0650(struct s_1400f0650_0 *a1, struct s_1400f0650_1 *a2)
{
    ((fn_t)a1->f0x10_64)(a1->f0x18_64, a2->f0x8_64);
    ((fn_t)a1->f0x10_64)(a1->f0x18_64, a2->f0x0_64);
    ((fn_t)a1->f0x10_64)(a1->f0x18_64, a2); return;
}

uint64_t sub_1400f0690(struct s_1400f0690_0 *a1, struct s_1400f0690_1 *a2, void *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;

    if (a3 == NULL) {
        return 0xfffffff;
    }
    if (a2->f0x20_32 != 0) {
        return sub_14520f5f0(a1, a2->f0x0_64, a3);
    }
    v1 = a2->f0x18_32;
    v2 = v1 + 1;
    a2->f0x18_32 = v2;
    v3 = a2->f0x1c_32;
    if (v2 >= v3) {
        v4 = a1->f0x8_64;
        if (v4 == 0) {
            return 0xfffffff;
        }
        v5 = a2->f0x8_64;
        v6 = (uint32_t)(v3 << 4);
        a2->f0x1c_32 = v3 << 1;
        v7 = ((fn_t)v4)(a1->f0x18_64, v5, v6);
        a2->f0x8_64 = v7;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            a2->f0x8_64 = v5;
            return 0xfffffff;
        }
    } else {
        v7 = a2->f0x8_64;
    }
    *(ptr_u *)(v7 + ((int64_t)v1 << 3)) = a3;
    return (uint32_t)~v1;
}

void *sub_1400f0730(struct s_1400f0730_0 *a1, uint32_t a2)
{
    struct s_1400f0730_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1400f0730_32 *)((fn_t)a1->f0x0_64)(a1->f0x18_64, 48);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_1400f07c0(a1, a2);
    v1->f0x0_64 = v2;
    v3 = a1->f0x18_64;
    if (v2 != 0) {
        v4 = ((fn_t)a1->f0x0_64)(v3, a2 << 3);
        v1->f0x8_64 = v4;
        if (v4 != 0) {
            v1->f0x18_32 = 0;
            v1->f0x1c_32 = a2;
            v1->f0x20_32 = 0;
            v1->f0x28_64 = (uint64_t)sub_14257ee50;
            return (void *)v1;
        }
        sub_1400f0650(a1, v1->f0x0_64);
        v3 = a1->f0x18_64;
    }
    ((fn_t)a1->f0x10_64)(v3, v1);
    return NULL;
}

uint64_t sub_1400f07c0(struct s_1400f07c0_0 *a1, uint32_t a2)
{
    struct s_1400f07c0_32 *v1;
    uint64_t v2, v3;
    struct s_1400f07c0_33 *v4;

    v1 = (struct s_1400f07c0_32 *)((fn_t)a1->f0x0_64)(a1->f0x18_64, 40);
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x10_32 = 0;
    v1->f0x14_32 = a2;
    v2 = ((fn_t)a1->f0x0_64)(a1->f0x18_64, (uint32_t)(((uint64_t)a2 << 2) + 4));
    v1->f0x0_64 = v2;
    v3 = a1->f0x18_64;
    if (v2 != 0) {
        v4 = (struct s_1400f07c0_33 *)((fn_t)a1->f0x0_64)(v3, (a2 + 1) << 4);
        v1->f0x8_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v1->f0x18_64 = 0;
            v1->f0x20_64 = (uint64_t)sub_14257ee50;
            *(uint32_u *)(v1->f0x0_64 + 4) = 1;
            v4->f0x10_64 = 0;
            return (uint64_t)v1;
        }
        ((fn_t)a1->f0x10_64)(a1->f0x18_64, v1->f0x0_64);
        v3 = a1->f0x18_64;
    }
    ((fn_t)a1->f0x10_64)(v3, v1);
    return 0;
}
