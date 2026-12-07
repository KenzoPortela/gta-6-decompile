#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193eca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b9a0.h"
#include "americas/src/sub_story/game/system/system_1418f4860.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146519440 *class_146519440::deleting_dtor(uint32_t a2)
{
    struct s_14193eca0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14193ed80(this);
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

void sub_14193ed80(struct class_146519440 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1418f4880(a1);
    }
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 712)), 0);
    sub_14193ee40(((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x210_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x1c0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 448);
    }
    a1->f0x1c0_64 = 0;
    a1->f0x178_64 = (uint64_t)&g_14651be60;
    if (a1->f0x19a_16 != 0) {
        v3 = a1->f0x190_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14193ee40(struct s_14193ee40_0 *a1)
{
    void *v1;
    struct s_14176b9a0_0 *v2;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_142d03960(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
        a1->f0x60_64 = 0;
    }
    v2 = (struct s_14176b9a0_0 *)a1->f0x48_64;
    if (v2 != NULL) {
        sub_14176b9a0(v2, a1); return;
    }
    return;
}
