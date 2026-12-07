#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14528f1a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/script/script_14516ec90.h"

uint64_t class_14667ed10::vf10(uint32_t a2, uint128_t a3, struct s_140014c20_0 *a4)
{
    uint32_t v1, v4;
    void *v2, *v3;

    v1 = a4->f0x8_32;
    if (v1 == -1) {
        v2 = (void *)0xffffffff;
    } else {
        v2 = (void *)this->f0x120_64;
        v3 = ((char *)(v2)) + (uint64_t)v1 * 56;
        v4 = a2 - *(uint32_u *)(((char *)(v3)) + 32);
        if (v4 < *(uint32_u *)(((char *)(v3)) + 36)) {
            return sub_14528f1e0(((struct class_14667f0c0 *)(*(uint64_u *)(((char *)(v3)) + 16))), v4, a3, this->f0x54_8 & 1);
        }
    }
    return (uint64_t)v2;
}

uint128_t sub_14528f1e0(struct class_14667f0c0 *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint64_t)a1->vt->vf6__purecall;
    if (v1 == (uint64_t)class_14667f0c0__vf6) {
        return class_14667f0c0__vf6(a1, (uint32_t)a2, a3, (uint8_t)a4);
    }
    if (v1 == (uint64_t)class_14667f140__vf6) {
        return class_14667f140__vf6((struct class_14667f140 *)a1, (uint32_t)a2, a3, (uint8_t)a4);
    }
    return ((fn_t)v1)(a1, a2, a3, a4);
}

float class_14667f0c0__vf6(struct class_14667f0c0 *self, uint32_t a2, uint128_t a3, uint8_t a4)
{
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > 1.0f || 0.0f > as_f32((uint32_t)a3)), 0)) {
        if (a4 == 0) {
            a3 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
            return as_f32((uint32_t)a3) * *(float_u *)(self->f0x10_64 + ((uint64_t)a2 << 2));
        }
    } else if (a4 == 0) {
        return as_f32((uint32_t)a3) * *(float_u *)(self->f0x10_64 + ((uint64_t)a2 << 2));
    }
    a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - f32_round_floor(as_f32((uint32_t)a3))), 0, 32);
    return as_f32((uint32_t)a3) * *(float_u *)(self->f0x10_64 + ((uint64_t)a2 << 2));
}

struct class_14667eec0 *class_14667eec0::vf10(uint64_t a2, uint128_t a3)
{
    struct class_14667f0c0 *v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = this->f0x54_32;
    v3 = (uint64_t)v1->vt->vf6__purecall;
    if (v3 == (uint64_t)class_14667f0c0__vf6) {
        return ((struct class_14667eec0 *)(((struct class_14667eec0 * (*)(FD_ANYARGS))class_14667f0c0__vf6)(v1, (uint32_t)a2, a3, v2 & 1)));
    }
    v4 = v2 & 1;
    if (v3 == (uint64_t)class_14667f140__vf6) {
        return ((struct class_14667eec0 *)(class_14667f140__vf6((struct class_14667f140 *)v1, (uint32_t)a2, a3, v4)));
    }
    return ((struct class_14667eec0 *)(((fn_t)v3)(v1, a2, a3, v4)));
}

uint64_t class_14667f140__vf6(struct class_14667f140 *self, uint32_t a2, uint128_t a3, uint8_t a4)
{
    return sub_14516ec90(((struct s_14480db70_32 *)(((uint64_t)a2 << 5) + self->f0x10_64)), a3, a4);
}
