#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440f94e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/script/script_143819a10.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1465a7c30 *class_1465a7c30::vf0(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    uint32_t v4, v9, v10, v11, v13, v15;
    void *v5;
    uint64_t v6, v12, v14, v16;
    struct s_1450cb0e0_0 *v7;
    struct s_1440f94e0_32 *v8;
    bool v17;

    sub_14173fb60(((struct s_14096a6c0_0 *)(((char *)((void *)this)) + 0x3da0)));
    v1 = (struct s_1452e2b10_0 *)this->f0x3d58_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x3d50_16);
    }
    this->f0x3d58_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x3d48_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x3d40_16);
    }
    this->f0x3d48_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x3d30_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x3d28_16);
    }
    this->f0x3d30_64 = 0;
    this->f0x3630_64 = 41;
    this->f0x3580_64 = 5;
    sub_143819a10(((struct s_143819a10_0 *)(((char *)((void *)this)) + 0x2b40)));
    this->f0x2810_64 = 10;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2780)));
    this->f0x26b0_64 = 18;
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 9888)));
    this->f0x1b0_64 = 48;
    v4 = this->f0x1c_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 32;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    this->f0x18_64 = 8;
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aab98));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
