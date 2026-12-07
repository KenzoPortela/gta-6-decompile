#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d223d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_145d223d0(struct class_146399310 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144ef3fe0_0 *v1;
    struct class_1462b03e0 *v2;
    uint128_t v3, v4;
    uint8_t local_108[28];
    uint8_t local_e0[188];

    v1 = (struct s_144ef3fe0_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 != NULL) {
        *(uint128_t *)local_108 = 0;
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_108)), 2);
        *(uint32_u *)&local_108[16] = a1->f0x2c2c_32;
        *(uint32_u *)&local_108[20] = a2;
        *(uint32_u *)&local_108[24] = a3;
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->ctor();
        v3 = *(uint128_t *)local_108;
        v4 = *(uint128_u *)&local_108[12];
        *(ptr_u *)local_e0 = (void *)&g_1463a98c0;
        *(uint128_u *)&local_e0[160] = v3;
        *(uint128_u *)&local_e0[172] = v4;
        *(uint32_u *)&local_e0[16] = 568;
        v2->vt->vf1(v2, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    }
    return;
}

struct class_1463a98c0 *class_1463a98c0::vf1()
{
    struct class_1463a98c0 *v1;
    uint128_t v2;

    v1 = (struct class_1463a98c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a98c0_vtbl *)((void *)&g_1463a98c0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 568;
    }
    return v1;
}
