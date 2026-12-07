#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b78880.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_144b78880(struct s_144b78880_0 *a1, struct s_144b78880_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    void *v12, *v13;

    v1 = a1->f0x4_32;
    if (v1 != a2->f0x40_32) {
        a2->f0x40_32 = v1;
    }
    sub_1451b9ca0((void *)a2 + 80, (void *)a1 + 16);
    v2 = a1->f0x24_32;
    if (a2->f0x98_32 != v2) {
        a2->f0x98_32 = v2;
    }
    v3 = a1->f0x28_32;
    if (a2->f0xb0_32 != v3) {
        a2->f0xb0_32 = v3;
    }
    a2->f0xcc_32 = a1->f0x2c_32;
    v4 = a1->f0x34_32;
    if (a2->f0x120_32 != v4) {
        a2->f0x120_32 = v4;
    }
    v5 = a1->f0x30_8;
    if (a2->f0x108_8 != v5) {
        a2->f0x108_8 = v5;
    }
    v6 = a1->f0x38_8;
    if (a2->f0x138_8 != v6) {
        a2->f0x138_8 = v6;
    }
    v7 = a1->f0x39_8;
    if (a2->f0x150_8 != v7) {
        a2->f0x150_8 = v7;
    }
    v8 = a1->f0x3a_8;
    if (a2->f0x168_8 != v8) {
        a2->f0x168_8 = v8;
    }
    v9 = a1->f0x3b_8;
    if (a2->f0x180_8 != v9) {
        a2->f0x180_8 = v9;
    }
    v10 = a1->f0x3c_8;
    if (a2->f0x198_8 != v10) {
        a2->f0x198_8 = v10;
    }
    v11 = a1->f0x3d_8;
    if (a2->f0x1b0_8 != v11) {
        a2->f0x1b0_8 = v11;
    }
    a2->f0xec_f32 = f32_max_x86(a2->f0xec_f32, a1->f0x40_f32);
    v12 = (void *)a2 + 480;
    v13 = (void *)a1 + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) != 0) {
        *(uint128_t *)v12 = *(uint128_t *)v13;
    }
    a2->f0x204_32 = a1->f0x70_32;
    return;
}
