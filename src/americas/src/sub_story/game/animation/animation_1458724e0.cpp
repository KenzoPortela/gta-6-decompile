#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458724e0.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b72450.h"

void class_146712de0::vf45(struct s_145872500_0 *a2)
{
    sub_145872500(a2, this);
    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf45(); return;
}

void sub_145872500(struct s_145872500_0 *a1, struct class_146712de0 *a2)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xb48_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb40_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = v1 - 1;
        a1->f0xb48_16 = v6;
        *(uint64_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 3));
    }
    return;
}
