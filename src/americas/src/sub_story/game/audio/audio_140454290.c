#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140454290.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140454a40.h"
#include "americas/src/sub_story/game/audio/audio_1404550b0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_140454290(struct s_140454290_0 *a1, struct s_140454290_1 *a2, struct s_140454290_2 *a3)
{
    struct s_140454290_32 *v1, *v2;
    struct s_140454290_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v60;
    uint64_t v24, v57;
    uint32_t v58;
    v256_t v61;
    uint8_t local_288[64];
    uint8_t local_248[80];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    sub_140454920(a2, a1, a3);
    *(uint64_u *)local_1f8 = 0x3f800000;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint64_u *)&local_1f8[24] = 0;
    *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[32] = 0;
    *(uint64_u *)&local_1f8[40] = 0x3f800000;
    *(uint128_t *)&local_1f8[48] = 0;
    v1 = (struct s_140454290_32 *)sub_144e929d0(a1->f0x630_32);
    v2 = (v1->f0x99_8 & 7) == 5 ? v1 : NULL;
    v3 = (struct s_140454290_33 *)sub_144e929d0(a3->f0x630_32);
    sub_1404549b0(local_248, *(uint64_u *)(((v3->f0x99_8 & 7) == 5 ? (uint64_t)v3 : 0) + 96));
    sub_140454950(local_288, v2->f0x60_64);
    v4 = *(uint128_t *)local_248;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0x3f800000)) & 7) == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)&local_248[16])) & 7) == 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_248[32])) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_248[48])) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)local_288)) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)&local_288[16])) & 7) == 0) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_288[32])) & 7) == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_288[48])) & 7) == 0) {
                                    return sub_145285a40(a1, 1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    local_1b8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140451eb0(a2->f0x8_32, local_1a8, local_1a8, v1->f0x5c_32, v3->f0x5c_32, 0xffffffff, &local_1b8) != 0), 0)) {
        return sub_145285a40(a1, 1);
    }
    v5 = *(uint128_t *)((void *)a3 + 1664);
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v5));
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = rcpps(v13);
    *(uint64_u *)&local_248[64] = 0x8000000080000000;
    *(uint64_u *)&local_248[72] = 0x8000000080000000;
    v15 = v_select32x4(v_fcmp_oeq32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
    v16 = *(uint128_t *)((void *)a3 + 1616);
    v17 = v_fmul32x4(v4, v15);
    v18 = (uint32_t)v17;
    v19 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 1632), 4, 5, 6, 3);
    v20 = v_fmul32x4(v15, *(uint128_u *)&local_248[16]);
    v21 = v_fmul32x4(v15, *(uint128_u *)&local_248[32]);
    v22 = (uint32_t)v20;
    v23 = (uint32_t)v21;
    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v25 = ((uint128_t)v24 << 64) | v24;
    v26 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v25, 0, 1, 2, 4);
    v27 = *(uint32_u *)&local_248[48];
    v28 = *(uint32_u *)&local_248[52];
    v29 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 1648), 4, 5, 6, 3);
    v30 = *(uint32_u *)&local_248[56];
    *(uint128_t *)local_118 = v_fmuladd32x4(v29, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16)));
    v31 = v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26)));
    v32 = v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16))), v32, 0, 1, 2, 4);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16))), v32, 0, 1, 2, 6);
    v33 = v_shuffle32x4(v31, v25, 0, 1, 2, 4);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v7));
    v35 = *(uint128_t *)local_288;
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0)), 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
    v42 = rcpps(v41);
    v43 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v41);
    v44 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ *(uint128_u *)&local_248[64]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
    v45 = v_fmul32x4(v44, *(uint128_u *)&local_288[16]);
    v46 = v_fmul32x4(v44, v35);
    v47 = v_fmul32x4(v44, *(uint128_u *)&local_288[32]);
    v48 = (uint32_t)v46;
    v49 = (uint32_t)v45;
    *(uint128_t *)local_158 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), 0x3f800000)));
    v50 = (uint32_t)v47;
    v51 = *(uint32_u *)&local_288[52];
    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), 0x3f800000))), v43, 0, 1, 2, 4);
    v52 = *(uint32_u *)&local_288[48];
    *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), 0x3f800000))), v43, 0, 1, 2, 6);
    v53 = *(uint32_u *)&local_288[56];
    v54 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), 0x3f800000)));
    v55 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
    v56 = v_fround_rtz32x4(v_fmul32x4(v55, v7));
    v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v57 << 64) | v57, 0, 1, 2, 4);
    v58 = a1->f0x50_32;
    *(uint64_u *)local_198 = 0x3f800000;
    *(uint64_u *)&local_198[8] = 0;
    *(uint64_u *)&local_198[16] = 0x3f80000000000000;
    *(uint64_u *)&local_198[24] = 0;
    *(uint64_u *)&local_198[32] = 0;
    *(uint64_u *)&local_198[40] = 0x3f800000;
    *(uint128_t *)&local_198[48] = 0;
    sub_1404550b0(local_118, local_158, local_198, local_1f8, v58);
    v59 = *(uint128_t *)&local_1f8[48];
    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v61 = *(v256_u *)local_1f8;
    *(v256_u *)((void *)a1 + 1632) = *(v256_u *)&local_1f8[16];
    *(v256_u *)((void *)a1 + 1616) = v61;
    *(uint128_t *)((void *)a1 + 1664) = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
    return sub_145285a40(a1, 1);
}

void sub_140454920(struct s_140454a40_0 *a1, void *a2, struct s_140454a40_3 *a3)
{
    sub_140454a40(a1, (void *)a1 + 1680, (void *)a1 + 328, a3, 10, a2);
    return;
}

void sub_140454950(void *a1, uint64_t a2)
{
    v256_t v1;

    if (a2 != 0xfe29572e616c25ad) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint64_u *)(a1 + 32) = 0;
        *(uint64_u *)(a1 + 40) = 0x3f800000;
        *(uint128_t *)(a1 + 48) = 0;
        return;
    }
    v1 = *(v256_u *)&g_14655ca80;
    *(v256_u *)(a1 + 32) = *(v256_u *)&g_14655caa0;
    *(v256_u *)a1 = v1;
    return;
}

void sub_1404549b0(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3;

    if (a2 == 0xa2d98d0bff75babb) {
        v1 = 0;
    } else if (a2 == 0xd9dfb2a33dcc6cd0) {
        v1 = 1;
    } else {
        if (a2 != 0xefa16c1fc306c197) {
            *(uint64_u *)a1 = 0x3f800000;
            *(uint64_u *)(a1 + 8) = 0;
            *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
            *(uint64_u *)(a1 + 24) = 0;
            *(uint64_u *)(a1 + 32) = 0;
            *(uint64_u *)(a1 + 40) = 0x3f800000;
            *(uint128_t *)(a1 + 48) = 0;
            return;
        }
        v1 = 2;
    }
    v2 = v1 << 6;
    v3 = *(v256_u *)(g_14655c9c0 + v2);
    *(v256_u *)(a1 + 32) = *(v256_u *)(g_14655c9e0 + v2);
    *(v256_u *)a1 = v3;
    return;
}
