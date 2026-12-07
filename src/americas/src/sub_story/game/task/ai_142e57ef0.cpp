#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e57ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_142e57ec0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t class_14638b5a0::vf1(struct s_1401af390_1 *a2, struct s_142e57ef0_2 *a3, struct s_140060340_1 *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v5, *v19;
    struct s_142e57ef0_32 *v2;
    uint128_t v3, v4, v6, v7, v8, v10, v11, v12, v13, v18, v20, v23, v24, v27, v28, v30, v31, v32, v33;
    uint8_t v9;
    float v14, v16, v17, v21, v22, v25, v26, v29;
    uint32_t v15;
    uint8_t local_1d0[258];

    if (this->f0x8_64 != 0) {
        *(uint16_u *)local_1d0 = 0;
        *(uint8_t *)&local_1d0[2] = 1;
        *(v256_u *)&local_1d0[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d0[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1d0[72] = 0;
        *(v256_u *)&local_1d0[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1d0[112] = 0;
        *(v256_u *)&local_1d0[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d0[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d0[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d0[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d0[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_1d0, 0, a2);
        sub_144ed0120(local_1d0, 1, a3);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), ((struct s_1400704c0_1 *)(local_1d0))) == 0) {
            return 0;
        }
        rbp = 0;
    }
    v1 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142e57ef0_32 *)a5;
    VCALL(v1, 8)(v1,   &v3);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = (void *)a3->f0x20_64;
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v9 = a3->f0x30_8;
    v10 = *(uint128_t *)(((char *)(v5)) + 48);
    v11 = *(uint128_t *)(((char *)(v5)) + 64);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v4);
    if (this->f0x10_8 == 1) {
        *(uint128_t *)(((char *)((void *)v2)) + 48) = v13;
    }
    v14 = as_f32((uint32_t)v3) + 0.2f;
    if (v9 == 2) {
        if ((uint8_t)sub_144f1bda0(a3->f0x68_32) != 0 && this->f0x45_8 != 0) {
            v15 = v_shuffle64x2(v13, v13, 1, 2);
            goto L_b11;
        }
    }
    if (this->f0x44_8 == 1) {
        v15 = a4->f0x38_32;
    L_b11:
        v2->f0x38_32 = v15;
    }
    v16 = this->f0x20_f32;
    v17 = as_f32(as_u32(v16) ^ 0x80000000);
    v18 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v17), v10, v11)), f32_max_x86(v17, v16), f32_fma(v14, this->f0x30_f32, this->f0x50_f32)));
    v19 = ((char *)((void *)v2)) + 48;
    v20 = v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v19);
    *(uint128_t *)v19 = v20;
    v21 = this->f0x24_f32;
    v22 = as_f32(as_u32(v21) ^ 0x80000000);
    v23 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v22), v_shuffle32x4(v10, v10, 1, 1, 3, 3), v_shuffle32x4(v11, v11, 1, 1, 3, 3))), f32_max_x86(v22, v21), f32_fma(v14, this->f0x34_f32, this->f0x54_f32)));
    v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v7, v20);
    *(uint128_t *)v19 = v24;
    v25 = this->f0x28_f32;
    v26 = as_f32(as_u32(v25) ^ 0x80000000);
    v27 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < v26), v_shuffle64x2(v10, v10, 1, 2), v_shuffle64x2(v11, v11, 1, 2))), f32_max_x86(v26, v25), f32_fma(v14, this->f0x38_f32, this->f0x58_f32)));
    v28 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v8, v24);
    *(uint128_t *)v19 = v28;
    v29 = this->f0x40_f32;
    if (v29 != 0.0f) {
        v30 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 48), v13)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = (uint128_t)as_u32(v29 * (as_f32((uint32_t)v11) + v14) * as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32) & 0x3f800000)));
        v28 = v_fmuladd32x4(v6, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28);
        *(uint128_t *)v19 = v28;
    }
    *(uint128_t *)v19 = v_fadd32x4(v28, *(uint128_u *)(((char *)((void *)this)) + 96));
    return (rbp & 0xffffffffffffff00) | 1;
}
