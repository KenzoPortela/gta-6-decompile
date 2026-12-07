#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3e980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/network/network_1419d4ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1466dc680 *class_1466dc680::deleting_dtor(uint32_t a2)
{
    struct s_141a3e980_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141a3ea60(this);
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

void sub_141a3ea60(struct class_1466dc680 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint16_t v3;
    struct s_1450cb0e0_0 *v4;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1419d4d10(a1);
    }
    v1 = (struct s_1450cb0e0_0 *)a1->f0x240_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 576);
    }
    a1->f0x240_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 544)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x190_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 400);
    }
    a1->f0x190_64 = 0;
    v3 = a1->f0x18a_16;
    if (v3 != 0) {
        sub_140155e40(((void *)(a1->f0x180_64)), v3);
    }
    v4 = (struct s_1450cb0e0_0 *)a1->f0x178_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
