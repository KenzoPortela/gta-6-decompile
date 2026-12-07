#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce2f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_143ce2f30(struct s_1402a6520_1 *a1, struct s_143ce2f30_1 *a2)
{
    struct s_143ce2f30_32 *v1;
    int32_t v2, v5;
    void *v3, *v11;
    uint64_t v4, v7;
    uint32_t v6, v9, v10;
    struct s_143ce2f30_33 *v8;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143ce2f30_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = v1->f0x1a4_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1 + 424;
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(v3 + 4);
        if (((uint32_t)v5 & 0x7fffffff) == 0x6f175677) break;
        if (v4 == 1) {
            return;
        }
        v3 = v3 + 16;
        v4 = v4 - 1;
    }
    if (v5 < 0) {
        return;
    }
    v6 = *(uint32_u *)(v3 + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_1402a6520(v11 + (uint32_t)v7 * v8->f0x8_32, a1, 2); return;
        }
    }
    return;
}
