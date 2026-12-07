#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145577be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/stats/stats_141d96ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

void sub_145577be0(struct s_145577be0_0 *a1)
{
    uint32_t v1, v4, v5, v31, v33, v37, v38, v39, v42, v43, v48, v49;
    uint64_t v2, v34, v35, v40;
    struct s_145577be0_32 *v3;
    void *v6, *v8, *v26, *v27, *v29, *v44, *v45, *v66, *v73, *v74, *v75;
    v256_t v7, v28, v72, v116;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70, v71,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115;
    int64_t v30;
    struct s_145577be0_35 *v32;
    struct s_145577be0_36 *v36;
    struct s_145577be0_37 *v41;
    uint8_t v46;
    struct s_145577be0_38 *v47;
    struct s_145577be0_34 *v67;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(v256_u *)&a1->f0x20_32;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    *(v256_u *)local_e8 = *(v256_u *)&a1->f0x40_32;
    *(v256_u *)local_108 = v7;
    if ((int32_t)a1->f0xf0_32 < 0) {
        if (((uint32_t)28 >> (*(uint32_u *)(v8 + 48) & 0x1f)) & 1) {
            v9 = *(uint128_t *)(v8 + 96);
            v10 = *(uint128_t *)(v8 + 112);
            v11 = *(uint128_t *)(v8 + 64);
            v12 = *(uint128_t *)(v8 + 80);
            v13 = a1->f0xa4_32;
            v14 = a1->f0xa8_32;
            v15 = a1->f0xb8_32;
            v16 = a1->f0xc8_32;
            v17 = a1->f0xd8_32;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = a1->f0xa0_32;
            v20 = a1->f0xb0_32;
            v21 = a1->f0xb4_32;
            v22 = a1->f0xc0_32;
            v23 = a1->f0xc4_32;
            v24 = a1->f0xd0_32;
            v25 = a1->f0xd4_32;
            *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11)));
            *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v11)));
            *(uint128_t *)&a1->f0x40_32 = v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v11)));
            *(uint128_t *)((void *)a1 + 80) = v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v10))));
        } else {
            v26 = (void *)a1->f0x210_64;
            if (v26 == NULL) goto L_145577e2a;
            v27 = *(ptr_u *)v26;
            if (v27 == NULL) goto L_145577e2a;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)&a1->f0xd0_32)) & 7) == 0) {
                sub_14261f5d0(v27, (void *)a1 + 160);
                v26 = (void *)a1->f0x210_64;
            }
            v28 = *(v256_u *)&a1->f0xa0_32;
            *(v256_u *)&a1->f0x40_32 = *(v256_u *)&a1->f0xc0_32;
            *(v256_u *)&a1->f0x20_32 = v28;
            v29 = *(ptr_u *)v26;
            if (v29 != NULL) {
                sub_14261f750(v29, (void *)a1 + 32);
            }
        }
    } else {
        v30 = sub_140c8fd10();
        if ((int32_t)v30 > 0) {
            v31 = 0;
            for (;;) {
                v32 = (struct s_145577be0_35 *)sub_141d96ee0(v31);
                v33 = v32->f0x0_32;
                v34 = (uint64_t)v33 & 0x1ffff;
                if (v34 == 0x1ffff) {
                    v35 = 0;
                } else {
                    v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                    if (v36 == NULL) {
                        v35 = 0;
                    } else {
                        v37 = *(uint32_u *)(v36->f0x28_64 + (v34 << 2));
                        v38 = v36->f0x30_32;
                        v35 = (((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v38) ^ v38)) != 0 ? 0 : v36->f0x8_32 * (uint32_t)v34 + v36->f0x0_64;
                    }
                }
                if (v35 == (uint64_t)v8) {
                    v39 = v32->f0x4_32;
                    v40 = (uint64_t)v39 & 0x1ffff;
                    if (v40 != 0x1ffff) {
                        v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                        if (v41 != NULL) {
                            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                            if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                                v43 = v41->f0x30_32;
                                if ((v42 & v43) == v43) {
                                    v44 = (void *)v41->f0x0_64;
                                    if (v44 != NULL) {
                                        v45 = v44 + (uint32_t)v40 * v41->f0x8_32;
                                        v46 = *(uint8_t *)(v45 + 48);
                                        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
                                        v48 = (uint32_t)(((uint64_t)v45 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                                        a1->f0x18_32 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                v49 = v31 + 1;
                if ((uint32_t)v30 == v49) break;
                v31 = v49;
                v30 = (uint32_t)v30;
            }
        }
        sub_145025b00(local_c8, v8, a1->f0xf0_32, 0, 0, 1);
        v50 = *(uint128_t *)local_c8;
        v51 = a1->f0xa0_32;
        v52 = *(uint128_t *)&local_c8[16];
        v53 = a1->f0xa4_32;
        v54 = *(uint128_t *)&local_c8[32];
        v55 = a1->f0xa8_32;
        v56 = a1->f0xc4_32;
        v57 = a1->f0xc8_32;
        v58 = a1->f0xd0_32;
        v59 = a1->f0xb8_32;
        v60 = v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
        v61 = a1->f0xb0_32;
        v62 = a1->f0xb4_32;
        v63 = a1->f0xc0_32;
        v64 = a1->f0xd8_32;
        v65 = a1->f0xd4_32;
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x40_32 = v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a1 + 80) = v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v60));
        v66 = *(ptr_u *)(a1->f0x8_64 + 80);
        if (v66 != NULL) {
            v67 = *(ptr_u *)*(uint64_u *)v66;
            if (v67 != NULL && (v67->f0x31_8 & 1) != 0) {
                sub_143366cd0(a1);
            }
        }
    }
    v68 = a1->f0xe4_32;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = v_fmul32x4(v69, *(uint128_u *)&a1->f0x40_32);
    v71 = v_fmul32x4(v69, *(uint128_u *)&a1->f0x30_32);
    *(uint128_t *)&a1->f0x20_32 = v_fmul32x4(v69, *(uint128_u *)&a1->f0x20_32);
    *(uint128_t *)&a1->f0x30_32 = v71;
    *(uint128_t *)&a1->f0x40_32 = v70;
L_145577e2a:
    v72 = *(v256_u *)local_108;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)local_e8;
    *(v256_u *)((void *)a1 + 96) = v72;
    if ((int32_t)a1->f0x158_32 >= 0 && (int32_t)a1->f0x15c_32 >= 0 && a1->f0x164_8 == 1) {
        v73 = (void *)a1 + 448;
        *(v256_u *)((void *)a1 + 496) = *(v256_u *)v73;
        v74 = (void *)a1 + 432;
        *(v256_u *)((void *)a1 + 480) = *(v256_u *)v74;
        v75 = (void *)a1 + 360;
        *(v256_u *)((void *)a1 + 396) = *(v256_u *)v75;
        a1->f0x1ac_32 = a1->f0x188_32;
        v76 = *(uint128_t *)(v8 + 80);
        v77 = *(uint128_t *)(v8 + 96);
        v78 = *(uint128_t *)(v8 + 112);
        v79 = v_fadd32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v76, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_fmul32x4(v79, v77);
        v82 = v_fmul32x4(v79, v76);
        v83 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v78);
        v84 = v_fmul32x4(v79, *(uint128_u *)(v8 + 64));
        v85 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
        v86 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
        *(uint128_t *)v74 = v_shuffle32x4(v_shuffle32x4(v84, v82, 0, 4, 1, 5), insert128(v83, (uint64_t)v81, 64, 64), 0, 1, 6, 4);
        v87 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
        v88 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
        *(v256_u *)v73 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v84, v82, 2, 6, 3, 7), v_shuffle32x4(v82, v84, 5, 1, -1, -1)), concat256_128(v81, v_shuffle32x4(v81, v83, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), concat256_128(v_shuffle32x4(v83, v83, 0, 0, 2, 2), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 3, 4, 5, 6, 15);
        v89 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
        v90 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
        v91 = v_fmuladd32x4(v_fneg32x4(v88), v90, v_fmul32x4(v89, v87));
        v92 = v_fmuladd32x4(v_fneg32x4(v89), v86, v_fmul32x4(v85, v90));
        v93 = v_fmuladd32x4(v_fneg32x4(v85), v87, v_fmul32x4(v88, v86));
        v94 = a1->f0x44_32;
        v95 = a1->f0x48_32;
        v96 = v_shuffle32x4(v_fmul32x4(v91, v81), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rcpps(v98);
        v100 = v_shuffle32x4(v93, v91, 0, 4, 1, 5);
        v101 = a1->f0x38_32;
        v102 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99);
        v103 = v_shuffle32x4(v92, 0, 0, 4, 1, 5);
        v104 = a1->f0x24_32;
        v105 = a1->f0x28_32;
        v106 = v_fmul32x4(v102, v_shuffle32x4(v100, v103, 0, 4, 1, 5));
        v107 = v_fmul32x4(v102, v_shuffle32x4(v100, v103, 2, 6, 3, 7));
        v108 = v_fmul32x4(v102, v_shuffle32x4(v_shuffle32x4(v93, v91, 2, 6, 3, 7), v_shuffle32x4(v92, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v109 = a1->f0x20_32;
        v110 = a1->f0x30_32;
        v111 = v_fmuladd32x4(v108, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v106)));
        v112 = a1->f0x34_32;
        v113 = a1->f0x40_32;
        v114 = v_fmuladd32x4(v108, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v106)));
        v115 = v_fmuladd32x4(v108, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v106, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
        v116 = zext256_64((uint64_t)v115);
        *(v256_u *)v75 = v_shuffle32x8(concat256_128(v_shuffle32x4(v114, v_shuffle64x2(v111, v114, 1, 3), 1, 1, 4, 6), v_shuffle32x4(insert128(v114, (uint64_t)v111, 64, 64), v111, 2, 0, 6, 5)), v_shuffle64x4(v116, v116, 0, 0, 0, 0), 0, 1, 10, 3, 4, 13, 6, 7);
        a1->f0x188_32 = (uint32_t)(v115 >> 64);
    }
    return;
}
