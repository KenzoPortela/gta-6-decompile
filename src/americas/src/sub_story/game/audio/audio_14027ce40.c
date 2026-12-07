#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027ce40.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/audio/audio_14027c690.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"

void sub_14027ce40(struct s_14027ce40_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48,
        v49, v50, v52, v54, v55, v56, v57, v58, v61, v64, v67, v74, v75, v77, v104;
    uint64_t v3, v11, v20, v24, v33, v34, v51, v53, v59, v82;
    uint8_t v12, v22;
    uint128_t v43, v60, v62, v63, v65, v68, v69, v70, v71, v72, v73, v76, v78, v79, v80, v81, v84, v85,
        v86, v87, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103;
    void *v66;
    v256_t v83, v91;
    struct s_14027ce40_32 *v88;
    uint8_t local_1c8[224];

    v1 = a1->f0x0_8;
    *(ptr_u *)&local_1c8[216] = a2;
    v2 = a1->f0x1_8;
    v3 = a1->f0x2_8;
    v4 = a1->f0xa_8;
    v5 = a1->f0x9_8;
    v6 = a1->f0x6_8;
    *(uint32_u *)&local_1c8[24] = v2;
    *(uint32_u *)&local_1c8[36] = v4;
    *(uint64_u *)&local_1c8[64] = v3;
    *(uint32_u *)&local_1c8[40] = v5;
    v7 = ((v2 << 5) & 0x20) | (v1 >> 3);
    v8 = a1->f0x4_8;
    *(uint32_u *)&local_1c8[16] = v8;
    v9 = a1->f0x5_8;
    *(uint32_u *)&local_1c8[8] = v9;
    *(uint32_u *)&local_1c8[12] = (v8 >> 7) + ((uint64_t)(v9 & 0xf) << 1);
    v10 = v7 << 2;
    *(uint64_u *)&local_1c8[208] = v10;
    v11 = v7 >> 3 << 2;
    v12 = (uint8_t)v10 & 0x1f;
    v13 = lshr32(*(uint32_u *)(g_14638da00 + v11), v12);
    v14 = lshr32(*(uint32_u *)(g_14638da20 + v11), v12);
    v15 = (uint32_t)(v3 << 2) & 0x1c;
    v16 = a1->f0xb_8;
    *(uint64_u *)&local_1c8[176] = (v2 >> 6) | v15;
    v17 = a1->f0x3_8;
    *(uint32_u *)&local_1c8[48] = (v5 >> 7) + ((uint64_t)(v4 & 0xf) << 1);
    v18 = v14 & 0xf;
    v19 = v13 & 0xf;
    *(uint32_u *)&local_1c8[52] = v16;
    *(uint64_u *)&local_1c8[184] = v17 & 0x1f;
    *(uint32_u *)&local_1c8[44] = v6 >> 1;
    v20 = a1->f0x7_8;
    *(uint64_u *)&local_1c8[192] = v20;
    v21 = (uint32_t)(v20 << 2) & 0x1c;
    *(uint32_u *)&local_1c8[80] = v21;
    v22 = a1->f0x8_8;
    v23 = a1->f0xc_32;
    *(uint64_u *)&local_1c8[152] = v22;
    *(uint32_u *)&local_1c8[56] = (v23 << 2) & 0x1c;
    *(uint32_u *)&local_1c8[60] = (uint32_t)v22 & 0x1f;
    v24 = (v23 >> 3) & 1;
    v25 = v23 >> 4;
    *(uint64_u *)&local_1c8[200] = v24;
    v26 = *(uint32_u *)&local_1c8[8];
    v27 = shl32(0xfffffffe, (uint8_t)((v19 < v18 ? v19 : v18) << 1));
    v28 = shl32(0xfffffffe, (uint8_t)((v19 > v18 ? v19 : v18) << 1));
    v29 = (((v25 << 2) & v27) << 1) | (~v27 & (uint32_t)(v24 + ((uint64_t)v25 << 2)));
    v30 = (v26 >> 4) | ((v6 << 4) & 0x10);
    v31 = (*(uint32_u *)&local_1c8[24] >> 1) & 0x1f;
    v32 = *(uint64_u *)&local_1c8[152];
    *(uint64_u *)&local_1c8[160] = (v17 >> 5) + ((uint64_t)(v8 & 3) << 3);
    v33 = (*(uint32_u *)&local_1c8[16] >> 2) & 0x1f;
    *(uint64_u *)&local_1c8[24] = (~v28 & v29) | ((v29 & v28) << 1);
    v34 = *(uint64_u *)&local_1c8[184];
    *(uint64_u *)&local_1c8[168] = v33;
    v35 = *(uint64_u *)&local_1c8[64];
    *(uint64_u *)&local_1c8[16] = (v31 >> 2) + ((uint64_t)v31 << 3);
    v36 = (v32 >> 5) + ((uint64_t)(v5 & 3) << 3);
    v37 = *(uint32_u *)&local_1c8[36];
    v39 = (v37 >> 4) | ((v16 << 4) & 0x10);
    v38 = ((v26 & 0xe) << 7) | (*(uint32_u *)&local_1c8[12] << 11);
    v40 = *(uint32_u *)&local_1c8[52];
    v41 = ((v36 & 0xfffffffc) << 14) | (v36 << 19) | v38;
    v42 = *(uint32_u *)&local_1c8[40];
    *(uint32_u *)&local_1c8[8] = (v15 >> 2) + (*(uint64_u *)&local_1c8[176] << 3);
    v43 = v38 >> 8;
    v44 = *(uint32_u *)&local_1c8[44];
    *(uint64_u *)&local_1c8[64] = (v35 >> 5) | (v35 & 0xfffffff8);
    v45 = *(uint32_u *)&local_1c8[56];
    v46 = ((v42 & 0x70) << 12) | (v5 >> 2 << 19) | (((v30 & 0xfffffffc) << 6) | (v30 << 11));
    v47 = ((v6 & 0x38) << 5) | (uint16_t)(v44 << 11);
    v48 = (v45 << 14) | (((v40 >> 6) | v45) << 19);
    v49 = ((v37 & 0xe) << 15) | (*(uint32_u *)&local_1c8[48] << 19);
    v50 = ((uint32_t)v34 >> 2) + (v34 << 3);
    v51 = *(uint64_u *)&local_1c8[160];
    *(uint32_u *)&local_1c8[80] = (*(uint32_u *)&local_1c8[80] << 6) | (((v6 >> 6) | v21) << 11);
    v52 = *(uint64_u *)&local_1c8[192];
    *(uint32_u *)&local_1c8[12] = ((uint32_t)v51 >> 2) + (v51 << 3);
    v53 = *(uint64_u *)&local_1c8[168];
    v54 = ((v40 & 0x38) << 13) | ((v40 & 0x3e) << 18);
    v55 = ((uint32_t)v53 >> 2) + (v53 << 3);
    v56 = ((v32 & 0x1c) << 6) | (*(uint32_u *)&local_1c8[60] << 11);
    v57 = *(uint32_u *)&local_1c8[8];
    v58 = v46 | v57;
    v59 = *(uint64_u *)&local_1c8[16];
    v60 = (v46 >> 16) & 0xff;
    v61 = *(uint32_u *)&local_1c8[80];
    v62 = (uint32_t)v59;
    v63 = v_shuffle16x8(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v64 = ((v39 & 0xfffffffc) << 14) | (v39 << 19) | v61;
    v65 = v_shuffle32x4(v63, v63, 0, 2, 2, 3);
    v66 = *(ptr_u *)&local_1c8[208];
    v67 = *(uint64_u *)&local_1c8[64];
    *(uint128_t *)&local_1c8[80] = v49 >> 16;
    v68 = v64 >> 16;
    *(uint64_u *)&local_1c8[64] = 0x2000000020;
    *(uint64_u *)&local_1c8[72] = 0x2000000020;
    v69 = v41 >> 16;
    v70 = v_shuffle16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v71 = v_shuffle32x4(v70, v70, 0, 2, 2, 3);
    v72 = (v58 >> 8) & 0xff;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = *(uint32_u *)&local_1c8[12];
    v75 = (uint32_t)((v52 >> 3 << 11) + ((uint64_t)(v52 & 0xffffffe0) << 3)) | v54 | v74;
    v76 = (v_add32x4(v_shl32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v73, 16), 16), 0x2b00000015), v_mul32x4(v_ashr32x4(v73, 16), 0)), v_mul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0x150000002b)), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | (v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v65, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v65, 16), u128(0x2b, 0x2b00000015))), u128(0x2000000020, 0x2000000020)), 6) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v71, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v71, 16), u128(0x2b, 0x2b00000015))), 10), u128(0x800000008000, 0x800000008000)) & 0xff000000ff0000));
    v77 = *(uint64_u *)&local_1c8[24];
    v78 = v_shuffle16x8(v_shuffle32x4((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v79 = v47 >> 8;
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = v61 >> 8;
    v82 = *(uint64_u *)&local_1c8[200];
    v83 = zext256_32(v50 + v64);
    v84 = *(uint32_u *)&local_1c8[80];
    v85 = v_shuffle16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v86 = v_shuffle32x4(v78, v78, 0, 2, 2, 3);
    v87 = *(uint128_t *)&local_1c8[64];
    v88 = *(ptr_u *)&local_1c8[216];
    v89 = v_shuffle32x4(v85, v85, 0, 2, 2, 3);
    v90 = v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v86, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v86, 16), u128(0x2b, 0x2b00000015))), v87), 6) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), 0x2b00000015), v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v80, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v80, 16), 0))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v89, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v89, 16), u128(0x15, 0x150000002b))), 10), u128(0x800000008000, 0x800000008000)) & 0xff000000ff0000);
    v91 = zext256_32((v67 + v47) | v49);
    v92 = v48 >> 16;
    v93 = v_shuffle32x4(v90, v90, 0, 0, 1, 1);
    *(v256_u *)&local_1c8[96] = or256(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 0, 1, 1), (uint128_t)(uint32_t)(v59 + v41), 4, 1, 2, 3), v58, 96, 32)), v_shuffle32x8(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), concat256_128(v93, v93), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0xff000000ff000000, 0xff000000ff000000, 0xff000000ff000000, 0xff000000ff000000));
    v94 = v_shuffle16x8(v_shuffle32x4((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v95 = v56 >> 8;
    v96 = v54 >> 16;
    v97 = v_shuffle16x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v98 = v_shuffle32x4(v94, v94, 0, 2, 2, 3);
    v99 = v_shuffle32x4(v97, v97, 0, 2, 2, 3);
    v100 = (v75 >> 8) & 0xff;
    v101 = v_shuffle16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11);
    v102 = v_shuffle32x4(v101, v101, 0, 2, 2, 3);
    v103 = v_lshr32x4(v_add32x4(v87, v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v98, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v98, 16), u128(0x15, 0x150000002b)))), 6) | (v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v102, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v102, 16), u128(0x2b, 0x2b00000015))), 2), u128(0x8000000080, 0x8000000080)) & 0xff000000ff00);
    v104 = *(uint32_u *)(g_14638da40 + (uint64_t)v66);
    *(uint128_t *)&local_1c8[128] = insert128(v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 0, 1, 1) | pshufb(v_add32x4(v_shl32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v99, 16), 16), u128(0x2b, 0x2b00000015)), v_mul32x4(v_ashr32x4(v99, 16), u128(0x15, 0x150000002b))), 10), u128(0x800000008000, 0x800000008000)), u128(0x7068080, 0x302808000000000)), (uint128_t)v75, 4, 1, 2, 3), (v55 + v56) | v48, 96, 32) | u128(0xff000000ff000000, 0xff000000ff000000);
    v88->f0x0_32 = *(uint32_u *)(local_1c8 + ((v104 & 3) << 4) + 96 + (v82 << 2));
    v88->f0x4_32 = *(uint32_u *)(local_1c8 + ((uint64_t)(v104 & 0xc) << 2) + 96 + (v77 & 0xc));
    v88->f0x8_32 = *(uint32_u *)(local_1c8 + (v104 & 0x30) + 96 + ((uint64_t)((v77 >> 4) & 3) << 2));
    v88->f0xc_32 = *(uint32_u *)(local_1c8 + ((v104 >> 2) & 0x30) + 96 + ((uint64_t)((v77 >> 6) & 3) << 2));
    v88->f0x10_32 = *(uint32_u *)(local_1c8 + ((v104 >> 4) & 0x30) + 96 + ((uint64_t)((v77 >> 8) & 3) << 2));
    v88->f0x14_32 = *(uint32_u *)(local_1c8 + ((v104 >> 6) & 0x30) + 96 + ((uint64_t)((v77 >> 10) & 3) << 2));
    v88->f0x18_32 = *(uint32_u *)(local_1c8 + ((v104 >> 8) & 0x30) + 96 + ((uint64_t)((v77 >> 12) & 3) << 2));
    v88->f0x1c_32 = *(uint32_u *)(local_1c8 + ((v104 >> 10) & 0x30) + 96 + ((uint64_t)((v77 >> 14) & 3) << 2));
    v88->f0x20_32 = *(uint32_u *)(local_1c8 + ((v104 >> 12) & 0x30) + 96 + ((uint64_t)((v77 >> 16) & 3) << 2));
    v88->f0x24_32 = *(uint32_u *)(local_1c8 + ((v104 >> 14) & 0x30) + 96 + ((uint64_t)((v77 >> 18) & 3) << 2));
    v88->f0x28_32 = *(uint32_u *)(local_1c8 + ((v104 >> 16) & 0x30) + 96 + ((uint64_t)((v77 >> 20) & 3) << 2));
    v88->f0x2c_32 = *(uint32_u *)(local_1c8 + ((v104 >> 18) & 0x30) + 96 + ((uint64_t)((v77 >> 22) & 3) << 2));
    v88->f0x30_32 = *(uint32_u *)(local_1c8 + ((v104 >> 20) & 0x30) + 96 + ((uint64_t)((v77 >> 24) & 3) << 2));
    v88->f0x34_32 = *(uint32_u *)(local_1c8 + ((v104 >> 22) & 0x30) + 96 + ((uint64_t)((v77 >> 26) & 3) << 2));
    v88->f0x38_32 = *(uint32_u *)(local_1c8 + ((v104 >> 24) & 0x30) + 96 + ((uint64_t)((v77 >> 28) & 3) << 2));
    v88->f0x3c_32 = *(uint32_u *)(local_1c8 + (v104 >> 30 << 4) + 96 + ((uint64_t)(v77 >> 30) << 2));
    return;
}

void sub_14027d780(struct s_14027d780_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint64_t v1, v29, v34, v54;
    uint32_t v2, v3, v5, v6, v8, v18, v21, v23, v25, v27, v31, v32, v37, v39, v44, v45, v46, v53;
    uint16_t v4, v38;
    uint8_t v7, v33, v35;
    float v9, v10, v11, v12, v13, v14, v15, v16, v22, v36, v40, v42, v48, v49;
    uint128_t v17, v20, v24, v26, v28, v47;
    int16_t v19;
    bool v30;
    uint32_t v41, v43, v51, v52;
    uint8_t v50;
    uint32_t local_ac;
    uint8_t local_a8[16];

    v1 = (uint8_t)a3;
    if (!((uint8_t)a3 > 84)) {
        v21 = v1 - 22;
        if (v21 >= 5) {
            if ((uint8_t)a3 == 65) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 0;
                v22 = (float)(int32_t)(uint32_t)*(uint8_t *)a2 * 0.003921569f;
                a1->f0xc_f32 = v22;
                goto L_b25;
            }
            if ((uint8_t)a3 != 67) goto L_14027d8bf;
            sub_142488350(a1, *(uint32_u *)a2);
            goto L_b25;
        }
        switch ((uint64_t)v21) {
        case 0:
            v23 = *(uint32_u *)a2;
            v24 = insert128(v_shlv32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), 0xc00000016), v23 << 2, 64, 32);
            v20 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashrv32x4(v24, u128(0x1e00000016, 0x1600000016)), v_lshrv32x4(insert128(v24, v23, 96, 32), u128(0x1e00000016, 0x1600000016)), 0, 1, 2, 7)), u128(0x3eaaaaab3b004020, 0x3b0040203b004020));
            break;
        case 1:
            goto L_14027d8bf;
        case 2:
            v25 = *(uint32_u *)a2;
            v26 = v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0);
            v20 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128(v26, v25 >> 10, 32, 32), v25 >> 20, 64, 32) & u128(0x3ff000003ff, 0x3ff000003ff), v_lshr32x4(v26, 30), 0, 1, 2, 7)), u128(0x3eaaaaab3a802008, 0x3a8020083a802008));
            break;
        case 3:
            v27 = *(uint32_u *)a2;
            v28 = v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0);
            v20 = v_sitof32x4(v_shuffle32x4(insert128(insert128(v28, v27 >> 10, 32, 32), v27 >> 20, 64, 32) & u128(0x3ff000003ff, 0x3ff000003ff), v_lshr32x4(v28, 30), 0, 1, 2, 7));
            break;
        case 4:
            a1->f0x0_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_142488310)(*(uint32_u *)a2 & 0x7ff, 76);
            a1->f0x4_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_142488310)((*(uint32_u *)a2 >> 11) & 0x7ff, 76);
            a1->f0x8_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_142488330)(*(uint32_u *)a2 >> 22, 76);
            a1->f0xc_32 = 0x3f800000;
            goto L_b25;
        default:
            __unreachable();
        }
    } else {
        v2 = v1 - 85;
        if (v2 < 7) {
            switch ((uint64_t)v2) {
            case 0:
                v3 = *(uint16_u *)a2;
                a1->f0x4_64 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(v3 >> 5), v3, 32, 32) & 0x1f0000003f), 0x3d0421083c820821);
                a1->f0x0_f32 = (float)(int32_t)(v3 >> 11) * 0.032258064f;
                a1->f0xc_32 = 0x3f800000;
                goto L_b25;
            case 1:
                v4 = *(uint16_u *)a2;
                a1->f0x8_f32 = (float)(int32_t)((uint32_t)(uint16_t)v4 & 0x1f) * 0.032258064f;
                a1->f0x0_64 = v_fmul32x4(v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)(uint16_t)v4, (uint128_t)(uint16_t)v4, 0, 0, 0, 0), 0x50000000a) & u128(0x1f0000001f, 0x1f0000001f)), u128(0x3d0421083d042108, 0x3d0421083d042108));
            if (__builtin_expect(!!(0.0f >= v13), 0)) {
                    v5 = 0;
                    a1->f0xc_32 = v5;
                    goto L_b25;
                }
                v6 = 0x3f800000;
                a1->f0xc_32 = v6;
                goto L_b25;
            case 2:
                v7 = 0;
                break;
            case 3: case 4: case 5:
                goto L_14027d8bf;
            case 6:
                v7 = 1;
                break;
            default:
                __unreachable();
            }
            v8 = *(uint32_u *)a2;
            v9 = (float)(int32_t)(v8 & 0xff);
            v10 = (float)(int32_t)((v8 >> 8) & 0xff);
            v11 = v9 * 0.003921569f;
            v12 = (float)(int32_t)((v8 >> 16) & 0xff);
            a1->f0x8_f32 = v11;
            v13 = v10 * 0.003921569f;
            v14 = v12 * 0.003921569f;
            a1->f0x4_f32 = v13;
            a1->f0x0_f32 = v14;
            a1->f0xc_f32 = (float)(int32_t)(v8 >> 24) * 0.003921569f;
            if (v7 == 0) goto L_b25;
            if (0.0f >= v14) {
                v15 = 0.0f;
            } else if (0.04045f >= v14) {
                v15 = v12 * 0.000303527f;
            } else if (!(1.0f >= v14)) {
                v15 = 1.0f;
            } else {
                v15 = as_f32((uint32_t)as_u128(powf(f32_fma(v12, 0.003717127f, 0.052132703f), 2.4f)));
            }
            a1->f0x0_f32 = v15;
            if (0.0f >= v13) {
                v16 = 0.0f;
            } else if (0.04045f >= v13) {
                v16 = v10 * 0.000303527f;
            } else if (!(1.0f >= v13)) {
                v16 = 1.0f;
            } else {
                v16 = as_f32((uint32_t)as_u128(powf(f32_fma(v10, 0.003717127f, 0.052132703f), 2.4f)));
            }
            a1->f0x4_f32 = v16;
            if (__builtin_expect(!!(0.0f >= v11), 0)) {
                v17 = 0;
            } else if (0.04045f >= v11) {
                v17 = insert128(xmm0, as_u32(v9 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v11)) {
                v17 = 0x3f800000;
            } else {
                v17 = powf(f32_fma(v9, 0.003717127f, 0.052132703f), 2.4f);
            }
            a1->f0x8_32 = v17;
            goto L_b25;
        }
        if ((uint8_t)a3 != 115) {
            if ((uint8_t)a3 != 127) goto L_14027d8bf;
            v18 = *(uint8_t *)a2;
            a1->f0x0_f32 = (float)(int32_t)(v18 & 0xf) * 0.06666667f;
            a1->f0x4_f32 = (float)(int32_t)(v18 >> 4) * 0.06666667f;
            a1->f0x8_64 = 0x3f80000000000000;
            goto L_b25;
        }
        v19 = *(uint16_u *)a2;
        v20 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128((uint128_t)((uint32_t)v19 >> 8), (uint32_t)v19 >> 4, 32, 32), (uint32_t)v19, 64, 32) & u128(0xf0000000f, 0xf0000000f), v_lshr32x4(v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), 12), 0, 1, 2, 7)), u128(0x3d8888893d888889, 0x3d8888893d888889));
    }
    *(uint128_u *)a1 = v20;
    goto L_b25;
L_14027d8bf:
    v29 = (a3 & 0xffffffffffffff00) | 1;
    *(uint8_t *)local_a8 = 0;
    if (__builtin_expect(!!((uint8_t)a3 > 55 || !(((uint64_t)0x80010000100000 >> (v1 & 0x3f)) & 1)), 1)) {
        v30 = (uint8_t)a3 == 118;
        if (!v30) {
            v29 = (a3 & 0xffffffffffffff00) | (uint8_t)((v30 | ((uint8_t)a3 == 20)) << 1);
        }
    }
    sub_145152790((uint32_t)a3, local_a8, v29);
    v31 = (uint32_t)sub_1454ffcb0((uint8_t)a3);
    if ((int32_t)v31 < 1) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v32 = (uint32_t)sub_144d9f3c0((uint8_t)a3) / v31;
    v33 = *(uint8_t *)local_a8;
    v34 = 0;
    v35 = 1;
    for (;;) {
        if (v34 < v31) {
            if (v32 == 16) {
                if (v33 == 2) {
                    v36 = (float)(int32_t)(uint32_t)*(uint16_u *)(a2 + (v34 << 1)) * 1.5259022e-5f;
                    *(float_u *)((void *)a1 + (v34 << 2)) = v36;
                    goto continue_b23;
                }
                v37 = (uint64_t)v33 - 4;
                if (v37 >= 4) {
                    v35 = 0;
                    goto continue_b23;
                }
                switch ((uint64_t)v37) {
                case 0:
                    v38 = *(uint16_u *)(a2 + (v34 << 1));
                    if (v38 == -32768) {
                        v39 = 0xbf800000;
                        *(uint32_u *)((void *)a1 + (v34 << 2)) = v39;
                        goto continue_b23;
                    }
                    v40 = (float)(int32_t)v38 * 3.051851e-5f;
                    *(float_u *)((void *)a1 + (v34 << 2)) = v40;
                    goto continue_b23;
                case 1:
                    v41 = *(uint16_u *)(a2 + (v34 << 1));
                    v42 = (float)v41;
                    break;
                case 2:
                    v43 = *(int16_u *)(a2 + (v34 << 1));
                    v42 = (float)v43;
                    break;
                case 3:
                    v44 = (uint32_t)*(uint16_u *)(a2 + (v34 << 1)) << 16;
                    v45 = v44 & 0x7fff0000;
                    *(uint32_u *)((void *)a1 + (v34 << 2)) = ((v45 >> 3) + (v45 == 0 ? v45 : 0x38000000)) | (v44 & 0x80000000);
                    goto continue_b23;
                default:
                    __unreachable();
                }
                *(float_u *)((void *)a1 + (v34 << 2)) = v42;
                goto continue_b23;
            }
            local_ac = v32;
            if (v32 != 32) {
                if (local_ac != 8) {
                    v32 = local_ac;
                    v35 = 0;
                    goto continue_b23;
                }
                v46 = (uint64_t)v33 - 2;
                if (__builtin_expect(!!(v46 > 4), 0)) {
                    v32 = local_ac;
                    v35 = 0;
                    goto continue_b23;
                }
                switch ((uint64_t)v46) {
                case 0:
                    v47 = insert128(xmm3, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a2 + v34) * 0.003921569f), 0, 32);
                    break;
                case 1:
                    v48 = (float)(int32_t)(uint32_t)*(uint8_t *)(a2 + v34);
                    v49 = v48 * 0.003921569f;
                    *(float_u *)((void *)a1 + (v34 << 2)) = v49;
                    if (v34 == 3) goto L_b24;
                    if (__builtin_expect(!!(0.0f >= v49), 1)) {
                        v47 = 0;
                    } else if (0.04045f >= v49) {
                        v47 = insert128(xmm3, as_u32(v48 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v49)) {
                        v47 = 0x3f800000;
                    } else {
                        v47 = powf(f32_fma(v48, 0.003717127f, 0.052132703f), 2.4f);
                        xmm3 = __clobbered_xmm3;
                    }
                    break;
                case 2:
                    v50 = *(uint8_t *)(a2 + v34);
                    if (v50 == -128) {
                        v47 = 0xbf800000;
                    } else {
                        v47 = insert128(xmm3, as_u32((float)(int32_t)v50 * 0.007874016f), 0, 32);
                    }
                    break;
                case 3:
                    v51 = *(uint8_t *)(a2 + v34);
                    v47 = insert128(xmm3, as_u32((float)v51), 0, 32);
                    break;
                case 4:
                    v52 = *(int8_t *)(a2 + v34);
                    v47 = insert128(xmm3, as_u32((float)v52), 0, 32);
                    break;
                default:
                    __unreachable();
                }
            } else if (v33 == 7) {
                v47 = *(uint32_u *)(a2 + (v34 << 2));
            } else if (v33 == 6) {
                v47 = insert128(xmm3, as_u32((float)*(int32_u *)(a2 + (v34 << 2))), 0, 32);
            } else {
                if (v33 != 5) {
                    v32 = local_ac;
                    v35 = 0;
                    goto continue_b23;
                }
                v47 = insert128(xmm3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(a2 + (v34 << 2))), 0, 32);
            }
            v32 = local_ac;
            *(uint32_u *)((void *)a1 + (v34 << 2)) = v47;
            goto continue_b23;
        }
        if (v34 != 3) {
            *(uint32_u *)((void *)a1 + (v34 << 2)) = 0;
            goto continue_b23;
        }
        if ((uint8_t)(v33 - 5) > 1) {
            v53 = 0x3f800000;
            a1->f0xc_32 = v53;
        } else {
            v54 = sub_1424883b0(v33);
            a1->f0xc_32 = v54;
        }
    L_b24:
        if ((v35 & 1) != 0) break;
        *(uint128_u *)a1 = 0;
        return;
    continue_b23:
        if (v34 == 3) goto L_b24;
        v34 = v34 + 1;
    }
L_b25:
    if (a4 != 2) {
        *(uint128_t *)local_a8 = *(uint128_u *)a1;
        a1->f0x0_32 = (uint32_t)sub_1424882d0(local_a8, a4 & 7);
        a1->f0x4_32 = (uint32_t)sub_1424882d0(local_a8, (a4 >> 3) & 7);
        a1->f0x8_32 = (uint32_t)sub_1424882d0(local_a8, (a4 >> 6) & 7);
        a1->f0xc_32 = (uint32_t)sub_1424882d0(local_a8, (a4 >> 9) & 7);
    }
    return;
}

float sub_14027dfb0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    bool v1;
    int8_t v2, v4, v58;
    float v3, v5, v6, v8, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v25, v27, v28, v29, v30,
        v31, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46;
    int8_t v7, v9, v15, v17, v23, v24, v26, v32, v34, v41, v47, v48, v52, v54, v55, v57;
    uint64_t v49, v50;
    uint128_t v51;
    uint32_t v53, v56, v59;
    uint8_t local_68[80];

    v1 = a4 != 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a1;
        if (__builtin_expect(!!(v2 == -128), 1)) {
            v3 = -1.0f;
        } else {
            v3 = (float)(int32_t)v2 * 0.007874016f;
        }
        v4 = *(uint8_t *)(a1 + 1);
        if (v4 == -128) {
            v5 = -1.0f;
        } else {
            v5 = (float)(int32_t)v4 * 0.007874016f;
        }
        v6 = v5 - v3;
        *(uint8_t *)&local_68[8] = v2;
        *(uint8_t *)&local_68[9] = v4;
        if (__builtin_expect(!!(v2 <= v4), 1)) {
            v7 = 127;
            v8 = f32_fma(v6, 0.2f, v3);
            if (v8 > 1.0f) {
                v9 = 127;
            } else if (-1.0f > v8) {
                v9 = 129;
            } else {
                v10 = v8 * 127.0f;
                if (v8 >= 0.0f) {
                    v11 = v10 + 0.5f;
                } else {
                    v11 = v10 + -0.5f;
                }
                v9 = f32_to_i32_trunc(v11);
            }
            *(uint8_t *)&local_68[10] = v9;
            v12 = f32_fma(v6, 0.4f, v3);
            if (!(v12 > 1.0f)) {
                if (-1.0f > v12) {
                    v7 = 129;
                } else {
                    v13 = v12 * 127.0f;
                    if (v12 >= 0.0f) {
                        v14 = v13 + 0.5f;
                    } else {
                        v14 = v13 + -0.5f;
                    }
                    v7 = f32_to_i32_trunc(v14);
                }
            }
            *(uint8_t *)&local_68[11] = v7;
            v15 = 127;
            v16 = f32_fma(v6, 0.6f, v3);
            if (v16 > 1.0f) {
                v17 = 127;
            } else if (-1.0f > v16) {
                v17 = 129;
            } else {
                v18 = v16 * 127.0f;
                if (v16 >= 0.0f) {
                    v19 = v18 + 0.5f;
                } else {
                    v19 = v18 + -0.5f;
                }
                v17 = f32_to_i32_trunc(v19);
            }
            v20 = f32_fma(v6, 0.8f, v3);
            *(uint8_t *)&local_68[12] = v17;
            if (!(v20 > 1.0f)) {
                if (-1.0f > v20) {
                    v15 = 129;
                } else {
                    v21 = v20 * 127.0f;
                    if (v20 >= 0.0f) {
                        v22 = v21 + 0.5f;
                    } else {
                        v22 = v21 + -0.5f;
                    }
                    v15 = f32_to_i32_trunc(v22);
                }
            }
            *(uint8_t *)&local_68[13] = v15;
            *(uint8_t *)&local_68[14] = 129;
            v23 = 127;
        } else {
            v24 = 127;
            v25 = f32_fma(v6, 0.14285715f, v3);
            if (v25 > 1.0f) {
                v26 = 127;
            } else if (-1.0f > v25) {
                v26 = 129;
            } else {
                v27 = v25 * 127.0f;
                if (v25 >= 0.0f) {
                    v28 = v27 + 0.5f;
                } else {
                    v28 = v27 + -0.5f;
                }
                v26 = f32_to_i32_trunc(v28);
            }
            *(uint8_t *)&local_68[10] = v26;
            v29 = f32_fma(v6, 0.2857143f, v3);
            if (!(v29 > 1.0f)) {
                if (-1.0f > v29) {
                    v24 = 129;
                } else {
                    v30 = v29 * 127.0f;
                    if (v29 >= 0.0f) {
                        v31 = v30 + 0.5f;
                    } else {
                        v31 = v30 + -0.5f;
                    }
                    v24 = f32_to_i32_trunc(v31);
                }
            }
            *(uint8_t *)&local_68[11] = v24;
            v32 = 127;
            v33 = f32_fma(v6, 0.42857143f, v3);
            if (v33 > 1.0f) {
                v34 = 127;
            } else if (-1.0f > v33) {
                v34 = 129;
            } else {
                v35 = v33 * 127.0f;
                if (v33 >= 0.0f) {
                    v36 = v35 + 0.5f;
                } else {
                    v36 = v35 + -0.5f;
                }
                v34 = f32_to_i32_trunc(v36);
            }
            *(uint8_t *)&local_68[12] = v34;
            v37 = f32_fma(v6, 0.5714286f, v3);
            if (!(v37 > 1.0f)) {
                if (-1.0f > v37) {
                    v32 = 129;
                } else {
                    v38 = v37 * 127.0f;
                    if (v37 >= 0.0f) {
                        v39 = v38 + 0.5f;
                    } else {
                        v39 = v38 + -0.5f;
                    }
                    v32 = f32_to_i32_trunc(v39);
                }
            }
            *(uint8_t *)&local_68[13] = v32;
            v23 = 127;
            v40 = f32_fma(v6, 0.71428573f, v3);
            if (v40 > 1.0f) {
                v41 = 127;
            } else if (-1.0f > v40) {
                v41 = 129;
            } else {
                v42 = v40 * 127.0f;
                if (v40 >= 0.0f) {
                    v43 = v42 + 0.5f;
                } else {
                    v43 = v42 + -0.5f;
                }
                v41 = f32_to_i32_trunc(v43);
            }
            v44 = f32_fma(v6, 0.85714287f, v3);
            *(uint8_t *)&local_68[14] = v41;
            if (!(v44 > 1.0f)) {
                if (-1.0f > v44) {
                    v23 = 129;
                } else {
                    v45 = v44 * 127.0f;
                    if (v44 >= 0.0f) {
                        v46 = v45 + 0.5f;
                    } else {
                        v46 = v45 + -0.5f;
                    }
                    v23 = f32_to_i32_trunc(v46);
                }
            }
        }
    } else {
        v47 = *(uint8_t *)a1;
        v48 = *(uint8_t *)(a1 + 1);
        *(uint8_t *)&local_68[8] = v47;
        *(uint8_t *)&local_68[9] = v48;
        v49 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0));
        v50 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0));
        v51 = v_shuffle16x8(((uint128_t)v50 << 64) | v50, ((uint128_t)v49 << 64) | v49, 0, 8, 1, 9, 2, 10, 3, 11);
        if (!(v47 <= v48)) {
            *(uint32_u *)&local_68[10] = pshufb(v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v51, 16), 16), u128(0x250000001b, 0x1200000009)), v_mul32x4(v_ashr32x4(v51, 16), u128(0x1b00000025, 0x2e00000037))), u128(0x2000000020, 0x2000000020)), 6), 0xc080400);
            *(uint8_t *)&local_68[14] = (uint8_t)(((uint32_t)v48 * 46 + (uint64_t)v47 * 18 + 32) >> 6);
            v23 = (uint32_t)((uint32_t)v48 * 55 + (uint64_t)v47 * 9 + 32) >> 6;
        } else {
            *(uint32_u *)&local_68[10] = pshufb(v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v51, 16), 16), u128(0x3300000026, 0x1a0000000d)), v_mul32x4(v_ashr32x4(v51, 16), u128(0xd0000001a, 0x2600000033))), u128(0x2000000020, 0x2000000020)), 6), 0xc080400);
            *(uint8_t *)&local_68[14] = 0;
            v23 = 255;
        }
    }
    *(uint8_t *)&local_68[15] = v23;
    v52 = *(uint8_t *)(a1 + 2);
    *(uint64_u *)&local_68[16] = v_zext8to32x4((uint32_t)insert128((uint128_t)v52, v52 >> 3, 8, 8) & 0x7070707);
    v53 = *(uint8_t *)(a1 + 3);
    *(uint32_u *)&local_68[24] = ((uint32_t)v52 >> 6) + ((uint64_t)(v53 & 1) << 2);
    *(uint32_u *)&local_68[28] = (v53 >> 1) & 7;
    *(uint32_u *)&local_68[32] = (v53 >> 4) & 7;
    v54 = *(uint8_t *)(a1 + 4);
    *(uint32_u *)&local_68[36] = (v53 >> 7) + ((uint64_t)((uint32_t)v54 & 3) << 1);
    *(uint64_u *)&local_68[40] = v_zext8to32x4((uint32_t)insert128((uint128_t)((v54 >> 2) & 7), v54 >> 5, 8, 8));
    v55 = *(uint8_t *)(a1 + 5);
    *(uint64_u *)&local_68[48] = v_zext8to32x4((uint32_t)insert128((uint128_t)v55, v55 >> 3, 8, 8) & 0x7070707);
    v56 = *(uint8_t *)(a1 + 6);
    *(uint32_u *)&local_68[56] = ((uint32_t)v55 >> 6) + ((uint64_t)(v56 & 1) << 2);
    *(uint32_u *)&local_68[60] = (v56 >> 1) & 7;
    *(uint32_u *)&local_68[64] = (v56 >> 4) & 7;
    v57 = *(uint8_t *)(a1 + 7);
    *(uint32_u *)&local_68[68] = (v56 >> 7) + ((uint64_t)((uint32_t)v57 & 3) << 1);
    *(uint64_u *)&local_68[72] = v_zext8to32x4((uint32_t)insert128((uint128_t)((v57 >> 2) & 7), v57 >> 5, 8, 8));
    v58 = *(uint8_t *)(local_68 + *(uint32_u *)(local_68 + ((uint64_t)(uint32_t)(a2 + (a3 << 2)) << 2) + 16) + 8);
    if (v1) {
        if (v58 == -128) {
            v59 = 0xbf800000;
        } else {
            v59 = as_u32((float)(int32_t)v58 * 0.007874016f);
        }
    } else {
        v59 = as_u32((float)(int32_t)(uint32_t)(uint8_t)v58 * 0.003921569f);
    }
    return as_f32(v59);
}

void sub_14027e5f0(struct s_14027e5f0_0 *a1, struct s_14027e5f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v6, v7, v8, v18, v19, v22, v23, v25, v28, v29, v30, v61;
    int8_t v2, v4, v5, v13, v16, v21, v27, v39, v42, v44;
    uint64_t v3, v9, v11, v15, v20, v24, v26, v31, v32, v34, v36, v37, v41, v43, v46;
    uint128_t v10, v12, v14, v17, v33, v38, v40, v45, v47, v48, v51, v52, v53, v55, v56, v57, v58, v59,
        v60;
    int16_t v35;
    v256_t v49, v50, v54;
    uint8_t local_1d8[128];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint64_t local_e8;

    v1 = a1->f0x0_8;
    v2 = a1->f0x4_8;
    v3 = (a3 & 0xffffffffffffff00) | v2;
    v4 = a1->f0x8_8;
    v5 = a1->f0x6_8;
    v6 = a1->f0xb_8;
    v7 = a1->f0xc_8;
    v8 = (v1 >> 1) & 0xf;
    v9 = a1->f0x1_8;
    *(uint32_u *)&local_1d8[40] = v1;
    *(uint64_u *)&local_1d8[112] = v3;
    v10 = *(uint32_u *)&local_1d8[40];
    *(uint64_u *)&local_1d8[88] = v9;
    v11 = v9 << 3;
    v12 = insert128(v10, *(uint8_t *)&local_1d8[88], 8, 8);
    *(uint32_u *)&local_1d8[72] = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 8);
    v13 = a1->f0x2_8;
    v14 = insert128(u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f), *(uint8_t *)&local_1d8[72], 0, 8);
    v15 = (uint64_t)v13 << 3;
    *(uint32_u *)&local_1d8[68] = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 8);
    v16 = a1->f0x3_8;
    v17 = insert128(v14, *(uint8_t *)&local_1d8[68], 16, 8);
    *(uint64_u *)&local_1d8[80] = (v15 & 0xffffffffffffff00) | v16;
    *(uint32_u *)&local_1d8[76] = (v15 & 0xffffffffffffff00) | ((v16 >> 1) & 0xf);
    v18 = v3 << 3;
    *(uint32_u *)&local_1d8[64] = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 8);
    v19 = v8 << 2;
    *(uint64_u *)&local_1d8[120] = v19;
    v20 = v8 >> 3 << 2;
    v21 = (uint8_t)v19 & 0x1f;
    v22 = lshr32(*(uint32_u *)(g_14638da20 + v20), v21);
    v23 = lshr32(*(uint32_u *)(g_14638da00 + v20), v21);
    v24 = (uint32_t)v3;
    v25 = a1->f0xd_8;
    *(uint32_u *)&local_1d8[56] = (v24 & 0xffffffffffffff00) | (v2 >> 1);
    v26 = a1->f0xe_8;
    v27 = a1->f0x5_8;
    v28 = v22 & 0xf;
    v29 = v23 & 0xf;
    v30 = ((v24 & 0xffffffffffffff00) | v27) << 3;
    *(uint32_u *)&local_1d8[52] = (v24 & 0xffffffffffffff00) | (v27 >> 1);
    *(uint32_u *)&local_1d8[60] = ((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 8);
    v31 = a1->f0x7_8;
    *(uint64_u *)&local_1d8[104] = v31;
    v32 = v31 << 3;
    v33 = insert128((uint128_t)v5, *(uint8_t *)&local_1d8[104], 8, 8);
    *(uint32_u *)&local_1d8[48] = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 & 8);
    v34 = (uint64_t)v4 << 3;
    v35 = a1->f0x9_16;
    *(uint32_u *)&local_1d8[44] = (v34 & 0xffffffffffffff00) | ((uint8_t)v34 & 8);
    v36 = (uint64_t)a1->f0xf_8 << 40;
    *(uint64_u *)&local_1d8[96] = v29 < v28 ? v29 : v28;
    v37 = *(uint64_u *)&local_1d8[80];
    v38 = v_zext8to16x8((uint64_t)pshufb((uint128_t)v35, 0x1000000));
    v39 = ((v13 >> 5) | (uint8_t)(v37 << 3)) & 0xf;
    v40 = (uint8_t)(v35 >> 8);
    v41 = ((uint32_t)((uint8_t)(v35 >> 8) >> 3) & 3) + ((((uint32_t)v35 >> 8) | (v6 << 8) | (v7 << 16) | (v25 << 24) | (v26 << 32) | v36) >> 5 << 3);
    v42 = (uint8_t)(*(uint64_u *)&local_1d8[96] * 3) + 2;
    v43 = ((((uint64_t)0xffffffffffffffff << (v42 & 0x3f)) & v41) << 1) | (v42 > 63 ? v41 : v41 & (shl64(1, v42) - 1));
    v44 = (uint8_t)((v29 > v28 ? v29 : v28) * 3) + 2;
    v45 = insert128(insert128((uint128_t)(uint32_t)((v37 & 0xffffffffffffff00) | ((uint8_t)v37 >> 5)), *(uint8_t *)&local_1d8[56], 8, 8), (uint8_t)*(uint64_u *)&local_1d8[112] >> 5, 16, 8);
    v46 = (v44 > 63 ? v43 : v43 & (shl64(1, v44) - 1)) | ((((uint64_t)0xffffffffffffffff << (v44 & 0x3f)) & v43) << 1);
    v47 = insert128((uint128_t)(((uint8_t)((uint64_t)v35 << 3) | (v4 >> 5)) & 0xf), ((uint8_t)v35 >> 1) & 0xf, 32, 8);
    v48 = insert128((uint128_t)(((v5 << 3) | (v27 >> 5)) & 0xf), (v5 >> 1) & 0xf, 32, 8);
    v49 = *(v256_t *)&g_14615c5e0;
    v50 = v_lshr16x16(v_mul16x16(v_zext8to16x16(pshufb(insert128(v12, v13, 24, 8), 0x3010100)), v49), 8);
    v51 = ((uint128_t)v_truncsatsu16to8x8(extract128_256(v50, 128)) << 64) | v_truncsatsu16to8x8(trunc128_256(v50));
    v52 = v_zext8to32x4((uint32_t)v_select8x16(u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v45 | insert128(insert128(u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f), *(uint8_t *)&local_1d8[64], 0, 8), *(uint8_t *)&local_1d8[60], 16, 8), insert128(v45, *(uint8_t *)&local_1d8[52], 24, 8) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)));
    v53 = v_zext8to32x4((uint32_t)v_select8x16(u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v51 | v17, v51 & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)));
    v54 = v_lshr16x16(v_mul16x16(v_zext8to16x16(pshufb(insert128(v33, v4, 24, 8), 0x3010100)), v49), 8);
    v55 = ((uint128_t)v_truncsatsu16to8x8(extract128_256(v54, 128)) << 64) | v_truncsatsu16to8x8(trunc128_256(v54));
    v56 = insert128((uint128_t)v39, *(uint8_t *)&local_1d8[76], 32, 8);
    v57 = v_zext8to32x4((uint32_t)v_select8x16(u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v55 | insert128(insert128(u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f), *(uint8_t *)&local_1d8[48], 0, 8), *(uint8_t *)&local_1d8[44], 16, 8), v55 & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f)));
    __unknown("unlifted insertq",   pshufb(v_mul16x8(v38, 0x1000200040), 0x50301),   v_lshr64x2(v_mul16x8(v38, u128(0x8000800080008, 0x8000800080008)), 24),   &v58);
    v59 = v_zext8to32x4((uint32_t)v58 & 0x8080808);
    v60 = v_zext8to32x4((uint32_t)pshufb(v_mul16x8(v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0x20004), 0xe0c0a0806040200) & 0x8080808);
    *(uint128_t *)local_f8 = v_shl16x8(v59 | (v_shl32x4(v52, 4) | v_lshr32x4(v52, 1)), 8) | (v_shl32x4(v53, 4) | v_lshr32x4(v53, 1)) | (v59 | v_shl32x4(v59 | (v_shl32x4(v57, 4) | v_lshr32x4(v57, 1)), 16)) | u128(0xff000000ff000000, 0xff000000ff000000);
    local_e8 = pshufb(v_shl32x4(v48, 4) | v_lshr32x4(v48, 1) | v60, u128(0x80808000808080, 0x80048000800080)) | (v_shl32x4(v56, 4) | v_lshr32x4(v56, 1) | v_shl32x4(v_shl32x4(v47, 4) | v_lshr32x4(v47, 1) | v60, 16) | v60 | u128(0xff000000ff000000, 0xff000000ff000000));
    ((void (*)(FD_ANYARGS))sub_14514fd70)(local_158, local_f8, v39);
    sub_14514fd70(local_138, &local_f8[8]);
    sub_14514fd70(local_118, &local_e8);
    v61 = *(uint32_u *)(g_14638da40 + *(uint64_u *)&local_1d8[120]);
    a2->f0x0_32 = *(uint32_u *)(local_1d8 + ((v61 & 3) << 5) + 128 + ((uint64_t)((uint32_t)v46 & 7) << 2));
    a2->f0x4_32 = *(uint32_u *)(local_1d8 + ((uint64_t)(v61 & 0xc) << 3) + 128 + ((uint64_t)(((uint32_t)v46 >> 3) & 7) << 2));
    a2->f0x8_32 = *(uint32_u *)(local_1d8 + ((uint64_t)(v61 & 0x30) << 1) + 128 + ((uint64_t)(((uint32_t)v46 >> 6) & 7) << 2));
    a2->f0xc_32 = *(uint32_u *)(local_1d8 + ((v61 >> 1) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 9) & 7) << 2));
    a2->f0x10_32 = *(uint32_u *)(local_1d8 + ((v61 >> 3) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 12) & 7) << 2));
    a2->f0x14_32 = *(uint32_u *)(local_1d8 + ((v61 >> 5) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 15) & 7) << 2));
    a2->f0x18_32 = *(uint32_u *)(local_1d8 + ((v61 >> 7) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 18) & 7) << 2));
    a2->f0x1c_32 = *(uint32_u *)(local_1d8 + ((v61 >> 9) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 21) & 7) << 2));
    a2->f0x20_32 = *(uint32_u *)(local_1d8 + ((v61 >> 11) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 24) & 7) << 2));
    a2->f0x24_32 = *(uint32_u *)(local_1d8 + ((v61 >> 13) & 0x60) + 128 + ((uint64_t)(((uint32_t)v46 >> 27) & 7) << 2));
    a2->f0x28_32 = *(uint32_u *)(local_1d8 + ((v61 >> 15) & 0x60) + 128 + ((uint64_t)((uint32_t)(v46 >> 30) & 7) << 2));
    a2->f0x2c_32 = *(uint32_u *)(local_1d8 + ((v61 >> 17) & 0x60) + 128 + ((uint64_t)((uint32_t)(v46 >> 33) & 7) << 2));
    a2->f0x30_32 = *(uint32_u *)(local_1d8 + ((v61 >> 19) & 0x60) + 128 + ((uint64_t)((uint32_t)(v46 >> 36) & 7) << 2));
    a2->f0x34_32 = *(uint32_u *)(local_1d8 + ((v61 >> 21) & 0x60) + 128 + ((uint64_t)((uint32_t)(v46 >> 39) & 7) << 2));
    a2->f0x38_32 = *(uint32_u *)(local_1d8 + ((v61 >> 23) & 0x60) + 128 + ((uint64_t)((uint32_t)(v46 >> 42) & 7) << 2));
    a2->f0x3c_32 = *(uint32_u *)(local_1d8 + (v61 >> 30 << 5) + 128 + (v46 >> 45 << 2));
    return;
}
