#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14139e950.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_14139ebd0.h"
#include "americas/src/sub_story/game/task/ai_14139eca0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d00.h"

struct class_146409f00 *class_146409f00::deleting_dtor(uint32_t a2)
{
    struct s_14139e950_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14139ea30(this);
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

void sub_14139ea30(struct class_146409f00 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v7, v8;
    struct s_14139ea30_32 *v5;
    uint16_t v6;

    if (a1->f0x938_32 != 0) {
        sub_1457c1d00(&g_148764658, ((char *)((void *)a1)) + 2360);
    }
    v1 = a1->f0x93c_32;
    if (v1 != 0) {
        v2 = v1 & 0x3fffff;
        if (v2 <= 63) {
            v3 = (uint64_t)v2 * 24;
            if (*(uint32_u *)(g_148764058 + v3) == v1) {
                v4 = v3 + (uint64_t)g_148764050;
                sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
                *(uint128_u *)v4 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
            }
        }
        a1->f0x93c_32 = 0;
    }
    a1->f0x870_64 = (uint64_t)&g_1466d3da0;
    sub_14139ebd0(((struct class_1466d3da0 *)(((char *)((void *)a1)) + 2160)));
    ((struct class_14647ba30 *)((struct class_14647ba30 *)&a1->f0x870_64))->ctor_2();
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)a1 + 1904)))->ctor_2();
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1840)));
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 1472)))->dtor();
    a1->f0x428_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x440_64 != 0) {
        v5 = (struct s_14139ea30_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1064)));
        if (v5 != NULL) {
            v6 = a1->f0x438_16;
            if (v6 != 0) {
                v7 = 0;
                do {
                    sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(a1->f0x430_64 + (v7 << 2)), a1->f0x440_64);
                    v7 = v7 + 1;
                } while (v6 != v7);
            }
        }
    }
    a1->f0x438_16 = 0;
    a1->f0x448_64 = 0;
    a1->f0x428_64 = (uint64_t)&g_146187b70;
    if (a1->f0x43a_16 != 0) {
        v8 = a1->f0x430_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 928)));
    ((struct class_146408de0 *)((struct class_146408de0 *)a1))->dtor(); return;
}
