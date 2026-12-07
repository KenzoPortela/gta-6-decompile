#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14389def0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/frontend/frontend_142709d00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14389def0(struct s_14389def0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_146253670 *)((struct class_146253670 *)local_d0))->ctor(a1->f0x8_64, a1->f0x0_32, a1->f0x10_32);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}
