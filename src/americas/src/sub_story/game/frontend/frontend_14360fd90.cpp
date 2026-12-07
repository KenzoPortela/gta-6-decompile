#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fd90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1426fc780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14360fd90(struct s_14360fd90_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_146233f80 *)((struct class_146233f80 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32, a1->f0xc_32, a1->f0x10_32, a1->f0x14_32, a1->f0x18_32, a1->f0x1c_32);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}
