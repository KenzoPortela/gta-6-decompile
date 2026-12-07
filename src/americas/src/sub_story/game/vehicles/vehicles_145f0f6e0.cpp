#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49a30.h"

int8_t class_146618310::vf4(struct s_145f0f6e0_1 *a2)
{
    struct s_145f0f6e0_32 *v1;
    uint32_t v2;
    float v3, v4;

    v1 = (struct s_145f0f6e0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 != 271), 0)) {
        if (v2 != 32) {
            return 0;
        }
        v3 = v1->f0xf4_f32 + v1->f0xf0_f32;
    } else {
        v3 = as_f32(v1->f0xd8_32);
    }
    if (__builtin_expect(!!(v3 >= this->f0x10_f32), 1)) {
        v4 = this->f0x14_f32;
        if (__builtin_expect(!!(0.0f > v4), 0)) {
            return 1;
        }
        return v4 >= v3;
    }
    return 0;
}
