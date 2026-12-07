#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142070bd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t class_146526800::vf3(uint32_t a2, uint8_t a3)
{
    struct s_142070bd0_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v7, v9;
    bool v5, v8, v10;
    uint64_t local_20;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x548_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 1344));
    } else if (this->f0xa68_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 2656));
    } else if (this->f0xf88_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 3968));
    } else if (this->f0x14a8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 5280));
    } else if (this->f0x19c8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 6592));
    } else if (this->f0x1ee8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 7904));
    } else if (this->f0x2408_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 9216));
    } else if (this->f0x2928_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2920));
    } else if (this->f0x2e48_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2e40));
    } else if (this->f0x3368_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3360));
    } else if (this->f0x3888_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3880));
    } else if (this->f0x3da8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3da0));
    } else if (this->f0x42c8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x42c0));
    } else if (this->f0x47e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x47e0));
    } else if (this->f0x4d08_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x4d00));
    } else if (this->f0x5228_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5220));
    } else if (this->f0x5748_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5740));
    } else if (this->f0x5c68_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5c60));
    } else if (this->f0x6188_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x6180));
    } else if (this->f0x66a8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x66a0));
    } else if (this->f0x6bc8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x6bc0));
    } else if (this->f0x70e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x70e0));
    } else if (this->f0x7608_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x7600));
    } else if (this->f0x7b28_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x7b20));
    } else if (this->f0x8048_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8040));
    } else if (this->f0x8568_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8560));
    } else if (this->f0x8a88_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8a80));
    } else if (this->f0x8fa8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8fa0));
    } else if (this->f0x94c8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x94c0));
    } else if (this->f0x99e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x99e0));
    } else {
        if (this->f0x9f08_32 != a2) {
            return 0;
        }
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x9f00));
    }
    sub_14516b880(&local_20);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_20, v1,   &v2);
    v3 = 1;
    v4 = atomic_cas8((uint64_t)&v1->f0xcd_8, 2, 4);
    v5 = v4 == 2;
    v6 = v5 ? (v2 & 0xffffffffffffff00) | 2 : (v2 & 0xffffffffffffff00) | v4;
    if (!v5) {
        v7 = atomic_cas8((uint64_t)&v1->f0xcd_8, 3, 4);
        v8 = v7 == 3;
        v6 = v8 ? (v6 & 0xffffffffffffff00) | 3 : (v6 & 0xffffffffffffff00) | v7;
        if (!v8) {
            v9 = atomic_cas8((uint64_t)&v1->f0xcd_8, 5, 4);
            v10 = v9 == 5;
            v3 = v10;
            v6 = v10 ? (v6 & 0xffffffffffffff00) | 5 : (v6 & 0xffffffffffffff00) | v9;
        }
    }
    if (v3 != 0 && (uint8_t)v6 != 3) {
        if (a3 != 0) {
            v1->f0x18_32 = 18;
        }
        v1->f0x8_32 = 0;
        v1->f0xcd_8 = 0;
        v1->f0xce_8 = 0;
        v1->f0xb8_64 = 0x1ffff0001ffff;
    }
    sub_14516b870();
    return 1;
}
