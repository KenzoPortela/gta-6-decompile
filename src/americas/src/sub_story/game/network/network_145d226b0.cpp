#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d226b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_145d226b0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_e8[180];

    v1 = *(uint128_t *)a1;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    *(uint32_u *)&local_e8[16] = 567;
    *(ptr_u *)local_e8 = (void *)&g_1463a4590;
    *(uint128_t *)&local_e8[160] = v1;
    *(uint32_u *)&local_e8[176] = a2;
    v2->vt->vf1(v2, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}

struct class_1463a4590 *class_1463a4590::vf1()
{
    struct class_1463a4590 *v1;

    v1 = (struct class_1463a4590 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463a4590_vtbl *)((void *)&g_1463a4a00));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 567;
        v1->vt = ((struct class_1463a4590_vtbl *)((void *)&g_1463a4590));
    }
    return v1;
}
