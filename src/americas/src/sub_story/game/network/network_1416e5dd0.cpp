#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e5dd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void class_146731200::vf22(struct s_14041fc70_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a3 == 0) {
        sub_14041fc70(a2); return;
    }
    v1 = this->f0x40_64;
    if (v1 < a3) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf22(a2, a3 - (uint32_t)v1); return;
    }
    v2 = a3 - 1;
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), v2)))); return;
}
