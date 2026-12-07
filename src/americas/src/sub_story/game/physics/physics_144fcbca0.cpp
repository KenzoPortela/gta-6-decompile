#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcbca0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/network/network_14011bf80.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_1405e5710.h"
#include "americas/src/sub_story/game/control/control_140c1dc60.h"
#include "americas/src/sub_story/game/audio/audio_144ad1150.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"

void class_1466d2250::vf13(struct s_1400065c0_32 *a2, struct s_144fcbca0_2 *a3)
{
    int32_t v1;
    struct s_144fcbd10_2 *v2;
    uint64_t v3;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_144fcbd10_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_144fcbd10(this, ((struct s_1405e5710_1 *)(a2)), v2, ((struct s_14012e780_1 *)(a2->f0x10_64 + 0xd890)));
            v2 = ((struct s_144fcbd10_2 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_144fcbd10(struct class_1466d2250 *a1, struct s_144fcbd10_1 *a2, struct s_144fcbd10_2 *a3, struct s_144fcbd10_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v18, v21, v22, v23, v25, v29, v30, v37, v38,
        v39, v40, v41, v42, v43, v44;
    uint32_t v7, v24, v31, v32;
    uint8_t v8;
    struct s_144fcbd10_32 *v11;
    void *v14, *v17, *v26, *v28, *v34, *v35;
    struct s_144fcbd10_33 *v15;
    uint16_t v16;
    struct s_144fcbd10_34 *v19;
    uint64_t v20, v27;
    struct s_144fcbd10_35 *v33;
    struct s_144e4be50_0 *v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a3->f0x8a_8 & 0x10) != 0) {
        return;
    }
    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1,   &v2);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v6 = a3->f0xa0_32;
    v7 = a3->f0x8c_32;
    v8 = a1->f0x61_8;
    *(v256_u *)&local_d8[16] = concat256_128(v1, v2);
    local_e8 = v4;
    *(uint128_t *)local_d8 = v3;
    local_f8 = v5;
    sub_144fcc170(v8, &local_118, local_d8, &local_e8, ((uint64_t)(&local_f8)), v7);
    if (__builtin_expect(!!(a4->f0x50_8 == 1), 0)) {
        v9 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    } else if (a1->f0x4c_32 == 3) {
        v10 = a3->f0x9c_32;
        v9 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    } else {
        v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v11 = (struct s_144fcbd10_32 *)a2->f0x8_64;
    v12 = *(uint128_u *)&local_d8[16];
    v13 = v_shuffle32x4(v12, v12, 3, 3, 3, 3);
    v14 = (void *)a2->f0x0_64;
    v15 = (struct s_144fcbd10_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(v11->f0x98_64)));
    v16 = a1->f0x18_16;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v17 = (void *)a1->f0x28_64;
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v18 = 0;
        } else {
            v18 = *(uint128_t *)v17;
        }
    } else {
        v19 = (struct s_144fcbd10_34 *)a1->f0x10_64;
        v20 = (uint64_t)v16 - 1;
        v18 = *(uint128_t *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)v20 << 5) + 16);
        if (v16 != 1) {
            v21 = v19->f0x20_32;
            v22 = *(uint128_t *)&v19->f0x20_32;
            v23 = *(uint128_t *)(((char *)((void *)v19)) + 48);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v24 = *(uint128_t *)v19;
                v25 = v23;
                v23 = *(uint128_t *)(((char *)((void *)v19)) + 16);
            } else {
                v26 = ((char *)((void *)v19)) + 80;
                v24 = v22;
                for (;;) {
                    v27 = v20 - 1;
                    if (v20 == 1) goto L_b13;
                    v28 = ((char *)(v26)) - 16;
                    v29 = *(uint32_u *)v28;
                    v22 = *(uint128_t *)v28;
                    v25 = *(uint128_t *)v26;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v20 = v27;
                        v26 = ((char *)(v26)) + 32;
                        v24 = v22;
                        v23 = v25;
                    } else {
                        break;
                    }
                }
            }
            v18 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0))), v_fsub32x4(v25, v23), v23);
        }
    }
L_b13:
    v30 = v_fmul32x4(v13, *(uint128_u *)&local_d8[16]);
    if (v15 != NULL) {
        v31 = v15->f0x28_32;
        if (v31 != 0) {
            v32 = a1->f0x30_32;
            v33 = ((struct s_144fcbd10_35 *)(*(ptr_u *)(v15->f0x20_64 + ((uint64_t)(v32 % v31) << 3))));
            v34 = ((char *)((void *)a3)) + 128;
            v35 = ((char *)(v14)) + 944;
            while (v33 != NULL) {
                if (v32 != v33->f0x0_32) goto continue_144fcbf08;
                v36 = (struct s_144e4be50_0 *)v33->f0x8_64;
                if (v36 == NULL) break;
                local_88 = v9;
                local_98 = v18;
                sub_144e4be50(v36, &local_a8, &local_98, &local_88, ((uint64_t)(v34)), ((uint64_t)(v35)));
                v18 = local_a8;
                break;
            continue_144fcbf08:
                v33 = (struct s_144fcbd10_35 *)v33->f0x10_64;
            }
        }
    }
    local_118 = v_fmul32x4(v18, local_118);
    sub_144fcc0a0(a1->f0x48_32, ((struct s_140005a50_0 *)(&local_118)), v14, v11);
    v37 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 32)), local_118, v30);
    if (a1->f0x60_8 == 1) {
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v37 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), v37), v13);
    }
    v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    local_108 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a4)) + 64), v44), v_fmul32x4(v_fmul32x4(rsqrtps(v44), v37), *(uint128_u *)(((char *)((void *)a4)) + 48)), v37);
    sub_144eb9160(((struct s_14013e810_0 *)(a3)), &local_108);
    return;
}

void sub_144fcc0a0(uint32_t a1, struct s_144fcc0a0_1 *a2, void *a3, struct s_144e36710_0 *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    v256_t v4;
    uint8_t local_98[64];
    uint8_t local_58[48];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (a1 != 1) {
            v1 = 0x3f80000000000000;
            v2 = 0x3f800000;
            v3 = u128(0x3f800000, 0x0);
        } else {
            v1 = *(uint128_t *)(((char *)(a3)) + 544);
            v2 = *(uint128_t *)(((char *)(a3)) + 528);
            v3 = *(uint128_t *)(((char *)(a3)) + 560);
        }
    } else {
        v4 = *(v256_u *)(((char *)(a3)) + 528);
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 560);
        *(v256_u *)local_98 = v4;
        sub_144e36710(a4, local_58, local_98);
        v1 = *(uint128_t *)&local_58[16];
        v3 = *(uint128_t *)&local_58[32];
        v2 = *(uint128_t *)local_58;
    }
    v5 = a2->f0x4_32;
    v6 = a2->f0x0_32;
    v7 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1)));
    return;
}

void sub_144fcc170(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v15;
    int32_t v5;
    uint32_t v10;
    uint64_t v12, v13, v14;
    uint128_t local_48;

    if (*(uint32_u *)&g_14a9435b4 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a4;
        v3 = rcpps(v2);
        v4 = v_fadd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a5);
        if (__builtin_expect(!!(a1 == 3), 0)) {
            sub_14011bf80(&local_48, a6);
            v4 = v_fadd32x4(v4, local_48);
        }
        v5 = *(uint32_u *)&g_14a9435a8;
        v6 = (uint128_t)as_u32((float)v5);
        v7 = (uint32_t)(v5 - 1);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0) & v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), v_fround_rtz32x4(v4))));
        v9 = v_shuffle32x4(v8, v8, 2, 0, 2, 3);
        v10 = ((uint16_t)((uint32_t)(v8 >> 32) << 8) | ((uint32_t)(v8 >> 32) << 16) | (uint8_t)(v8 >> 32)) & 0x300f00f;
        v11 = (v_shl32x4(v9, 16) | (v9 & u128(0x3ff000003ff, 0x3ff000003ff)) | (v_shl32x4(v9, 8) & u128(0xf0000000f000, 0xf0000000f000))) & u128(0x300f00f0300f00f, 0x300f00f0300f00f);
        v12 = v_mul32x4((v11 | v_shl32x4(v11, 4)) & u128(0x30c30c3030c30c3, 0x30c30c3030c30c3), 0x500000014) & 0x924924924924924;
        v13 = *(uint64_u *)&g_14a9435b8 + (uint64_t)((uint32_t)(v12 >> 32) | ((uint32_t)v12 | (((((v10 << 4) | v10) & 0x30c30c3) * 10) & 0x12492492))) * 12;
        v14 = *(uint64_u *)(v13 + 4);
        v15 = *(uint32_u *)v13;
        v1 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v1;
    return;
}
