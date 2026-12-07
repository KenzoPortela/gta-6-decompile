#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b83830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a873b0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_146729840__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_141b83830_2 *a3)
{
    struct class_1467292f0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_1467292f0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_1467292f0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

struct class_1467292f0 *class_1467292f0::ctor(struct class_14663e220 *a2)
{
    uint64_t v1;
    struct s_141b838d0_35 *v2, *v5;
    struct s_141b838d0_36 *v3;
    struct s_141b838d0_33 *v4;
    uint64_t local_18;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_1467292f0_vtbl *)((void *)&g_1467292f0));
    v1 = this->f0x28_64 + 152;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 16) + 536)));
    this->f0x40_64 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    v3 = (struct s_141b838d0_36 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 16) + 536))), ((void *)("GET")));
    this->f0x68_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = ((struct s_141b838d0_33 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    v5 = ((struct s_140007de0_32 *)(*(ptr_u *)(v4->f0x10_64 + 536)));
    this->f0x70_64 = (uint64_t)v5 + 72;
    v5->f0x60_32 = v5->f0x60_32 + 1;
    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(v4->f0x248_64 + 208))), &local_18);
    this->f0x78_64 = local_18;
    return this;
}
