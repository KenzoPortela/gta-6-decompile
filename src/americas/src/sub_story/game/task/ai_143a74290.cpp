#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a74290.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t class_146526900::vf3(uint32_t a2, uint64_t a3)
{
    struct s_143a74290_32 *v1;
    uint8_t v2, v4, v5, v8, v10;
    uint64_t v3, v7;
    bool v6, v9, v11;
    uint64_t local_20;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
        v2 = a3;
    } else if (this->f0x7118_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x7110));
        v2 = a3;
    } else if (this->f0xe208_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0xe200));
        v2 = a3;
    } else {
        if (this->f0x152f8_32 != a2) {
            return 0;
        }
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x152f0));
        v2 = a3;
    }
    sub_14516b880(&local_20);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_20, v1,   &v3);
    v4 = 1;
    v5 = atomic_cas8((uint64_t)&v1->f0xcd_8, 2, 4);
    v6 = v5 == 2;
    v7 = v6 ? (v3 & 0xffffffffffffff00) | 2 : (v3 & 0xffffffffffffff00) | v5;
    if (!v6) {
        v8 = atomic_cas8((uint64_t)&v1->f0xcd_8, 3, 4);
        v9 = v8 == 3;
        v7 = v9 ? (v7 & 0xffffffffffffff00) | 3 : (v7 & 0xffffffffffffff00) | v8;
        if (!v9) {
            v10 = atomic_cas8((uint64_t)&v1->f0xcd_8, 5, 4);
            v11 = v10 == 5;
            v7 = v11 ? (v7 & 0xffffffffffffff00) | 5 : (v7 & 0xffffffffffffff00) | v10;
            v4 = v11;
        }
    }
    if (((v4 ^ 1) | ((uint8_t)v7 == 3)) == 0) {
        if (v2 != 0) {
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
