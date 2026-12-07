#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139f9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_1466ca950 *class_1466ca950::deleting_dtor(uint32_t a2)
{
    struct s_14139f9a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14139fa80(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14139fa80(struct class_1466ca950 *a1)
{
    struct s_14139fa80_32 *v1, *v2;
    struct s_14139fa80_33 *v3;
    uint16_t v4;
    uint64_t v5, v6;

    v1 = (struct s_14139fa80_32 *)a1->f0x6e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        v2 = (struct s_14139fa80_32 *)a1->f0x6e8_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1768);
        }
    }
    a1->f0x6e8_64 = 0;
    sub_1452a2430(((char *)((void *)a1)) + 1440);
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1192)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1144)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1096)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1048)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1000)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 952)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 904)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 856)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 808)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 760)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 712)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 664)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 616)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 568)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 520)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 472)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 424)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 376)))->dtor();
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 328)))->dtor();
    a1->f0x120_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x138_64 != 0) {
        v3 = (struct s_14139fa80_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 288)));
        if (v3 != NULL) {
            v4 = a1->f0x130_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v5 << 2)), a1->f0x138_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_146187b70;
    if (a1->f0x132_16 != 0) {
        v6 = a1->f0x128_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
