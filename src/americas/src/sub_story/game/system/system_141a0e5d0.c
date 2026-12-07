#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0e5d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

void sub_141a0e5d0(struct s_141a0e5d0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_38[32];

    if (a1->f0x144_32 != 0) {
        return;
    }
    v1 = (void *)a1 + 320;
    sub_14532d530();
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
    *(uint128_t *)&local_38[16] = 0;
    v2 = sub_141a0e650(a1->f0x1c4_32, (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0x51b_8 >> 7), v1, local_38);
    v3 = (a1->f0x51b_8 & 0x7f) | ((uint8_t)v2 << 7);
    a1->f0x51b_8 = v3;
    ((uint64_t (*)(FD_ANYARGS))sub_14532d4c0)(v3); return;
}

int32_t sub_141a0e650(int32_t a1, uint32_t a2, struct s_141a0e650_2 *a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v5, v8, v9, v10;
    uint32_t v3, v4, v7;
    void *v6;

    v1 = a3->f0x0_32;
    v2 = a2;
    if ((uint8_t)a2 != 0 || v1 >= a1) {
        v3 = v1;
    } else {
        *(uint128_u *)a3 = 0;
        v3 = 0;
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    a3->f0x4_32 = 0;
    if (a1 == 0) {
        a3->f0x4_32 = a1;
        return v2;
    }
    if (v3 >= (uint32_t)a1) {
        v4 = 0;
        v5 = (uint32_t)a1;
        v6 = (void *)a3->f0x8_64;
    } else {
        v5 = (uint32_t)a1;
        v6 = (void *)sub_144d9c140(16, v5 << 5);
        v7 = a3->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, a3->f0x8_64, (uint64_t)v7 << 5);
        }
        v8 = a3->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a3->f0x8_64 = (uint64_t)v6;
        a3->f0x0_32 = a1;
        v4 = a3->f0x4_32;
    }
    if (v4 != (uint32_t)a1) {
        v9 = v5 << 5;
        v10 = (uint64_t)v4 << 5;
        do {
            *(v256_u *)(v6 + v10) = *(v256_u *)a4;
            v10 = v10 + 32;
        } while (v9 != v10);
    }
    a3->f0x4_32 = a1;
    return v2;
}
