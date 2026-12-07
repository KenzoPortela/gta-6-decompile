#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8b10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/peds/peds_140e431b0.h"

struct s_1400b2010_0 *class_14662c390::vf29()
{
    struct s_1415b8b10_16 *v1;
    uint128_t local_28;

    sub_1415b8b40(this, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 112) = local_28;
    v1 = (struct s_1415b8b10_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

void sub_1415b8b40(struct class_14662c390 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v5, v13, v14, v16, v17;
    struct s_1415b8b40_33 *v3;
    uint64_t v4, v7, v9, v10;
    uint32_t v6;
    void *v8, *v12;
    int16_t v11, v15;
    uint8_t local_78[64];

    v1 = *(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + 16) + 22);
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                v2 = 0;
                v3 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                v4 = v3->f0x1c_64;
                v5 = v3->f0x18_32;
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), v2);
                return;
            }
            v6 = (uint32_t)sub_140301c00(((struct class_1463e5de0 *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32))));
            if (v6 == -1) {
                v2 = 0;
                v3 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                v4 = v3->f0x1c_64;
                v5 = v3->f0x18_32;
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), v2);
                return;
            }
            v7 = (uint64_t)local_78;
            v8 = *(ptr_u *)(a1->f0x40_64 + 176);
            v9 = v6;
            v10 = (uint64_t)local_78;
        } else {
            v11 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 202);
            if (v11 == -1) {
                v2 = 0;
                v3 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                v4 = v3->f0x1c_64;
                v5 = v3->f0x18_32;
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), v2);
                return;
            }
            v7 = (uint64_t)local_78;
            v8 = *(ptr_u *)(a1->f0x40_64 + 176);
            v9 = (uint32_t)v11;
            v10 = (uint64_t)local_78;
        }
        sub_140e431b0(((struct s_140118050_0 *)(v7)), v8, v9);
        v2 = *(uint128_t *)(v10 + 48);
    } else {
        v12 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32);
        v13 = *(uint128_t *)(((char *)(v12)) + 48);
        v14 = *(uint128_t *)(((char *)(v12)) + 64);
        v15 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 202);
        if (v15 != -1) {
            sub_140e431b0(((struct s_140118050_0 *)(local_78)), ((void *)(*(uint64_u *)(a1->f0x40_64 + 176))), (uint32_t)v15);
            v16 = *(uint128_t *)&local_78[48];
            v17 = v_fsub32x4(v16, v13);
            v2 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v16, v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), u128(0x3f4000003f400000, 0x3f4000003f400000), v_shuffle32x4(v13, v13, 2, 2, 6, 6)), -1, 1, 6, -1);
        } else {
            v2 = v_shuffle32x4(v_fmul32x4(v14, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)), v_fmul32x4(v13, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), -1, 1, 6, -1);
        }
    }
    v3 = ((struct class_1465fb480 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v4 = v3->f0x1c_64;
    v5 = v3->f0x18_32;
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), v2);
    return;
}
