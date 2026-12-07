#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c7410.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145cc9e40.h"

void sub_1442c7410(struct s_1442c7410_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c8[192];

    ((struct class_146258f30 *)((struct class_146258f30 *)local_c8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}
