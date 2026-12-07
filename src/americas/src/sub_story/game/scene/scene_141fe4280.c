#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fe4280(struct s_141fe4280_0 *a1, struct s_141fe4280_1 *a2)
{
    struct s_141fe4280_32 *v1;
    struct s_141fe4280_33 *v2;
    struct s_141fe4280_34 *v3, *v6;
    struct s_141fe4280_35 *v4, *v5;

    sub_140004b40(&g_149e40dd8);
    v1 = (struct s_141fe4280_32 *)a2->f0x18_64;
    v2 = (struct s_141fe4280_33 *)a2->f0x10_64;
    v3 = (struct s_141fe4280_34 *)a1->f0xd8_64;
    if ((((void *)v3 == a2) | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        sub_144d9dab0(&g_149e40dd8); return;
    }
    if ((void *)v3 != a2) {
        v4 = (struct s_141fe4280_35 *)a1->f0xe0_64;
        if ((void *)v4 != a2) {
            v1->f0x10_64 = (uint64_t)v2;
            v2->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        } else {
            a1->f0xe0_64 = v4->f0x18_64;
            a2->f0x18_64 = 0;
            v5 = (struct s_141fe4280_35 *)a1->f0xe0_64;
            if (v5 != NULL) {
                v5->f0x10_64 = 0;
            }
        }
    } else {
        a1->f0xd8_64 = v3->f0x10_64;
        a2->f0x10_64 = 0;
        v6 = (struct s_141fe4280_34 *)a1->f0xd8_64;
        if (v6 != NULL) {
            v6->f0x18_64 = 0;
        } else {
            a1->f0xe0_64 = 0;
        }
    }
    a1->f0xe8_64 = a1->f0xe8_64 - 1;
    sub_144d9dab0(&g_149e40dd8); return;
}
