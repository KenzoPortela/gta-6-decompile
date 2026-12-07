#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446984e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_141928f80.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct s_144698680_0 *sub_1446984e0(void *a1, uint32_t a2)
{
    struct s_144698680_0 *v1;
    struct s_1446984e0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_14665f3d0 *)(((char *)(a1)) - 256));
    sub_144698680(v1);
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

int32_t sub_1446985c0(void *a1, struct s_1446985c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_11;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 34))(a2, 0, 0)   != 0) {
        return 7;
    }
    v1 = a2->f0x10_32;
    if (v1 - 259 <= 1 || (v1 == 32 && ((a2->f0xe8_8 & 4) == 0 || (a2->f0xb3_8 & 1) == 0))) {
        v2 = *(uint32_u *)(*(uint64_u *)(((char *)(a1)) - 240) + 156);
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v2) + 288)), 137) == -1) {
            v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v2, 137);
            if (v3 != 0) {
                v4 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v3, 137);
                local_11 = 1;
                sub_140264ac0(v4, 0x9ff1bccb, &local_11, 1);
            }
        }
    }
    return 7;
}

void sub_144698680(struct s_144698680_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_144698680_32 *v2;
    uint16_t v3;
    uint64_t v4, v5;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 312);
    }
    a1->f0x138_64 = 0;
    a1->f0x110_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x128_64 != 0) {
        v2 = (struct s_144698680_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 272)));
        if (v2 != NULL) {
            v3 = a1->f0x120_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(a1->f0x118_64 + (v4 << 2)), a1->f0x128_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    a1->f0x120_16 = 0;
    a1->f0x130_64 = 0;
    a1->f0x110_64 = (uint64_t)&g_146187b70;
    if (a1->f0x122_16 != 0) {
        v5 = a1->f0x118_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_14665f3d0 *class_14665f3d0::deleting_dtor(uint32_t a2)
{
    struct s_144698770_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144698680(this);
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
