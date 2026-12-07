#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe66e0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/control/control_14112db50.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"

struct class_1463947e0 *class_1463947e0::ctor(void *a2, void *a3, struct s_14006be10_32 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_141fe66e0_32 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_141fe66e0_32 *)a6;
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, *(uint32_u *)&g_14ab3cd80);
    this->vt = ((struct class_1463947e0_vtbl *)((void *)&g_1463947e0));
    v3 = a4->f0x58_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 351) & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    this->f0x1a0_64 = a4->f0x50_64;
    this->f0x1a8_64 = v3;
    this->f0x1b0_64 = a4->f0x60_64;
    v4 = v2->f0x58_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)this + 455) & 0xfffffffffffffff0, ((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    this->f0x208_64 = v2->f0x50_64;
    this->f0x210_64 = v4;
    this->f0x218_64 = v2->f0x60_64;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_64 = (uint64_t)&g_14655d050;
    this->f0x238_64 = 0;
    this->f0x240_32 = v1;
    this->f0x244_8 = 0;
    this->f0x14c_8 = this->f0x14c_8 | 0xa;
    return this;
}
