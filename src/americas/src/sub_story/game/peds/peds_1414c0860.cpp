#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c0860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14015c7a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_1414c0860(struct s_1414c0860_0 *a1, uint64_t a2, struct s_1414c0860_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146560e20 *)((struct class_146560e20 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1414c08b0(struct s_1414c08b0_0 *a1, uint64_t a2)
{
    struct s_1414c08b0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1414c08b0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 55) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 432)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab030));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146560e20::vf1()
{
    uint64_t v1;
    uint8_t v2;
    struct s_1414c0900_32 *v3;
    uint32_t v4;
    uint8_t local_10[16];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_10 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_10[4] = 0x1003fffff;
    *(uint32_u *)&local_10[12] = 0xffffffff;
    return ((uint64_t (*)(FD_ANYARGS))sub_1414c0980)(((char *)((void *)this)) + 16, local_10, __noarg);
}
