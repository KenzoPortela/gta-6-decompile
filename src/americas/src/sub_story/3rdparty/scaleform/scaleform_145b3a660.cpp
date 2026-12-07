#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a660.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145b3a660(struct s_145b3a660_0 *a1, uint32_t a2)
{
    struct class_1462f3350 *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct class_1462f3380 *v4;
    void *v5;

    if (a2 != 2) {
        return;
    }
    v1 = (struct class_1462f3350 *)sub_144f97130(88);
    v1->f0x8_64 = 0;
    v1->vt = ((struct class_1462f3350_vtbl *)((void *)&g_1462f3350));
    ((struct class_14655e130 *)((struct class_14655e130 *)&v1->f0x10_64))->ctor_4();
    v1->f0x10_64 = (uint64_t)&g_1462f3370;
    a1->f0xf0_64 = (uint64_t)v1;
    ((struct class_1462f3350 *)(v1))->sub_145b3a760(((struct s_1401180c0_34 *)(a1)));
    v2 = a1->f0xf0_64;
    *(uint64_u *)&g_1478aef00 = v2;
    *(uint64_u *)&g_147bc7ee0 = v2;
    *(uint64_u *)&g_1478aef08 = v2 + 16;
    sub_141b37510(200, &g_1478acd38, 2);
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct class_1462f3380 *)v3->vt->vf10__purecall(v3, 32, 0);
    v4->f0x8_32 = 1;
    v4->f0x10_32 = 13;
    v4->f0x18_64 = (uint64_t)"_xboxseriesx";
    v4->vt = ((struct class_1462f3380_vtbl *)((void *)&g_1462f3380));
    v5 = (void *)a1->f0x88_64;
    VCALL(v5, 2)(v5, 13, v4);
    sub_145b3a810(((void *)(a1->f0x88_64)));
    sub_14503e5c0(((struct class_146568df0 *)(v4))); return;
}

void class_1462f3350::sub_145b3a760(struct s_1401180c0_34 *a2)
{
    if ((uint8_t)sub_145b3a7a0(((struct s_1401180c0_34 *)(this->f0x8_64))) != 0) {
        return;
    }
    this->f0x8_64 = (uint64_t)a2;
    this->vt->vf2(this, a2); return;
}

int32_t sub_145b3a7a0(struct s_145b3a7a0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_140299090(((void *)(a1->f0x90_64)));
    }
    return 0;
}

struct class_14655e130 *class_14655e130::ctor_4()
{
    this->vt = ((struct class_14655e130_vtbl *)((void *)&g_14655e130));
    this->f0x8_64 = 0xa971d5eff000000;
    this->f0x10_32 = 0x42100000;
    this->f0x3c_32 = 0;
    this->f0x40_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    this->f0x31_64 = 0;
    return this;
}

void sub_145b3a810(void *a1)
{
    struct class_14663bde0 *v1;
    struct class_146634410 *v2;
    void *v3;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146634410 *)v1->vt->vf10__purecall(v1, 32, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 21;
    v3 = ((char *)((void *)v2)) + 24;
    v2->vt = ((struct class_146634410_vtbl *)((void *)&g_146634410));
    sub_140eb6650(v3);
    sub_140ebba60(((struct s_140343780_0 *)(v3)), ((void *)("font_lib_efigs.swf")));
    VCALL(a1, 2)(a1, 21, v2);
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}
