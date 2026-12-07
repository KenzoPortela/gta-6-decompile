#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145563920.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1340.h"

void sub_145563920(struct s_145563920_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2, v3, v6, v7, v13;
    struct s_145563920_32 *v8;
    uint16_t v9, v10, v11;

    v1 = a3 - a2;
    if (a3 <= a2) {
        return;
    }
    v2 = ((int64_t)(int32_t)a1->f0x184_32 << 4) + (uint64_t)g_147650638;
    v3 = ((uint64_t)a2 << 4) | 0xc;
    do {
        v4 = a1->f0x188_32;
        v5 = a1->f0x180_32;
        v6 = a1->f0x150_64;
        v7 = *(uint64_u *)v2 + v3;
        v8 = *(ptr_u *)(v7 - 12);
        v9 = *(uint16_u *)v7;
        v10 = *(uint16_u *)(v7 - 2);
        v11 = *(uint16_u *)(v7 - 4);
        v12 = a1->f0x184_32;
        v13 = *(uint64_u *)(v8->f0x0_64 + 408);
        if (__builtin_expect(!!(v13 != (uint64_t)class_14646d6d0__vf51), 0)) {
            ((fn_t)v13)(v8, a1, v6, v5, v12, v11, v4, v10, v9);
        } else {
            ((void (*)(FD_ANYARGS))class_14646d6d0__vf51)((struct class_14646d6d0 *)v8, a1, v6, v5, v12, v11, v4, v10, v9);
        }
        v3 = v3 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
