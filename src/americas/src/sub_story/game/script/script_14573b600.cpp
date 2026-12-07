#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573b600.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

struct class_14668ae50 *class_14668ae50::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v3, v4, v6, v7, v8, v25;
    uint32_t v10;
    uint8_t local_90[56];

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(a2, a3);
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_14668ae50_vtbl *)((void *)&g_14668ae50));
    this->f0x170_64 = a2->f0x38_64;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    if (a2->f0xa0_8 != 1) {
        *(uint128_t *)(((char *)((void *)this)) + 128) = v2;
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v3 = this->f0x18_64;
        v4 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
        v6 = (uint32_t)(uint16_t)v5 | 0x10000;
        sub_140fd1a00(v1, 0, v3, v6);
        sub_140fd1a00(v1, 1, v4, v6);
    } else {
        *(uint128_t *)v1 = v2;
        *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v7 = this->f0x18_64;
        v8 = this->f0x20_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
        v10 = (uint32_t)(uint16_t)v9 | 0x10000;
        sub_1409bca50(v1, 0, v7, v10);
        sub_1409bca50(v1, 1, v8, v10);
    }
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x124_32 = a2->f0xa4_32;
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)this)) + 304) = v11;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = (uint32_t)v17;
    v19 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    *(uint128_t *)(((char *)((void *)this)) + 320) = v24;
    *(uint128_t *)(((char *)((void *)this)) + 336) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x128_8 = a2->f0x71_8 ^ 1;
    this->f0x178_64 = 0;
    if (a2->f0x70_8 == 1) {
        *(uint32_u *)local_90 = 8;
        *(uint8_t *)&local_90[4] = a2->f0x4_8;
        *(uint8_t *)&local_90[5] = a2->f0x5_8;
        *(uint8_t *)&local_90[6] = a2->f0x6_8;
        *(uint128_u *)&local_90[8] = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint128_u *)&local_90[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
        *(uint32_u *)&local_90[40] = a2->f0x28_32;
        *(uint8_t *)&local_90[44] = a2->f0x2c_8;
        *(uint64_u *)&local_90[48] = a2->f0x30_64;
        v25 = sub_1410d7ff0(((struct s_14006aff0_33 *)(local_90)));
        this->f0x178_64 = v25;
        if (v25 == 0) {
            *(uint8_t *)a3 = 1;
        }
    }
    return this;
}
