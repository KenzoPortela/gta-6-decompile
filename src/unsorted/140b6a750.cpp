#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b6a750.h"
#include "unsorted/140001000.h"
#include "unsorted/140217360.h"
#include "unsorted/140560450.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/14092db00.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/140b6aa90.h"
#include "unsorted/140b6ab40.h"
#include "unsorted/140b6ab50.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e68010.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145335670.h"
#include "unsorted/1455db8cc.h"

void class_1465c83c0::vf4()
{
    struct s_140b6a750_32 *v1;
    struct s_140217560_2 *v2;
    uint64_t v3;
    uint8_t local_68[20];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_140b6a750_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140217560_2 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140bd27a0(v1, v2, 0x4e24e2d6) != 0) {
            if (*(uint16_u *)(this->f0x8_64 + 24) != 0) {
                this->f0x41_8 = (uint8_t)sub_140bd27a0(v1, v2, 0x68b4aca6);
                this->f0x44_32 = *(uint32_u *)&g_14abbef40 + 0x3a98;
                sub_140b60ab0(((struct s_140070be0_0 *)(local_68)));
                local_38 = *(uint128_t *)local_68;
                sub_145335670(&local_38, &local_40);
                this->f0x30_64 = local_40;
                sub_140b6a890(((struct s_140b6a750_33 *)(this->f0x8_64)), ((struct s_140b6a890_1 *)(local_68)), this->f0x38_32);
                v3 = *(uint64_u *)local_68;
                this->f0x51_64 = *(uint64_u *)&local_68[5];
                this->f0x4c_64 = v3;
                this->f0x5c_32 = *(uint32_u *)&local_68[16];
                sub_140b6a8d0(this, local_68, v1, v2);
                this->f0x60_32 = *(uint32_u *)local_68;
                local_48 = 0;
                local_50 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_48)));
                sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_50);
            }
        }
    }
    return;
}

void sub_140b6a890(struct s_140b6a890_0 *a1, struct s_140b6a890_1 *a2, int32_t a3)
{
    struct s_140b6a890_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a3 != -1 && a1->f0x18_16 > a3), 0)) {
        v1 = (struct s_140b6a890_32 *)((uint64_t)(uint32_t)a3 * 20 + a1->f0x10_64);
    } else {
        v1 = (struct s_140b6a890_32 *)a1->f0x10_64;
    }
    v2 = v1->f0x0_64;
    a2->f0x5_64 = v1->f0x5_64;
    a2->f0x0_64 = v2;
    a2->f0x10_32 = v1->f0x10_32;
    return;
}

void sub_140b6a8d0(struct class_1465c83c0 *a1, void *a2, struct s_140b6a8d0_2 *a3, struct s_1406e4300_0 *a4)
{
    uint32_t v1, v8, v9, v12, v14, v15;
    uint64_t v2, v3, v4, v5;
    struct s_140b6a8d0_34 *v6;
    bool v7;
    struct s_140b6a8d0_35 *v10;
    uint8_t v11;
    float v13;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        return;
    }
    v1 = a3->f0x9c_32;
    v2 = sub_144e238f0(v1);
    v3 = sub_140b6ab50(v1);
    v4 = sub_144e68010(a4);
    v5 = sub_1406e4300(a4);
    v6 = (struct s_140b6a8d0_34 *)sub_14092e560(a4, a3);
    v7 = sub_140b6ab40(a3) == 0;
    v8 = (uint32_t)(sub_140b6aa90(a3) == 0) << 1;
    if (v6 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_140b6a8d0_35 *)v6->f0x8_64;
        v11 = v10->f0x18_8;
        if ((v11 & 1) != 0) {
            v9 = 0;
        } else {
            v12 = v6->f0x58_32;
            if ((v12 & 0x40000) != 0) {
                v9 = 0;
            } else if ((v11 & 2) == 0 || (v11 & 4) != 0 || (v12 & 0x400000) != 0) {
                v13 = v10->f0x8_f32;
                if (__builtin_expect(!!(0.0f > v13), 1)) {
                    v9 = ((uint32_t)((v12 >> 17) & 1) - 1) & 0x400;
                } else if (0.01f > f32_min_x86(1.0f, v13)) {
                    v9 = ((uint32_t)((v12 >> 17) & 1) - 1) & 0x400;
                } else {
                    v9 = 0;
                }
            } else {
                v9 = ((uint32_t)((v12 >> 17) & 1) - 1) & 0x400;
            }
        }
    }
    v14 = (uint32_t)(((uint32_t)(uint8_t)v4 << 8) + (uint64_t)((uint32_t)(((uint32_t)((uint8_t)v2 ^ 1) << 4) + ((uint64_t)(uint8_t)v3 << 3) + ((uint64_t)((uint8_t)v3 ^ 1) << 2)) | ((uint32_t)((uint8_t)v4 ^ 1) << 9)) + 16) | v7;
    v15 = ((uint32_t)((uint8_t)v5 ^ 1) << 11) ^ ((v8 ^ v14) | v9);
    *(uint32_u *)a2 = v15;
    if (__builtin_expect(!!((uint8_t)v2 != 0 && a1->f0x41_8 == 1), 0)) {
        if (sub_144e6ea40(a3->f0x9c_32) != 0) {
            *(uint32_u *)a2 = v15 & 0xffffffbf;
        }
    }
    return;
}
