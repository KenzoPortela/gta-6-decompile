#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/network/network_143efa500.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbae10.h"

uint64_t sub_14521d490(struct class_14655f2f0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_30[24];

    ((struct class_14655f650 *)((struct class_14655f650 *)local_30))->ctor(((uint64_t)(a2)), 1);
    v1 = (uint64_t)a1->vt->vf6__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14655f2f0__vf6), 0)) {
        local_40 = 0;
        local_48 = 0;
        v2 = ((fn_t)v1)(a1, local_30, a3, 0.0);
    } else {
        v2 = class_14655f2f0__vf6(a1, local_30, a3, 0.0);
    }
    return v2;
}

struct class_14655f650 *class_14655f650::ctor(uint64_t a2, uint8_t a3)
{
    this->vt = ((struct class_14655f650_vtbl *)((void *)&g_14655f650));
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    return this;
}
