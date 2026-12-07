#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143600df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_143600df0(struct s_144ef3fe0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1462b03e0 *v1;
    uint128_t v2;
    uint8_t local_e8[24];
    uint8_t local_c8[184];

    *(uint128_t *)local_e8 = 0;
    if (a1 != NULL) {
        sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(local_e8)), 2);
    }
    *(uint32_u *)&local_e8[16] = a2;
    *(uint32_u *)&local_e8[20] = a3;
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
    v2 = *(uint128_t *)local_e8;
    *(uint64_u *)&local_c8[176] = *(uint64_u *)&local_e8[16];
    *(uint128_u *)&local_c8[160] = v2;
    *(uint32_u *)&local_c8[16] = 609;
    *(ptr_u *)local_c8 = (void *)&g_146474eb0;
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

struct class_146474eb0 *class_146474eb0::vf1()
{
    struct class_146474eb0 *v1;

    v1 = (struct class_146474eb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146474eb0_vtbl *)((void *)&g_146475320));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 609;
        v1->vt = ((struct class_146474eb0_vtbl *)((void *)&g_146474eb0));
    }
    return v1;
}

struct class_146475320 *class_146475320::vf1()
{
    struct class_146475320 *v1;

    v1 = (struct class_146475320 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146475320_vtbl *)((void *)&g_146475320));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 609;
    }
    return v1;
}
