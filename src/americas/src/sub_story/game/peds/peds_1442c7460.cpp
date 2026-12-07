#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c7460.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145cc9f20.h"

void sub_1442c7460(void *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_b8[176];

    ((struct class_1462593a0 *)((struct class_1462593a0 *)local_b8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    return;
}
