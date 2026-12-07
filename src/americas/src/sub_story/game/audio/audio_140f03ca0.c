#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140f03ca0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140de3af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/audio/audio_145f0c450.h"

void sub_140f03ca0(struct class_1465f8200 *a1)
{
    if ((a1->f0x214_8 & 1) == 0) {
        sub_140f03d10(a1);
        sub_140f03dd0(a1);
        sub_140f04990(a1);
        sub_144e52ef0(a1->f0x200_16, 0x95caf442, a1->f0x208_32);
        sub_144fffa40(a1->f0x200_16, 0x91456ff, 1);
        a1->f0x214_8 = a1->f0x214_8 | 1;
    }
    return;
}

void sub_140f03d10(struct class_1465f8200 *a1)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint8_t local_34[20];

    v1 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
    v2 = (void *)(v1 + 98);
    if (__builtin_expect(!!(*(uint8_t *)v2 != 0), 0)) {
        v3 = 0;
        for (;;) {
            *(uint32_u *)local_34 = 0x5000030;
            v4 = v3 << 3;
            v5 = v1 + v4 + 99;
            *(uint64_u *)&local_34[12] = *(uint64_u *)v5;
            *(uint32_u *)&local_34[8] = v3;
            sub_14507bb30(a1->f0x200_16, 0xfa5eb3c, local_34);
            *(uint64_u *)((void *)a1 + v4 + 432) = *(uint64_u *)v5;
            v3 = v3 + 1;
            if (v3 >= *(uint8_t *)v2) {
                return;
            }
        }
    }
    *(uint32_u *)local_34 = 0x5000030;
    *(uint64_u *)&local_34[12] = 0;
    *(uint32_u *)&local_34[8] = 0;
    sub_14507bb30(a1->f0x200_16, 0xfa5eb3c, local_34);
    return;
}

void sub_140f03dd0(struct s_140f03dd0_0 *a1)
{
    uint32_t v1, v15, v19, v26, v29, v30, v31, v34;
    uint64_t v2, v5, v22, v28, v33;
    void *v3, *v7, *v9, *v10, *v13, *v27;
    struct s_140de3f30_0 *v4;
    uint8_t v6, v14, v18, v35, v36, v37;
    struct s_140f03dd0_34 *v8;
    uint128_t v11, v16, v17, v32;
    struct s_140f03dd0_35 *v12;
    struct s_140f03dd0_36 *v20;
    int32_t v21;
    struct s_140f03dd0_32 *v23;
    struct s_144dd3550_0 *v24;
    struct s_140f03dd0_33 *v25;
    uint8_t local_298[72];
    uint32_t local_24c;
    uint8_t local_248[48];
    uint8_t local_218[38];
    uint8_t local_1f0[408];

    v1 = a1->f0xfc_16;
    v2 = a1->f0x18_64;
    a1->f0x212_16 = 0;
    v3 = (void *)(v2 + (v1 & 0x1ff));
    v4 = (struct s_140de3f30_0 *)sub_140de3ef0(*(uint32_u *)(v3 + 131));
    *(ptr_u *)&local_298[56] = a1;
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
        v8 = v3 + 48;
        v7 = (void *)a1 + 304;
        for (;;) {
            v9 = v3 + (v5 << 3);
            v10 = v9 + 4;
            if (*(uint32_u *)v10 == 0) goto continue_b18;
            ((struct s_145f0c450_0 * (*)(FD_ANYARGS))sub_145f0c450)(local_1f0,   &v11);
            v12 = *(ptr_u *)&local_298[56];
            v13 = (void *)v12 + v5;
            v14 = *(uint8_t *)(v13 + 470) & 0xf;
            *(uint8_t *)&local_1f0[117] = *(uint8_t *)(v13 + 464);
            *(uint8_t *)&local_1f0[119] = v14 + v6;
            v15 = v12->f0x1f4_32;
            *(uint32_u *)&local_1f0[96] = v15;
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(insert128(v11, *(uint16_u *)(v7 - 16), 0, 16), insert128(v11, *(uint16_u *)(v7 - 8), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11),   &v16);
            *(uint64_u *)&local_1f0[80] = v16;
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)v7,   &v17);
            *(uint32_u *)&local_1f0[88] = v17;
            v18 = v12->f0x212_8;
            v12->f0x212_8 = (((uint64_t)v15 & 0xffffffffffffff00) | v18) + 1;
            *(uint8_t *)&local_1f0[118] = v18;
            *(uint32_u *)&local_1f0[108] = *(uint32_u *)v10;
            sub_145367850(local_248, *(uint32_u *)v9);
            *(uint32_u *)&local_1f0[112] = *(uint32_u *)local_248;
            *(uint8_t *)&local_1f0[8] = 1;
            *(uint8_t *)&local_1f0[11] = v8->f0x0_8 == 1;
            *(uint8_t *)&local_1f0[12] = v8->f0x1_8 == 1;
            *(uint32_u *)&local_1f0[13] = v8->f0x2_32;
            *(uint8_t *)&local_1f0[21] = v8->f0x6_8 != 0;
            *(uint32_u *)&local_1f0[17] = 0x3f800000;
            *(uint32_u *)&local_1f0[26] = *(uint32_u *)(v3 + 90);
            if ((uint8_t)(((uint8_t)(v12->f0x38_64 >> 38) & 3) - 1) < 2) {
                v19 = 0;
            } else {
                v19 = *(uint32_u *)(v3 + 94);
            }
            *(uint32_u *)&local_1f0[22] = v19;
            *(uint8_t *)&local_1f0[30] = 4;
            *(uint16_u *)&local_1f0[35] = 0;
            v20 = *(ptr_u *)&local_298[56];
            sub_14507bb30(v20->f0x200_16, 0x18eb83b, local_1f0);
            v20->f0x1e0_32 = v20->f0x1e0_32 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        continue_b18:
            if (v5 == 5) {
                return;
            }
            v5 = v5 + 1;
            v7 = v7 + 24;
            v6 = v6 + 16;
            v8 = (void *)v8 + 7;
        }
    }
    *(uint32_u *)&local_1f0[384] = 0;
    *(uint128_u *)&local_1f0[392] = 0;
    sub_140de3f30(v4, local_1f0);
    v21 = *(uint32_u *)&local_1f0[384];
    if (v21 == 0) {
        return;
    }
    *(ptr_u *)&local_248[32] = (void *)local_298 + ((int64_t)v21 << 3) + 168;
    v22 = (uint64_t)local_1f0;
    do {
        v23 = *(ptr_u *)v22;
        v24 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_144dd3330(v23->f0x0_32, local_248);
        v25 = (struct s_140f03dd0_33 *)sub_144dd3550(v24, *(uint32_u *)local_248, 68);
        if (v25 == NULL) goto continue_b10;
        *(uint64_u *)local_248 = 0;
        *(uint64_u *)&local_298[64] = v22;
        *(uint32_u *)&local_248[8] = 0;
        sub_140de3c80(v25, local_248);
        v26 = *(uint32_u *)&local_248[8];
        if (__builtin_expect(!!(v26 != 0), 0)) {
            *(uint8_t *)&local_298[55] = a1->f0x212_8;
            v27 = *(ptr_u *)local_248;
            v28 = (v2 & 0xffffffffffffff00) | 1;
            v29 = 0;
            for (;;) {
                v30 = v29 | 0xffffff00;
                sub_144dd3330(*(uint32_u *)(v27 + ((uint64_t)(uint8_t)(v28 - 1) << 3)), &local_24c);
                sub_140f04290(a1, local_24c, v23, v30, 0);
                v2 = (v28 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v28 + 1);
                if (__builtin_expect(!!(v26 > (uint8_t)v28), 1)) {
                    v29 = (uint8_t)v28;
                    v28 = v2;
                } else {
                    break;
                }
            }
            v31 = v25->f0x6_32;
            if (v31 == 0) {
                a1 = *(ptr_u *)&local_298[56];
            } else {
                v32 = v_zext8to32x4(v25->f0xa_32);
                a1 = *(ptr_u *)&local_298[56];
                v33 = (*(uint64_u *)&local_248[40] & 0xffffffff003ff807) | 0xa000030;
                *(uint64_u *)&local_248[40] = v33;
                v34 = v25->f0xe_32;
                v35 = movemask32x4(v_eq32x4(v32, u128(0x2, 0x0)));
                v36 = a1->f0x212_8;
                *(uint64_u *)local_218 = v33;
                *(uint64_u *)&local_218[8] = 8;
                *(uint32_u *)&local_218[24] = (v35 & 4) >> 2;
                v37 = *(uint8_t *)&local_298[55];
                *(uint32_u *)&local_218[28] = v31;
                *(uint32_u *)&local_218[32] = v34;
                *(uint8_t *)&local_218[37] = (((v35 & 2) == 0) << 6) | (((~v35 & 1) << 5) | (((v35 & 8) == 0) << 7));
                *(uint8_t *)&local_218[36] = 0;
                sub_140f041f0(a1, local_218, v37, v36, 0);
            }
        }
        v22 = *(uint64_u *)&local_298[64];
    continue_b10:
        v22 = v22 + 8;
    } while (v22 != *(uint64_u *)&local_248[32]);
    return;
}

void sub_140f041f0(struct s_140f041f0_0 *a1, struct s_140f041f0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v6, v7, v8;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = a5;
    if ((uint32_t)(uint8_t)a3 + 1 >= a4) {
        a2->f0x8_64 = 8;
        return;
    }
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    do {
        if (!((uint32_t)v3 == v2)) {
            v5 = v3 + 1;
            a2->f0xc_32 = v5;
            *(uint8_t *)((void *)a2 + (uint32_t)v3 + 16) = a3;
            v4 = v5;
        } else {
            v4 = v2;
        }
        v6 = (uint8_t)a3 + 1;
        v3 = v4;
        a3 = (a3 & 0xffffffffffffff00) | v6;
    } while (v6 < a4);
    v7 = a1->f0x213_8;
    a1->f0x213_8 = (((uint64_t)v2 & 0xffffffffffffff00) | v7) + 1;
    v8 = (a2->f0x25_8 & 0xe0) | (v7 & 0x1f);
    a2->f0x25_8 = v8;
    a2->f0x24_8 = v1;
    ((void (*)(FD_ANYARGS))sub_140f04880)(a1, a2->f0x1c_32, v8);
    sub_14507bb30(a1->f0x200_16, 0xe4cf49ee, a2);
    a2->f0x8_64 = 8;
    return;
}

void sub_140f04290(struct s_140f04290_0 *a1, uint32_t a2, struct s_140f04290_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_140f04290_32 *v1, *v7, *v19;
    struct s_144dd33e0_1 *v2;
    uint8_t v3, v4, v6, v8, v13, v14, v18, v22, v23, v25, v26, v52;
    uint64_t v5, v9, v10, v17, v20, v34, v35, v39, v40, v42, v46, v56, v57;
    uint32_t v11, v12, v30, v31, v37, v41, v43, v47, v49, v53, v54;
    struct s_144dd3550_0 *v15;
    struct s_140f04290_33 *v16;
    uint128_t v21, v28, v29, v36;
    void *v24, *v27, *v32, *v33, *v38, *v45, *v55;
    struct s_140f04290_34 *v44;
    uint16_t v48;
    struct s_144dd3550_0 *v50;
    struct s_140f04290_35 *v51;
    uint8_t local_1a8[60];
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[12];
    uint8_t local_154[25];
    uint8_t local_138[16];
    uint8_t local_11c[12];
    uint8_t local_fc[112];
    uint8_t local_8c[9];
    uint8_t local_80[38];

    *(uint32_u *)&local_1a8[52] = a4;
    *(uint128_t *)local_138 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144dd3360(sub_144ddb100(1), a2, local_138) == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)local_138;
    v2 = *(ptr_u *)&local_138[8];
    v3 = a5;
    if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v1, v2, 71, 1) != 0), 0)) {
        v4 = v3 + 1;
        v5 = sub_144dd33e0(v1, v2, 71, 1);
        v6 = a1->f0x212_8;
        v7 = (uint8_t)v5 != 0 ? v1 : NULL;
        v8 = v7->f0xd_8;
        *(uint8_t *)&local_1a8[49] = v6;
        if (v8 == 0) {
            v9 = (__clobbered_r9 & 0xffffffffffffff00) | v6;
        } else {
            v10 = 0;
            do {
                *(uint8_t *)(local_1a8 + v4 + 52) = v10;
                v11 = *(uint32_u *)&local_1a8[52];
                sub_144dd3330(*(uint32_u *)((void *)v7 + (v10 << 3) + 14), &local_164);
                sub_140f04290(a1, local_164, a3, v11, v4);
                v10 = v10 + 1;
            } while (v10 < v7->f0xd_8);
            v9 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x212_8;
        }
        v12 = v7->f0x5_32;
        v13 = movemask32x4(v_eq32x4(v_zext8to32x4(v7->f0x9_32), u128(0x2, 0x0)));
        *(uint64_u *)local_80 = 0xa000030;
        *(uint64_u *)&local_80[8] = 8;
        *(uint32_u *)&local_80[24] = (v13 & 4) >> 2;
        *(uint32_u *)&local_80[28] = v12;
        *(uint32_u *)&local_80[32] = 0x3f800000;
        *(uint8_t *)&local_80[36] = 0;
        v14 = *(uint8_t *)&local_1a8[49];
        *(uint8_t *)&local_80[37] = (((v13 & 2) == 0) << 6) | (((~v13 & 1) << 5) | (((v13 & 8) == 0) << 7));
        sub_140f041f0(a1, local_80, v14, v9, v4);
    } else {
        if ((uint8_t)sub_144dd33e0(v1, v2, 69, 1) == 0) {
            return;
        }
        v15 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_144dd3330(a3->f0x0_32, local_fc);
        v16 = (struct s_140f04290_33 *)sub_144dd3550(v15, *(uint32_u *)local_fc, 68);
        v17 = sub_144dd33e0(v1, v2, 69, 1);
        v18 = v16->f0x5_8;
        v19 = (uint8_t)v17 == 0 ? NULL : v1;
        v20 = (uint64_t)a1 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 480;
        *(uint64_u *)local_11c = 0;
        *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << (v18 & 0x1f));
        *(uint32_u *)&local_11c[8] = 0;
        sub_140de3eb0(v19, local_11c);
        *(uint32_u *)local_fc = 48;
        *(uint32_u *)&local_fc[8] = 0x10101;
        *(uint8_t *)&local_fc[12] = 0;
        *(uint64_u *)&local_fc[13] = 0x3f8000003f000000;
        *(uint8_t *)&local_fc[21] = 1;
        *(uint64_u *)&local_fc[22] = 0x3c23d70a3d4ccccd;
        *(uint8_t *)&local_fc[30] = 4;
        *(uint32_u *)&local_fc[31] = 0xffffffff;
        *(uint16_u *)&local_fc[35] = 0;
        *(uint64_u *)&local_fc[40] = 4;
        ((int32_t (*)(FD_ANYARGS))sub_144e65ca0)(local_8c, 0xffffffff,   &v21);
        *(uint32_u *)local_fc = (*(uint32_u *)local_fc & 0x3fffff) | 0x1f000000;
        v22 = a5 & 0xf;
        v23 = *(uint8_t *)&local_8c[8];
        *(uint32_u *)&local_fc[100] = 0;
        *(uint32_u *)local_8c = 0xffffffff;
        v24 = (void *)a1 + v18;
        v25 = *(uint8_t *)(v24 + 470);
        *(uint8_t *)&local_8c[5] = *(uint8_t *)(v24 + 464);
        *(uint8_t *)&local_8c[6] = a1->f0x212_8;
        v26 = v22 | (v23 & 0xf0);
        *(uint32_u *)&local_fc[92] = a4;
        *(uint8_t *)&local_8c[8] = v26;
        *(uint8_t *)&local_8c[7] = (v18 << 4) | (v25 & 0xf);
        *(uint32_u *)&local_fc[104] = a3->f0x4_32;
        *(uint32_u *)&local_fc[96] = a1->f0x1f4_32;
        v27 = (void *)a1 + (uint64_t)v18 * 24;
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(insert128(v21, *(uint16_u *)(v27 + 288), 0, 16), insert128(v21, *(uint16_u *)(v27 + 296), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11),   &v28);
        *(uint64_u *)&local_fc[80] = v28;
        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v27 + 304),   &v29);
        *(uint32_u *)&local_fc[88] = v29;
        *(uint32_u *)&local_fc[108] = v19->f0x9_32;
        ((void (*)(FD_ANYARGS))sub_145367850)(&local_168, v19->f0x5_32, v26);
        v30 = a1->f0x104_32;
        if (v30 != 0) {
            v31 = local_168;
            v32 = (void *)a1 + 264;
            v33 = v32;
            v34 = (uint64_t)v30 << 2;
            while (*(uint32_u *)v33 != v31) {
                if (v34 == 4) goto L_b12;
                v33 = v33 + 4;
                v34 = v34 - 4;
            }
            v35 = (uint64_t)v33 - (uint64_t)v32;
            if ((int32_t)(uint32_t)(v35 >> 2) >= 0 && (*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(v35 >> 7) & 0x7ffffff) << 2) + 516) >> ((uint32_t)(v35 >> 2) & 0x1f)) & 1) {
                *(uint32_u *)local_8c = v31;
            }
        }
    L_b12:
        v36 = *(uint128_u *)&v19->f0xd_8;
        *(uint128_u *)&local_fc[21] = *(uint128_u *)((void *)v19 + 26);
        *(uint8_t *)&local_8c[4] = v19->f0x2a_8;
        *(uint128_u *)&local_fc[8] = v36;
        if (a3->f0x8_8 != 0) {
            v37 = *(uint32_u *)&local_fc[44];
            v38 = (void *)a3 + 9;
            v39 = 0;
            do {
                v40 = (uint32_t)(v37 + v39);
                sub_140f04880(a1, *(uint32_u *)v38);
                v41 = *(uint32_u *)v38;
                v42 = (uint64_t)local_1a8 + (v40 << 3);
                *(uint32_u *)(v42 + 220) = 0;
                v39 = v39 + 1;
                *(uint32_u *)(v42 + 224) = v41;
                v38 = v38 + 5;
            } while (v39 < a3->f0x8_8);
            *(uint32_u *)&local_fc[44] = v37 + (uint32_t)v39;
        }
        sub_14507bb30(a1->f0x200_16, 0x18eb83b, local_fc);
        v43 = *(uint32_u *)&local_11c[8];
        if (v43 == 0) {
            a1->f0x212_8 = a1->f0x212_8 + 1;
            return;
        }
        v44 = *(ptr_u *)local_11c;
        v45 = (void *)a1 + 264;
        v46 = ((uint64_t)v43 << 4) - ((uint64_t)v43 << 1) + (uint64_t)v44;
        *(uint8_t *)&local_1a8[49] = *(uint8_t *)&local_8c[6];
        for (;;) {
            v47 = v44->f0x6_32;
            v48 = v44->f0x4_16;
            v49 = v44->f0x0_32;
            *(uint32_u *)&local_1a8[56] = v44->f0xa_32;
            *(uint16_u *)&local_1a8[50] = v48;
            v50 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_144dd3330(v49, local_160);
            v51 = (struct s_140f04290_35 *)sub_144dd3550(v50, *(uint32_u *)local_160, 70);
            if (__builtin_expect(!!(v51 != NULL), 1)) {
                *(uint32_u *)local_160 = 48;
                sub_144e65ca0(local_154, 0xffffffff);
                *(uint32_u *)local_160 = (*(uint32_u *)local_160 & 0x3fffff) | 0xa000000;
                v52 = *(uint8_t *)&local_1a8[49];
                *(uint32_u *)local_154 = 0xffffffff;
                *(uint32_u *)&local_154[12] = v19->f0x9_32;
                *(uint32_u *)&local_154[16] = v51->f0x9_32;
                *(uint32_u *)&local_154[20] = *(uint32_u *)&local_1a8[56];
                *(float_u *)&local_154[4] = (float)(int32_t)*(int16_u *)&local_1a8[50];
                *(uint32_u *)&local_154[8] = v47;
                *(uint8_t *)&local_154[24] = v52;
                *(uint32_u *)&local_160[8] = v51->f0xd_8;
                sub_145367850(&local_16c, v51->f0x5_32);
                v53 = a1->f0x104_32;
                if (v53 != 0) {
                    v54 = local_16c;
                    v55 = v45;
                    v56 = (uint64_t)v53 << 2;
                    do {
                        if (*(uint32_u *)v55 != v54) goto continue_140f04723;
                        v57 = (uint64_t)v55 - (uint64_t)v45;
                        if ((int32_t)(uint32_t)(v57 >> 2) < 0 || !((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(v57 >> 7) & 0x7ffffff) << 2) + 516) >> ((uint32_t)(v57 >> 2) & 0x1f)) & 1)) break;
                        *(uint32_u *)local_154 = v54;
                        break;
                    continue_140f04723:
                        v55 = v55 + 4;
                        v56 = v56 - 4;
                    } while (v56 != 0);
                }
                sub_14507bb30(a1->f0x200_16, 0x7a2c37d0, local_160);
            }
            v44 = (void *)v44 + 14;
            if ((uint64_t)v44 == v46) break;
        }
        a1->f0x212_8 = a1->f0x212_8 + 1;
    }
    return;
}

void sub_140f04880(struct s_140f04880_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v9;
    uint64_t v3, v6, v7, v8;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x114_32;
    v2 = (void *)a1->f0x118_64;
    if (__builtin_expect(!!(sub_140f04970(v1, v2, a2) != 0), 1)) {
        return;
    }
    if (v1 != a1->f0x110_32) {
        v3 = v1;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x114_32;
        if (v5 != 0) {
            memcpy(v2, a1->f0x118_64, (uint64_t)v5 << 4);
        }
        v6 = a1->f0x118_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x118_64 = (uint64_t)v2;
        a1->f0x110_32 = v4;
        v3 = a1->f0x114_32;
    }
    a1->f0x114_32 = v3 + 1;
    v7 = (uint64_t)(uint32_t)v3 << 4;
    v8 = VCALL(a1, 9)(a1, a2, 0, 0);
    v9 = v2 + v7;
    *(uint64_u *)v9 = v8;
    *(uint32_u *)(v9 + 8) = a2;
    return;
}

uint64_t sub_140f04970(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        do {
            if (*(uint32_u *)(a2 + 8) == a3) {
                return (uint64_t)a2;
            }
            a2 = a2 + 16;
            v1 = v1 - 16;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

void sub_140f04990(struct class_1465f8200 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    float v4, v5, v6, v7, v8, v9;
    uint8_t local_b0[22];

    v2 = (void *)a1->f0x18_64;
    v1 = a1->f0xfc_16;
    *(uint32_u *)local_b0 = 0x6000030;
    *(uint8_t *)&local_b0[20] = 1;
    *(uint64_u *)&local_b0[12] = 0x3f8000003f800000;
    v3 = v2 + (v1 & 0x1ff);
    v4 = (float)(int32_t)*(int16_u *)(v3 + 115);
    *(uint32_u *)&local_b0[8] = -(int32_t)(0.0f <= f32_fma(0.01f, v4, 99.0f)) & (uint32_t)as_u128(exp2f(v4 * 0.001660964f));
    *(uint8_t *)&local_b0[21] = 128;
    sub_14507bb30(a1->f0x200_16, 0x28f9f9ec, local_b0);
    *(uint32_u *)local_b0 = 0x6000030;
    *(uint8_t *)&local_b0[20] = 1;
    *(uint64_u *)&local_b0[12] = 0x3f8000003f800000;
    v5 = (float)(int32_t)*(int16_u *)(v3 + 117);
    *(uint32_u *)&local_b0[8] = -(int32_t)(0.0f <= f32_fma(0.01f, v5, 99.0f)) & (uint32_t)as_u128(exp2f(v5 * 0.001660964f));
    *(uint8_t *)&local_b0[21] = 129;
    sub_14507bb30(a1->f0x200_16, 0x28f9f9ec, local_b0);
    *(uint32_u *)local_b0 = 0x6000030;
    *(uint8_t *)&local_b0[20] = 1;
    *(uint64_u *)&local_b0[12] = 0x3f8000003f800000;
    v6 = (float)(int32_t)*(int16_u *)(v3 + 119);
    *(uint32_u *)&local_b0[8] = -(int32_t)(0.0f <= f32_fma(0.01f, v6, 99.0f)) & (uint32_t)as_u128(exp2f(v6 * 0.001660964f));
    *(uint8_t *)&local_b0[21] = 130;
    sub_14507bb30(a1->f0x200_16, 0x28f9f9ec, local_b0);
    *(uint32_u *)local_b0 = 0x6000030;
    *(uint8_t *)&local_b0[20] = 1;
    *(uint64_u *)&local_b0[12] = 0x3f8000003f800000;
    v7 = (float)(int32_t)*(int16_u *)(v3 + 121);
    *(uint32_u *)&local_b0[8] = -(int32_t)(0.0f <= f32_fma(0.01f, v7, 99.0f)) & (uint32_t)as_u128(exp2f(v7 * 0.001660964f));
    *(uint8_t *)&local_b0[21] = 131;
    sub_14507bb30(a1->f0x200_16, 0x28f9f9ec, local_b0);
    *(uint32_u *)local_b0 = 0x6000030;
    *(uint8_t *)&local_b0[20] = 1;
    *(uint64_u *)&local_b0[12] = 0x3f8000003f800000;
    v8 = (float)(int32_t)*(int16_u *)(v3 + 123);
    *(uint32_u *)&local_b0[8] = -(int32_t)(0.0f <= f32_fma(0.01f, v8, 99.0f)) & (uint32_t)as_u128(exp2f(v8 * 0.001660964f));
    *(uint8_t *)&local_b0[21] = 132;
    sub_14507bb30(a1->f0x200_16, 0x28f9f9ec, local_b0);
    *(uint32_u *)local_b0 = 0x6000030;
    *(uint8_t *)&local_b0[20] = 1;
    *(uint64_u *)&local_b0[12] = 0x3f8000003f800000;
    v9 = (float)(int32_t)*(int16_u *)(v3 + 125);
    *(uint32_u *)&local_b0[8] = -(int32_t)(0.0f <= f32_fma(v9, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v9 * 0.001660964f));
    *(uint8_t *)&local_b0[21] = 133;
    sub_14507bb30(a1->f0x200_16, 0x28f9f9ec, local_b0);
    return;
}
