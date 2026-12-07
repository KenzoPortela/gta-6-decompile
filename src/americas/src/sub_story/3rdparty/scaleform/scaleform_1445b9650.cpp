#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9650.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419963a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146638560 *class_146638560::ctor(struct s_1445b9650_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    uint64_t v2, v4;
    struct s_1407d50f0_0 *v3;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146638560_vtbl *)((void *)&g_146638568));
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    sub_141996a30(((char *)((void *)this)) + 32, ((struct s_140343780_0 *)(((char *)((void *)a2)) + 32)));
    this->f0x28_64 = a2->f0x28_64;
    v1 = (struct s_14503e5b0_0 *)a2->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14503e5b0(v1);
        v2 = a2->f0x30_64;
    }
    this->f0x30_64 = v2;
    this->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
    v3 = (struct s_1407d50f0_0 *)a2->f0x38_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_1407d50f0(v3);
        v4 = a2->f0x38_64;
    }
    this->f0x38_64 = v4;
    return this;
}
