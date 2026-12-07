#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int32_t class_1466cb7b0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        if (a3 == 1) {
            return sub_1409d4c30(this);
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) == 0), 1)) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

int32_t sub_1409d4c30(struct class_1466cb7b0 *a1)
{
    struct class_1466cb1e0 *v1;
    struct s_1409d4c30_32 *v2, *v14, *v26;
    uint8_t v3;
    uint32_t v4;
    struct s_1409d4c30_33 *v5;
    uint128_t v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v8, v9;
    uint64_t v11;
    bool v12;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[25];

    v1 = (struct class_1466cb1e0 *)a1->f0x1c8_64;
    if ((uint8_t)sub_1409d4f60(v1) == 0) {
        return 1;
    }
    v2 = (struct s_1409d4c30_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) != 1), 1)) {
        v3 = 1;
    } else {
        v3 = (v1->f0x505_8 & 0x20) == 0;
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_1409d4c30_33 *)sub_144d9f7c0(v4);
    sub_145404590(v4, &local_b8);
    v6 = local_b8;
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    v11 = sub_1409d5020(v2, v10);
    *(uint32_u *)local_c8 = v10;
    *(uint32_u *)&local_c8[12] = v11;
    *(uint64_u *)&local_c8[4] = 0x23f000000;
    v12 = v5 == NULL;
    if (__builtin_expect(!!(!v12), 0)) {
        if (__builtin_expect(!!((uint32_t)v11 != 0), 0)) {
            if (!f32_lessgreater(as_f32((uint32_t)v10), 0.0f) && !f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
                if ((uint8_t)sub_144eea730(v5, 1, 0) != 0) {
                    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v5)) + 8144))) != 0) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0) {
                            if ((uint8_t)sub_144f874e0(v2->f0x9c_32) != 0) {
                                *(uint32_u *)local_c8 = v10;
                                *(uint64_u *)&local_c8[4] = 0x23f000000;
                                *(uint32_u *)&local_c8[12] = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 != 0) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_c8)));
        v13 = *(uint64_u *)local_c8;
        v14 = (struct s_1409d4c30_32 *)a1->f0x10_64;
        local_88 = *(uint64_u *)&local_c8[8];
        local_78 = v13;
        sub_140aef9d0(v14, &local_78, &local_88);
    }
    v15 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = local_b8;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    local_98 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v20);
    sub_1452444e0(local_68, &local_98);
    sub_1409d4f80(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144e2c710_1 *)(local_68)));
    v26 = (struct s_1409d4c30_32 *)a1->f0x10_64;
    local_a8 = v20;
    sub_1409d4fb0(v26, &local_a8);
    if (__builtin_expect(!!(((v3 ^ 1) | v12) == 0), 1)) {
        if ((void *)&v5->f0x1490_64 != local_c8) {
            v5->f0x1490_64 = *(uint64_u *)local_c8;
            v5->f0x1498_64 = *(uint64_u *)&local_c8[8];
        }
        v5->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_c8)), ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), local_68, 0, 0);
        sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v5)) + 8144)), 256);
    }
    return 0;
}

void sub_1409d4f50(struct s_1409d4f50_0 *a1, uint32_t a2)
{
    a1->f0x42f8_32 = a1->f0x42f8_32 | a2;
    return;
}

int8_t sub_1409d4f60(struct class_1466cb1e0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0xc0_32;
        if (((uint8_t)v1 & 2) == 0) {
            return ((uint8_t)v1 & 4) == 0;
        }
    }
    return 0;
}

void sub_1409d4f80(struct s_140aefa20_0 *a1, struct s_144e2c790_1 *a2)
{
    struct s_144e2c790_0 *v1;

    v1 = (struct s_144e2c790_0 *)sub_140aefa20(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144e2c790(v1, a2); return;
}

void sub_1409d4fb0(struct s_140aefa20_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_144e2c710_0 *v2;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_144e2c710_0 *)sub_140aefa20(a1);
    if (v2 != NULL) {
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0x3f00000000000000;
        *(uint8_t *)&local_48[24] = 2;
        local_58 = v1;
        sub_1452444e0(local_48, &local_58);
        sub_144e2c710(v2, ((struct s_144e2c710_1 *)(local_48)));
    }
    return;
}
