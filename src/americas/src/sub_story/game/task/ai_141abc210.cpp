#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abc210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466c0cb0 *class_1466c0cb0::deleting_dtor(uint32_t a2)
{
    struct s_141abc210_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141abc2f0(this);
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

void sub_141abc2f0(struct class_1466c0cb0 *a1)
{
    uint64_t v1, v2;

    sub_141abc380(((struct s_141abc380_0 *)(((char *)((void *)a1)) + 800)));
    sub_141abc390(((char *)((void *)a1)) + 672);
    v1 = a1->f0x270_64;
    a1->f0x26c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x25c_32 = 0;
    v2 = a1->f0x260_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x258_32 = 0;
    a1->f0x260_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}

void sub_141abc380(struct s_141abc380_0 *a1)
{
    a1->f0x40_64 = 0;
    a1->f0x4c_16 = 0;
    return;
}

void sub_141abc390(void *a1)
{
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(a1)) + 88)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(a1)) + 68)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(a1)) + 48)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(a1)) + 28)));
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(a1)) + 8))); return;
}
