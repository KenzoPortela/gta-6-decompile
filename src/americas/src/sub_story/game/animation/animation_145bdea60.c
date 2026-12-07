#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdea60.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_143822890.h"

void sub_145bdea60(struct s_145bdea60_0 *a1)
{
    void *v1, *v2;

    if (a1->f0xa0_32 != -1) {
        a1->f0xa0_32 = 0xffffffff;
    }
    if (a1->f0xb8_32 != -1) {
        a1->f0xb8_32 = 0xffffffff;
    }
    if (a1->f0xd0_32 != -1) {
        a1->f0xd0_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0xe8_32 != -1), 0)) {
        a1->f0xe8_32 = 0xffffffff;
    }
    if (a1->f0x178_32 != 0) {
        a1->f0x178_32 = 0;
    }
    v1 = (void *)a1 + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)v1 = 0;
    }
    v2 = (void *)a1 + 320;
    if ((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    }
    a1->f0x190_32 = 0;
    *(uint128_t *)((void *)a1 + 384) = 0;
    if (a1->f0x160_8 != 0) {
        a1->f0x160_8 = 0;
    }
    memcpy((void *)a1 + 416, &g_148fef040, 160);
    memcpy((void *)a1 + 576, &g_148fef040, 160); return;
}
