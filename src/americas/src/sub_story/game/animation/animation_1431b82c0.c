#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b82c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_1431b83a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

uint64_t sub_1431b82c0(struct s_1431b82c0_0 *a1)
{
    sub_1431b8300(a1);
    sub_1431b8390(a1);
    sub_145376d50(a1);
    a1->f0x8_64 = 0x3fffff00000000;
    return 0x3fffff00000000;
}

void sub_1431b8300(struct s_1431b8300_0 *a1)
{
    struct s_1431b83a0_1 *v1;

    if (a1->f0x0_32 == 0) {
        return;
    }
    if ((uint8_t)sub_1451a42b0(a1) == 0) {
        return;
    }
    v1 = (struct s_1431b83a0_1 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x14_f32 >= a1->f0x10_f32) {
        sub_1431b83a0(a1, v1, 3.4028235e38f, -3.4028235e38f, 0, 0);
    }
    if (a1->f0x20_f32 >= a1->f0x1c_f32) {
        sub_1431b83a0(a1, a1->f0x28_64, 3.4028235e38f, -3.4028235e38f, 0, 1);
    }
    return;
}

void sub_1431b8390(struct s_1431b8390_0 *a1)
{
    a1->f0x38_8 = 0;
    a1->f0x30_64 = 0;
    return;
}
