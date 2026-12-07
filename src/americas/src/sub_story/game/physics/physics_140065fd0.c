#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"

uint64_t sub_140065fd0(struct s_140065fd0_0 *a1, void *a2)
{
    struct class_14654fd20 *v1, *v3, *v7, *v8;
    uint64_t v2;
    struct class_14654fd20 *v4;
    uint8_t v5;
    bool v6;

    v1 = (struct class_14654fd20 *)a1->f0x10_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v3 = *(ptr_u *)v2;
    if (v3->f0x11_8 != 0) {
        v4 = (struct class_14654fd20 *)a1->f0x18_64;
        v5 = v4->f0x11_8;
        v4->f0x11_8 = v5 - 1;
        v6 = v5 != 1;
        v3 = (struct class_14654fd20 *)v4->vt->vf19(v4, v5 == 1);
        v4->f0x10_8 = 0;
        if (!v6) {
            v4->f0x14_32 = 0;
        }
    }
    if (v1 != NULL) {
        v1->f0x10_8 = a1->f0x20_8;
        v3 = (struct class_14654fd20 *)v1->vt->vf22(v1, a1);
    }
    v7 = *(ptr_u *)v2;
    if (v1 != v7) {
        v3 = (struct class_14654fd20 *)v7->vt->vf1(v7);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v8 = *(ptr_u *)v2;
            v3 = (struct class_14654fd20 *)v8->vt->vf20(v8);
        }
    }
    *(ptr_u *)v2 = v1;
    return (uint64_t)v3;
}
