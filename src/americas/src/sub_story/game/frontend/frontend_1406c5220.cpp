#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_1406c5220(struct s_1406c5220_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_30[24];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        ((struct class_1461ac830 *)((struct class_1461ac830 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

uint64_t sub_1406c5270(struct s_1406c5270_0 *a1)
{
    uint64_t v1;
    struct s_1406c5270_33 *v2;
    uint32_t v3, v4;
    uint8_t local_30[16];

    sub_14530d770(((struct s_14530d770_0 *)(a1->f0x8_64)), local_30);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1406c52f0)(*(uint64_u *)(a1->f0x8_64 + 48), *(uint64_u *)local_30, __noarg);
    v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_30[8]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            v1 = (uint32_t)v1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    return v1;
}

uint64_t sub_1406c52f0(struct class_14630dd50 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)(a1, __noarg, __noarg, __noarg);
}

struct class_1461ac830 *class_1461ac830::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ac830_vtbl *)((void *)&g_1461ac830));
    this->f0x10_32 = a3;
    return this;
}
