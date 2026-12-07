#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142072370.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t class_146526550::vf3(uint32_t a2, uint8_t a3)
{
    struct s_142072370_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v7, v9;
    bool v5, v8, v10;
    uint64_t local_20;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x45d8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x45d0));
    } else if (this->f0x8b88_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8b80));
    } else if (this->f0xd138_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xd130));
    } else if (this->f0x116e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x116e0));
    } else if (this->f0x15c98_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x15c90));
    } else if (this->f0x1a248_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x1a240));
    } else if (this->f0x1e7f8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x1e7f0));
    } else if (this->f0x22da8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x22da0));
    } else if (this->f0x27358_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x27350));
    } else if (this->f0x2b908_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2b900));
    } else if (this->f0x2feb8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2feb0));
    } else if (this->f0x34468_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x34460));
    } else if (this->f0x38a18_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x38a10));
    } else if (this->f0x3cfc8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3cfc0));
    } else if (this->f0x41578_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x41570));
    } else if (this->f0x45b28_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x45b20));
    } else if (this->f0x4a0d8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x4a0d0));
    } else if (this->f0x4e688_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x4e680));
    } else if (this->f0x52c38_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x52c30));
    } else if (this->f0x571e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x571e0));
    } else if (this->f0x5b798_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5b790));
    } else if (this->f0x5fd48_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5fd40));
    } else {
        if (this->f0x642f8_32 != a2) {
            return 0;
        }
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x642f0));
    }
    sub_14516b880(&local_20);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_20, v1,   &v2);
    v3 = 1;
    v4 = atomic_cas8((uint64_t)&v1->f0xcd_8, 2, 4);
    v5 = v4 == 2;
    v6 = v5 ? (v2 & 0xffffffffffffff00) | 2 : (v2 & 0xffffffffffffff00) | v4;
    if (v4 != 2) {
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
