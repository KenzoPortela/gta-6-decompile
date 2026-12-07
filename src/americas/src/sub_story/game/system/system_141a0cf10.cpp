#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0cf10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155b60.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

uint64_t sub_141a0cf10(void *a1, uint64_t a2, uint32_t a3, struct class_1465288f0 *a4)
{
    struct s_141a0cf10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141a0cf10_33 *v10;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 9) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 144) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf60));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1465288f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465288f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf60));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 9) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465288f0 *class_1465288f0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465288f0_vtbl *)((void *)&g_1465288f0));
    memset(((char *)((void *)this)) + 48, 0, 552);
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x258_8 = 3;
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 628) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    this->f0x2b8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 762) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    this->f0x370_64 = *(uint64_u *)&g_14aaeb6ec;
    this->f0x378_32 = *(uint32_u *)&g_14aaeb6f4;
    this->f0x37c_8 = 3;
    return this;
}
