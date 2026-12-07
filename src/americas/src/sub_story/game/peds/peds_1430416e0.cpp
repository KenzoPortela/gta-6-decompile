#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430416e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fcf10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1430416e0(struct s_1430416e0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_e0[216];

    ((struct class_1462355b0 *)((struct class_1462355b0 *)local_e0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x18_32);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}
