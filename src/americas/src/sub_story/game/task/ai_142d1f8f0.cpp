#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1f8f0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463711e0::vf2(struct class_1466e5550 *a2)
{
    uint32_t v1;

    a2->f0x8_32 = this->f0x40_32;
    sub_142d1f930(((struct s_142d1e9a0_0 *)(((char *)((void *)this)) + 80)), ((struct s_142d1f930_1 *)(((char *)((void *)a2)) + 16)));
    v1 = this->f0x3a0_32;
    a2->f0xa0_32 = v1;
    return v1;
}

void sub_142d1f930(struct s_142d1f930_0 *a1, struct s_142d1f930_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v5, v9;
    uint32_t v3, v4, v7, v8;

    a2->f0x0_8 = a1->f0x40_8;
    a2->f0x4_32 = a1->f0x58_32;
    if (a1->f0x94_32 != 0) {
        v1 = ((char *)((void *)a1)) + 168;
        v2 = 0;
        do {
            v3 = *(uint32_u *)v1;
            v4 = a2->f0xc_32;
            if (v4 != a2->f0x8_32) {
                v5 = v4;
                v6 = (void *)a2->f0x10_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                v8 = a2->f0xc_32;
                if (v8 != 0) {
                    memcpy(v6, ((void *)(a2->f0x10_64)), (uint64_t)v8 << 2);
                }
                v9 = a2->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a2->f0x10_64 = (uint64_t)v6;
                a2->f0x8_32 = v7;
                v5 = a2->f0xc_32;
            }
            v2 = v2 + 1;
            a2->f0xc_32 = v5 + 1;
            *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = v3;
            v1 = ((char *)(v1)) + 24;
        } while (v2 < a1->f0x94_32);
    }
    a2->f0x18_32 = a1->f0x150_32;
    a2->f0x1c_32 = a1->f0x168_32;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 416);
    a2->f0x40_32 = a1->f0x1c0_32;
    a2->f0x44_32 = a1->f0x1d8_32;
    a2->f0x48_8 = a1->f0x1f0_8;
    a2->f0x49_8 = a1->f0x208_8;
    a2->f0x4a_8 = a1->f0x220_8;
    a2->f0x72_8 = a1->f0x250_8;
    a2->f0x4c_32 = a1->f0x268_32;
    a2->f0x51_8 = a1->f0x298_8;
    *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)a1)) + 688);
    a2->f0x70_8 = a1->f0x2d0_8;
    a2->f0x71_8 = a1->f0x2e8_8;
    a2->f0x74_32 = a1->f0x300_32;
    a2->f0x78_32 = a1->f0x318_32;
    a2->f0x7c_32 = a1->f0x330_32;
    a2->f0x80_8 = a1->f0x238_8;
    return;
}
