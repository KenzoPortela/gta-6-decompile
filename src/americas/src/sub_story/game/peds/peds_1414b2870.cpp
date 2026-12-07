#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b2870.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"

uint64_t class_1466845e0::vf45()
{
    struct s_1414b2870_32 *v1;
    void *v2, *v7, *v9, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v8, v10;

    this->sub_1414b2920();
    v1 = (struct s_1414b2870_32 *)this->f0x48_64;
    v2 = (void *)v1->f0xb98_64;
    v3 = v1->f0xb94_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v2)) + v6;
            if (*(uint64_u *)v7 == (uint64_t)this) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return (uint64_t)v2;
            }
        }
        if (v5 != v6) {
            v8 = v6 + 8;
            do {
                v9 = *(ptr_u *)(((char *)(v2)) + v8);
                if (v9 != this) {
                    *(ptr_u *)v7 = v9;
                    v7 = ((char *)(v7)) + 8;
                }
                v8 = v8 + 8;
            } while (v4 != v8);
        }
    } else {
        v7 = v2;
    }
    v10 = (uint64_t)v3 << 3;
    v11 = ((char *)(v2)) + v10;
    if (__builtin_expect(!!(v7 != v11), 0)) {
        v2 = (void *)memmove(v7, v11, v10 + v1->f0xb98_64 - (uint64_t)v11);
        v1->f0xb94_32 = v1->f0xb94_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v7) >> 3);
    }
    return (uint64_t)v2;
}

void class_1466845e0::sub_1414b2920()
{
    if (this->f0x112_8 == 1) {
        sub_1414b2950(this); return;
    }
    if (__builtin_expect(!!(this->f0x113_8 == 1), 0)) {
        sub_140249300(((struct s_140049600_0 *)(this)), this->f0x114_32); return;
    }
    return;
}

void sub_1414b2950(struct class_1466845e0 *a1)
{
    struct s_1414b2950_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1);
        if (v2 == *(uint64_u *)&g_146dea750) {
            v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 8);
            if (v3 != 0) {
                sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v3); return;
            }
        }
    }
    return;
}
