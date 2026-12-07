#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14454d690.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14454d690(void *a1, float a2)
{
    struct s_14454d690_32 *v1;
    float v2;
    struct s_14454d690_33 *v3;
    struct s_1452cda60_0 *v4;
    struct s_1452cda60_1 *v5;

    if (1e-6f > a2) {
        return;
    }
    v1 = (struct s_14454d690_32 *)sub_140262460(a1);
    if (v1 != NULL) {
        v2 = a2 * v1->f0x14_f32;
        if (v2 >= v1->f0x10_f32) {
            v3 = (struct s_14454d690_33 *)sub_14454d720(a1);
            if (v3 != NULL) {
                v4 = (struct s_1452cda60_0 *)v3->f0x48_64;
                v5 = (struct s_1452cda60_1 *)sub_1452cda10(v3->f0x40_64);
                sub_1452cda60(v4, v5, 1, 1);
                v3->f0x90_f32 = f32_max_x86(v2, v3->f0x90_f32);
            }
        }
    }
    return;
}

uint64_t sub_14454d720(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1452cd000(VCALL(a1, 44)(a1), 0x86618e11);
}
