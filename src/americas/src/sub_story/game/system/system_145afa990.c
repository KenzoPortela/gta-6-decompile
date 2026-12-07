#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145afa990.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d400.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/peds/peds_143a3bd60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/network_145afb060.h"

uint64_t sub_145afa990(struct s_145afa990_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    struct s_145afa990_32 *v5;
    uint64_t v27, v28, v29, v35, v36, v43, v46, v47;
    uint32_t v30, v38;
    void *v31;
    uint8_t v32, v33, v34, v37, v39;
    float v40, v45;
    bool v41;
    struct s_145afa990_33 *v42;
    struct s_145afa990_34 *v44;
    uint32_t local_274;
    uint8_t local_270[8];
    uint8_t local_268[386];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    sub_141181e20(local_268);
    *(uint128_t *)local_268 = *(uint128_t *)a1;
    *(uint128_t *)&local_268[32] = *(uint128_t *)((void *)a1 + 32);
    v1 = *(uint128_t *)((void *)a1 + 16);
    local_a8 = 0;
    local_d8 = v1;
    sub_140684530(local_98, &local_a8, &local_d8);
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    v4 = *(uint128_t *)&local_98[32];
    v5 = *(ptr_u *)&g_14a9b33c0;
    v6 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_fsub32x4(v12, v14);
    v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v18 = *(uint32_u *)&local_98[40];
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v22 = (uint32_t)v17;
    v23 = *(uint32_u *)local_98;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_98[20];
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint128_t *)&local_268[48] = v_select32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v19) & v_fcmp_olt32x4(v26, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    v27 = a1->f0x78_64;
    v28 = v5->f0x10_64 & v27;
    if (v28 >= v5->f0x18_32) {
        v28 = 0;
    }
    v29 = (uint16_t)v27;
    if (v29 == v5->f0x188_64 || v29 == v5->f0x190_64 || v29 == v5->f0x198_64) {
        v30 = 10;
    } else {
        v30 = ((uint64_t)(uint8_t)sub_144dd7660(*(uint32_u *)(v5->f0x20_64 + v28 * v5->f0x1c_32 + 64), 14) << 2) + 6;
    }
    *(uint32_u *)&local_268[92] = v30;
    *(uint64_u *)&local_268[104] = v27;
    *(uint64_u *)&local_268[112] = a1->f0x80_64;
    *(uint32_u *)&local_268[120] = a1->f0x88_32;
    *(uint32_u *)&local_268[200] = a1->f0x8c_32;
    *(uint32_u *)&local_268[264] = a1->f0xbc_32;
    *(uint32_u *)&local_268[148] = 0x7fff;
    *(uint64_u *)&local_268[224] = a1->f0x60_64;
    *(uint128_t *)&local_268[288] = *(uint128_u *)((void *)a1 + 104);
    *(uint128_t *)&local_268[160] = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)&local_268[240] = *(uint128_u *)((void *)a1 + 152);
    *(uint64_u *)&local_268[256] = a1->f0xa8_64;
    *(uint32_u *)&local_268[268] = a1->f0xb0_32;
    v31 = (void *)a1 + 64;
    v32 = a1->f0xc0_8;
    v33 = ((v32 >> 2) & 7) | (*(uint8_t *)&local_268[385] & 0xc8);
    *(uint128_t *)&local_268[16] = *(uint128_t *)v31;
    v34 = (v32 & 0x20) | v33 | ((a1->f0xb4_32 == 0) << 4);
    *(uint8_t *)&local_268[385] = v34;
    *(uint32_u *)&local_268[316] = a1->f0xb8_32;
    *(uint8_t *)&local_268[384] = ((v32 << 4) & 0x30) | (*(uint8_t *)&local_268[384] & 0xcf);
    *(uint32_u *)&local_268[72] = a1->f0x50_32;
    v35 = a1->f0x58_64;
    local_274 = 0;
    *(uint64_u *)&local_268[80] = v35;
    local_b8 = *(uint128_t *)v31;
    v36 = ((int8_t (*)(FD_ANYARGS))sub_145afaee0)(&local_b8, &local_274, v34);
    v37 = *(uint8_t *)&local_268[385];
    if ((uint8_t)v36 != 0) {
        v38 = local_274;
        *(uint8_t *)&local_268[384] = (*(uint8_t *)&local_268[384] & 0xf7) | ((uint8_t)(v38 >> 7) & 8);
        v39 = ((uint8_t)(v38 >> 15) & 1) | (((uint8_t)(v38 >> 14) & 4) | ((uint8_t)(v38 >> 11) & 2)) | (v37 & 0xf8);
    } else {
        v39 = v37;
    }
    *(uint32_u *)&local_268[324] = a1->f0xc8_32;
    v40 = a1->f0xc4_f32;
    v41 = v40 >= 0.0f;
    *(uint8_t *)&local_268[385] = (v39 & 0xbf) | (v41 << 6);
    v42 = *(ptr_u *)&g_14a9b33c0;
    v43 = v42->f0x10_64 & a1->f0x78_64;
    if (v43 >= v42->f0x18_32) {
        v43 = 0;
    }
    v44 = (struct s_145afa990_34 *)sub_1404e1500(*(uint32_u *)(v42->f0x20_64 + v42->f0x1c_32 * v43 + 64));
    if (v41) {
        *(float_u *)&local_268[124] = v40;
    } else if (v44 != NULL) {
        sub_144e523e0(local_270, *(uint32_u *)&local_268[276]);
        v45 = v44->f0x4_f32;
        v46 = *(uint64_u *)local_270;
        *(float_u *)&local_268[124] = f32_fma((float)(int32_t)(((uint32_t)(v46 >> 32) + (uint32_t)v46 * 0x5cfaa7) & 0x7fffff), (v44->f0x8_f32 - v45) * 1.1920929e-7f, v45);
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&local_268[312], *(uint16_u *)&local_268[314]) == 0) {
        local_c8 = *(uint128_t *)a1;
        sub_144dece80(local_270, &local_c8, 0);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_270, *(uint16_u *)&local_270[2]) != 0) {
            *(uint32_u *)&local_268[312] = *(uint32_u *)local_270;
        }
    }
    v47 = sub_141bfa3d0(local_268);
    sub_141181db0(*(uint32_u *)&local_268[28]);
    return v47;
}

int8_t sub_145afaee0(void *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_91;
    uint8_t local_90[24];
    uint128_t local_78;
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v1, v1), 0)) & 7) == 0 || (uint32_t)(v1 >> 96) == -1) {
        return 0 & 1;
    }
    local_91 = 0;
    local_78 = *(uint128_t *)a1;
    v2 = (void *)sub_145afaff0(&local_78);
    if (v2 != NULL) {
        v3 = sub_143a0d520(v2);
        *(uint32_u *)a2 = v3;
    } else {
        *(ptr_u *)local_90 = a1;
        *(ptr_u *)&local_90[8] = a2;
        *(ptr_u *)local_40 = local_90;
        *(ptr_u *)&local_40[8] = (void *)sub_143a0d560;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_90[16] = &local_91;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_141b5d400)(local_40,   &v3);
        if (local_91 == 0) {
            *(ptr_u *)local_90 = a1;
            *(ptr_u *)&local_90[8] = a2;
            *(ptr_u *)&local_90[16] = &local_91;
            *(ptr_u *)local_60 = local_90;
            *(ptr_u *)&local_60[8] = (void *)sub_143a0d560;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_145afb060(local_60);
            v4 = local_91;
            *(uint32_u *)a2 = *(uint32_u *)a2 & 0x1c19440;
            return v4 & 1;
        }
    }
    v4 = 1;
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0x1c19440;
    return v4 & 1;
}

void *sub_145afaff0(struct s_145afaff0_0 *a1)
{
    struct s_145afaff0_32 *v1;
    uint32_t v2;
    uint64_t local_10;

    if ((int32_t)a1->f0xc_32 < 0) {
        return NULL;
    }
    sub_140347fd0(&local_10, &g_14ab509d0);
    v1 = *(ptr_u *)&g_14ab509f8;
    if (v1 == NULL) {
        sub_1402c59f0(local_10);
        return NULL;
    }
    v2 = a1->f0xc_32;
    while (v1->f0xc_32 != v2) {
        v1 = (struct s_145afaff0_32 *)v1->f0x170_64;
        if (v1 == NULL) {
            sub_1402c59f0(local_10);
            return NULL;
        }
    }
    sub_1402c59f0(local_10);
    return (void *)v1;
}
