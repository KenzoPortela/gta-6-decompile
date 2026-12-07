#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/audio/audio_144e73f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145037a50.h"
#include "americas/src/sub_story/game/system/system_145326dd0.h"
#include "americas/src/sub_story/game/audio/audio_1455a6b30.h"
#include "americas/src/sub_story/game/network/network_1455d9a40.h"

void sub_14004c170(struct s_14004c170_0 *a1, void *a2, struct s_14004c170_2 *a3, struct s_14004c170_3 *a4)
{
    struct s_14004c170_32 *v1;
    uint8_t v2, v14, v16, v30, v40, v41, v69;
    struct s_14004c170_33 *v3;
    uint32_t v4, v5, v7, v8, v9, v11, v13, v21, v26, v27, v29, v31, v32, v33, v37, v42, v43, v44, v46,
        v47, v49, v66, v68, v71, v72;
    struct s_14004c170_34 *v6;
    uint64_t v10, v12, v23, v24, v25, v36;
    float v15, v22;
    void *v17, *v28, *v35, *v39, *v67;
    uint128_t v18, v19, v20, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65;
    struct s_14004c170_35 *v34;
    uint16_t v38;
    struct s_14004c170_36 *v45;
    struct s_14004c170_37 *v48;
    struct s_14004c170_38 *v70;
    struct s_1455d9a40_0 *v73;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[48];

    v1 = *(ptr_u *)&g_14a943ab0;
    local_e8 = (uint64_t)a2;
    v2 = v1->f0x1_8;
    v3 = (struct s_14004c170_33 *)a3->f0x90_64;
    a1->f0x10_32 = 0;
    local_e9 = v2;
    v4 = (uint32_t)(uint8_t)sub_1455a6b30(v3) << 14;
    a1->f0x10_32 = v4;
    v5 = v3->f0x180_64;
    if ((v5 >> 19) & 1) {
        v6 = *(ptr_u *)(v3->f0x188_64 + ((uint64_t)popcnt32(v5 & 0x7ffff) << 3));
        a1->f0x80_64 = 0x3f8000003f800000;
        a1->f0x88_32 = 0x3f800000;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x1ac_32;
            v7 = (uint32_t)(((uint32_t)v6->f0x1d8_8 << 25) + ((uint64_t)v6->f0x1d7_8 << 1)) | ((a3->f0x74_32 << 6) & 0x2000);
            a1->f0x80_64 = v6->f0x1a4_64;
            a1->f0x88_32 = v8;
            a1->f0x90_64 = v6->f0x1c4_64;
            a1->f0x98_32 = v6->f0x1cc_32;
            v9 = v6->f0x1d0_32;
            v10 = 156;
            *(uint32_u *)((void *)a1 + v10) = v9;
        }
    } else {
        a1->f0x80_64 = 0x3f8000003f800000;
        v11 = 0x3f800000;
        v12 = 136;
        v7 = 0;
        *(uint32_u *)((void *)a1 + v12) = v11;
    }
    v13 = v7 | v4;
    a1->f0x10_32 = v13;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v14 = v3->f0x411_8;
    if (v14 == 2) {
        v15 = a4->f0x84_f32;
        v16 = local_e9;
        v17 = (void *)local_e8;
        a1->f0x8_32 = (uint32_t)-(int32_t)(0.0f < v15) & as_u32(1.0f / v15);
        a1->f0x28_32 = a4->f0x7c_32;
        a1->f0x18_32 = a4->f0x54_32;
        sub_145327730(a4, local_d8, v17, a3, v16);
        v18 = *(uint128_t *)local_d8;
        v19 = *(uint128_t *)&local_d8[16];
        v20 = *(uint128_t *)&local_d8[32];
        a1->f0x38_64 = a4->f0x58_64;
        v21 = ((uint32_t)a4->f0x72_8 << 11) | (((uint32_t)a4->f0x71_8 << 10) | ((uint32_t)(a4->f0x60_32 == 4) << 9)) | v13 | 0x100000;
        a1->f0x10_32 = v21;
        v22 = a4->f0x6c_f32;
        a1->f0x20_32 = a4->f0x68_32;
        v23 = 117;
        v24 = 116;
        v25 = 120;
        v26 = v21;
    } else {
        if (v14 != 0) {
            v26 = v13;
            v27 = 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v22 = 0.0f;
            goto L_b11;
        }
        v28 = (void *)local_e8;
        v29 = ((uint32_t)a4->f0x47_8 << 26) | v13 | (((uint32_t)a4->f0x3c_8 << 8) | (((uint32_t)a4->f0x3b_8 << 7) | (((uint32_t)a4->f0x3d_8 << 6) | (((uint32_t)a4->f0x41_8 << 27) | (((uint32_t)a4->f0x40_8 << 5) | ((uint32_t)a4->f0x3f_8 << 4))))));
        a1->f0x10_32 = v29;
        a1->f0x78_64 = a4->f0x20_64;
        v30 = local_e9;
        a1->f0x20_32 = a4->f0x28_32;
        sub_145327410(a4, local_d8, v28, a3, v30);
        v31 = a4->f0x1c_32;
        v18 = *(uint128_t *)local_d8;
        v19 = *(uint128_t *)&local_d8[16];
        v20 = *(uint128_t *)&local_d8[32];
        a1->f0x18_32 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
        v32 = ((uint32_t)((v31 == 8) | ((v31 & 0xfffffffc) == 4)) << 2) | v29;
        a1->f0x10_32 = v32;
        v23 = 70;
        v24 = 69;
        v25 = 72;
        v26 = v32;
        v22 = a4->f0x2c_f32;
    }
    v33 = *(uint8_t *)((void *)a4 + v24);
    a1->f0x2c_32 = *(uint8_t *)((void *)a4 + v23);
    a1->f0x30_32 = *(uint32_u *)((void *)a4 + v25);
    v27 = v33 << 23;
L_b11:
    v34 = (struct s_14004c170_35 *)a3->f0xa8_64;
    if (v34 == NULL) {
        v34 = (struct s_14004c170_35 *)sub_145037a50();
        v35 = (void *)v34 + 8;
        v26 = a1->f0x10_32;
        v36 = 0x3f8000003f800000;
    } else {
        v35 = (void *)v34 + 16;
        v36 = v34->f0x8_64;
    }
    v37 = *(uint32_u *)v35;
    v38 = v3->f0x378_16;
    v39 = (void *)v3->f0x370_64;
    v40 = v34->f0x5_8;
    v41 = v34->f0x6_8;
    local_dc = v34->f0x7_8;
    v42 = ((uint32_t)((v40 ^ 1) & (uint8_t)sub_144de57e0(v39, v38, 9)) << 16) | v26;
    a1->f0x10_32 = v42;
    v43 = ((uint32_t)(uint8_t)sub_144de57e0(v3->f0x370_64, v38, 6) << 17) | v42;
    a1->f0x10_32 = v43;
    v44 = ((uint32_t)(uint8_t)sub_144de57e0(v3->f0x370_64, v38, 4) << 18) | v43;
    a1->f0x10_32 = v44;
    a1->f0x10_32 = v27 | ((uint32_t)(uint8_t)sub_144e73f50(v3->f0x370_64, v38) << 22) | v44;
    a1->f0xc0_64 = v18;
    a1->f0xc8_32 = (uint32_t)(v18 >> 64);
    a1->f0xd0_64 = v19;
    a1->f0xd8_32 = (uint32_t)(v19 >> 64);
    a1->f0xe0_64 = v20;
    a1->f0xe8_32 = (uint32_t)(v20 >> 64);
    v45 = *(ptr_u *)&g_14a943760;
    sub_144e73e50(v3, (void *)a1 + 164, (void *)a1 + 160);
    a1->f0x1c_f32 = v22 * v45->f0x2b7a8_f32;
    v46 = (v3->f0x168_32 == 1) | a1->f0x10_32;
    a1->f0x10_32 = v46;
    v47 = v3->f0x180_64;
    if ((v47 >> 18) & 1) {
        v48 = *(ptr_u *)(v3->f0x188_64 + ((uint64_t)popcnt32(v47 & 0x3ffff) << 3));
        if (v48 != NULL && v41 == 0) {
            v49 = v46 | 0x8000;
            a1->f0x10_32 = v49;
            v50 = v48->f0x98_64;
            v51 = v48->f0x88_64;
            v52 = v_shuffle32x4(v50, v50, 0, 1, 4, 4);
            v53 = rcpps(v52);
            v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
            v55 = (uint128_t)as_u32((float)(int32_t)(v45->f0x295d8_32 % 0x1e8480) * 0.001f);
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = v_fmul32x4(v54, v_fmul32x4(v56, v_shuffle32x4(v51, v51, 0, 1, 4, 4)));
            a1->f0x40_64 = v57;
            v58 = (uint128_t)as_u32(0.01f * v48->f0xb0_f32);
            a1->f0x50_64 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57);
            a1->f0x60_64 = v54;
            a1->f0x70_f32 = 0.01f * v48->f0xb4_f32;
            v59 = v48->f0xa0_64;
            v60 = v48->f0x90_64;
            v61 = v_shuffle32x4(v59, v59, 0, 1, 4, 4);
            v62 = rcpps(v61);
            v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
            v64 = v_fmul32x4(v63, v_fmul32x4(v56, v_shuffle32x4(v60, v60, 0, 1, 4, 4)));
            a1->f0x48_64 = v64;
            v65 = (uint128_t)as_u32(0.01f * v48->f0xb8_f32);
            a1->f0x58_64 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v64);
            a1->f0x68_64 = v63;
            a1->f0x74_f32 = 0.01f * v48->f0xbc_f32;
            v66 = v49;
            goto L_b18;
        }
    }
    *(v256_u *)&a1->f0x58_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x40_64 = v256(0, 0, 0, 0);
    v66 = v46;
L_b18:
    v67 = (void *)a3 + 640;
    if (a3->f0x380_32 != 1) {
        sub_144de5390(a3, local_d8);
        v68 = *(uint32_u *)&local_d8[8];
        a1->f0x24_32 = v68;
        v69 = local_e9;
    } else {
        a1->f0x24_32 = 0;
        a1->f0x10_32 = v66 | 0x80000;
        v70 = *(ptr_u *)&g_14a943ab0;
        v69 = v70->f0x1_8;
    }
    a1->f0xc_32 = *(uint32_u *)(v67 + ((uint32_t)v69 << 7) + 108);
    a1->f0xa8_64 = v3->f0x1d0_64;
    v71 = local_dc;
    a1->f0x8c_32 = v3->f0x40c_32;
    a1->f0xb0_64 = v36;
    a1->f0xb8_32 = v37;
    a1->f0xbc_32 = v71;
    v72 = v3->f0x180_64;
    if ((int8_t)v72 <= -1) {
        v73 = *(ptr_u *)(v3->f0x188_64 + ((uint64_t)popcnt32(v72 & 0x7f) << 3));
        if (v73 != NULL) {
            sub_1455d9a40(v73, (void *)a1 + 204, (void *)a1 + 220);
        }
    }
    a1->f0xec_32 = *(uint32_u *)(*(uint64_u *)local_e8 + 548);
    return;
}
