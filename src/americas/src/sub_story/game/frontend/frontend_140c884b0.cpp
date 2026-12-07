#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/frontend/frontend_140c888d0.h"
#include "americas/src/sub_story/game/control/control_140deee40.h"
#include "americas/src/sub_story/game/network/network_141a40f30.h"
#include "americas/src/sub_story/game/physics/physics_1420ac0b0.h"
#include "americas/src/sub_story/game/network/network_14405d400.h"
#include "americas/src/sub_story/game/network/network_14405d420.h"
#include "americas/src/sub_story/game/network/network_14405d450.h"
#include "americas/src/sub_story/game/physics/physics_14405d470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14659e650 *sub_140c884b0(struct s_140c884b0_0 *a1, uint64_t a2)
{
    struct class_14659e650 *v1;

    v1 = (struct class_14659e650 *)sub_144f97130(128);
    ((struct class_14659e650 *)(v1))->ctor();
    v1->f0x70_32 = a1->f0x14_32;
    v1->f0x7c_8 = 1 << ((uint8_t)(a1->f0x18_16 >> 7) & 7);
    v1->f0x40_64 = a2;
    ((struct class_14659e650 *)(v1))->sub_140c88700(a1);
    a1->f0x0_64 = (uint64_t)v1;
    sub_140c885d0(((struct s_1400910d0_0 *)(*(uint64_u *)&g_14abcd240)), v1->f0x68_32, v1);
    return v1;
}

struct class_14659e650 *class_14659e650::ctor()
{
    this->vt = ((struct class_14659e650_vtbl *)((void *)&g_14659e650));
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    this->f0x50_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x78_16 = 0;
    }
    this->f0x7a_32 = 0xffff;
    this->f0x7e_8 = 0;
    this->f0x30_64 = (uint64_t)sub_140004810;
    this->f0x40_64 = (uint64_t)sub_140004810;
    return this;
}

void sub_140c885d0(struct s_140c885d0_0 *a1, uint32_t a2, struct class_14659e650 *a3)
{
    int32_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v15;
    uint64_t v5, v7, v14;
    void *v8;

    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    for (;;) {
        v4 = a1->f0x48_32;
        if (v4 == 0) goto continue_b11;
        v5 = a1->f0x50_64;
        v6 = v4 - 1;
        v7 = v3 & v6;
        v8 = (void *)(v5 + (v7 << 4));
        v9 = *(uint32_u *)v8;
        if (v9 != a2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 16) >> 4) & v6;
                v8 = (void *)(v5 + (v7 << 4));
                v11 = *(uint32_u *)v8;
                if (v11 == a2) goto L_b14;
                v10 = v11;
            }
            if (a1->f0x4c_32 == v4 * 75 / 100) goto continue_b11;
            *(uint32_u *)v8 = a2;
            a1->f0x4c_32 = a1->f0x4c_32 + 1;
            v5 = a1->f0x50_64;
            v12 = a1->f0x48_32;
            v13 = (uint32_t)(((uint64_t)v8 - v5) >> 4);
            if (v12 == v13) {
                v14 = v13;
                break;
            }
            v14 = v13;
            for (;;) {
                if (*(uint32_u *)(v5 + ((uint64_t)(uint32_t)v14 << 4)) != 0) goto break_b10;
                v15 = (uint32_t)v14 + 1;
                if (v12 == v15) {
                    v14 = v12;
                    goto break_b10;
                }
                v14 = v15;
            }
        }
        for (;;) {
        L_b14:
            if (v4 == (uint32_t)v7) break;
            v14 = (uint32_t)v7;
            if (*(uint32_u *)(v5 + (v14 << 4)) != 0) goto break_b10;
            v7 = (uint32_t)v7 + 1;
        }
        v14 = v4;
        break;
    continue_b11:
        sub_140c888d0(((struct s_140c888d0_0 *)(((char *)((void *)a1)) + 72)), v4 << 1);
    }
break_b10:
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v14 << 4) + 8) = a3;
    a3->f0x7e_8 = a3->f0x7e_8 + 1;
    return;
}

void class_14659e650::sub_140c88700(struct s_140c884b0_0 *a2)
{
    struct s_140c88700_33 *v1, *v14;
    uint8_t v2, v6, v11;
    uint32_t v3, v4, v8, v9;
    struct s_140c88700_35 *v5;
    uint16_t v7, v10, v13;
    struct s_140c88700_36 *v12;
    uint64_t v15;
    struct s_140c88700_37 *v16;

    this->f0x68_32 = a2->f0x10_32;
    v1 = (struct s_140c88700_33 *)a2->f0x8_64;
    v2 = v1->f0x0_8;
    if ((~v2 & 5) == 0) {
        sub_141a40f30(sub_14405d400(v1));
        v1 = (struct s_140c88700_33 *)a2->f0x8_64;
        if (v1->f0x1_16 != 0) {
            v3 = 0;
            do {
                sub_141a40f30(sub_14405d420(v1, v3));
                v1 = (struct s_140c88700_33 *)a2->f0x8_64;
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < v1->f0x1_16);
        }
    }
    this->f0x10_64 = sub_14405d450(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = v5->f0x8_8 == 0;
    } else {
        v6 = 0;
    }
    v7 = a2->f0x18_16;
    v8 = (uint32_t)v7 >> 6;
    v9 = (int32_t)(int16_t)(v7 << 1) >> 15;
    v10 = (v8 & 0x200) | ((v9 & 0x20) | (uint32_t)((((uint32_t)v7 >> 10) & 1) + ((uint64_t)((uint32_t)v2 & 1) << 1)) | ((v9 & 0x100) | ((v8 & 0x80) | (uint32_t)(((uint32_t)this->f0x78_16 & 0x10) + ((uint64_t)(((uint32_t)v7 >> 11) & 1) << 2)))));
    if (v6 == 0) {
        v11 = 0;
    } else {
        sub_1455db994();
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v11 = v12->f0x8_8 == 0;
    }
    this->f0x78_16 = v10;
    this->f0x74_16 = (uint32_t)a2->f0x18_16 & 0x7f;
    this->f0x76_16 = 0;
    v13 = (((uint32_t)a2->f0x18_16 ^ 0xffff) >> 11) | 0xfffd;
    if (v11 != 0) {
        sub_1455db994();
    }
    this->f0x7a_16 = v13;
    v14 = (struct s_140c88700_33 *)a2->f0x8_64;
    this->sub_1420ac0b0(v14->f0x1_16);
    if (v14->f0x1_16 != 0) {
        v15 = 0;
        do {
            v16 = (struct s_140c88700_37 *)sub_140deee40(((struct s_140077fc0_33 *)(((char *)((void *)v14)) + *(uint16_u *)(((char *)((void *)v14)) + (v15 << 1) + 3))));
            *(uint64_u *)(v16->f0x8_64 + 16) = *(uint32_u *)(((char *)((void *)a2)) + (v15 << 2) + 26);
            this->sub_14405d470(v16);
            v15 = v15 + 1;
        } while (v15 < v14->f0x1_16);
    }
    return;
}
