#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145589ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_145589ce0(struct s_145589ce0_0 *a1, void *a2)
{
    struct s_145589ce0_32 *v1;
    uint32_t v2, v5, v8, v9;
    struct s_145589ce0_33 *v3;
    uint64_t v4, v6, v10;
    struct s_145589ce0_34 *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145589ce0_32 *)sub_1450bb780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x14c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_145589ce0_33 *)v1->f0x150_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    for (;;) {
        v5 = v3->f0x0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                    if ((uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2) {
                        if (v3->f0x8_8 != 4) break;
                        return 1;
                    }
                }
            }
        }
        v3 = (void *)v3 + 12;
        v10 = v4 - 12;
        if (v4 == 12) break;
        v4 = v10;
    }
    return 0;
}
