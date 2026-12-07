#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145b867d0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_146732350__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_145b867d0_2 *a3)
{
    struct class_1467321f0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_1467321f0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_1467321f0 *)(v1))->ctor(((struct class_14663e220 *)(a3)));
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

struct class_1467321f0 *class_1467321f0::ctor(struct class_14663e220 *a2)
{
    struct s_145b86870_35 *v1;
    struct s_145b86870_36 *v2, *v4, *v5, *v7;
    uint32_t v3, v6, v8;
    uint64_t local_20;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_1467321f0_vtbl *)((void *)&g_1467321f0));
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    v2 = ((struct s_1402bd670_32 *)(((char *)((void *)v1)) + 72));
    this->f0x40_64 = (uint64_t)v2;
    v3 = v1->f0x60_32;
    this->f0x48_64 = (uint64_t)v2;
    v1->f0x60_32 = v3 + 2;
    this->f0x50_32 = 0;
    VCALL(a2, 4)(a2, &local_20);
    v4 = (struct s_145b86870_36 *)local_20;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_145b86870_36 *)this->f0x48_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
        v7 = (struct s_145b86870_36 *)local_20;
    } else {
        v7 = v4;
    }
    this->f0x48_64 = (uint64_t)v4;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    return this;
}
