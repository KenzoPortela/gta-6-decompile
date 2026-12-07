#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b8e30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_1454b8e30(struct s_1454b8e30_0 *a1, struct class_14663e700 *a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_1454b8e30_32 *v4;
    uint32_t v6;

    v1 = a1->f0x40_64 + a1->f0x28_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    for (;;) {
        v2 = a1->f0x28_64;
        v3 = v1 - 1;
        if (__builtin_expect(!!((((int64_t)v3 > -1) & (v2 <= v3)) != 0), 1)) {
            v4 = (void *)a1 + 40;
        } else {
            v4 = (void *)a1 + 40;
            do {
                v4 = (struct s_1454b8e30_32 *)v4->f0x8_64;
                v2 = v4->f0x0_64;
            } while (v2 > v3);
        }
        v5 = v4->f0x10_64 + (((uint32_t)v3 - v2) << 6);
        v6 = *(uint32_u *)(v5 + 16);
        if (((uint8_t)v6 & 0x30) == 0) {
            sub_140d05b90(v6, *(uint32_u *)(v5 + 20), a2);
        }
        if (v1 != 1) {
            v1 = v3;
        } else {
            break;
        }
    }
    return;
}
