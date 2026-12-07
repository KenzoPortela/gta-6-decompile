#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bef690.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_145bef690(uint32_t a1)
{
    struct s_145bef6d0_0 *v1;

    if (a1 == 4) {
        v1 = (struct s_145bef6d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
        if (v1 != NULL) {
            sub_145bef6d0(v1);
        }
        *(ptr_u *)&g_14ab83db8 = v1;
    }
    return;
}

struct s_145bef6d0_0 *sub_145bef6d0(struct s_145bef6d0_0 *a1)
{
    void *v1;
    uint64_t v2;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0x40000000;
    *(uint128_u *)&a1->f0x20_32 = 0;
    a1->f0x30_64 = 0xffffffffffffffff;
    a1->f0x38_32 = 0x8000000;
    *(uint128_u *)&a1->f0x40_32 = 0;
    a1->f0x50_64 = 0xffffffffffffffff;
    a1->f0x58_32 = 0x2000000;
    sub_14571fe80(a1, 0x6000);
    v1 = (void *)a1->f0x8_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | 127;
    a1->f0x4_32 = 0x6000;
    memset(v1, v2, 0x18000);
    a1->f0x10_64 = 0;
    a1->f0x14_16 = (uint16_t)((uint32_t)a1->f0x1a_16 >> 2);
    a1->f0x18_16 = 0;
    if (a1->f0x24_32 <= 3071 && a1->f0x20_32 <= 3071) {
        sub_14571fe80((void *)a1 + 32, 3072);
    }
    a1->f0x24_32 = 3072;
    memset(a1->f0x28_64, v2, 0x3000);
    a1->f0x30_64 = 0;
    a1->f0x34_16 = (uint16_t)((uint32_t)a1->f0x3a_16 >> 2);
    a1->f0x38_16 = 0;
    if (a1->f0x44_32 <= 767 && a1->f0x40_32 <= 767) {
        sub_14571fe80((void *)a1 + 64, 768);
    }
    a1->f0x44_32 = 768;
    memset(a1->f0x48_64, v2, 3072);
    a1->f0x50_64 = 0;
    a1->f0x54_16 = (uint16_t)((uint32_t)a1->f0x5a_16 >> 2);
    a1->f0x58_16 = 0;
    return a1;
}
