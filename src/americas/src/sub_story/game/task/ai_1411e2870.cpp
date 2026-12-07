#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e2870.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/task/ai_1411e2a50.h"

struct class_146501920 *class_146501920::vf6(uint32_t a2)
{
    struct s_1411e2870_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_1411e2950(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1411e2950(struct class_146501920 *a1)
{
    uint64_t v1, v4, v8, v10;
    struct s_1411e2950_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    bool v11;

    if ((a1->f0x2f_8 & 4) == 0) {
        v1 = a1->f0x10_64;
        if (v1 == 0) {
            sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
            sub_1411e2a50(((struct s_1411e2a50_0 *)(a1->f0x18_64))); return;
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca38));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x20_64;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v6 & 0xffffff;
        v9 = v6 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v4 == v10;
            if (v4 != v10) {
                v4 = v11 ? v4 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    a1->f0x10_64 = 0;
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
    sub_1411e2a50(((struct s_1411e2a50_0 *)(a1->f0x18_64))); return;
}
