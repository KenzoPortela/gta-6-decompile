#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"

void sub_145752910(struct s_145752910_0 *a1, uint32_t a2, struct s_14133add0_0 *a3)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_145752910_32 *v2;
    void *v6, *v7, *v10;
    uint64_t v8, v11, v12;
    struct s_145752910_33 *v13;
    uint32_t local_3c;
    uint64_t local_38;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x1664_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14aa552d8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    if (*(uint8_t *)(v7 + 472) != 0) {
        return;
    }
    v8 = *(uint64_u *)(v7 + 480) + (uint64_t)a2 * 656;
    v9 = *(uint32_u *)(v8 + 596);
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v8 + 600);
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v10 + v12);
        local_38 = (uint64_t)v13;
        if (v13 != NULL) {
            local_3c = *(uint32_u *)(v13->f0x8_64 + 8);
            sub_14133add0(a3, &local_3c, &local_38);
        }
        v12 = v12 + 8;
    } while (v11 != v12);
    return;
}
