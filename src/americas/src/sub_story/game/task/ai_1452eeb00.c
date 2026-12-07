#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452eeb00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ed90.h"
#include "americas/src/sub_story/game/peds/peds_142004100.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d40.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452eeb00(void)
{
    struct s_1452eeb00_32 *v1;
    uint32_t v2, v3, v6, v9, v10, v11, v13, v18, v45, v46, v47, v48, v50, v57, v58;
    uint64_t v4, v5, v7, v14, v49, v52, v53;
    void *v8, *v12, *v44, *v54, *v55;
    uint128_t v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_1452ef0b0_2 *v51;
    uint16_t v56;
    uint32_t local_bc;

    v1 = *(ptr_u *)&g_14800a290;
    v2 = *(uint16_u *)&g_14800a2c0;
    v3 = v1->f0x10_32;
    *(uint16_u *)&g_14800a2b8 = 0;
    if (v3 > v2) {
        v4 = *(uint64_u *)&g_14800a2b0;
        v5 = sub_144d9c140(16, (int64_t)(int32_t)v3 << 5);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1 = *(ptr_u *)&g_14800a290;
        *(uint16_u *)&g_14800a2c0 = v3;
        *(uint64_u *)&g_14800a2b0 = v5;
    }
    v6 = v1->f0xc_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)v1->f0x28_64;
        v9 = v1->f0x30_32;
        v7 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v8 + ((uint64_t)((uint32_t)v7 & 0xffffff) << 2)) & v9) == 0) break;
            v10 = (uint32_t)v7 + 1;
            if (v6 == v10) {
                v11 = *(uint16_u *)&g_14800a2b8;
                goto L_b21;
            }
            v7 = v10;
        }
    }
    v11 = *(uint16_u *)&g_14800a2b8;
    v12 = *(ptr_u *)&g_14800a2b0;
    v13 = v6;
    while ((uint32_t)v7 != v13) {
        v14 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v7;
        if (*(uint8_t *)(v14 + 3953) == 1 && *(uint32_u *)(v14 + 276) != 4) {
            v15 = *(uint128_t *)(v14 + 96);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v16 = *(uint32_u *)(v14 + 144);
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = v11 + 1;
                v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 0.63661975f);
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_ftosi_rtz32x4(v_fadd32x4((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v20));
                v22 = v_sitof32x4(v21);
                v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17));
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v26 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
                v27 = v21 & u128(0x100000001, 0x100000001);
                v28 = v_select32x4(v_eq32x4(v27, 0), v26, v25);
                v29 = v_select32x4(v_sub32x4(0, v27), v26, v25);
                v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v32 = v_fmul32x4(v30, v15);
                v33 = v_fmul32x4(v31, v15);
                v34 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
                v35 = v_fadd32x4(v32, v34);
                v36 = *(uint128_t *)(v14 + 80);
                v37 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v32), v35, 0, 4, 1, 5), v_shuffle32x4(v15, v35, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v14);
                v38 = v_fmul32x4(v36, v31);
                v39 = v_fmul32x4(v36, v30);
                v40 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
                v41 = v_fadd32x4(v39, v40);
                v42 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v39), v41, 0, 4, 1, 5), v_shuffle32x4(v36, v41, 2, 1, 5, 7), 2, 1, 4, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v43 = v_shuffle32x4(v_fsub32x4(v37, v42), (uint128_t)*(uint32_u *)(v14 + 264), 0, 1, 2, 4);
                *(uint16_u *)&g_14800a2b8 = v18;
                v44 = v12 + ((uint32_t)(uint16_t)v11 << 5);
                *(uint128_t *)v44 = v43;
                *(uint128_t *)(v44 + 16) = v_fadd32x4(v37, v42);
                v13 = v1->f0xc_32;
                v11 = v18;
            }
        }
        v45 = v7 + 1;
        v46 = v13 > v45 ? v13 : v45;
        v47 = v46 - 1;
        for (;;) {
            if (v47 == (uint32_t)v7) {
                v7 = v46;
                break;
            }
            v48 = (uint32_t)v7 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v48 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v7 = v48;
                break;
            }
            v7 = v48;
        }
    }
L_b21:
    v49 = *(uint64_u *)&g_14800a2a0;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    v50 = (uint64_t)(uint16_t)v11 * 3;
    *(uint128_u *)&g_14800a2a0 = 0;
    if ((uint16_t)v11 == 0) {
        v51 = NULL;
    } else {
        v51 = (struct s_1452ef0b0_2 *)sub_144d9c140(8, v50 << 4);
        v52 = (uint64_t)((uint32_t)(uint16_t)v11 << 4) * 3;
        v53 = 0;
        do {
            v54 = (void *)v51 + v53;
            if (v54 != NULL) {
                *(uint128_u *)v54 = 0;
            }
            v53 = v53 + 16;
        } while (v52 != v53);
        *(uint32_u *)&g_14800a2ac = v50;
        *(ptr_u *)&g_14800a2a0 = v51;
    }
    v55 = *(ptr_u *)&g_14800a2b0;
    v56 = *(uint16_u *)&g_14800a2b8;
    *(uint32_u *)&g_14800a2a8 = v50;
    local_bc = 0;
    if (v56 == 0) {
        v57 = 0;
    } else {
        sub_1452eefa0(v51, v55, v55 + ((uint32_t)v56 << 5), &local_bc);
        v58 = local_bc;
        if (*(uint32_u *)&g_14800a2ac < v58) {
            sub_142004100(&g_14800a2a0, v58, *(uint32_u *)&g_14800a2a8);
            v57 = v58;
        } else {
            v57 = v58;
        }
    }
    *(uint32_u *)&g_14800a2a8 = v57;
    return;
}

void sub_1452eefa0(struct s_1452ef0b0_2 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    void *v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == a3) {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v3 = a2;
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            sub_1452ef090(v3, &local_88, &local_68);
            v2 = v_fmax_x86_32x4(v2, local_68);
            v1 = v_fmin_x86_32x4(v1, local_88);
            v3 = v3 + 32;
        } while (v3 != a3);
    }
    local_88 = v1;
    local_78 = v2;
    *(uint32_u *)a4 = 1;
    sub_1452ef0b0(&local_88, &local_78, a1, a1, a2, a3, a4);
    return;
}

void sub_1452ef090(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a3 = *(uint128_t *)(a1 + 16);
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return;
}

void sub_1452ef0b0(void *a1, void *a2, struct s_1452ef0b0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v11, *v12, *v16, *v17, *v18, *v21, *v22, *v24;
    uint32_t v3, v28, v29, v34;
    int64_t v4;
    uint128_t v5, v30, v31, v33;
    float v6, v9, v20;
    uint64_t v7, v8, v10, v13, v14, v15, v19, v23, v25, v32, v35;
    int32_t v26;
    struct s_1452ef0b0_2 *v27;
    uint8_t local_2088[56];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint64_u *)&local_2088[48] = 128;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)v1 - (uint64_t)v2;
        if (v4 >> 5 > 4) {
            v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
            v6 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v7 = !(f32_max_x86(as_f32((uint32_t)v5), v6) > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) ? 2 : (uint64_t)!(as_f32((uint32_t)v5) > v6);
            v8 = v7 << 2;
            v9 = (*(float_u *)(a2 + v8) + *(float_u *)(a1 + v8)) * 0.5f;
            if (v2 == v1) {
                v10 = (uint64_t)(v4 >> 1) & 0xffffffffffffffe0;
            } else {
                v10 = 0;
                v11 = v1;
                for (;;) {
                    v12 = v2 + v10;
                    *(uint128_t *)local_2088 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v12 + 16), *(uint128_u *)v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v13 = (uint64_t)local_2088 + v8;
                    if (v9 > *(float_u *)v13) goto continue_b6;
                    v11 = v11 - 32;
                    while (v11 != v12) {
                        *(uint128_t *)local_2088 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v11 + 16), *(uint128_u *)v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        if (v9 > *(float_u *)v13) {
                            *(v256_u *)local_2088 = *(v256_u *)v12;
                            *(v256_u *)v12 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)local_2088;
                            goto continue_b6;
                        }
                        v11 = v11 - 32;
                    }
                L_b12:
                    if (v10 == 0) {
                        v10 = (uint64_t)(v4 >> 1) & 0xffffffffffffffe0;
                        break;
                    }
                    if ((uint64_t)v2 + v10 != (uint64_t)v1) break;
                    v10 = (uint64_t)(v4 >> 1) & 0xffffffffffffffe0;
                    break;
                continue_b6:
                    v10 = v10 + 32;
                    if ((uint64_t)v12 + 32 == (uint64_t)v11) goto L_b12;
                }
            }
            v14 = (uint32_t)((uint64_t)v2 + v10 != (uint64_t)v1) << 5;
            v15 = v10 + v14 - 32;
            v16 = v2 + v15;
            if (v16 == v1) {
                v17 = v16;
            } else {
                v18 = v16 + 32;
                v17 = v16;
                while (v18 != v1) {
                    *(uint128_t *)local_2088 = *(uint128_t *)v18;
                    v19 = (uint64_t)local_2088 + v8;
                    v20 = *(float_u *)v19;
                    *(uint128_t *)&local_2088[32] = *(uint128_t *)v17;
                    v17 = *(float_u *)(v19 + 32) > v20 ? v18 : v17;
                    v18 = v18 + 32;
                }
            }
            if ((v15 & 0xffffffffffffffdf) == 0) {
                v21 = v2;
            } else {
                v22 = v2 + 32;
                v21 = v2;
                v23 = v14 - 32 + v10 - 32;
                do {
                    if (*(float_u *)(v22 + v8 + 16) > *(float_u *)(v21 + v8 + 16)) {
                        v21 = v22;
                    }
                    v22 = v22 + 32;
                    v23 = v23 - 32;
                } while (v23 != 0);
            }
            v24 = (void *)a7;
            *(uint128_t *)local_2088 = *(uint128_t *)v17;
            v25 = (uint64_t)local_2088 + v8;
            a3->f0x8_32 = *(uint32_u *)v25;
            a3->f0xc_32 = *(uint32_u *)(v21 + v8 + 16);
            v26 = *(uint32_u *)v24;
            v27 = a4 + ((int64_t)v26 << 4);
            *(uint32_u *)v24 = v26 + 2;
            a3->f0x0_64 = ((uint64_t)v27 & 0xfffffffffffffffc) | v7;
            v28 = *(uint32_u *)&local_2088[52];
            v29 = v28 + 1;
            *(uint128_t *)local_2088 = *(uint128_t *)a2;
            *(float_u *)v25 = v9;
            v30 = *(uint128_t *)a1;
            *(uint32_u *)&local_2088[52] = v29;
            *(uint128_t *)&local_2088[32] = v30;
            *(float_u *)(v25 + 32) = v9;
            v31 = *(uint128_t *)a2;
            v32 = (uint64_t)local_2048 + ((uint64_t)v28 << 6);
            *(uint128_t *)v32 = *(uint128_t *)&local_2088[32];
            v33 = *(uint128_t *)local_2088;
            *(uint128_t *)(v32 + 16) = v31;
            *(ptr_u *)(v32 + 32) = (void *)v27 + 16;
            *(ptr_u *)(v32 + 40) = v16;
            *(ptr_u *)(v32 + 48) = v1;
            *(uint128_t *)a2 = v33;
            v1 = v16;
            a3 = v27;
            v3 = v29;
        } else {
            a3->f0x0_64 = (uint64_t)v2 + 3;
            a3->f0x8_32 = (uint32_t)((uint64_t)v4 >> 5);
            if (v3 == 0) {
                return;
            }
            v34 = v3 - 1;
            *(uint32_u *)&local_2088[52] = v34;
            v35 = (uint64_t)local_2048 + ((uint64_t)v34 << 6);
            v2 = *(ptr_u *)(v35 + 40);
            v1 = *(ptr_u *)(v35 + 48);
            a3 = *(ptr_u *)(v35 + 32);
            *(uint128_t *)a1 = *(uint128_t *)v35;
            *(uint128_t *)a2 = *(uint128_t *)(v35 + 16);
            v3 = v34;
        }
    }
}
