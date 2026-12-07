#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct s_1410eae20_0 *sub_1410ead40(struct s_1410ead40_0 *a1, uint64_t a2, struct s_14089b8f0_1 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_1410eae20_0 *v2;
    struct s_1410ead40_32 *v3;
    bool v8;
    uint32_t v9;
    void *v11;

    v1 = a1->f0x8_64;
    v2 = (struct s_1410eae20_0 *)a1->f0x1d00_64;
    if (v2 != NULL) {
        sub_1410eaf90(v2, a2, v1 & 0xfffffffffffffff0, a3);
        return v2;
    }
    v3 = *(ptr_u *)&g_1492de7b8;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            sub_1410eae20(v2);
            a1->f0x1d00_64 = (uint64_t)v2;
            sub_1410eaf90(v2, a2, v1 & 0xfffffffffffffff0, a3);
            return v2;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct s_1410eae20_0 *sub_1410eae20(struct s_1410eae20_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 25) = v256(0, 0, 0, 0);
    a1->f0x3c_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 68) = 0;
    a1->f0x54_64 = 0x3f0000003f000000;
    a1->f0x5c_64 = 0x1ffff3f000000;
    sub_1410eae90(a1);
    return a1;
}

void sub_1410eae90(struct s_1410eae90_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    if (a1->f0x8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x20_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x20_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 32);
        }
        a1->f0x20_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x28_32 = 0;
    sub_1410eaf80((void *)a1 + 44);
    a1->f0x3c_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 68) = 0;
    a1->f0x54_64 = 0x3f0000003f000000;
    a1->f0x5c_64 = 0x1ffff3f000000;
    return;
}

void sub_1410eaf80(struct s_1410eaf80_0 *a1)
{
    a1->f0x5_64 = 0;
    a1->f0x0_64 = 0;
    return;
}

void sub_1410eaf90(struct s_1410eaf90_0 *a1, uint64_t a2, struct s_1410eaf90_2 *a3, struct s_14089b8f0_1 *a4)
{
    sub_1410eae90(a1);
    a1->f0x0_32 = (uint32_t)sub_1410eaff0(a3->f0xf8_16);
    a1->f0x4_16 = 0;
    a1->f0x10_64 = a2;
    sub_14546b690((void *)a1 + 8, a3);
    sub_14089b8f0((void *)a1 + 32, a4); return;
}

int32_t sub_1410eaff0(uint32_t a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147bdd3a0 + 1;
    *(uint16_u *)&g_147bdd3a0 = v1;
    return v1 | (a1 << 16);
}
