#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb72d0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6c5a0.h"

void sub_141eb72d0(struct s_141eb72d0_0 *a1)
{
    uint64_t r15;
    float v1, v16;
    bool v2;
    uint8_t v3;
    uint32_t v4, v7, v9, v10, v11, v12, v14, v31, v32, v36, v38, v39, v42, v44, v45, v46, v48, v83, v85,
        v87, v89, v91, v93, v94, v95;
    uint64_t v5, v8, v13, v18, v30, v34, v35, v47, v73, v75, v76, v79, v80, v86, v97, v98;
    void *v6, *v15, *v17, *v19, *v20, *v21, *v23, *v28, *v33, *v40, *v43, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v58, *v67, *v77, *v78, *v81, *v82, *v84, *v88, *v90, *v92, *v96, *v99;
    uint128_t v22, v24, v25, v26, v27, v37, v41, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70;
    struct s_141eb72d0_33 *v29;
    v256_t v57;
    uint16_t v71, v74;
    struct s_141eb72d0_34 *v72;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = *(float_u *)(sub_144db8000(a1) + 280);
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = a1->f0x11c_8;
        if (v3 != 0) {
            v4 = a1->f0x134_32;
            local_d0 = (uint64_t)&a1->f0x130_32;
            if (v4 != 0) {
                v5 = (uint64_t)v4 * 304;
                v6 = (void *)a1->f0x138_64;
            } else {
                v7 = a1->f0x10c_32;
                if (v7 == 0) {
                    v8 = 0;
                } else {
                    v9 = 0;
                    for (;;) {
                        if ((uint32_t)1 << ((uint8_t)v9 & 0x1f) == v3) break;
                        v10 = v9 + 1;
                        if (v7 == v10) {
                            v9 = 0;
                            break;
                        }
                        v9 = v10;
                    }
                    v8 = v9;
                }
                v11 = *(uint32_u *)(a1->f0x88_64 + (v8 << 2));
                if (a1->f0x130_32 >= v11) goto L_b18;
                sub_145c6c5a0(local_d0, v11);
                v12 = a1->f0x134_32;
                if (v12 == 0) goto L_b18;
                v5 = (uint64_t)v12 * 304;
                v6 = (void *)a1->f0x138_64;
            }
            v13 = v5 + (uint64_t)v6;
            do {
                *(uint64_u *)(v6 + 272) = 8;
                *(uint64_u *)(v6 + 200) = 8;
                *(uint64_u *)(v6 + 176) = 8;
                *(uint64_u *)(v6 + 104) = 8;
                v6 = v6 + 304;
            } while ((uint64_t)v6 != v13);
        L_b18:
            a1->f0x134_32 = 0;
            v14 = *(uint32_u *)&g_14856269c;
            if (v14 == 0) {
                return;
            }
            v15 = *(ptr_u *)&g_1485626a0;
            v16 = v1 * v1;
            v17 = v15 + (uint64_t)v14 * 24;
            v18 = 0;
            do {
                v19 = v15 + 8;
                for (;;) {
                    v20 = *(ptr_u *)v19;
                    sub_144f2b0e0(&local_b8);
                    v21 = v20 + 16;
                    v22 = *(uint128_t *)v21;
                    v23 = v20 + 32;
                    v24 = *(uint128_t *)v23;
                    v25 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v22, v24), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v24, v22), local_b8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v16) goto continue_141eb74f0;
                    v28 = *(ptr_u *)v19;
                    if (v28 != NULL) break;
                continue_141eb74f0:
                    if ((uint64_t)v19 + 16 == (uint64_t)v17) {
                        return;
                    }
                    v19 = v19 + 24;
                }
                v29 = *(ptr_u *)v28;
                v30 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
                v31 = *(uint32_u *)(g_14840d850 + v30);
                if (v31 == 0) {
                    r15 = 0;
                } else {
                    v32 = v31 - 1;
                    v33 = *(ptr_u *)(g_14840d858 + v30);
                    v34 = (((uint64_t)v29 >> 33) ^ (uint64_t)v29) * 0xff51afd7ed558ccd;
                    v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
                    v36 = (v35 >> 33) ^ v35;
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & v32;
                        v40 = v33 + (uint64_t)v39 * 1936;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = v40 + 16;
                            v44 = (uint16_t)v42;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint64_u *)(v43 + (uint64_t)v45 * 120) != (uint64_t)v29) goto continue_141eb7872;
                                v46 = (v39 << 4) | v45;
                                if (v46 == -1) {
                                    r15 = 0;
                                    goto L_b33;
                                }
                                v47 = (uint64_t)(v45 & 0xf) * 120 + ((uint64_t)v33 + (uint64_t)(v46 >> 4) * 1936);
                                if (*(uint32_u *)(v47 + 76) == 0) {
                                    r15 = 0;
                                    goto L_b33;
                                }
                                r15 = (r15 & 0xffffffffffffff00) | (uint8_t)((*(uint64_u *)(v47 + 56) | *(uint64_u *)(v47 + 48)) != 0);
                                goto L_b33;
                            continue_141eb7872:
                                v48 = (v44 - 1) & v44;
                                v44 = v48;
                            } while (v44 != 0);
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v38 = v39 + 1;
                    }
                    r15 = 0;
                }
            L_b33:
                if ((uint32_t)v18 == *(uint32_u *)local_d0) {
                    sub_145c6c5a0(local_d0, ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18);
                    v18 = a1->f0x134_32;
                }
                v49 = (void *)a1->f0x138_64;
                a1->f0x134_32 = v18 + 1;
                v50 = v49 + (uint64_t)(uint32_t)v18 * 304;
                *(uint64_u *)v50 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v50 + 8) = 0x7f7fffff7f7fffff;
                v51 = v50 + 16;
                *(uint64_u *)v51 = 0xff7fffffff7fffff;
                *(uint64_u *)(v51 + 8) = 0xff7fffffff7fffff;
                v52 = v50 + 32;
                *(v256_u *)v52 = v256(0, 0, 0, 0);
                v53 = v50 + 64;
                *(v256_u *)v53 = v256(0, 0, 0, 0);
                v54 = v50 + 96;
                *(uint64_u *)v54 = 0;
                v55 = v50 + 104;
                *(uint64_u *)v55 = 8;
                *(uint64_u *)(v50 + 176) = 8;
                *(uint64_u *)(v50 + 200) = 8;
                *(uint64_u *)(v50 + 272) = 8;
                *(uint128_t *)v50 = *(uint128_t *)v21;
                *(uint128_t *)v51 = *(uint128_t *)v23;
                *(ptr_u *)v54 = v29;
                v56 = *(ptr_u *)v19;
                v57 = *(v256_u *)(v56 + 80);
                *(v256_u *)v52 = *(v256_u *)(v56 + 48);
                *(v256_u *)v53 = v57;
                v58 = v50 + 48;
                v59 = *(uint128_t *)v58;
                v60 = *(uint128_t *)v52;
                v61 = *(uint128_t *)v53;
                v62 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
                v63 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
                v64 = v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v65 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
                v66 = v_shuffle32x4(v62, v63, 2, 6, 3, 7);
                *(uint128_t *)v52 = v65;
                *(uint128_t *)v58 = v66;
                *(uint128_t *)v53 = v64;
                v67 = v50 + 80;
                v68 = *(uint32_u *)v67;
                v69 = *(uint32_u *)(v50 + 84);
                v70 = *(uint32_u *)(v50 + 88);
                *(uint128_t *)v67 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v66, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v65))));
                if ((uint8_t)r15 == 0) {
                    v71 = v29->f0x28_16;
                    if (v71 != 0) {
                        v72 = (struct s_141eb72d0_34 *)v29->f0x20_64;
                        v73 = ((uint32_t)v71 << 7) + (uint64_t)v72;
                        for (;;) {
                            v74 = v72->f0x48_16;
                            v75 = v72->f0x58_16;
                            local_c8 = sub_144e333d0(((uint64_t)v74 << 2) + ((uint64_t)v74 << 3), 4, 1, 1);
                            local_c0 = v75;
                            v76 = (v75 << 1) + (v75 << 2);
                            v77 = (void *)sub_144e333d0(v76, 4, 1, 1);
                            if (v74 != 0) {
                                v78 = (void *)v72->f0x40_64;
                                v79 = (uint32_t)v74 << 4;
                                v80 = 0;
                                v81 = (void *)(local_c8 + 8);
                                do {
                                    v82 = v78 + v80;
                                    v83 = *(uint32_u *)(v82 + 8);
                                    v80 = v80 + 16;
                                    *(uint64_u *)(v81 - 8) = *(uint64_u *)v82;
                                    *(uint32_u *)v81 = v83;
                                    v81 = v81 + 12;
                                } while (v79 != v80);
                            }
                            memcpy(v77, v72->f0x50_64, v76);
                            v84 = v50 + 108;
                            v85 = *(uint32_u *)v84;
                            v86 = local_c8;
                            v87 = v85 + 1;
                            *(uint32_u *)v84 = v87;
                            *(uint64_u *)(v50 + ((uint64_t)v85 << 3) + 112) = v86;
                            v88 = v50 + 180;
                            v89 = *(uint32_u *)v88;
                            *(uint32_u *)v88 = v89 + 1;
                            *(uint16_u *)(v50 + ((uint64_t)v89 << 1) + 184) = v74;
                            v90 = v50 + 204;
                            v91 = *(uint32_u *)v90;
                            *(uint32_u *)v90 = v91 + 1;
                            *(ptr_u *)(v50 + ((uint64_t)v91 << 3) + 208) = v77;
                            v92 = v50 + 276;
                            v93 = *(uint32_u *)v92;
                            *(uint32_u *)v92 = v93 + 1;
                            *(uint16_u *)(v50 + ((uint64_t)v93 << 1) + 280) = local_c0;
                            if (v87 == *(uint32_u *)v55) {
                                r15 = v74;
                                break;
                            }
                            v72 = (void *)v72 + 128;
                            if ((uint64_t)v72 == v73) {
                                r15 = v74;
                                break;
                            }
                        }
                    }
                }
                v94 = a1->f0x134_32;
                if (v94 == a1->f0x130_32) {
                    return;
                }
                v15 = v19 + 16;
                v18 = v94;
            } while (v15 != v17);
            return;
        }
    }
    v95 = a1->f0x134_32;
    if (v95 == 0) {
        return;
    }
    v96 = (void *)a1->f0x138_64;
    v97 = (uint64_t)v95 * 304;
    v98 = 0;
    do {
        v99 = v96 + v98;
        *(uint64_u *)(v99 + 272) = 8;
        *(uint64_u *)(v99 + 200) = 8;
        *(uint64_u *)(v99 + 176) = 8;
        *(uint64_u *)(v99 + 104) = 8;
        v98 = v98 + 304;
    } while (v97 != v98);
    a1->f0x134_32 = 0;
    if (v96 != NULL) {
        sub_144d9c130(v96);
    }
    a1->f0x138_64 = 0;
    a1->f0x130_32 = 0;
    return;
}
