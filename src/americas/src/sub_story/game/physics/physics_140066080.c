#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_140066080(void *a1, struct class_14654fd20 *a2, struct s_140066080_2 *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1, v4;
    uint64_t v2;
    struct class_14654fd20 *v3;
    uint32_t v5, v6, v7, v8;
    uint32_t local_34;

    v1 = a4;
    sub_144f61f00(&local_34);
    a3->f0x0_64 = sub_144f61f30(local_34);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v3 = *(ptr_u *)v2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 != NULL) {
        a3->f0x21_8 = v3->f0x11_8 != 0;
        a3->f0x20_8 = v3->f0x10_8;
        v3->vt->vf21(v3, a3);
        v1 = (uint8_t)a4 | (v3->f0x11_8 != 0);
    }
    if (a2 == NULL) {
        a2 = (struct class_14654fd20 *)VCALL(a1, 12)(a1);
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x18_64 = (uint64_t)a2;
    if (v1 == 0) {
        *(ptr_u *)v2 = a2;
        return;
    }
    a2->f0x10_8 = 2;
    v4 = a2->f0x11_8;
    a2->f0x11_8 = (((uint64_t)a3 & 0xffffffffffffff00) | v4) + 1;
    a2->vt->vf18(a2, v4 == 0);
    if (v4 == 0) {
        v5 = a5;
        if (v5 != 0) {
            v6 = v5;
        } else {
            v7 = atomic_add32((uint64_t)&g_1498c1934, 1);
            v8 = v7 + 1;
            v6 = v8;
        }
        a2->f0x14_32 = v6;
    }
    *(ptr_u *)v2 = a2;
    return;
}
