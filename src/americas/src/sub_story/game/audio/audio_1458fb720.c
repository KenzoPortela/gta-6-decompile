#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb720.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

void sub_1458fb720(struct class_146186550 *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    if (a1->f0x100_64 != 0) {
        v1 = (void *)a1 + 248;
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}
