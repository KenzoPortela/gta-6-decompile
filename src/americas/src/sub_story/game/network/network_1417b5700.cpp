#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b5700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1417b5700(uint32_t a1, uint32_t a2, struct s_144ef3fe0_0 *a3)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[184];

    ((struct class_1462559f0 *)((struct class_1462559f0 *)local_c0))->ctor(a1, a2, a3);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

struct class_1462559f0 *class_1462559f0::ctor(uint32_t a2, uint32_t a3, struct s_1400016d0_33 *a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 168;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 524;
    this->vt = ((struct class_1462559f0_vtbl *)((void *)&g_1462559f0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    return this;
}
