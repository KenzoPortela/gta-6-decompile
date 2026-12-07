#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141192570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141192570(struct s_141192570_0 *a1, void *a2, struct s_141192570_2 *a3)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6;
    float v7;
    uint8_t v8;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(v1 == a1->f0x48_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 4) {
            v3 = v1;
            v4 = (void *)a1 + 88;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
            v3 = a1->f0x4c_32;
        }
        if (v3 != 0) {
            memcpy(v4, a1->f0x50_64, (uint64_t)v3 << 3);
        }
        v5 = (void *)a1->f0x50_64;
        if (((v5 == NULL) | ((uint64_t)a1 + 88 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        a1->f0x50_64 = (uint64_t)v4;
        a1->f0x48_32 = v2;
        v6 = a1->f0x4c_32;
    } else {
        v6 = v1;
        v4 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = v6 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    v7 = a3->f0x0_f32;
    a1->f0x30_f32 = v7 + a1->f0x30_f32;
    if (a1->f0x38_64 != 0) {
        v8 = a1->f0x46_8;
        if (__builtin_expect(!!(!(v7 > a1->f0x40_f32) || ((a3->f0x6_8 ^ v8) & 2) != 0), 0)) {
            if ((v8 & 2) != 0 || (a3->f0x6_8 & 2) == 0) {
                a1->f0x70_8 = 1;
                return;
            }
        }
    }
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x70_8 = 1;
    a1->f0x40_64 = a3->f0x0_64;
    return;
}
