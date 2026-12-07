#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143505860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641aa70 *sub_143505860(void)
{
    struct class_14641aa70 *v1;

    v1 = (struct class_14641aa70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641aa70_vtbl *)((void *)&g_14641aa70));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return v1;
}

void sub_1435058c0(uint64_t a1, struct class_14641aa70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641aa70_vtbl *)((void *)&g_14641aa70));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 80) = 0;
    }
    return;
}

struct class_14659e650 *class_14641aa70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c5a8));
}

struct class_14641aa70 *class_14641aa70::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v6, *v9, *v11, *v14, *v16, *v19, *v21, *v24;
    uint32_t v3;
    uint64_t v4, v7, v8, v12, v13, v17, v18, v22, v23;
    uint16_t v5, v10, v15, v20;

    this->vt = ((struct class_14641aa70_vtbl *)((void *)&g_14641aa70));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    v3 = this->f0x5c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v5 = this->f0x4a_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x40_64;
        v7 = (uint64_t)v5 * 104;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            VCALL(v9, 2)(v9, 0);
            v8 = v8 + 104;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v10 = this->f0x3a_16;
    if (v10 != 0) {
        v11 = (void *)this->f0x30_64;
        v12 = (uint64_t)v10 * 56;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            VCALL(v14, 2)(v14, 0);
            v13 = v13 + 56;
        } while (v12 != v13);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v15 = this->f0x2a_16;
    if (v15 != 0) {
        v16 = (void *)this->f0x20_64;
        v17 = (uint64_t)((uint32_t)v15 << 3) * 5;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            VCALL(v19, 2)(v19, 0);
            v18 = v18 + 40;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v20 = this->f0x1a_16;
    if (v20 != 0) {
        v21 = (void *)this->f0x10_64;
        v22 = (uint64_t)((uint32_t)v20 << 3) * 5;
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            VCALL(v24, 2)(v24, 0);
            v23 = v23 + 40;
        } while (v22 != v23);
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
