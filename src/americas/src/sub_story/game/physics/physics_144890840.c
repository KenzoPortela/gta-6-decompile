#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144890840(struct s_144890840_0 *a1, struct class_1467117f0 *a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x3f0_64;
    v2 = a1->f0x3ec_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x3e8_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x3ec_32;
        if (v7 != 0) {
            memcpy(v1, a1->f0x3f0_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0x3f0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x3f0_64 = (uint64_t)v1;
        a1->f0x3e8_32 = v6;
        v5 = a1->f0x3ec_32;
    }
    a1->f0x3ec_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a2;
    return;
}
