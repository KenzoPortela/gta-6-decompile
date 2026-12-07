#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1452378d0.h"

void sub_1403a9da0(struct s_1403a9da0_0 *a1)
{
    struct s_1403a9da0_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1403a9da0_33 *v4;
    void *v6, *v8;
    uint64_t v7;

    v1 = (struct s_1403a9da0_32 *)a1->f0x0_64;
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v3 = (struct s_1403a9da0_32 *)a1->f0x0_64;
    v4 = (struct s_1403a9da0_33 *)v3->f0x28_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x18_32, 0xffffffff);
        v3 = (struct s_1403a9da0_32 *)a1->f0x0_64;
    }
    if (v3->f0x40_16 != 0) {
        v6 = (void *)a1 + 16;
        v7 = 0;
        do {
            sub_1403a9fa0(*(uint16_u *)v6, *(uint64_u *)(v3->f0x38_64 + (v7 << 3)));
            v3 = (struct s_1403a9da0_32 *)a1->f0x0_64;
            v7 = v7 + 1;
            v6 = v6 + 12;
        } while (v7 < v3->f0x40_16);
    }
    sub_1452378d0((void *)a1 + 8);
    sub_1452378d0((void *)a1 + 20);
    sub_1452378d0((void *)a1 + 32);
    sub_1452378d0((void *)a1 + 44);
    sub_1452378d0((void *)a1 + 56);
    sub_1452378d0((void *)a1 + 68);
    sub_1452378d0((void *)a1 + 80);
    sub_1452378d0((void *)a1 + 92);
    sub_1452378d0((void *)a1 + 104);
    sub_1452378d0((void *)a1 + 116);
    sub_1452378d0((void *)a1 + 128);
    sub_1452378d0((void *)a1 + 140);
    sub_1452378d0((void *)a1 + 152);
    sub_1452378d0((void *)a1 + 164);
    sub_1452378d0((void *)a1 + 176);
    sub_1452378d0((void *)a1 + 188);
    sub_1452378d0((void *)a1 + 200);
    sub_1452378d0((void *)a1 + 212);
    sub_1452378d0((void *)a1 + 224);
    sub_1452378d0((void *)a1 + 236);
    sub_1452378d0((void *)a1 + 248);
    sub_1452378d0((void *)a1 + 260);
    sub_1452378d0((void *)a1 + 272);
    sub_1452378d0((void *)a1 + 284);
    sub_1452378d0((void *)a1 + 296);
    sub_1452378d0((void *)a1 + 308);
    sub_1452378d0((void *)a1 + 320);
    sub_1452378d0((void *)a1 + 332);
    sub_1452378d0((void *)a1 + 344);
    sub_1452378d0((void *)a1 + 356);
    sub_1452378d0((void *)a1 + 368);
    sub_1452378d0((void *)a1 + 380);
    v8 = (void *)a1->f0xa60_64;
    if (v8 != NULL) {
        VCALL(v8, 1)(v8);
        a1->f0xa60_64 = 0;
    }
    a1->f0x310_64 = 8;
    return;
}

void sub_1403a9fa0(uint16_t a1, struct s_1403a9fa0_1 *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1 != 0xffff), 0)) {
        v1 = atomic_add16((uint64_t)&a2->f0x22_16, 0xffff);
    }
    return;
}
