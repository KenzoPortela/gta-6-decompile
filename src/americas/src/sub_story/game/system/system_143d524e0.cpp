#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d524e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/system/system_144e37100.h"

void sub_143d524e0(struct s_143d524e0_0 *a1, struct class_146334668 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6;
    v256_t v7, v8, v9;
    uint8_t local_40[24];

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        ((struct class_146334668 *)(a2))->dtor();
        return;
    }
    v2 = (void *)((uint64_t)v1 * 208 + a1->f0x10_64);
    do {
        v3 = ((char *)(v2)) - 208;
        sub_140252ef0(a2, ((uint64_t)(local_40)), *(uint32_u *)v3);
        v4 = (void *)a1->f0x10_64;
        if (*(uint64_u *)&local_40[8] != 0 && *(uint64_u *)&local_40[16] != 0) goto continue_b9;
        v5 = a1->f0xc_32;
        v6 = v5 * 208 + (uint64_t)v4;
        if ((uint64_t)v2 != v6) {
            do {
                v7 = *(v256_u *)v2;
                v8 = *(v256_u *)(((char *)(v2)) + 32);
                v9 = *(v256_u *)(((char *)(v2)) + 80);
                *(v256_u *)(((char *)(v2)) - 160) = *(v256_u *)(((char *)(v2)) + 48);
                *(v256_u *)(((char *)(v2)) - 176) = v8;
                *(v256_u *)(((char *)(v2)) - 208) = v7;
                *(v256_u *)(((char *)(v2)) - 128) = v9;
                *(v256_u *)(((char *)(v2)) - 96) = *(v256_u *)(((char *)(v2)) + 112);
                *(v256_u *)(((char *)(v2)) - 32) = *(v256_u *)(((char *)(v2)) + 176);
                *(v256_u *)(((char *)(v2)) - 64) = *(v256_u *)(((char *)(v2)) + 144);
                v2 = ((char *)(v2)) + 208;
            } while ((uint64_t)v2 != v6);
            v5 = a1->f0xc_32;
            v4 = (void *)a1->f0x10_64;
        }
        a1->f0xc_32 = (uint32_t)v5 - 1;
    continue_b9:
        v2 = v3;
    } while (v2 != v4);
    ((struct class_146334668 *)(a2))->dtor();
    return;
}
