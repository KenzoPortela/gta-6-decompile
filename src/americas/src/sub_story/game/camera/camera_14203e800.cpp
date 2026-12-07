#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e800.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_14647b910::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v2, v5;
    int32_t v3, v7;
    uint128_t v4;
    struct s_14203e800_32 *v6;
    bool v8;

    v1 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = this->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if (v3 != 1) {
            v4 = 0;
            goto L_b5;
        }
        v5 = 16;
    } else {
        v5 = 24;
    }
    v6 = ((struct s_14000b5b0_32 *)(*(ptr_u *)(v1 + v5)));
    if (v6 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_1406d1ee0(v6->f0x4c_32);
    }
L_b5:
    v7 = this->f0x10_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (v7 != 1) {
            if (v7 != 2) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x14_32, v4) & v_fcmp_olt32x4(v4, (uint128_t)this->f0x18_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = !(this->f0x18_f32 > as_f32((uint32_t)v4));
    } else {
        v8 = !(as_f32((uint32_t)v4) > this->f0x14_f32);
    }
    v2 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)!v8;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
