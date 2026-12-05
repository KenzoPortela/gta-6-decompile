#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d54d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140132370.h"
#include "unsorted/140313280.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140738060.h"
#include "unsorted/140831430.h"
#include "unsorted/140d54f30.h"
#include "unsorted/14195a9f0.h"
#include "unsorted/14290e690.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453e6220.h"

void sub_140d54d80(struct class_1465b6020 *a1)
{
    struct s_140d54d80_32 *v1;
    struct s_140d54d80_33 *v2;
    float v3, v4, v5, v6, v7, v13;
    uint128_t v8, v10, v11, v14;
    void *v9;
    struct s_140738240_0 *v12;

    v1 = (struct s_140d54d80_32 *)a1->f0x270_64;
    if ((uint8_t)sub_140313300(v1->f0x1d8_32) == 0) {
        if ((uint8_t)sub_140d54f30(v1->f0x1d8_32) == 0) {
            return;
        }
    }
    v2 = (struct s_140d54d80_33 *)sub_14520d610();
    if (v2 == NULL) {
        sub_142910f30(v1->f0x1d8_32, 1, 0.0, 15); return;
    }
    if ((uint8_t)sub_140132810(v2->f0x9c_32) == 0) {
        sub_142910f30(v1->f0x1d8_32, 1, 0.0, 15); return;
    }
    if (a1->f0x908_64 == 0) {
        sub_142910f30(v1->f0x1d8_32, 1, 0.0, 15); return;
    }
    v3 = v1->f0x1f8_f32;
    v4 = v1->f0x1fc_f32;
    v5 = a1->f0x278_f32;
    v6 = v4 - v3;
    if (v6 >= 1e-6f) {
        v7 = (v5 - v3) / v6;
        v8 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7) * 0.8f), 0, 32);
    } else {
        v8 = (uint128_t)(uint32_t)-(int32_t)(v4 <= v5) & 0x3f4ccccd;
    }
    v9 = (void *)v1 + ((uint64_t)((uint32_t)a1->f0x27c_8 ^ 1) << 3);
    ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a1 + 2280, v8, *(uint32_u *)(v9 + 480), *(uint32_u *)(v9 + 484), 0,   &v10);
    v11 = sub_14195a9f0(insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f), 0, 32));
    v12 = (struct s_140738240_0 *)a1->f0x908_64;
    if (v1->f0x200_8 != 0) {
        v13 = f32_fma(as_f32((uint32_t)v11), v1->f0x1f0_f32, 1.0f + v1->f0x1f4_f32);
    } else {
        v13 = 1.0f;
    }
    v14 = sub_140738240(v12, 1.0f);
    sub_142910f30(v1->f0x1d8_32, 1, insert128(v14, as_u32(f32_fma(-v13, as_f32((uint32_t)v14), -as_f32((uint32_t)v10)) + 1.0f), 0, 32), 15); return;
}
