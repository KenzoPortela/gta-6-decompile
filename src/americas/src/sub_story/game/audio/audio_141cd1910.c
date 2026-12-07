#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd1910.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140436470.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_142f34b00.h"

void sub_141cd1910(void *a1, struct s_141cd1910_1 *a2)
{
    uint8_t v1, v14, v15;
    uint128_t v2, v4, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71;
    void *v3, *v5, *v16, *v18;
    uint64_t v6, v7, v8, v10, v19, v37, v40, v41, v42, v43, v45;
    int32_t v9, v13, v17, v38;
    struct s_141cd1910_33 *v11;
    uint16_t v12;
    float v39, v44, v46, v47, v48, v49;
    uint8_t local_2c8[8];
    uint8_t local_2b8[32];
    uint8_t local_298[448];

    *(uint64_u *)local_2c8 = 10;
    v1 = a2->f0x2c_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        *(uint128_t *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(uint128_u *)a2;
    v5 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v6 = (int16_t)a2->f0x26_16;
    v7 = 0;
    v8 = v1;
    for (;;) {
        v9 = *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v6 << 5) + 4);
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b9;
        v11 = *(ptr_u *)(v3 + (v10 << 3) + 3120);
        if (v11 == NULL) goto continue_b9;
        v12 = v11->f0x8_16;
        v13 = v9 >> 16;
        v14 = v12 != 0;
        v15 = v11->f0x48_16 != 0;
        if (v13 >= v12 || (v14 | v15) == 0) goto continue_b9;
        v16 = (void *)v11->f0x0_64;
        if (v16 == NULL) goto continue_b9;
        v17 = v7 + 1;
        *(uint32_u *)&local_2c8[4] = v17;
        v18 = v16 + (uint64_t)v13 * 52;
        v19 = (uint64_t)local_2b8 + (uint64_t)(uint32_t)v7 * 48;
        *(ptr_u *)v19 = v18;
        v20 = v_fsub32x4(*(uint128_u *)v18, v4);
        v21 = v_fmul32x4(v20, v20);
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = rsqrtps(v23);
        v25 = (uint64_t)v20;
        v26 = v_fmul32x4(v_shuffle64x2(v25, v25, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
        v30 = v_fmul32x4(v27, v27);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v32 = rsqrtps(v29);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v29);
        v34 = v_shuffle32x4(v20, 0, 0, 1, 6, 3);
        *(uint128_t *)(v19 + 16) = v34;
        v35 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31));
        v36 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0xbf80000080000000, 0x80000000bf800000), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), u128(0x3f8000003f800000, 0x0))));
        *(float_u *)(v19 + 32) = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v36, v36, 1, 3), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000))) + 3.1415927f;
        if (v17 == 10) {
            v7 = 10;
            break;
        }
        v7 = v17;
    continue_b9:
        if (__builtin_expect(!!(v8 == 1), 0)) {
            if ((uint32_t)v7 >= 2) break;
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        v6 = v6 + 1;
        v8 = v8 - 1;
    }
    v37 = (uint32_t)v7;
    ((void (*)(FD_ANYARGS))sub_141cd1ec0)(local_2b8, local_2b8 + v37 * 48, v37, 255);
    v38 = *(uint32_u *)&local_2c8[4];
    if (__builtin_expect(!!(v38 == 0), 0)) {
        v39 = 0.5f;
        v40 = 0;
    } else {
        v41 = (uint64_t)v38 - 1;
        v42 = 0;
        v43 = (uint64_t)local_298;
        v44 = -1.0f;
        v40 = __clobbered_r8;
        do {
            v45 = v42 + 1;
            v46 = *(float_u *)v43;
            v47 = *(float_u *)(local_2b8 + (v41 != v42 ? v45 : 0) * 48 + 32);
            v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 < v46), (uint128_t)as_u32(v47 + 6.2831855f), (uint128_t)as_u32(v47))) - v46;
            v49 = f32_max_x86(v48, v44);
            v40 = v48 > v44 ? (uint32_t)v42 : (uint32_t)v40;
            v42 = v45;
            v43 = v43 + 48;
            v44 = v49;
        } while (v38 != v42);
        v39 = v49 * -0.5f;
    }
    v50 = *(uint128_t *)(local_2b8 + v40 * 48 + 16);
    v51 = (uint128_t)as_u32(v39 * 0.63661975f);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v54 = v_ftosi_rtz32x4(v_fadd32x4(v52, v53));
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
    v60 = v54 & u128(0x100000001, 0x100000001);
    v61 = v_select32x4(v_eq32x4(v60, 0), v59, v58);
    v62 = v_select32x4(v_sub32x4(0, v60), v59, v58);
    v63 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
    v64 = v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
    v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
    v66 = v_fadd32x4(v64, v65);
    v67 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v65, v64), v66, 0, 4, 1, 5), v_shuffle32x4(v50, v66, 2, 1, 5, 7), 2, 1, 4, 6);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v2 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
    *(uint128_t *)a1 = v2;
    return;
}

void sub_141cd1ec0(struct s_141cd1ec0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v14, v15, v16, v30, v35, v42;
    void *v2, *v3, *v12, *v17, *v19, *v22, *v24, *v25, *v26, *v36, *v38, *v39, *v41, *v44, *v46, *v47;
    struct s_141cd1ec0_0 *v4, *v48, *v49, *v51, *v52, *v53;
    int64_t v10, v21, v29, v31, v32, v33, v34, v43;
    float v13, v27, v50;
    v256_t v18, v20, v23, v28, v37, v40, v45;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142f34b00(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141cd1ec0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141cd1ec0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 48;
            *(v256_u *)local_78 = *(v256_u *)v12;
            v13 = *(float_u *)(v12 + 32);
            local_80 = *(uint32_u *)(v12 + 44);
            local_88 = *(uint64_u *)(v12 + 36);
            if (v10 > (int64_t)v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    if (!(*(float_u *)((void *)a1 + v14 * 48 + 32) > *(float_u *)((void *)a1 + v15 * 96 + 128))) {
                        v14 = v16 + 2;
                    }
                    v17 = (void *)a1 + v14 * 48;
                    v18 = *(v256_u *)v17;
                    v19 = (void *)a1 + v15 * 48;
                    *(v256_u *)(v19 + 16) = *(v256_u *)(v17 + 16);
                    *(v256_u *)v19 = v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v14 == v7), 1)) {
                v20 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v20;
                v14 = v6;
            }
            if ((int64_t)v14 >= v10) {
                for (;;) {
                    v21 = (int64_t)(v14 - 1) >> 1;
                    v22 = (void *)a1 + v21 * 48;
                    if (!(v13 > *(float_u *)(v22 + 32))) break;
                    v23 = *(v256_u *)v22;
                    v24 = (void *)a1 + v14 * 48;
                    *(v256_u *)(v24 + 16) = *(v256_u *)(v22 + 16);
                    *(v256_u *)v24 = v23;
                    if (v21 < v10) {
                        v14 = v21;
                        break;
                    }
                    v14 = v21;
                }
            }
            v25 = (void *)a1 + v14 * 48;
            *(v256_u *)v25 = *(v256_u *)local_78;
            *(float_u *)(v25 + 32) = v13;
            *(uint64_u *)(v25 + 36) = local_88;
            *(uint32_u *)(v25 + 44) = local_80;
            if (__builtin_expect(!!(v10 > 1), 0)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v26 = a2 - 48;
            *(v256_u *)local_78 = *(v256_u *)v26;
            v27 = *(float_u *)(a2 - 16);
            local_80 = *(uint32_u *)(a2 - 4);
            local_88 = *(uint64_u *)(a2 - 12);
            v28 = *(v256_u *)((void *)a1 + 16);
            *(v256_u *)v26 = *(v256_u *)a1;
            *(v256_u *)(a2 - 32) = v28;
            v29 = (uint64_t)v26 - (uint64_t)a1;
            v30 = (v29 >> 4) * -6148914691236517205;
            v31 = v30 - 1;
            v32 = v31 >> 1;
            if (v32 < 1) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v33 = v35 + 1;
                    if (!(*(float_u *)((void *)a1 + v33 * 48 + 32) > *(float_u *)((void *)a1 + v34 * 96 + 128))) {
                        v33 = v35 + 2;
                    }
                    v36 = (void *)a1 + v33 * 48;
                    v37 = *(v256_u *)v36;
                    v38 = (void *)a1 + v34 * 48;
                    *(v256_u *)(v38 + 16) = *(v256_u *)(v36 + 16);
                    *(v256_u *)v38 = v37;
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 1) == 0 && v33 == v32) {
                v39 = (void *)a1 + v31 * 48;
                v40 = *(v256_u *)v39;
                v41 = (void *)a1 + v32 * 48;
                *(v256_u *)(v41 + 16) = *(v256_u *)(v39 + 16);
                *(v256_u *)v41 = v40;
                v33 = v31;
            }
            if (v33 < 1) goto continue_b47;
            for (;;) {
                v42 = v33 - 1;
                v43 = v42 >> 1;
                v44 = (void *)a1 + ((v43 + (v42 & 0xfffffffffffffffe)) << 4);
                if (!(v27 > *(float_u *)(v44 + 32))) break;
                v45 = *(v256_u *)v44;
                v46 = (void *)a1 + v33 * 48;
                *(v256_u *)(v46 + 16) = *(v256_u *)(v44 + 16);
                *(v256_u *)v46 = v45;
                if (__builtin_expect(!!(v42 <= 1), 1)) {
                    v33 = 0;
                    break;
                }
                v33 = v43;
            }
        continue_b47:
            v47 = (void *)a1 + v33 * 48;
            *(v256_u *)v47 = *(v256_u *)local_78;
            *(float_u *)(v47 + 32) = v27;
            *(uint64_u *)(v47 + 36) = local_88;
            *(uint32_u *)(v47 + 44) = local_80;
            if (v29 <= 48) {
                return;
            }
            a2 = v26;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v48 = (void *)a1 + 48;
    if (v48 == a2) {
        return;
    }
    v49 = a1;
    do {
        *(v256_u *)local_78 = *(v256_u *)v48;
        v50 = v49->f0x50_f32;
        local_80 = v49->f0x5c_32;
        local_88 = v49->f0x54_64;
        if (!(a1->f0x20_f32 > v50)) {
            if (!(*(float_u *)((void *)v48 - 16) > v50)) {
                v51 = v48;
            } else {
                v52 = v48;
                for (;;) {
                    *(v256_u *)((void *)v52 + 16) = *(v256_u *)((void *)v52 - 32);
                    v51 = (void *)v52 - 48;
                    *(v256_u *)v52 = *(v256_u *)v51;
                    if (*(float_u *)((void *)v52 - 64) > v50) {
                        v52 = v51;
                    } else {
                        break;
                    }
                }
            }
            *(v256_u *)v51 = *(v256_u *)local_78;
        } else {
            sub_140301860(a1, v48, (void *)v49 + 96);
            *(v256_u *)a1 = *(v256_u *)local_78;
            v51 = a1;
        }
        v51->f0x20_f32 = v50;
        v51->f0x24_64 = local_88;
        v51->f0x2c_32 = local_80;
        v53 = (void *)v48 + 48;
        v49 = v48;
        v48 = v53;
    } while (v48 != a2);
    return;
}
