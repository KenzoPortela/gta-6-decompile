#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d74ed0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"
#include "americas/src/sub_story/game/system/system_1452e4cd0.h"
#include "americas/src/sub_story/game/task/ai_1452fb930.h"

void *class_1466d1480::vf5(void *a2, struct s_145273380_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v10;
    uint128_t v2, v3, v4, v8, v9, v12, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v5, v6, v7, v15;
    struct s_140d74ed0_32 *v11;
    uint8_t v13;
    uint64_t v14;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = *(uint128_t *)(((char *)(v1)) + 96);
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 7) != 0) {
        v4 = 0;
    } else {
        v5 = a4 * 0x19660d + 0x747c2480;
        v6 = a4 * 0x17385ca9 + 0x574300e5;
        v7 = ((v6 >> 16) ^ v6) * 0x19660d + ((v5 >> 16) ^ v5);
        v8 = (uint128_t)as_u32(as_f32(((v7 >> 9) ^ (v7 >> 25)) | 0x3f800000) + -1.0f);
        v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fsub32x4(v2, v3), v3);
        v4 = v_fadd32x4(v9, v9);
    }
    local_98 = 0;
    v10 = (void *)a8;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f800000;
    v11 = (struct s_140d74ed0_32 *)sub_1452fb930(this->f0x1a8_8, this->f0x1b8_64, a3);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0;
    } else {
        v13 = this->f0x1ab_8;
        if (v13 == 0) {
            sub_140d752a0(v11, &local_78, local_88, &local_98);
            v14 = (uint64_t)&local_78;
        } else {
            v15 = a6 % v11->f0x20_32;
            sub_140d750e0(v11, &local_78, v15, local_88, ((uint64_t)(&local_98)), v13 == 2);
            v14 = (uint64_t)&local_78;
        }
        v12 = v_fmul32x4(v4, *(uint128_u *)v14);
    }
    v16 = *(uint128_t *)v1;
    v17 = (uint32_t)v12;
    v18 = *(uint128_t *)(((char *)(v1)) + 16);
    v19 = *(uint128_t *)(((char *)(v1)) + 32);
    v20 = *(uint32_u *)&local_88[4];
    v21 = *(uint32_u *)&local_88[8];
    *(uint128_t *)a2 = v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 48))));
    v22 = *(uint32_u *)local_88;
    *(uint128_t *)local_88 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16)));
    v23 = *(uint128_t *)(((char *)(v1)) + 144);
    local_68 = local_98;
    local_58 = v23;
    sub_1452e4cd0(&local_78, a4, local_88, ((struct s_140888a90_0 *)(&local_58)), ((uint64_t)(&local_68)));
    *(uint128_t *)v10 = local_78;
    return a2;
}

void sub_140d750e0(struct s_140d750e0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20;
    uint64_t v15, v16, v17;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = (void *)a5;
    v2 = a6;
    *(uint128_t *)a2 = 0;
    *(uint64_u *)a4 = 0x3f800000;
    *(uint64_u *)(((char *)(a4)) + 8) = 0;
    *(uint128_t *)v1 = 0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(uint128_t *)&g_149e1da00;
        v4 = v_lshr32x4(v3, 11) ^ v3;
        v5 = (v_shl32x4(v4, 13) ^ v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v6 = v_lshr32x4(v5, 20) ^ v5;
        *(uint128_t *)&g_149e1da00 = v6;
        v7 = v_fadd32x4(v_lshr32x4(v6, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v7 = u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab);
    }
    if (a1->f0x20_32 > a3) {
        v8 = (uint32_t)v7;
        local_68 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        local_58 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        sub_140d75250(local_48, &local_58, &local_68);
        v9 = *(uint32_u *)local_48;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint32_u *)&local_48[4];
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = *(uint32_u *)&local_48[8];
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (uint64_t)a3 * 112;
        v16 = a1->f0x18_64 + v15;
        *(uint128_t *)a2 = v_fmuladd32x4(v14, *(uint128_u *)(v16 + 32), v_fmuladd32x4(v12, *(uint128_u *)(v16 + 16), v_fmul32x4(v10, *(uint128_u *)v16)));
        *(uint128_t *)a4 = v_fmuladd32x4(v14, *(uint128_u *)(v16 + 80), v_fmuladd32x4(v12, *(uint128_u *)(v16 + 64), v_fmul32x4(v10, *(uint128_u *)(v16 + 48))));
        v17 = a1->f0x18_64 + v15;
        v18 = *(uint32_u *)(v17 + 76);
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v10) * *(float_u *)(v17 + 60));
        v20 = *(uint32_u *)(v17 + 92);
        *(uint128_t *)v1 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    }
    return;
}

void sub_140d75250(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v1));
    v4 = v_select32x4(v3, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2), v2);
    v5 = v_select32x4(v3, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1), v1);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v4, v_fsub32x4(0x3f800000, v_fadd32x4(v5, v4)), 0, 4, 1, 5), v5, 0, 4, 1, 5);
    return;
}

void sub_140d752a0(struct s_140d752a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19;
    uint64_t v6, v14, v15, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = *(uint128_t *)&g_149e1da00;
    v2 = v_lshr32x4(v1, 11) ^ v1;
    v3 = (v_shl32x4(v2, 13) ^ v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = v_lshr32x4(v3, 20) ^ v3;
    *(uint128_t *)&g_149e1da00 = v4;
    v5 = v_fadd32x4(v_lshr32x4(v4, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v6 = sub_140d753e0(((struct s_140d753e0_0 *)(a1)), v5, &local_68);
    v7 = local_68;
    local_88 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    local_78 = v7;
    sub_140d75250(local_58, &local_78, &local_88);
    v8 = *(uint32_u *)local_58;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)&local_58[4];
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint32_u *)&local_58[8];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint64_t)(uint32_t)v6 * 112;
    v15 = a1->f0x18_64 + v14;
    *(uint128_t *)a2 = v_fmuladd32x4(v13, *(uint128_u *)(v15 + 32), v_fmuladd32x4(v11, *(uint128_u *)(v15 + 16), v_fmul32x4(v9, *(uint128_u *)v15)));
    *(uint128_t *)a3 = v_fmuladd32x4(v13, *(uint128_u *)(v15 + 80), v_fmuladd32x4(v11, *(uint128_u *)(v15 + 64), v_fmul32x4(v9, *(uint128_u *)(v15 + 48))));
    v16 = a1->f0x18_64 + v14;
    v17 = *(uint32_u *)(v16 + 76);
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v9) * *(float_u *)(v16 + 60));
    v19 = *(uint32_u *)(v16 + 92);
    *(uint128_t *)a4 = v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    return;
}

int32_t sub_140d753e0(struct s_140d753e0_0 *a1, float a2, void *a3)
{
    int32_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint128_t v6;

    v1 = a1->f0x40_32;
    v2 = (void *)a1->f0x38_64;
    v3 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)a1->f0x60_32 * a2) << 2));
    for (;;) {
        if (((a2 > *(float_u *)(((char *)(v2)) + ((uint64_t)v3 << 2))) & ((int32_t)v3 < v1)) != 0) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    v4 = (int32_t)v3 < 1 ? 0 : ((int32_t)v3 > v1 ? 0 : ((int32_t)v3 > (int32_t)a1->f0x50_32 ? 0 : v3 - 1));
    v5 = (uint64_t)v4 << 2;
    v6 = (uint128_t)as_u32((a2 - *(float_u *)(((char *)(v2)) + v5)) * *(float_u *)(a1->f0x48_64 + v5));
    *(uint128_t *)a3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    return v4;
}
