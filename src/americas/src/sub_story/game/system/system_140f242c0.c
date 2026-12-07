#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f242c0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/system/system_140f24400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_145722da0.h"

void sub_140f242c0(struct s_140f242c0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (*(uint64_u *)&g_1476d4fb8 == (uint64_t)a1) {
        return;
    }
    if (*(uint32_u *)&g_1476d4f1c != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144fefc30(*(uint64_u *)&g_1476d4f20 + v1);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < *(uint32_u *)&g_1476d4f1c);
    }
    sub_145722da0(&g_1476d4f18);
    *(ptr_u *)&g_1476d4fb8 = a1;
    if (a1 != NULL) {
        v3 = sub_140054fa0(*(uint64_u *)(a1->f0x118_64 + 32));
        if (*(uint32_u *)&g_1476d4f18 < (uint32_t)v3) {
            sub_140f24400(&g_1476d4f18, (uint32_t)v3);
        }
        sub_140f24360(a1); return;
    }
    return;
}

void sub_140f24360(struct s_140f24360_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8;
    struct s_140f24360_33 *v3;
    uint64_t v5;
    void *v7;
    uint32_t local_24;

    v1 = (uint32_t)sub_140054fa0(*(uint64_u *)(a1->f0x118_64 + 32));
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_140f24360_33 *)sub_140054fc0(*(uint64_u *)(a1->f0x118_64 + 32), v2);
        if (v3 == NULL || v3->f0x30_8 == 9) goto continue_b8;
        sub_144f43730(*(uint32_u *)(v3->f0x20_64 + 92), &local_24);
        v4 = *(uint32_u *)&g_1476d4f1c;
        if (v4 == *(uint32_u *)&g_1476d4f18) goto continue_b8;
        v5 = *(uint64_u *)&g_1476d4f20;
        v6 = local_24;
        *(uint32_u *)&g_1476d4f1c = v4 + 1;
        v7 = (void *)(v5 + ((uint64_t)v4 << 2));
        if (v5 != 0) {
            *(uint32_u *)v7 = 0xfffffff;
        }
        sub_144fefc40(v7, v6, (v5 & 0xffffffffffff0000) | 7);
    continue_b8:
        v8 = v2 + 1;
        v2 = v8;
    } while (v1 != v2);
    return;
}
