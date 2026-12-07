#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

struct s_1451a4400_0 *sub_1451a42f0(struct s_1451a42f0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1451a4400_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!((v1 & 0x1c) == 0), 0)) {
        v2 = (struct s_1451a4400_0 *)sub_14068f130(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232), &g_14abc4750, ((uint64_t)a2 << 3) + 40, 8, 40, 1, 0, 0);
        v3 = 8;
    } else {
        v3 = a1->f0x70_16;
        v4 = a2 * v3;
        v2 = (struct s_1451a4400_0 *)sub_14068f130(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232), &g_14abc4750, v4 + 40, (uint8_t)((uint64_t)1 << (a1->f0x72_8 & 0x3f)), 40, (v1 & 1) == 0, 0, (v4 > 8152) & ((a1->f0x8_32 & 7) == 6));
    }
    if (v2 != NULL) {
        sub_1451a4400(v2, a1, a2, a2, (uint32_t)v3);
    }
    return v2;
}

struct s_1451a4400_0 *sub_1451a4400(struct s_1451a4400_0 *a1, struct s_1451a4400_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    bool v2;
    uint64_t v3;

    v1 = a5;
    sub_144debac0(a1, &g_14abc4750);
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_32 = v1;
    a1->f0x20_64 = (uint64_t)a2;
    v2 = (a2->f0x6c_8 & 0x1c) == 0;
    a1->f0x14_8 = (a1->f0x14_8 & 0xfe) | v2;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 10;
    } else {
        v3 = a2->f0x8_64;
    }
    a1->f0x18_64 = v3;
    return a1;
}
