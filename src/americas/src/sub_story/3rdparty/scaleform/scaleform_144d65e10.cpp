#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d65e10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/controlKey.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_1467415c0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d65e10_2 *a3)
{
    struct class_146740eb0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146740eb0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146740eb0 *)(v1))->ctor(a3);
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

struct class_146740eb0 *class_146740eb0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_146740eb0_vtbl *)((void *)&g_146740eb0));
    this->f0x64_8 = 0;
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_64 = 0x3ff0000000000000;
    this->f0xa8_32 = 0;
    this->f0xac_16 = 0;
    return this;
}

struct class_146740eb0 *class_146740eb0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146740eb0_vtbl *)((void *)&g_146740eb0));
    sub_1445dbb40(((char *)((void *)this)) + 104);
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
