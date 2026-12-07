#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141b564a0(struct s_141b564a0_0 *a1, struct s_141b564a0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v7;
    uint32_t v5;

    v1 = a4 * a3;
    v2 = a2->f0x20_32 + 1;
    v3 = (void *)sub_144d9c140(16, v1 + v2);
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x20_32 = a4;
    a1->f0x24_32 = a3;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    a1->f0x16_16 = a4;
    if (a4 < 2) {
        v4 = v3;
    } else {
        v5 = 1;
        v6 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
        v4 = v3;
        for (;;) {
            *(uint16_u *)v4 = v6 - 1;
            v4 = v3 + v5 * (uint32_t)a3;
            if ((uint16_t)v6 < (uint32_t)a4) {
                v5 = (uint16_t)v6;
                v6 = (uint32_t)v6 + 1;
            } else {
                break;
            }
        }
    }
    v7 = v3 + v1;
    *(uint16_u *)v4 = 0xffff;
    a1->f0x30_64 = (uint64_t)v7;
    memset(v7, 0, v2);
    sub_141b56560(a1, a2); return;
}

void sub_141b56560(struct s_141b56560_0 *a1, void *a2)
{
    uint64_t v1, v4, v6;
    struct s_141b56660_0 *v2;
    void *v3;
    uint32_t v5, v7;

    a1->f0x28_32 = *(uint32_u *)(a2 + 32);
    a1->f0x8_32 = 9;
    v1 = sub_144f97130(224);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141b56660_0 *)(v1 + 8);
        *(uint64_u *)v1 = 9;
        sub_141b56660(v2);
        sub_141b56660(v1 + 32);
        sub_141b56660(v1 + 56);
        sub_141b56660(v1 + 80);
        sub_141b56660(v1 + 104);
        sub_141b56660(v1 + 128);
        sub_141b56660(v1 + 152);
        sub_141b56660(v1 + 176);
        sub_141b56660(v1 + 200);
    }
    a1->f0x0_64 = (uint64_t)v2;
    v3 = (void *)a1 + 16;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a2 + (v4 << 2));
        sub_141b56670(v4 * 24 + a1->f0x0_64, v5, v3);
        v6 = v4 != 0 ? v4 - 1 : 0;
        v7 = v5;
        for (;;) {
            if (v7 <= *(uint32_u *)(a2 + (v6 << 2))) break;
            *(uint8_t *)(a1->f0x30_64 + v7) = v4;
            v7 = v7 - 1;
        }
        v4 = v4 + 1;
    } while (v4 != 9);
    return;
}

struct s_141b56660_0 *sub_141b56660(struct s_141b56660_0 *a1)
{
    a1->f0x8_64 = 0xffffffff;
    return a1;
}

void sub_141b56670(struct s_141b56670_0 *a1, uint32_t a2, struct s_141b56670_2 *a3)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a3;
    v1 = (a2 + 15) & 0xfffffff0;
    a1->f0x10_32 = v1;
    a1->f0x14_32 = a3->f0x14_32 / v1;
    return;
}
