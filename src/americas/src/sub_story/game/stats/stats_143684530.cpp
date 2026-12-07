#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"

void *sub_143684530(struct s_143684530_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_143684530_32 *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v11;
    void *v9, *v12;
    uint32_t v10, v13;

    v1 = a1->f0x40_16;
    if (a1->f0x30_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_143684530_32 *)a1->f0x38_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v4) != a2) {
            v4 = v4 + 16;
            if (v3 == v4) {
                return NULL;
            }
        }
        v5 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_143684530_32 *)a1->f0x38_64;
        v6 = v1;
        v7 = v2;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = (struct s_143684530_32 *)(v10 < a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v7->f0x0_32 != a2) {
            return NULL;
        }
        v5 = v1;
    }
    do {
        v11 = v5 >> 1;
        v12 = ((char *)((void *)v2)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v5 = v13 >= a2 ? v11 : ~v11 + v5;
        v2 = (struct s_143684530_32 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v2);
    } while ((int64_t)v5 > 0);
    return (void *)v2->f0x8_64;
}

void *sub_143684600(struct s_143684600_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v8, v9, v10, v12, v15;
    struct s_143684600_32 *v2, *v11;
    void *v4, *v13, *v16;
    uint32_t v5, v14, v17;
    uint16_t v6;

    if (a3 != 0) {
        if ((uint8_t)sub_143684730(a1, a2) != 0) {
            v1 = a1->f0xc8_16;
            v2 = (struct s_143684600_32 *)a1->f0xc0_64;
            do {
                v3 = v1 >> 1;
                v4 = ((char *)((void *)v2)) + (v3 << 4);
                v5 = *(uint32_u *)v4;
                v1 = v5 >= a2 ? v3 : ~v3 + v1;
                v2 = (struct s_143684600_32 *)(v5 < a2 ? (uint64_t)v4 + 16 : (uint64_t)v2);
            } while ((int64_t)v1 > 0);
            return (void *)v2->f0x8_64;
        }
    }
    v6 = a1->f0x58_16;
    if (a1->f0x48_8 == 0) {
        if (v6 == 0) {
            return NULL;
        }
        v2 = (struct s_143684600_32 *)a1->f0x50_64;
        v7 = (uint32_t)v6 << 4;
        v8 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v8) != a2) {
            v8 = v8 + 16;
            if (v7 == v8) {
                return NULL;
            }
        }
        v9 = v6;
    } else {
        if (v6 == 0) {
            return NULL;
        }
        v2 = (struct s_143684600_32 *)a1->f0x50_64;
        v10 = v6;
        v11 = v2;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= a2 ? v12 : ~v12 + v10;
            v11 = (struct s_143684600_32 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == ((uint32_t)v6 << 4) + (uint64_t)v2 || v11->f0x0_32 != a2) {
            return NULL;
        }
        v9 = v6;
    }
    for (;;) {
        v15 = v9 >> 1;
        v16 = ((char *)((void *)v2)) + (v15 << 4);
        v17 = *(uint32_u *)v16;
        v9 = v17 >= a2 ? v15 : ~v15 + v9;
        v2 = (struct s_143684600_32 *)(v17 < a2 ? (uint64_t)v16 + 16 : (uint64_t)v2);
        if ((int64_t)v9 <= 0) {
            return (void *)v2->f0x8_64;
        }
    }
}

int8_t sub_143684730(struct s_143684730_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v6, *v10, *v12;
    uint64_t v3, v4, v7, v8, v9;
    bool v5;
    uint32_t v11;

    v1 = a1->f0xc8_16;
    if (a1->f0xb8_8 == 0) {
        if (v1 == 0) {
            rax = 0;
            return rax;
        }
        v2 = (void *)a1->f0xc0_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) - 16;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + v4) == a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return rax;
            }
            if (v3 != v4) {
                v4 = v4 + 16;
            } else {
                break;
            }
        }
        return rax;
    }
    if (v1 == 0) {
        rax = 0;
        return rax;
    }
    v6 = (void *)a1->f0xc0_64;
    v7 = v1;
    v8 = (uint64_t)v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a2 ? v9 : ~v9 + v7;
        v8 = v11 < a2 ? (uint64_t)v10 + 16 : v8;
    } while ((int64_t)v7 > 0);
    v12 = ((char *)(v6)) + ((uint32_t)v1 << 4);
    if (v8 != (uint64_t)v12) {
        rax = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)v8 == a2) {
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void *sub_1436847d0(struct s_143684530_0 *a1, uint32_t a2)
{
    struct s_1436847d0_32 *v1;
    struct s_1436847d0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1436847d0_32 *)sub_143684530(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_64 == 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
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
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14647b528 *)((struct class_14647b528 *)v11))->ctor(v1);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
