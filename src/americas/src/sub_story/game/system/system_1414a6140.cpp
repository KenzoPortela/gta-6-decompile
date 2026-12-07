#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a6140.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t sub_1414a6140(uint32_t a1, void *a2, struct class_1461e0810 *a3, struct s_1414a6140_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_48[9];

    v1 = a5;
    v2 = (((uint32_t)a4->f0xd_8 & 0x10) << 3) | a7 | 0x48;
    sub_140cc2680(((struct s_140004550_1 *)(local_48)), a1, a6);
    if (__builtin_expect(!!(*(uint8_t *)&local_48[8] == 1), 0)) {
        v3 = sub_142496f90((uint16_t)a1, a1 >> 16, *(uint64_u *)a2, a3, ((uint64_t)(a4)), v1, v2);
    } else {
        v3 = sub_1414a61f0(*(uint64_u *)a2, a3, ((struct s_140164db0_1 *)(a4)), v1, *(uint64_u *)local_48, v2);
    }
    return v3;
}

uint64_t sub_1414a61f0(uint64_t a1, struct class_1461e0810 *a2, struct s_1414a62e0_3 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct class_1461e0810 *v4;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;

    v1 = a6;
    v2 = a5;
    if (a2 != NULL) {
        local_48 = v1;
        local_50 = v2;
        local_58 = a4;
        local_38 = a1;
        v3 = (uint64_t)&local_38;
        v4 = a2;
        v5 = (uint64_t)a2;
    } else {
        a2 = (struct class_1461e0810 *)sub_144f97130(64);
        ((struct class_1461e0810 *)(a2))->ctor();
        local_48 = v1;
        local_50 = v2;
        local_58 = a4;
        local_38 = a1;
        v3 = (uint64_t)&local_38;
        v4 = NULL;
        v5 = (uint64_t)a2;
    }
    ((struct class_1461e0810 *)(a2))->sub_1414a62e0(((void *)(v3)), v4, a3, local_58, local_50, local_48);
    return v5;
}

struct class_1461e0810 *class_1461e0810::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_16 = 1;
    this->f0x14_32 = 0;
    this->f0x18_64 = 0xffffffffffff;
    this->vt = ((struct class_1461e0810_vtbl *)((void *)&g_1461e0810));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x12_16 = 128;
    return this;
}

void class_1461e0810::sub_1414a62e0(void *a2, struct class_1461e0810 *a3, struct s_140164db0_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    struct s_1414a63a0_1 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4->f0xa_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_142474430(this);
        v4 = a3->f0x8_64;
    } else {
        v4 = 0;
    }
    v5 = (struct s_1414a63a0_1 *)sub_145204e60(*(uint64_u *)a2, a4, 1, 2, v2, v3, 0, v1, 0, v4);
    if (v5 == NULL) {
        __trap("bp");
    }
    sub_1414a63a0(this, v5, a3, 0, 0);
    return;
}

void sub_1414a63a0(struct s_1414a63a0_0 *a1, struct s_1414a63a0_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v7, v10, v16, v18, v19, v25;
    uint8_t v3, v11, v13;
    uint32_t v4, v6, v9, v12, v14, v15, v17, v22, v23, v26, v28, v29;
    void *v5, *v8, *v27;
    struct s_1414a6630_2 *v20;
    struct s_1414a6630_2 *v21;
    struct s_140f7d260_2 *v24;
    uint8_t local_70[18];
    uint8_t local_5c[28];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        __trap("bp");
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_142474430(a1);
        a1->f0x34_32 = 0;
        v1 = a1->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x38_64 = 0;
        a1->f0x30_32 = 0;
        a1->f0x24_32 = 0;
        v2 = a1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x28_64 = 0;
        a1->f0x20_32 = 0;
    }
    v3 = a5;
    v4 = a2->f0x3e_8 == 3 ? 1 : (uint32_t)a2->f0x3c_16;
    if (a1->f0x30_32 == 0) {
        if (v4 != 0) {
            v5 = (void *)sub_144d9c140(8, v4 << 3);
            v6 = a1->f0x34_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v5, ((void *)(a1->f0x38_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x38_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                sub_144d9c130(v7);
            }
            a1->f0x38_64 = (uint64_t)v5;
            a1->f0x30_32 = v4;
        }
        if (a1->f0x20_32 < v4) {
            v8 = (void *)sub_144d9c140(8, v4 << 3);
            v9 = a1->f0x24_32;
            if (v9 != 0) {
                memcpy(v8, ((void *)(a1->f0x28_64)), (uint64_t)v9 << 3);
            }
            v10 = a1->f0x28_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x28_64 = (uint64_t)v8;
            a1->f0x20_32 = v4;
        }
    }
    *(uint8_t *)&local_70[12] = 0;
    *(uint32_u *)&local_70[8] = 1;
    *(uint8_t *)&local_70[16] = a4;
    *(uint8_t *)&local_70[17] = v3;
    v11 = a2->f0x3e_8;
    v12 = a2->f0x3c_16;
    v13 = a2->f0x42_8;
    *(uint64_u *)&local_5c[20] = 0x100000000;
    *(uint64_u *)local_5c = 2;
    *(uint32_u *)&local_5c[8] = 1;
    *(uint32_u *)&local_5c[16] = 1;
    v14 = v11 == 3 ? 1 : v12;
    *(uint8_t *)&local_5c[25] = (a2->f0x41_8 == 0) ^ 7;
    if (__builtin_expect(!!(v13 == 0 || v14 == 0), 0)) {
        a1->f0x8_64 = (uint64_t)a2;
        return;
    }
    v15 = 0;
    v16 = 0;
    do {
        *(uint32_u *)local_70 = v15;
        v17 = 0;
        do {
            *(uint32_u *)&local_70[4] = v17;
            v18 = v16 + v17;
            v19 = (uint32_t)v18;
            if ((uint32_t)v18 < a1->f0x34_32) {
                v20 = ((struct s_14047c8a0_0 *)(*(ptr_u *)(a1->f0x38_64 + (v19 << 3))));
            } else {
                v20 = NULL;
            }
            v21 = (struct s_1414a6630_2 *)sub_1414a6630(a2, ((struct s_140cc2840_1 *)(local_70)), v20);
            v22 = a1->f0x34_32;
            if ((uint32_t)v18 < v22) {
                v23 = v19;
            } else {
                a1->f0x34_32 = v22 + 1;
                v23 = v22;
            }
            *(ptr_u *)(a1->f0x38_64 + ((uint64_t)v23 << 3)) = v21;
            *(uint32_u *)&local_5c[12] = v17;
            if ((uint32_t)v18 < a1->f0x24_32) {
                v24 = ((struct class_1461ecda0 *)(*(ptr_u *)(a1->f0x28_64 + (v19 << 3))));
            } else {
                v24 = NULL;
            }
            v25 = sub_140f7d260(a2, ((struct s_140f7d260_1 *)(local_5c)), v24);
            v26 = a1->f0x24_32;
            v27 = (void *)a1->f0x28_64;
            if ((uint32_t)v18 >= v26) {
                a1->f0x24_32 = v26 + 1;
                v19 = v26;
            }
            *(uint64_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v19 << 3)) = v25;
            v28 = v17 + 1;
            v17 = v28;
        } while (v14 != v17);
        v29 = v15 + 1;
        v15 = v29;
        v16 = (uint32_t)(v18 + 1);
    } while (v15 != v13);
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
