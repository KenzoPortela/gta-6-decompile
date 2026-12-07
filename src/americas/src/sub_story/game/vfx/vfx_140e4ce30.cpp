#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140e4ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461fa450::vf10(void *a2)
{
    struct class_1461fc7a0 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct class_1461fc7a0 *)sub_140e4cef0(((struct class_1461fc7a0 *)(*(uint64_u *)a2)));
    v2 = (void *)v1->vt->vf4(v1);
    v3 = (((uint32_t)this->f0x40_16 + 31) >> 3) & 0xfffffffc;
    if (v3 != 4) {
        v2 = (void *)memset(((char *)((void *)v1)) + 24, 0, v3);
    } else {
        v1->f0x18_32 = 0;
    }
    *(ptr_u *)a2 = v1;
    return (uint64_t)v2;
}

uint64_t class_1461fc7a0::vf4()
{
    sub_140e4ced0(this);
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0x3f800000ffffffff;
    this->f0x90_8 = 0;
    return 0x3f800000ffffffff;
}

void sub_140e4ced0(struct s_140e4ced0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x11_16 = 0;
    a1->f0x13_8 = 0;
    return;
}

struct class_1461fc7a0 *sub_140e4cef0(struct class_1461fc7a0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        a1 = (struct class_1461fc7a0 *)sub_144f97130(152);
        *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x78_32 = v256(0, 0, 0, 0);
        sub_140e4ced0(a1);
        a1->vt = ((struct class_1461fc7a0_vtbl *)((void *)&g_1461fc7a0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
        }
        a1->f0x78_32 = 0;
        v1 = (void *)&g_1461fc7a0;
    } else {
        v1 = (void *)(uint64_t)a1->vt;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v1))(a1, 0xc66ad4e6)   != 0) {
        a1->f0x10_8 = 1;
        return a1;
    }
    a1->vt->vf3(a1, 1);
    a1 = (struct class_1461fc7a0 *)sub_144f97130(152);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x78_32 = v256(0, 0, 0, 0);
    sub_140e4ced0(a1);
    a1->vt = ((struct class_1461fc7a0_vtbl *)((void *)&g_1461fc7a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    }
    a1->f0x78_32 = 0;
    a1->f0x10_8 = 1;
    return a1;
}
