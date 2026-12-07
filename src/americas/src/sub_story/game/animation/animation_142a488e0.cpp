#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a488e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/animation/animation_145752aa0.h"

int8_t class_1463161f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48970(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_1463161f0__vf1(uint64_t a1, void *a2)
{
    sub_142a48970(a2);
    return a2;
}

int32_t class_1463161f0__vf4(void)
{
    return *(uint32_u *)&g_147bc7df8;
}

int32_t class_1463161f0::vf9(struct s_140060340_1 *a2)
{
    a2->f0x38_32 = this->f0x8_32;
    return 2;
}

void sub_142a48950(struct s_142a48960_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_142a48960(a1); return;
    }
    sub_145752aa0(a1); return;
}

void sub_142a48960(struct s_142a48960_0 *a1)
{
    a1->f0x148_8 = a1->f0x148_8 - 1;
    return;
}

void sub_142a48970(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970618;
    return;
}
