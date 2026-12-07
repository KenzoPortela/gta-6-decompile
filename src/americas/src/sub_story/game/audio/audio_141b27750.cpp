#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b27750.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411db610.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_14673a060__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_141b27750_2 *a3)
{
    struct class_146739d90 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_146739d90 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_146739d90 *)(v1))->ctor(a3);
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

struct class_146739d90 *class_146739d90::ctor(struct class_14663e220 *a2)
{
    uint8_t local_9[1];

    ((struct class_146737eb0 *)((struct class_146737eb0 *)this))->ctor(a2);
    this->vt = ((struct class_146739d90_vtbl *)((void *)&g_146739d90));
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    sub_14191d720(((struct s_1402bc1e0_32 *)(this->f0x40_64)), local_9, ((char *)((void *)this)) + 168, ((void *)("flash.events.UncaughtErrorEvents")), 0, 0);
    return this;
}
