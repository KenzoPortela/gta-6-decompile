#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184c650.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_14640f810 *class_14640f810::deleting_dtor(uint32_t a2)
{
    struct s_14184c650_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14184c730(this);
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14184c730(struct class_14640f810 *a1)
{
    struct s_14184c730_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1552)));
    a1->f0x588_64 = (uint64_t)&g_1466dff70;
    if (__builtin_expect(!!(a1->f0x5a0_64 != 0), 0)) {
        v1 = (struct s_14184c730_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1416)));
        if (v1 != NULL) {
            v2 = a1->f0x598_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x590_64 + (v3 << 2)), a1->f0x5a0_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x598_16 = 0;
    a1->f0x5a8_64 = 0;
    a1->f0x588_64 = (uint64_t)&g_146187b70;
    if (a1->f0x59a_16 != 0) {
        v4 = a1->f0x590_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1096)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1072)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1048)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1024)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 1000)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 976)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
