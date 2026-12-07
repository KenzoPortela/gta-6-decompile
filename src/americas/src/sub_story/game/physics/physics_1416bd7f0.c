#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_141543520.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/physics/physics_142c77950.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_1416bd7f0(void *a1)
{
    return sub_1416bd800(a1 + 2240);
}

int8_t sub_1416bd800(struct s_1416bd800_0 *a1)
{
    struct s_1416bd800_32 *v1, *v4;
    int32_t v2, v3;

    v1 = (void *)a1 + 2124;
    v2 = a1->f0xb44_32;
    if (v2 > 1) {
        sub_141543ee0(v1, (void *)v1 + (int64_t)v2 * 76, (int64_t)v2);
        v3 = a1->f0xb44_32;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v1;
        for (;;) {
            if (v4->f0x0_32 == 1) {
                v4->f0xc_8 = (uint8_t)sub_1415436e0(a1, v4);
                v3 = a1->f0xb44_32;
            }
            v4 = (void *)v4 + 76;
            if ((uint64_t)v4 == (int64_t)v3 * 76 + (uint64_t)v1) break;
        }
    }
    sub_141543600(v1);
    sub_1416bd8a0(a1);
    return (int32_t)a1->f0x540_32 > 0;
}

void sub_1416bd8a0(struct s_1416bd8a0_0 *a1)
{
    int32_t v1, v53;
    void *v2, *v4, *v6, *v7, *v9, *v41, *v55;
    int64_t v3, v5, v54, v56;
    struct s_1416bd8a0_32 *v8;
    struct s_1400746e0_0 *v10;
    uint128_t v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v50, v51;
    uint32_t v13, v14, v15, v16;
    v256_t v48, v49, v52, v57, v58, v59;
    uint32_t local_22c;
    uint8_t local_228[80];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_134[76];

    v1 = a1->f0x540_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 704;
    v3 = v1;
    v4 = (void *)a1 + ((int64_t)v1 << 7) + 704;
    for (;;) {
        v5 = v3 - 1;
        v6 = v2 + (v5 << 7);
        v7 = v6 + 4;
        v8 = (struct s_1416bd8a0_32 *)sub_1416bde70(a1->f0xb48_64, *(uint8_t *)v6, *(uint32_u *)v7);
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 81))(v8)   != 0) {
                v9 = v6 + 16;
                if (*(uint32_u *)v9 == *(uint32_u *)&g_14abbef44) goto continue_b12;
                local_22c = 0xffffffff;
                v10 = (struct s_1400746e0_0 *)VCALL(v8, 21)(v8);
                if ((uint8_t)sub_1400746e0(v10, *(uint32_u *)(v6 + 8), &local_22c) == 0) goto continue_b12;
                *(uint64_u *)local_228 = 0x3f800000;
                *(uint64_u *)&local_228[8] = 0;
                *(uint64_u *)&local_228[16] = 0x3f80000000000000;
                *(uint64_u *)&local_228[24] = 0;
                *(uint64_u *)&local_228[32] = 0;
                *(uint64_u *)&local_228[40] = 0x3f800000;
                *(uint128_t *)&local_228[48] = 0;
                VCALL(v8, 28)(v8, local_22c, local_228);
                v11 = *(uint128_t *)&local_228[16];
                v12 = *(uint128_t *)&local_228[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                    v13 = *(uint32_u *)(v6 + 12);
                    if (__builtin_expect(!!(v13 != 0), 1)) {
                        v14 = *(uint8_t *)v6;
                        v15 = *(uint32_u *)v7;
                        *(uint32_u *)local_134 = 1;
                        *(uint64_u *)&local_134[4] = 0;
                        *(uint8_t *)&local_134[12] = 0;
                        *(uint64_u *)&local_134[16] = 0xffffffffffffffff;
                        *(uint32_u *)&local_134[24] = 0xffffffff;
                        *(uint32_u *)&local_134[28] = v13;
                        *(uint32_u *)&local_134[32] = 0;
                        *(uint32_u *)&local_134[36] = v15;
                        v16 = v14 ^ 1;
                        *(uint32_u *)&local_134[40] = 5;
                        *(uint32_u *)&local_134[44] = v16;
                        *(uint64_u *)&local_134[48] = 0xffffffff;
                        *(uint8_t *)&local_134[56] = 1;
                        *(uint64_u *)&local_134[60] = 0;
                        *(uint64_u *)&local_134[68] = 0x3f80000000000000;
                        ((uint64_t (*)(FD_ANYARGS))sub_1403bee70)(a1, local_134, (uint8_t)v16);
                    }
                } else {
                    v17 = *(uint128_t *)local_228;
                    v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v19 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v24 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v17);
                    v29 = rsqrtps(v23);
                    v30 = rsqrtps(v22);
                    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v11);
                    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v12);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v31), 0, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v_fmul32x4(v32, v28), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v31, v28), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (__builtin_expect(!!(((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        sub_142c77950(local_228);
                    }
                    v39 = *(uint128_t *)&local_228[48];
                    v40 = *(uint128_t *)(v6 + 80);
                    v41 = v6 + 32;
                    *(uint128_t *)&local_228[64] = v_sub16x8(v39, v40);
                    v42 = v_shuffle32x4(v_fsub32x4(v39, v40), *(uint128_u *)&local_228[64], 0, 1, 2, 7);
                    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v44 = *(uint32_u *)&g_14abbef4c;
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = rcpps(v45);
                    v47 = v_fcmp_une32x4(v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
                    *(uint128_t *)(v6 + 96) = v_fmul32x4(v47, v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42));
                    if (sub_1450bb780(v8->f0x9c_32) != 0) {
                        v48 = *(v256_u *)v41;
                        v49 = *(v256_u *)(v6 + 48);
                        local_1d8 = v47;
                        *(v256_u *)&local_178[16] = v49;
                        *(v256_u *)local_178 = v48;
                        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(v256_u *)&local_1b8[16] = *(v256_u *)&local_228[16];
                        *(uint128_t *)&local_178[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v40);
                        *(v256_u *)local_1b8 = *(v256_u *)local_228;
                        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v39);
                        sub_144e74220(&local_1c8, local_178, local_1b8, &local_1d8);
                        *(uint128_t *)(v6 + 112) = local_1c8;
                    }
                    v52 = *(v256_u *)local_228;
                    *(v256_u *)(v6 + 64) = *(v256_u *)&local_228[32];
                    *(v256_u *)v41 = v52;
                }
                *(uint32_u *)v9 = *(uint32_u *)&g_14abbef44;
                goto continue_b12;
            }
        }
        v53 = a1->f0x540_32;
        if (v3 >= v53) {
            v54 = (uint32_t)(v53 - 1);
        } else {
            v55 = v4;
            v56 = v5;
            do {
                v57 = *(v256_u *)v55;
                v58 = *(v256_u *)(v55 + 32);
                v59 = *(v256_u *)(v55 + 64);
                v56 = v56 + 1;
                *(v256_u *)(v55 - 32) = *(v256_u *)(v55 + 96);
                *(v256_u *)(v55 - 64) = v59;
                *(v256_u *)(v55 - 96) = v58;
                *(v256_u *)(v55 - 128) = v57;
                v54 = (int64_t)(int32_t)a1->f0x540_32 - 1;
                v55 = v55 + 128;
            } while (v56 < v54);
        }
        a1->f0x540_32 = v54;
    continue_b12:
        if (v3 > 1) {
            v3 = v5;
            v4 = v4 - 128;
        } else {
            break;
        }
    }
    return;
}

struct s_1416bde70_0 *sub_1416bde70(struct s_1416bde70_0 *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return sub_1419c6d50(a1->f0x9c_32, a3);
    }
    return a1;
}
