#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203d180.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203d180(struct s_14203d180_0 *a1, uint64_t a2, struct class_146483530 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6, *v8;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != a1->f0x8_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0xc_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x10_64;
            if (__builtin_expect(!!(v5 != 1), 0)) {
                if (v5 != 2) {
                    memcpy(v3, v6, (uint64_t)v5 << 4);
                } else {
                    *(v256_u *)v3 = *(v256_u *)v6;
                }
            } else {
                *(uint128_u *)v3 = *(uint128_u *)v6;
            }
        }
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    a1->f0xc_32 = v2 + 1;
    if (v3 != NULL) {
        v8 = v3 + ((uint64_t)(uint32_t)v2 << 4);
        *(uint64_u *)v8 = a2;
        *(ptr_u *)(v8 + 8) = a3;
    }
    return;
}
