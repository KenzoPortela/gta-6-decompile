#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1447846a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_14021e4b0.h"
#include "americas/src/sub_story/game/camera/camera_140743110.h"

int8_t sub_1447846a0(struct class_1466784a0 *a1, struct s_1447846a0_1 *a2)
{
    int32_t v1, v2, v3, v4;
    struct s_1447846a0_32 *v5;
    uint8_t local_28[8];

    v1 = a1->f0xd4_32;
    if (v1 > 11) {
        return 0;
    }
    v2 = a2->f0x1c_32;
    if (v2 - 1 > 1) {
        if (v2 == 0) {
            return 0;
        }
        sub_140743490(v1, a1->f0xd8_64, local_28, v2);
        if (*(uint8_t *)local_28 != 1) {
            return 0;
        }
        v3 = a2->f0x18_32;
        v4 = *(uint32_u *)&local_28[4];
        if (v3 == 1) {
            if (v4 >= v1) {
                return 0;
            }
        } else if (v3 == 0 && v4 > v1) {
            return 0;
        }
        if (__builtin_expect(!!(a2->f0x24_32 == *(uint32_u *)(a1->f0xd8_64 + (uint64_t)v4 * 72 + 56)), 1)) {
            return 0;
        }
    } else if (a2->f0x18_32 != 0) {
        return 0;
    }
    v5 = (struct s_1447846a0_32 *)a2->f0x8_64;
    if (v5 == NULL && a2->f0x10_32 == 0) {
        return 0;
    }
    if (v5 != NULL) {
        v5 = (struct s_1447846a0_32 *)v5->f0x6e8_64;
        if (v5 == NULL || v5->f0x34_32 == 0) {
            return 0;
        }
    }
    return 1;
}
