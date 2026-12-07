#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bff90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_141fa2990.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1443bff90(struct s_1443bff90_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_1462374c0 *)((struct class_1462374c0 *)local_d0))->ctor(((struct s_14003d350_38 *)(a1->f0x0_64)), a1->f0x8_32, a1->f0xc_32, a1->f0x10_8, a1->f0x11_8);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}
