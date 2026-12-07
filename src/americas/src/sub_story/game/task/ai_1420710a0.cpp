#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420710a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t class_146526650::vf3(uint32_t a2, uint8_t a3)
{
    struct s_1420710a0_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v7, v9;
    bool v5, v8, v10;
    uint64_t local_20;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x638_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 1584));
    } else if (this->f0xc48_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 3136));
    } else if (this->f0x1258_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 4688));
    } else if (this->f0x1868_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 6240));
    } else if (this->f0x1e78_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 7792));
    } else if (this->f0x2488_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 9344));
    } else if (this->f0x2a98_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2a90));
    } else if (this->f0x30a8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x30a0));
    } else if (this->f0x36b8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x36b0));
    } else if (this->f0x3cc8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3cc0));
    } else if (this->f0x42d8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x42d0));
    } else if (this->f0x48e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x48e0));
    } else if (this->f0x4ef8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x4ef0));
    } else if (this->f0x5508_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5500));
    } else if (this->f0x5b18_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x5b10));
    } else if (this->f0x6128_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x6120));
    } else if (this->f0x6738_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x6730));
    } else if (this->f0x6d48_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x6d40));
    } else if (this->f0x7358_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x7350));
    } else if (this->f0x7968_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x7960));
    } else if (this->f0x7f78_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x7f70));
    } else if (this->f0x8588_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8580));
    } else if (this->f0x8b98_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x8b90));
    } else if (this->f0x91a8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x91a0));
    } else if (this->f0x97b8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x97b0));
    } else if (this->f0x9dc8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x9dc0));
    } else if (this->f0xa3d8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xa3d0));
    } else if (this->f0xa9e8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xa9e0));
    } else if (this->f0xaff8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xaff0));
    } else if (this->f0xb608_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xb600));
    } else {
        if (this->f0xbc18_32 != a2) {
            return 0;
        }
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xbc10));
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
