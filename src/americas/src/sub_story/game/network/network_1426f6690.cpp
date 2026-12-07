#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6690.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141fa19e0.h"
#include "americas/src/sub_story/game/network/network_1426f6610.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462bcbb0 *class_1462bcbb0::vf1()
{
    struct class_1462bcbb0 *v1;
    v256_t v2;

    v1 = (struct class_1462bcbb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bcbb0_vtbl *)((void *)&g_1462bcbb0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0xe0_32 = this->f0xe0_32;
        v1->f0x10_32 = 301;
    }
    return v1;
}
