#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1453db640.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b839f0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/system/system_1452e44b0.h"
#include "americas/src/sub_story/game/system/system_1452e4cd0.h"

void sub_1453db640(struct s_1453db640_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1453db640_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v15, v16, v17;
    struct s_1453db640_34 *v4;
    void *v5;
    struct s_1453db640_35 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_88[12];
    uint8_t local_78[64];

    v1 = (struct s_1453db640_32 *)a8;
    v2 = a7;
    v3 = a6;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)((void *)v1 + 8) = 0x3f800000;
    v4 = *(ptr_u *)(a1->f0x88_64 + 48);
    v5 = (void *)a1 + 192;
    v6 = *(uint64_u *)(v4->f0x0_64 + 40);
    if (v6 == (uint64_t)class_1466d1380__vf5) {
        class_1466d1380__vf5((struct class_1466d1380 *)v4, local_88, __noarg, v3, v5, __noarg, v2, v1);
    } else if (v6 == (uint64_t)class_1466d1400__vf5) {
        class_1466d1400__vf5((struct class_1466d1400 *)__noarg, local_88, __noarg, v3, v5, __noarg, __noarg, v1);
    } else if (v6 != (uint64_t)class_1466d13c0__vf5) {
        ((fn_t)v6)(v4, local_88, a3, v3, v5, a5, v2, v1);
    } else {
        class_1466d13c0__vf5((struct class_1466d13c0 *)__noarg, local_88, __noarg, v3, v5, __noarg, __noarg, v1);
    }
    v7 = (struct s_1453db640_35 *)a1->f0x90_64;
    sub_144e368f0(a1->f0x88_64, v7->f0x370_64, v7->f0x378_16, local_78, a4);
    v8 = *(uint128_t *)local_78;
    v9 = *(uint32_u *)local_88;
    v10 = *(uint128_t *)&local_78[16];
    v11 = *(uint32_u *)&local_88[4];
    v12 = *(uint128_t *)&local_78[32];
    v13 = *(uint32_u *)&local_88[8];
    v14 = v1->f0x8_32;
    v15 = v3 * 0x19660d + 0xe9631dc8;
    v16 = v3 * 0x17385ca9 + 0x90c6edf5;
    v17 = ((v16 >> 16) ^ v16) * 0x19660d + ((v15 >> 16) ^ v15);
    v18 = v1->f0x0_32;
    v19 = v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_78[48])));
    v20 = v1->f0x4_32;
    v21 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8))), *(uint128_u *)v1, 0, 1, 2, 7);
    v22 = (uint128_t)as_u32(as_f32(((v17 >> 9) ^ (v17 >> 25)) | 0x3f800000) + -1.0f);
    *(uint128_t *)v1 = v21;
    v23 = a1->f0x140_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint128_t)as_u32(a1->f0x144_f32 - as_f32((uint32_t)v24));
    *(uint128_t *)a2 = v_fmuladd32x4(v21, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v24), v19);
    return;
}

void *class_1466d1380__vf5(struct class_1466d1380 *self, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25;
    uint128_t v10, v24, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a8;
    v2 = (void *)a5;
    v3 = a7 + ((uint32_t)(self->f0x188_32 != 0) << 6);
    v4 = *(uint32_u *)(v3 + 0xd840);
    if ((int32_t)v4 > 0) {
        v5 = a4 * 0x19660d;
        v6 = v5 + 0x309411c0;
        v7 = a4 * 0x17385ca9 + 0xa8391f65;
        v8 = ((v7 >> 16) ^ v7) * 0x19660d + ((v6 >> 16) ^ v6);
        v9 = v5 + 0xf60c97e5;
        v10 = v_fmul32x4(*(uint128_t *)(v3 + 0xd810 + ((uint64_t)(((v8 >> 16) ^ v8) % v4) << 4)), *(uint128_u *)(v2 + 112));
        v11 = v9 * 0xb0d1ceba + (uint64_t)v5 + 0x3c6ef35f;
        v12 = v11 * v9 + 0xb0d1ceba;
        v13 = (v12 >> 16) ^ v12;
        v14 = v12 * v11 + (uint64_t)v5 + 0xfffffffff60c97e5;
        v15 = (v14 >> 16) ^ v14;
        v16 = v15 * v13 + ((v11 >> 16) ^ v11);
        v17 = v16 * v15 + v13;
        v18 = v9 * 0x27490e98 + (uint64_t)v5 + 0x3c6ef35f;
        v19 = v9 * v18 + 0x27490e98;
        v20 = (v19 >> 16) ^ v19;
        v21 = v19 * v18 + (uint64_t)v5 + 0xfffffffff60c97e5;
        v22 = (v21 >> 16) ^ v21;
        v23 = v22 * v20 + ((v18 >> 16) ^ v18);
        v24 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v16, (uint128_t)v17, 0, 4, 1, 5), (uint128_t)(v17 * v16 + v15), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fsub32x4(*(uint128_t *)(v2 + 96), v10), v10);
        v25 = v23 * v22 + v20;
        v26 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v23, (uint128_t)v25, 0, 4, 1, 5), (uint128_t)(v25 * v23 + v22), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
    } else {
        v26 = 0;
    }
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)(v2 + 32), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)(v2 + 16), v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v2 + 48))));
    *(uint128_t *)a2 = v28;
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = *(uint128_t *)(v2 + 144);
    local_38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(rsqrtps(v31), v28), u128(0x3f800000, 0x0));
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_48 = v32;
    sub_1452e4cd0(&local_28, a4, &local_38, &local_48, &local_58);
    *(uint128_t *)v1 = local_28;
    return a2;
}

void *class_1466d1400__vf5(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint128_t v3, v4, v6, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55;
    uint32_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v34, v36, v37;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = *(uint128_t *)(v1 + 96);
    v4 = *(uint128_t *)(v1 + 112);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v4)) & 7) != 0) {
        v5 = a4 * 0x19660d;
        v6 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v7 = v5 + 0x2908545a;
        v8 = (v5 + 0xf60c97e5) * v7 + 0x18eacf1b;
        v9 = (v8 >> 16) ^ v8;
        v10 = v8 * v7 + (uint64_t)v5 + 0xfffffffff60c97e5;
        v11 = (v10 >> 16) ^ v10;
        v12 = v10 * v8 + 0x1bec73a1;
        v13 = (v12 >> 16) ^ v12;
        v14 = v13 * v9 + ((v7 >> 16) ^ v7);
        v15 = v14 * v11 + v9;
        v16 = v15 * v14 + v11;
        v17 = v_fadd32x4(v_lshr32x4(insert128(insert128(insert128((uint128_t)v14, v15, 32, 32), v16, 64, 32), v16 * v15 + v13, 96, 32), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v18 = (uint32_t)v17;
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3e80000000000000, 0x3e80000000000000));
        v20 = v_fmuladd32x4(v_fsub32x4(v19, v_fround_rdn32x4(v19)), u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = (uint32_t)v3;
        v22 = v_fmul32x4(v_fmul32x4(v20, u128(0x4080000040800000, 0x4080000040800000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v23 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v3), v_fmul32x4(v22, v6), 0, -1, 4, -1);
        v25 = (uint32_t)v4;
        v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
        v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v30, v28);
        v32 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        v33 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        if (((v_fcmp_ugt32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0)) | v_fcmp_ugt32x4(v6, v32)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v34 = v5 + 0xd6af488c;
            v35 = v_fsub32x4(v3, v4);
            v36 = a4 * 0x17385ca9 + 0xd1a37abd;
            v37 = ((v36 >> 16) ^ v36) * 0x19660d + ((v34 >> 16) ^ v34);
            v38 = (uint128_t)as_u32(as_f32(((v37 >> 9) ^ (v37 >> 25)) | 0x3f800000) + -1.0f);
            v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v33);
            if (as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)) > 0.5f) {
                v40 = 0;
            } else {
                v40 = 0;
                v39 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            v41 = v_shuffle32x4(v_fmul32x4(v23, v4), v_fmul32x4(v22, v32), 0, -1, 4, -1);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmul32x4(v_fmuladd32x4(v17, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v3);
            v39 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
            v40 = v_fcmp_uge32x4(v33, v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
        }
        v47 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
        v48 = rsqrtps(v47);
        v49 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47), v_fsub32x4(v31, v40), v40), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v24, v30)), v39, 0, 5, 2, 3);
    } else {
        v49 = 0;
    }
    v50 = (uint32_t)v49;
    v51 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), *(uint128_u *)(v1 + 32), v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), *(uint128_u *)(v1 + 16), v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(v1 + 48))));
    *(uint128_t *)a2 = v51;
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = *(uint128_t *)(v1 + 144);
    local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54), v_fmul32x4(rsqrtps(v54), v51), u128(0x3f800000, 0x0));
    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_e8 = v55;
    sub_1452e4cd0(&local_c8, a4, &local_d8, &local_e8, &local_f8);
    *(uint128_t *)v2 = local_c8;
    return a2;
}
