#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7b5f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_146738f80__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d7b5f0_2 *a3)
{
    struct class_146738df0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146738df0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146738df0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_146738df0 *class_146738df0::ctor(struct class_14663e220 *a2)
{
    struct s_144d7b690_35 *v1;
    void *v2;
    uint32_t v3;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146738df0_vtbl *)((void *)&g_146738df0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    v2 = ((char *)((void *)v1)) + 72;
    this->f0x58_64 = (uint64_t)v2;
    v3 = v1->f0x60_32;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = (uint64_t)v2;
    this->f0x78_64 = (uint64_t)v2;
    v1->f0x60_32 = v3 + 3;
    return this;
}

struct class_146738df0 *class_146738df0::vf2(uint64_t a2)
{
    struct s_144d7b700_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_144d7b700_33 *v4;
    struct s_144d7b700_34 *v6;
    struct class_14663bde0 *v8;

    this->vt = ((struct class_146738df0_vtbl *)((void *)&g_146738df0));
    v1 = (struct s_144d7b700_32 *)this->f0x78_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        v3 = a2;
    } else {
        sub_140d0a190(v1, a2);
        v3 = __clobbered_rdx;
    }
    v4 = (struct s_144d7b700_33 *)this->f0x70_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, v3);
    }
    sub_1417f3cb0(((char *)((void *)this)) + 104);
    sub_1445dbb40(((char *)((void *)this)) + 96);
    v6 = (struct s_144d7b700_34 *)this->f0x58_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    sub_1417f3cb0(((char *)((void *)this)) + 72);
    sub_1417f3cb0(((char *)((void *)this)) + 64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if ((uint32_t)a2 != 0) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, this);
    }
    return this;
}
