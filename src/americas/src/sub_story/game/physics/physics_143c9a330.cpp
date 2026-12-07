#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c9a330.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_141fa28c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_143c9a330(struct s_143c9a330_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct class_1462b03e0 *v4;
    uint8_t local_d0[16];
    uint8_t local_c0[184];

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_32;
    v3 = a1->f0x8_64;
    *(uint32_u *)local_d0 = v1;
    *(uint32_u *)&local_d0[4] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_d0[8] = v3;
    *(uint32_u *)&local_d0[12] = (uint32_t)(v3 >> 32);
    ((struct class_146234cd0 *)((struct class_146234cd0 *)local_c0))->ctor(((struct s_14007c4d0_32 *)(local_d0)), v2);
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v4->vt->vf1(v4, local_c0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}
