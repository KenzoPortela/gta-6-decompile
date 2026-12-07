#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1413dfb10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1413dfb10(struct s_1413dfb10_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a1->f0x14_32 == (uint32_t)a2) {
        return;
    }
    if (a2 == -1) {
        sub_14012e770(a1); return;
    }
    v1 = sub_145309310(a1->f0x10_32, a1->f0x48_64);
    if (a2 >= 0 && v1 != 0) {
        if (*(int32_u *)(*(uint64_u *)v1 + 76) > a2) {
            a1->f0x14_32 = a2;
            a1->f0x18_32 = 0;
            sub_1413dfb70(a1); return;
        }
    }
    return;
}

void sub_1413dfb70(struct s_1413dfb70_0 *a1)
{
    struct s_1413dfb70_32 *v1;
    struct s_1413dfb70_34 *v2;
    struct s_1413dfb70_35 *v3;
    uint64_t v4, v5;
    float v6;

    a1->f0x24_32 = 0;
    v1 = (struct s_1413dfb70_32 *)sub_145309310(a1->f0x10_32, a1->f0x48_64);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x8_64 + 88);
        v3 = (struct s_1413dfb70_35 *)sub_140578db0(v2->f0xc_32, v2->f0x10_64, a1->f0x14_32);
        if (v3 != NULL) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v3->f0x10_f32 * 3.051851e-5f, v3->f0xc_f32);
            *(uint64_u *)&g_146df5b88 = v5;
            a1->f0x24_f32 = v6;
        }
    }
    return;
}
