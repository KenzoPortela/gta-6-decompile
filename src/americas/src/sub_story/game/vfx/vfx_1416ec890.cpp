#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1416ec890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

struct class_1466d9f80 *class_1466d9f80::deleting_dtor(uint32_t a2)
{
    struct s_1416ec890_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1416ec970(((struct class_1463fa7c0 *)(this)));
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

void sub_1416ec970(struct s_1416ec970_0 *a1)
{
    struct s_1416ec970_32 *v1, *v2;

    v1 = (struct s_1416ec970_32 *)a1->f0x190_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 400, 0);
    }
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 560)));
    v2 = (struct s_1416ec970_32 *)a1->f0x190_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 400);
    }
    a1->f0x190_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
