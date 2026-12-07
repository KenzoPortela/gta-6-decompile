#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443324e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1427014a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1443324e0(void *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c8[184];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14623f130 *)((struct class_14623f130 *)local_c8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 2);
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}
