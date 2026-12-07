#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_14522c4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f050.h"
#include "americas/src/sub_story/game/camera/camera_1453eead0.h"

uint128_t class_1463cbeb0::vf38(float a2, uint128_t a3)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5;
    float v6;

    v1 = (uint64_t)this->vt->vf15__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466dfd90__vf15), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        ((uint64_t (*)(FD_ANYARGS))class_1466dfd90__vf15)((struct class_1466dfd90 *)this,   &v2);
    }
    v3 = (uint64_t)this->vt->vf33__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)class_1466dfd90__vf33), 0)) {
        v4 = ((fn_t)v3)(this, a3);
    } else {
        v4 = class_1466dfd90__vf33((struct class_1466dfd90 *)this, a3);
    }
    v5 = insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v4)), 0, 32);
    v6 = as_f32((uint32_t)v5) * (as_f32((uint32_t)v2) - a2);
    return ~insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
}

uint64_t class_1466dfd90__vf15(struct class_1466dfd90 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf11__purecall;
    if (v1 != (uint64_t)class_1466dfd90__vf11) {
        return ((fn_t)v1)(self, class_1466dfd90__vf11);
    }
    return ((uint128_t (*)(FD_ANYARGS))sub_14528f050)(self, 192);
}
