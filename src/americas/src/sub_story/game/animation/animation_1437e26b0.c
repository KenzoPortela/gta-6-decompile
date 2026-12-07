#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437e26b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"

void sub_1437e26b0(struct s_1437e26b0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v8;
    void *v3, *v4, *v7, *v9;
    uint64_t v5, v6, v10;

    sub_1400735c0(&g_14ab43058);
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        sub_140073540(&g_14ab43058); return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = v3;
    v5 = (uint64_t)v1 << 6;
    do {
        if (*(uint32_u *)v4 != (uint32_t)a3) goto continue_1437e26f3;
        if (*(uint32_u *)(v4 + 4) != (uint32_t)(a3 >> 32)) goto continue_1437e26f3;
        v6 = (uint64_t)v4 - (uint64_t)v3;
        if ((uint32_t)(~v6 >> 6) == 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            sub_140073540(&g_14ab43058); return;
        }
        v7 = v3 + (v6 & 0x3fffffffc0);
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            sub_140073540(&g_14ab43058); return;
        }
        v9 = *(ptr_u *)(v7 + 16);
        v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
        while (*(uint32_u *)(v9 + 4) != 0) {
            if (v10 == 12) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                sub_140073540(&g_14ab43058); return;
            }
            v9 = v9 + 12;
            v10 = v10 - 12;
        }
        v2 = *(uint32_u *)v9;
        *(uint32_u *)a2 = v2;
        sub_140073540(&g_14ab43058); return;
    continue_1437e26f3:
        v4 = v4 + 64;
        v5 = v5 - 64;
    } while (v5 != 0);
    v2 = 0;
    *(uint32_u *)a2 = v2;
    sub_140073540(&g_14ab43058); return;
}
