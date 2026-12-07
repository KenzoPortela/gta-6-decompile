#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b8da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void sub_1454b8da0(struct s_1454b8da0_0 *a1, struct class_14663e700 *a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_1454b8da0_32 *v4;
    uint32_t v6;

    v1 = a1->f0x40_64 + a1->f0x28_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x28_64;
        if ((((int64_t)v2 > -1) & (v3 <= v2)) != 0) {
            v4 = (void *)a1 + 40;
        } else {
            v4 = (void *)a1 + 40;
            do {
                v4 = (struct s_1454b8da0_32 *)v4->f0x8_64;
                v3 = v4->f0x0_64;
            } while (v3 > v2);
        }
        v5 = v4->f0x10_64 + (((uint32_t)v2 - v3) << 6);
        v6 = *(uint32_u *)(v5 + 16);
        if (__builtin_expect(!!(((uint8_t)v6 & 0x30) == 0), 0)) {
            sub_140d04e10(v6, *(uint32_u *)(v5 + 20), a2);
        }
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}
