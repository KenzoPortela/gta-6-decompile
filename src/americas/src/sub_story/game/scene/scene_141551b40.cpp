#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141551b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/frontend/frontend_1418ff340.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

uint64_t sub_141551b40(struct s_1419fbcb0_0 *a1, void *a2, struct s_145072400_1 *a3)
{
    struct s_141551b40_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_178;
    uint8_t local_170;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[248];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    sub_145072400(((struct s_1400ff690_0 *)(local_158)), a3);
    v1 = (struct s_141551b40_32 *)sub_1418ff340(a1, ((struct s_1401013c0_1 *)(local_158)));
    local_160 = (uint64_t)v1;
    if (v1 == NULL) {
        sub_1419fbab0(a1, ((struct s_1401013c0_1 *)(local_158)), a2, ((uint64_t)(&local_160)), 0);
    } else {
        if ((v1->f0x6168_8 & 2) != 0) {
            local_170 = 0;
            local_178 = 0;
            v2 = (uint64_t)local_118;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
            v4 = (uint64_t)local_118;
        } else {
            local_170 = 0;
            local_178 = 0;
            v2 = (uint64_t)local_118;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v4 = (uint64_t)local_118;
        }
        ((struct class_1461f6010 *)((struct class_1461f6010 *)v2))->ctor_2(v3, ((struct s_1401013c0_1 *)(local_158)), ((uint64_t)(a2)), local_178, local_170);
        sub_1419fbcb0(a1, ((struct s_1419fbcb0_1 *)(v4)), 0);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)))));
}
