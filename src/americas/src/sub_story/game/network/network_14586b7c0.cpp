#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586b7c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_141b66e50.h"
#include "americas/src/sub_story/game/system/system_143b0c9c0.h"

uint64_t sub_14586b7c0(void *a1, uint64_t a2, uint32_t a3, struct class_146528e40 *a4)
{
    struct s_14586b7c0_32 *v1;

    if ((a3 & 0x3e0000) == 0x80000) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 18) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 288) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146528e40 *)sub_141b66e50();
        ((struct class_146528e40 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf88));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 18) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146528e40 *class_146528e40::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528e40_vtbl *)((void *)&g_146528e40));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0xbf800000;
    this->f0x68_64 = 0;
    this->f0x70_8 = (this->f0x70_8 & 0xc0) | 5;
    return this;
}
