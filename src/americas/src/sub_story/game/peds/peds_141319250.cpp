#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141319250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/stats/stats_140f99520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_1463c79e0::vf19(uint128_t a2)
{
    struct s_141319250_33 *v1;

    v1 = (struct s_141319250_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
        sub_1413192b0(this);
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}

void sub_1413192b0(struct class_1463c79e0 *a1)
{
    struct s_1413192b0_32 *v1;
    struct s_1413192b0_33 *v2;
    uint8_t v3;
    void *v4, *v8, *v9;
    bool v5;
    uint64_t v6;
    uint32_t v7;
    uint128_t v10, v11, v12, v13, v14, v15;
    float v16, v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1413192b0_32 *)a1->f0x10_64;
    v2 = (struct s_1413192b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2->f0x28d8_64 == 0) {
        return;
    }
    if (a1->f0x828_8 == 1) {
        v3 = a1->f0x738_8;
        v4 = ((char *)((void *)a1)) + 560;
        v5 = a1->f0x43a_8 == 1;
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v5;
        if (!(((v3 & 2) == 0) ^ v5)) {
            v7 = v6 << 1;
            a1->f0x738_8 = (v3 & 0xfd) | (uint8_t)v7;
            v8 = (void *)a1->f0x730_64;
            VTCALL(v8, 14)(((char *)((void *)a1)) + 1840, (uint32_t)v6, v8, v7);
        }
        v9 = (void *)a1->f0x730_64;
        ((fn_t)*(uint64_u *)(((char *)(v9)) + ((uint64_t)v5 << 3) + 120))(((char *)((void *)a1)) + 1840, v4, v9);
        a1->f0x738_8 = a1->f0x738_8 | 1;
        v1 = (struct s_1413192b0_32 *)a1->f0x10_64;
    }
    v10 = sub_14042faa0(v1->f0x5c_32);
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * v2->f0x29cc_f32);
    v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2940));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v12 = 0x3f80000000000000;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x816ce5fc, v12);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x4e920047, v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    local_48 = v12;
    sub_14042f410(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8ff7e5a7, &local_48);
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 0x2980);
    sub_14042f410(((struct class_14633aab0 *)(a1->f0x280_64)), 0xc90eacc2, &local_58);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x58314e50, v2->f0x2988_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xc822bf3b, v2->f0x29c0_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xeb5a6ad6, v2->f0x29c4_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8ed4df1d, v2->f0x2a14_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x1e2277f5, v2->f0x1338_32);
    v13 = sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x95e21490, v13);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xe8a6fff9, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)); return;
}
