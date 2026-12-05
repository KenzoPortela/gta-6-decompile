#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408ce590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14018aa50.h"
#include "unsorted/14066c760.h"
#include "unsorted/144da7400.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/145046910.h"

uint64_t sub_1408ce590(struct s_1408ce590_0 *a1, struct s_1408ce590_1 *a2, struct s_1408ce590_2 *a3)
{
    struct s_1408ce590_32 *v1, *v13;
    uint32_t v2, v5, v9;
    uint8_t v3;
    struct s_1408ce590_33 *v4;
    v256_t v6, v7, v8;
    uint64_t v10, v15;
    float v11;
    struct s_1408ce590_34 *v12;
    struct s_1400746e0_0 *v14;
    uint32_t local_24;

    v1 = (struct s_1408ce590_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x490_32 = v2;
    v6 = *(v256_u *)a2;
    v7 = *(v256_u *)((void *)a2 + 32);
    v8 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = v7;
    *(v256_u *)((void *)a1 + 48) = v8;
    *(v256_u *)a1 = v6;
    a1->f0x488_64 = a3->f0x8_64;
    a1->f0x498_32 = a2->f0x38_32;
    a1->f0x494_8 = a3->f0x10_8;
    v9 = a1->f0x0_32;
    if (v9 == 4) {
        v10 = sub_144da7500(a1);
        if (0.0f >= a1->f0x48_f32) {
            v11 = *(float_u *)&g_14999f0cc;
            if (v11 >= 0.0f) {
                a1->f0x48_f32 = v11;
            }
        }
        *(uint8_t *)v10 = 0;
    } else if (v9 == 2) {
        v12 = (struct s_1408ce590_34 *)sub_14066c890(a1);
        v12->f0x0_32 = 0xffffffff;
        v12->f0x4_8 = 0;
        v13 = (struct s_1408ce590_32 *)a3->f0x0_64;
        v10 = sub_144ebbf10(v13->f0x9c_32);
        if (v10 != 0) {
            v14 = (struct s_1400746e0_0 *)VCALL(v13, 21)(v13, trunc128_256(v7), trunc128_256(v8), a2);
            if (v14 == NULL) {
                v10 = (uint64_t)v14;
            } else {
                local_24 = 0xffffffff;
                v15 = sub_1400746e0(v14, a1->f0x4_32, &local_24);
                if ((uint8_t)v15 == 0) {
                    v10 = v15;
                } else {
                    v10 = sub_1450469c0(*(uint32_u *)(v10 + 708), *(uint64_u *)(v10 + 712), local_24);
                    v12->f0x0_32 = v10;
                }
            }
        }
    } else if (v9 == 0) {
        v10 = sub_14066c890(a1);
        *(uint32_u *)v10 = 0x3f800000;
    } else {
        v10 = v9;
    }
    return v10;
}
