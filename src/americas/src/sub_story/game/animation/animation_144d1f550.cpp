#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144d1f550.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

struct class_14672a1b0 *class_14672a1b0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672a1b0_vtbl *)((void *)&g_14672a1b0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    return this;
}

void class_14672a1b0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    struct s_144d1f590_33 *v1;
    struct s_144d1f590_35 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a2 == 0) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        if (a2 != 1) {
            if (a2 != 2) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), local_20, ((char *)((void *)this)) + 80);
            }
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_20, ((char *)((void *)this)) + 72);
        }
        sub_140d3f3e0(a3, local_20, ((char *)((void *)this)) + 64);
    }
    return;
}

struct class_14672a2d0 *class_14672a2d0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733fe8)));
    this->vt = ((struct class_14672a2d0_vtbl *)((void *)&g_14672a2d0));
    return this;
}

uint64_t class_14672a2d0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1f660_2 *a3)
{
    struct class_14672a1b0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672a1b0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672a1b0 *)(v1))->ctor(a3);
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

struct class_1467288e0 *class_1467288e0::ctor_15(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733fe8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d1f730(void *a1, struct s_144d1f730_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672a2d0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_15(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672a2d0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672a2d0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
