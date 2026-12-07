#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7d850.h"
#include "americas/src/sub_story/game/audio/audio_144e7d8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

uint64_t sub_144e7d710(struct class_1461d96f0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x1c0_64 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1->vt->vf16;
        if (__builtin_expect(!!(v2 == (uint64_t)class_1461d96f0__vf16), 0)) {
            return class_1461d96f0__vf16(a1);
        }
        if (v2 != (uint64_t)sub_1456e7ce0) {
            if (v2 == (uint64_t)class_1461d94a0__vf16) {
                return class_1461d94a0__vf16((struct class_1461d94a0 *)a1);
            }
            return ((fn_t)v2)(a1);
        }
        v1 = 0x144e7d701;
    }
    return v1;
}

int32_t class_1461d96f0__vf16(struct class_1461d96f0 *self)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    uint32_t v5, v7;
    struct s_144e7d760_32 *v6;
    uint128_t local_28;

    v1 = ((char *)((void *)self)) + 1008;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        local_28 = *(uint128_t *)v1;
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v3);
        v4 = self->f0x404_f32;
        v5 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 * v4 > as_f32((uint32_t)v3));
    } else {
        v6 = (struct s_144e7d760_32 *)self->f0x3e8_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_144e7d810(v6) != 0) {
                if (sub_144dd9bc0(v6->f0x9c_32) != 0) {
                    v7 = (rbx & 0xffffffffffffff00) | (uint8_t)((self->f0x38c_32 & 0xfffffffb) != 0);
                    return sub_144e7d850(((struct class_1465fb480 *)(((struct class_1461d96f0 *)(self))->vf28())), v7);
                }
            }
        }
        v5 = 0;
    }
    return v5;
}

int8_t sub_144e7d810(struct s_144e7d8d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144e7d810_32 *v3;

    v1 = sub_144e7d8d0(a1);
    if (a1 == NULL || (uint8_t)v1 != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144e7d810_32 *)sub_144e7dec0(a1);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = 0;
        } else {
            v2 = v3->f0x3d7_8;
        }
    }
    return v2;
}
