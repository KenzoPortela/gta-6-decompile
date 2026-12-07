#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_140637d20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140939150.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145422850.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffa0.h"

void sub_140938ac0(struct s_140938ac0_0 *a1, struct s_140938ac0_1 *a2, uint32_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v40;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v21, v39, v41, v42, v44;
    uint64_t v4, v17, v18, v19, v20, v45;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35,
        v36;
    float v13, v15, v16, v23, v32, v37, v38;
    struct s_140938ac0_32 *v22;
    uint8_t v26, v43;
    uint32_t local_240;
    uint8_t local_23c[36];
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint8_t local_1e8[64];
    uint8_t local_1a8[188];

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v2, a1->f0x4_32, local_23c) == 0) {
        return;
    }
    v3 = *(uint32_u *)local_23c;
    local_240 = as_u32(a4);
    sub_144f4f7c0(local_1e8, v2, v3);
    v4 = *(uint64_u *)&g_1490a2c60;
    v5 = *(uint128_t *)local_1e8;
    v6 = *(uint128_t *)&local_1e8[16];
    v7 = *(uint128_t *)&local_1e8[32];
    v8 = *(uint128_t *)&local_1e8[48];
    v9 = *(uint128_t *)((void *)a1 + 16);
    v10 = *(uint128_t *)((void *)a1 + 32);
    v11 = *(uint128_t *)((void *)a1 + 48);
    v12 = *(uint128_t *)((void *)a1 + 64);
    v13 = a1->f0x78_f32;
    v14 = *(uint128_t *)((void *)a1 + 80);
    v15 = a1->f0x70_f32;
    v16 = a1->f0x74_f32;
    v17 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)&g_1490a2c60 = v20;
    if (__builtin_expect(!!(a2->f0x10_8 == 255), 0)) {
        return;
    }
    v21 = a1->f0x0_32;
    *(uint128_t *)&local_23c[4] = v12;
    *(uint128_t *)&local_23c[20] = v10;
    v22 = (struct s_140938ac0_32 *)sub_140eed560(v21);
    v23 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7)) + f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fffff), v13 * 2.3841858e-7f, -v13));
    if (__builtin_expect(!!((v22->f0xc_32 & 0x402) == 0), 1)) {
        v24 = (uint128_t)as_u32(v23);
    } else {
        v24 = (uint128_t)as_u32(v23 * *(float_u *)&g_14ab3cbc4);
    }
    v25 = (uint32_t)v9;
    v26 = a6;
    v27 = (uint32_t)v11;
    v28 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v29 = *(uint128_t *)&local_23c[4];
    v30 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff), as_f32((uint32_t)v14) * 2.3841858e-7f, -as_f32((uint32_t)v14)));
    v31 = (uint32_t)v29;
    v32 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v33 = v_fmuladd32x4(v7, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    *(uint8_t *)&local_1a8[102] = 0;
    *(uint8_t *)&local_1a8[104] = 0;
    *(uint64_u *)&local_1a8[116] = 0xffffffff00000000;
    *(uint32_u *)&local_1a8[124] = 0xffffffff;
    *(uint8_t *)&local_1a8[144] = 0;
    v34 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fffff), v32 * 2.3841858e-7f, -v32));
    v35 = *(uint128_t *)&local_23c[20];
    v36 = (uint32_t)v35;
    *(uint128_t *)&local_1a8[128] = 0;
    *(uint64_u *)&local_1a8[148] = 0xffffffffffffffff;
    *(uint64_u *)&local_1a8[156] = 0;
    *(uint32_u *)&local_1a8[164] = 0xffffffff;
    *(uint64_u *)&local_1a8[176] = 0;
    *(uint32_u *)&local_1a8[184] = 0;
    *(ptr_u *)local_1a8 = v22;
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v8))))), v24, 0, 1, 2, 4);
    *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v7, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    *(uint128_t *)&local_1a8[48] = v28;
    *(uint128_t *)&local_1a8[64] = v33;
    v37 = *(float_u *)&g_14abce284;
    *(uint128_t *)&local_1a8[80] = *(uint128_t *)((void *)a1 + 96);
    *(float_u *)&local_1a8[96] = f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fffff), v16 * 2.3841858e-7f, v15 - v16);
    v38 = v37 - as_f32(local_240);
    *(uint8_t *)&local_1a8[100] = a1->f0x80_8;
    *(uint8_t *)&local_1a8[101] = a1->f0x81_8;
    *(uint8_t *)&local_1a8[103] = a1->f0x82_8;
    *(float_u *)&local_1a8[108] = v38;
    v39 = a1->f0x4_32;
    *(uint32_u *)&local_1a8[112] = v39;
    v40 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v40 == NULL) {
        v41 = 0xffffffff;
    } else if (*(uint8_t *)(v40 + 48) == 4) {
        v41 = 16;
    } else {
        v41 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140939150)(v39, 255);
    }
    *(uint32_u *)&local_1a8[116] = v41;
    *(uint8_t *)&local_1a8[144] = a1->f0x83_8;
    sub_140938f80(&local_1a8[152], v40);
    v42 = (uint32_t)sub_1454cffa0(a1->f0x0_32);
    *(uint32_u *)&local_1a8[120] = v42;
    *(uint32_u *)&local_1a8[124] = v42;
    *(uint8_t *)&local_1a8[102] = 1;
    *(uint32_u *)&local_1a8[156] = a3;
    v43 = a7;
    v44 = a1->f0x7c_32;
    *(ptr_u *)local_218 = &a5;
    v45 = a8;
    *(ptr_u *)local_208 = local_218;
    *(uint64_u *)&local_218[8] = v45;
    *(ptr_u *)&local_208[8] = (void *)sub_14093aee0;
    *(ptr_u *)&local_208[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_208[24] = (void *)sub_140004380;
    *(uint32_u *)&local_1a8[168] = v44;
    *(uint8_t *)&local_1a8[172] = v26;
    sub_140939030(a2->f0x10_8, local_1a8, v43, local_208);
    return;
}

void sub_140938f80(void *a1, struct s_140938fd0_0 *a2)
{
    struct s_140938f80_32 *v1;
    uint64_t v2;
    uint8_t local_14[4];

    *(uint32_u *)a1 = 0;
    v1 = (struct s_140938f80_32 *)sub_140938fd0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (!((v1->f0x16f4_8 & 2) == 0)) {
        v2 = (uint64_t)v1 + 5872;
    } else {
        sub_140939010(v1, local_14);
        v2 = (uint64_t)local_14;
    }
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}

void *sub_140938fd0(struct s_140938fd0_0 *a1)
{
    struct s_140938fd0_32 *v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140938fd0_32 *)sub_144eeb640(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x10_8;
            if (v2 != 255) {
                return *(ptr_u *)(g_14aaf4228 + ((uint64_t)v2 << 3));
            }
        }
    }
    return NULL;
}

void sub_140939010(struct s_140939010_0 *a1, void *a2)
{
    a1->f0x16f0_32 = 0;
    a1->f0x16f4_8 = a1->f0x16f4_8 | 2;
    *(uint32_u *)a2 = 0;
    return;
}

void sub_140939030(uint8_t a1, void *a2, uint8_t a3, uint64_t a4)
{
    struct s_140939030_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140939030_33 *v4;
    void *v7;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_69 = a1;
    if (__builtin_expect(!!(a1 == 255), 1)) {
        return;
    }
    local_60 = 0;
    v1 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)a1 << 3));
    local_68 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x140c_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_140eed590(v7 + (uint32_t)v3 * v4->f0x8_32, a3) != 0 && *(uint64_u *)a2 != 0) {
            *(ptr_u *)&local_58[8] = &local_69;
            *(ptr_u *)local_58 = &local_68;
            *(ptr_u *)&local_58[16] = &local_60;
            *(uint64_u *)&local_58[24] = a4;
            *(ptr_u *)local_38 = local_58;
            *(ptr_u *)&local_38[8] = (void *)sub_14093ae00;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_145422850(v1, a2, local_38);
        }
    }
    return;
}
