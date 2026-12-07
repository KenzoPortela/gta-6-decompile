#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/script/script_145207f50.h"

void sub_14034f950(struct s_14034f950_0 *a1, struct class_1463998b0 *a2)
{
    struct s_14034f950_32 *v1;
    uint32_t v2;
    struct s_14034f950_33 *v3;
    struct s_14034f950_34 *v4;
    struct s_14034f950_35 *v5;
    uint64_t v6;
    uint32_t local_1c;

    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_149e44dc8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x14_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        a1->f0x24_32 = 0;
        a1->f0x28_32 = a2->f0x84_32;
        v3 = (struct s_14034f950_33 *)((uint64_t (*)(FD_ANYARGS))sub_145207f50)(a2, __noarg);
        if (v3 != NULL) {
            sub_14034fa30(v3->f0x20_64, &local_1c);
            v4 = *(ptr_u *)&g_149e40a68;
            v5 = (struct s_14034f950_35 *)sub_1400ff260(v4->f0xf0_64, v4->f0xf8_16, local_1c);
            if (v5 != NULL) {
                a1->f0x24_32 = v5->f0xc_32;
            }
        }
        if ((uint8_t)sub_1403f15c0(a2->f0x58_32, a2->f0x88_32) == 0) {
            v6 = 0;
        } else {
            v6 = a2->vt->vf3(a2);
        }
    } else {
        a1->f0x14_32 = 0x1ffff;
        a1->f0x24_32 = 0;
        v6 = 0;
    }
    a1->f0x31_8 = v6;
    a1->f0x30_8 = 0;
    a1->f0x20_32 = 0x1ffff;
    return;
}
