#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142deff20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/task/ai_142dda130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142deff20(struct s_142deff20_0 *a1)
{
    uint32_t v1;
    struct s_142deff20_32 *v2;
    void *v3;
    struct class_1466cdac0 *v4, *v6;
    float v5;

    if ((a1->f0x48e_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x188_32;
    v2 = (struct s_142deff20_32 *)sub_1413975d0(v1);
    if (v2 == NULL) {
        v3 = (void *)a1->f0x1d8_64;
        if (((v1 == 0) & (v3 != NULL)) == 1) {
            a1->f0x188_32 = (uint32_t)sub_142dda710(v3, a1->f0x1d0_f32 + 5.0f);
        }
    } else {
        v4 = (struct class_1466cdac0 *)sub_144f97130(48);
        if (v4 != NULL) {
            v5 = a1->f0x1d0_f32 + 5.0f;
            v4->vt = (void *)&g_1466cdac0;
            *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)((void *)a1 + 416);
            v4->f0x20_f32 = v5;
            v6 = (struct class_1466cdac0 *)v2->f0x18_64;
            if (v6 != NULL) {
                v6->vt->vf3(v6, 1);
            }
            v2->f0x18_64 = (uint64_t)v4;
            sub_140f139d0(v2);
        }
    }
    a1->f0x48e_8 = a1->f0x48e_8 | 1;
    return;
}
