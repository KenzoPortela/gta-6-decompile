#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfb9d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_1426fc080.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142cfb9d0(struct s_142cfb9d0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_146232dc0 *)((struct class_146232dc0 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}
