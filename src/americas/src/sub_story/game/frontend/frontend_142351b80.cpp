#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/renderer/renderer_142351940.h"
#include "americas/src/sub_story/game/audio/audio_142397270.h"

void sub_142351b80(struct s_142351b80_0 *a1)
{
    void *v1;
    struct s_142351b80_32 *v2, *v3;
    bool v4;
    struct s_142351b80_33 *v5;
    struct s_142351b80_34 *v6;
    struct s_142351b80_35 *v7, *v8;
    struct s_142351b80_36 *v9, *v10;
    struct s_142351b80_37 *v11;

    v1 = ((char *)((void *)a1)) + 768;
    sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 4, ((struct s_142209460_2 *)(v1)));
    *(uint128_u *)v1 = 0;
    sub_142307a80(((struct class_1461a9480 *)(a1)));
    v2 = (struct s_142351b80_32 *)a1->f0x320_64;
    if (v2 == NULL) {
        sub_142397270(((struct s_142397270_0 *)(((char *)((void *)a1)) + 128)));
        ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor(); return;
    }
    v3 = (struct s_142351b80_32 *)atomic_cas64((uint64_t)&a1->f0x320_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        sub_142397270(((struct s_142397270_0 *)(((char *)((void *)a1)) + 128)));
        ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor(); return;
    }
    v5 = (struct s_142351b80_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_142351b80_33 *)(v5->f0x0_64))) {
        v6 = (struct s_142351b80_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_142351b80_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        a1->f0x310_64 = 0;
        v8 = (struct s_142351b80_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_142351b80_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            a1->f0x318_64 = 0;
            v10 = (struct s_142351b80_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_142351b80_37 *)a1->f0x310_64;
            *(ptr_u *)(a1->f0x318_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x318_64;
            *(uint128_u *)&a1->f0x310_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    sub_142397270(((struct s_142397270_0 *)(((char *)((void *)a1)) + 128)));
    ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor(); return;
}
