#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406a7720.h"
#include "americas/src/sub_story/game/physics/physics_14536b2a0.h"

void sub_1406a7720(struct s_1406a7720_0 *a1, struct s_1406a7720_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8;

    a2->f0x1ad_8 = ((a2->f0x1ad_8 & 0xfd) | (a1->f0x1_8 & 2)) ^ 2;
    v1 = (uint32_t)a1->f0x0_64 & 0x800;
    a2->f0x1ac_8 = (uint8_t)(v1 >> 9);
    if (v1 != 0) {
        __unknown("unlifted vcvtph2ps",   a1->f0x3e_16,   &v2);
        v3 = (uint32_t)v2 + 0x80000000;
        a2->f0x188_32 = f32_unordered(as_f32((uint32_t)v2), 0.0f) ? v3 : (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) ? v3 : 0xccbebc20);
        v4 = a1->f0x38_32;
        __unknown("unlifted vcvtph2ps",   a1->f0x3a_16,   &v5);
        __unknown("unlifted vcvtph2ps",   v4,   &v6);
        sub_1406a7800((void *)a2 + 392, insert128(0x3dcccccd, as_u32(f32_max_x86(0.1f, as_f32((uint32_t)v6))), 0, 32), v5);
        if ((a2->f0x8c_8 & 0xfd) == 0) {
            __unknown("unlifted vcvtph2ps",   a1->f0x3c_32,   &v7);
            a2->f0x170_32 = v7;
        }
    }
    __unknown("unlifted vcvtph2ps",   a1->f0x36_16,   &v8);
    a2->f0x1a0_32 = v8;
    a2->f0x1a4_32 = 0x3d4ccccd;
    return;
}

void sub_1406a7800(void *a1, uint128_t a2, uint128_t a3)
{
    sub_14536b2a0(a1 + 4, a1 + 8, a2, a3); return;
}
