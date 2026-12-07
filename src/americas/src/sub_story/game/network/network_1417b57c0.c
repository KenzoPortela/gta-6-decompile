#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b57c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_1417b5f00.h"

void sub_1417b57c0(float a1, uint64_t a2, void *a3, struct s_1417b57c0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v6, v8, v9, v11, v19, v28, v31, v34, v35, v37, v43, v44, v48, v50, v51, v65, v70, v73,
        v76;
    struct s_1417b57c0_32 *v2;
    uint128_t v3, v4, v5, v7, v14, v15, v16, v22, v23, v24, v30, v40, v41, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v80, v84, v86, v89, v90, v93;
    float v10, v47, v49, v63;
    void *v12, *v13, *v17, *v18, *v20, *v25, *v36, *v42, *v72, *v78, *v88;
    uint64_t v21, v27, v32, v33, v38, v39, v45, v46, v52, v53, v66, v67, v68, v69, v71, v74, v75, v77,
        v79, v81, v87;
    bool v26;
    struct s_1417b57c0_33 *v29;
    int32_t v64;
    v256_t v82, v83, v85, v91, v92, v94;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_1a8 = a2;
    v1 = a8;
    v2 = (struct s_1417b57c0_32 *)a5;
    v3 = *(uint128_t *)a3;
    v4 = sinf(a7);
    v5 = sinf(v1);
    v6 = v2->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = v_fmul32x4(v3, v3);
    v8 = a4->f0x0_32;
    v9 = a4->f0x8_32;
    v10 = as_f32(a6);
    v11 = a10;
    v12 = (void *)a4 + 16;
    v13 = (void *)v2 + 16;
    *(uint64_u *)local_1a0 = v9;
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = (void *)a4 + (uint64_t)(v9 - (v9 < v8 ? 0 : v8)) * 3376;
    v18 = v17 + 16;
    v19 = *(uint32_u *)(v17 + 228);
    v20 = (void *)v2 + 44;
    v21 = 0;
    do {
        if (*(uint32_u *)v20 != v19) goto continue_1417b58f2;
        v22 = *(uint128_t *)(v17 + 48);
        v23 = *(uint128_t *)local_1a8;
        local_118 = *(uint128_t *)(v17 + 112);
        local_108 = v22;
        local_128 = v23;
        local_1b0 = (uint64_t)v12;
        if ((uint8_t)sub_14137cfc0(&local_108, &local_118, &local_128) == 0) break;
        if (*(uint32_u *)&g_14abbef40 - v11 < 250) break;
        local_f8 = *(uint128_t *)local_1a8;
        v24 = sub_1417b5f00(v18, &local_f8);
        v25 = (void *)local_1b0;
        v26 = !(5.0f > v10);
        if (!v26 && 2.0f > as_f32((uint32_t)v24) && *(uint8_t *)(v17 + 3384) != 0) break;
        v27 = v21 + 1;
        v28 = v27;
        if ((uint32_t)v27 >= v6) {
            v29 = (struct s_1417b57c0_33 *)a5;
            v30 = __clobbered_xmm3;
        } else {
            v31 = a4->f0x4_32;
            local_1b8 = (uint64_t)v13;
            v32 = 0;
            v33 = v21;
            while ((uint32_t)v32 < v31) {
                v34 = *(uint32_u *)(v13 + v27 * 48 + 28);
                for (;;) {
                    v35 = v32 + *(uint64_u *)local_1a0;
                    v36 = v25 + (uint64_t)(v35 - (v35 < v8 ? 0 : v8)) * 3376;
                    if (*(uint32_u *)(v36 + 212) == v34) break;
                    v37 = (uint32_t)v32 + 1;
                    if (v37 == v31) {
                        v28 = v27;
                        v13 = (void *)local_1b8;
                        v29 = (struct s_1417b57c0_33 *)a5;
                        v30 = __clobbered_xmm3;
                        goto L_b31;
                    }
                    v32 = v37;
                }
                v38 = local_1a8;
                local_1c8 = v33;
                local_1c0 = v27;
                local_138 = *(uint128_t *)v38;
                if (2.0f > as_f32((uint32_t)sub_1417b5f00(v36, &local_138))) {
                    v39 = (v38 & 0xffffffffffffff00) | 1;
                } else {
                    v40 = *(uint128_t *)(v36 + 32);
                    local_158 = *(uint128_t *)(v36 + 96);
                    local_148 = v40;
                    local_168 = v23;
                    v39 = sub_14137cfc0(&local_148, &local_158, &local_168);
                }
                if (!v26 && (uint8_t)v39 != 0 && *(uint8_t *)(v36 + 3368) == 1) {
                    v28 = (uint32_t)local_1c0 - 1;
                    v13 = (void *)local_1b8;
                    v29 = (struct s_1417b57c0_33 *)a5;
                    v30 = __clobbered_xmm3;
                    goto L_b31;
                }
                v41 = *(uint128_t *)(v36 + 32);
                local_188 = *(uint128_t *)(v36 + 96);
                local_178 = v41;
                local_198 = v23;
                if ((uint8_t)sub_14137cfc0(&local_178, &local_188, &local_198) != 0) goto continue_1417b5ad3;
                v13 = (void *)local_1b8;
                v42 = (void *)local_1b0;
                if (a9 != 0) {
                    v28 = (uint32_t)local_1c0 - 1;
                    v29 = (struct s_1417b57c0_33 *)a5;
                    v30 = __clobbered_xmm3;
                    goto L_b31;
                }
                v43 = v32 + 1;
                if (v43 >= v31) {
                    v44 = local_1c0;
                    v45 = local_1c8;
                    v46 = 0;
                    v29 = (struct s_1417b57c0_33 *)a5;
                } else {
                    v47 = v10 * 0.025f;
                    v48 = v43 + *(uint32_u *)local_1a0;
                    v44 = local_1c0;
                    v49 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47) * 15.0f));
                    if (v49 > *(float_u *)(v42 + (uint64_t)(v48 - (v48 < v8 ? 0 : v8)) * 3376 + 160)) {
                        v50 = 2;
                        for (;;) {
                            if ((uint32_t)(v32 + v50) >= v31) break;
                            v51 = v35 + v50;
                            if (v49 > *(float_u *)(v42 + (uint64_t)(v51 - (v51 < v8 ? 0 : v8)) * 3376 + 160)) {
                                v50 = v50 + 1;
                            } else {
                                break;
                            }
                        }
                        v45 = local_1c8;
                        v46 = v50 - 1;
                        v29 = (struct s_1417b57c0_33 *)a5;
                    } else {
                        v45 = local_1c8;
                        v46 = 0;
                        v29 = (struct s_1417b57c0_33 *)a5;
                    }
                }
                v52 = v45 + v46;
                v30 = __clobbered_xmm3;
                for (;;) {
                    v53 = v46 - 1;
                    if (v46 == 0 || v44 + v46 >= v6) break;
                    v54 = *(uint128_t *)(v13 + (uint64_t)(uint32_t)v52 * 48);
                    v55 = v_fsub32x4(v23, v54);
                    v56 = v_fmul32x4(v55, v55);
                    v30 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v30)) break;
                    v57 = v_fsub32x4(v54, v23);
                    v58 = v_fmul32x4(v57, v57);
                    v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = rsqrtps(v60);
                    v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61);
                    v62 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v3), v57), v30);
                    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                    if (!(v63 > as_f32((uint32_t)v4))) break;
                    if (!(as_f32((uint32_t)v5) > v63)) break;
                    v46 = v53;
                    v52 = v52 - 1;
                }
                v64 = (uint32_t)v46 + v44;
                v28 = v64 >= (int32_t)v6 ? v6 : (uint32_t)v64;
                goto L_b31;
            continue_1417b5ad3:
                v13 = (void *)local_1b8;
                v27 = local_1c0 + 1;
                if (v6 == (uint32_t)v27) {
                    v29 = (struct s_1417b57c0_33 *)a5;
                    v30 = __clobbered_xmm3;
                    goto L_b31;
                }
                v25 = (void *)local_1b0;
                v33 = local_1c8 + 1;
            }
            v28 = v27;
            v29 = (struct s_1417b57c0_33 *)a5;
            v30 = __clobbered_xmm3;
        }
    L_b31:
        if (v28 >= v6) {
            v65 = v6;
        } else {
            v66 = v28;
            v67 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
            v68 = (v66 << 4) + (v66 << 5);
            v69 = (uint64_t)v13 + v67;
            v70 = ((int64_t)(v67 - v68) >> 4) * -6148914691236517205;
            v71 = (((-(uint64_t)v70 << 1) - v70) << 4) + v69;
            v72 = (void *)(v71 < v69 ? v69 : v71);
            memmove(v13 + v68, v72, v69 - (uint64_t)v72);
            v73 = v29->f0x4_32 - v70;
            v29->f0x4_32 = v73;
            v65 = v73;
            v30 = __clobbered_xmm3;
        }
        if (v21 != 0) {
            v74 = (uint32_t)v21;
            v75 = v65 - v74;
            memmove(v13, v13 + v74 * 48, (v75 << 4) + (v75 << 5));
            v76 = v65 - (uint32_t)v21;
            v29->f0x4_32 = v76;
            v65 = v76;
            v30 = __clobbered_xmm3;
        }
        if (v65 == 0) {
            return;
        }
        v77 = v65;
        if (a1 > 0.0f) {
            v78 = (void *)v29 + 40;
            v79 = 0;
            for (;;) {
                if (0.0f >= *(float_u *)v78) {
                    *(float_u *)v78 = a1;
                }
                *(uint32_u *)(v78 + 8) = v79;
                v79 = v79 + 1;
                if (v77 == v79) {
                    return;
                }
                v78 = v78 + 48;
            }
        }
        v80 = v_eq32x4(v30, v30);
        v81 = (v77 + 3) & 0xfffffffffffffffc;
        v82 = zext256_64(v77 - 1);
        v83 = v_shuffle64x4(v82, v82, 0, 0, 0, 0);
        v84 = trunc128_256(v83) ^ u128(0x8000000000000000, 0x8000000000000000);
        v85 = xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v86 = u128(0x1, 0x0);
        v87 = 0;
        v88 = (void *)v29 + 48;
        v89 = u128(0x3, 0x2);
        do {
            v90 = v_sgt64x2(v86 ^ u128(0x8000000000000000, 0x8000000000000000), v84);
            if (((uint8_t)~(uint32_t)v90 & 1) != 0) {
                *(uint32_u *)v88 = v87;
            }
            if (((uint8_t)((v_shuffle32x4(v90, v90, 2, 2, 2, 2) ^ v80) >> 32) & 1) != 0) {
                *(uint32_u *)(v88 + 48) = v87 + 1;
            }
            v91 = concat256_128(v89, v86);
            v92 = v_sgt64x4(xor256(v91, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85);
            v93 = extract64_256(v92, 128);
            if (((uint8_t)((v_shuffle64x2(v93, v93, 0, 0) ^ v80) >> 64) & 1) != 0) {
                *(uint32_u *)(v88 + 96) = v87 + 2;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v92, 128), extract128_256(v92, 128), 2, 2, 2, 2) ^ v80) >> 96) & 1) != 0) {
                *(uint32_u *)(v88 + 144) = v87 + 3;
            }
            v87 = v87 + 4;
            v94 = v_add64x4(v91, v256(0x4, 0x4, 0x4, 0x4));
            v86 = trunc128_256(v94);
            v88 = v88 + 192;
            v89 = extract128_256(v94, 128);
        } while (v81 != v87);
        return;
    continue_1417b58f2:
        v21 = v21 + 1;
        v20 = v20 + 48;
    } while (v6 != v21);
    v2->f0x4_32 = 0;
    return;
}
