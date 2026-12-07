#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cea10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

struct class_146728ed0 *class_146728ed0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146728ed0_vtbl *)((void *)&g_146728ed0));
    sub_140bd6970(((char *)((void *)this)) + 224);
    ((struct class_14663e2a0 *)((struct class_14663e2a0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663e2a0::ctor_2()
{
    uint64_t rdx;
    struct s_1419cea60_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14663e2a0_vtbl *)((void *)&g_14663e2a0));
    v1 = (struct s_1419cea60_32 *)this->f0xd8_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, rdx);
    }
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)this))->ctor(); return;
}
