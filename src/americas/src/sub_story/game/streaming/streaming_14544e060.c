#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544e060.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

uint64_t sub_14544e060(uint64_t a1, struct s_14544e060_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14544e060_32 *v1;
    void *v2, *v5, *v6, *v22, *v28, *v65, *v99;
    int32_t v3, v59, v96, v104, v105;
    uint64_t v4, v8, v9, v16, v23, v100;
    uint128_t v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v102;
    uint32_t v15, v60, v97;
    struct s_14544e060_33 *v98;
    int64_t v101, v103;
    uint8_t local_1a8[64];
    uint8_t local_168[192];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14544e060_32 *)a5;
    v2 = (void *)a6;
    *(uint64_u *)&local_1a8[48] = a1;
    v3 = v1->f0x80_32;
    *(uint32_u *)v2 = v3;
    *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    if (v3 < 1) {
        v4 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    } else {
        memcpy(local_168, v1, (int64_t)v3 << 4);
        v4 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
        if (v3 > 11) goto L_b32;
    }
    v5 = (void *)(v4 + 1376);
    v6 = v5;
    v7 = *(uint128_t *)a3;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint128_t *)v6;
        v11 = *(uint32_u *)(v6 + 12);
        v12 = v_shuffle32x4(v_fmul32x4(v7, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        if ((v_fcmp_uge32x4(0, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v_fcmp_uge32x4(*(uint128_t *)a4, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v15 = v8 + 1;
            *(uint32_u *)v2 = v15;
            *(uint128_t *)(local_1a8 + ((int64_t)(int32_t)v8 << 4) + 64) = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = v15;
            v7 = *(uint128_t *)a3;
        }
        if (v9 > 3) break;
        v6 = v6 + 16;
        v9 = v9 + 1;
    } while ((int32_t)v8 < 12);
    if ((int32_t)v8 <= 11) {
        *(ptr_u *)&local_1a8[56] = a2;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v5 + 12);
            v18 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)v5), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
            if ((v_fcmp_uge32x4(0, v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v21 = *(uint128_t *)a4;
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v21, v20)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v22 = (void *)a6;
                    local_98 = *(uint128_t *)a3;
                    local_a8 = v21;
                    sub_140a1dce0(&local_98, &local_a8, (uint32_t)v16, local_168, v22);
                    v8 = *(uint32_u *)v22;
                    v7 = *(uint128_t *)a3;
                }
            }
            if (v16 > 2) break;
            v5 = v5 + 16;
            v16 = v16 + 1;
        } while ((int32_t)v8 < 12);
        if ((int32_t)v8 < 1) {
            v2 = (void *)a6;
            v1 = (struct s_14544e060_32 *)a5;
            v23 = 0;
            goto L_b20;
        }
        v1 = (struct s_14544e060_32 *)a5;
        v2 = (void *)a6;
        if ((uint32_t)v8 < 5) {
            v24 = *(uint128_t *)local_168;
            v25 = *(uint128_t *)&local_168[32];
            v26 = *(uint128_t *)&local_168[16];
            v27 = *(uint128_t *)&local_168[48];
            v28 = *(ptr_u *)&local_1a8[48];
            v29 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v26, v27, 2, 6, 3, 7);
            v32 = v_shuffle32x4(v24, v25, 2, 6, 3, 7);
            *(uint128_t *)v28 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
            *(uint128_t *)(v28 + 16) = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
            *(uint128_t *)(v28 + 32) = v_shuffle32x4(v32, v31, 0, 4, 1, 5);
            *(uint128_t *)(v28 + 48) = v_shuffle32x4(v32, v31, 2, 6, 3, 7);
            v23 = 0x400000000;
            goto L_b20;
        }
        a2 = *(ptr_u *)&local_1a8[56];
        if ((uint32_t)v8 <= 8) {
            v33 = *(uint128_t *)local_168;
            v34 = *(uint128_t *)&local_168[32];
            v35 = *(uint128_t *)&local_168[16];
            v36 = *(uint128_t *)&local_168[48];
            v37 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v35, v36, 2, 6, 3, 7);
            v40 = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
            v41 = v_shuffle32x4(v40, v39, 2, 6, 3, 7);
            v42 = v_shuffle32x4(v40, v39, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
            v44 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
            *(uint128_t *)a2 = v43;
            *(uint128_t *)((void *)a2 + 16) = v44;
            *(uint128_t *)((void *)a2 + 32) = v42;
            *(uint128_t *)((void *)a2 + 48) = v41;
            v45 = *(uint128_t *)&local_168[64];
            v46 = *(uint128_t *)&local_168[96];
            v47 = *(uint128_t *)&local_168[80];
            v48 = *(uint128_t *)&local_168[112];
            v49 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
            v50 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
            v51 = v_shuffle32x4(v47, v48, 2, 6, 3, 7);
            v52 = v_shuffle32x4(v45, v46, 2, 6, 3, 7);
            v53 = v_shuffle32x4(v52, v51, 2, 6, 3, 7);
            v54 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
            v55 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
            v56 = v_shuffle32x4(v49, v50, 2, 6, 3, 7);
            *(uint128_t *)((void *)a2 + 64) = v55;
            *(uint128_t *)((void *)a2 + 80) = v56;
            *(uint128_t *)((void *)a2 + 96) = v54;
            *(uint128_t *)((void *)a2 + 112) = v53;
            v57 = v_umax32x4(~(v_fcmp_oeq32x4(0, v43) & v_fcmp_oeq32x4(0, v44) & (v_fcmp_oeq32x4(0, v41) & v_fcmp_oeq32x4(0, v42))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(0, v55) & v_fcmp_oeq32x4(0, v56) & (v_fcmp_oeq32x4(0, v53) & v_fcmp_oeq32x4(0, v54))) & u128(0x800000007, 0x600000005));
            v58 = v_smax32x4(v57, v_shuffle32x4(v57, v57, 2, 3, 2, 3));
            v59 = v_smax32x4(v58, v_shuffle32x4(v58, v58, 1, 1, 1, 1));
            v60 = v59 < 8 ? v59 : 8;
            v23 = 0x800000000;
            a2->f0x80_32 = v60;
            goto L_b20;
        }
    }
L_b32:
    v61 = *(uint128_t *)local_168;
    v62 = *(uint128_t *)&local_168[32];
    v63 = *(uint128_t *)&local_168[16];
    v64 = *(uint128_t *)&local_168[48];
    v65 = *(ptr_u *)&local_1a8[48];
    v66 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v63, v64, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v63, v64, 2, 6, 3, 7);
    v69 = v_shuffle32x4(v61, v62, 2, 6, 3, 7);
    *(uint128_t *)v65 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
    *(uint128_t *)(v65 + 16) = v_shuffle32x4(v66, v67, 2, 6, 3, 7);
    *(uint128_t *)(v65 + 32) = v_shuffle32x4(v69, v68, 0, 4, 1, 5);
    *(uint128_t *)(v65 + 48) = v_shuffle32x4(v69, v68, 2, 6, 3, 7);
    v70 = *(uint128_t *)&local_168[64];
    v71 = *(uint128_t *)&local_168[96];
    v72 = *(uint128_t *)&local_168[80];
    v73 = *(uint128_t *)&local_168[112];
    v74 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
    v75 = v_shuffle32x4(v72, v73, 0, 4, 1, 5);
    v76 = v_shuffle32x4(v72, v73, 2, 6, 3, 7);
    v77 = v_shuffle32x4(v70, v71, 2, 6, 3, 7);
    v78 = v_shuffle32x4(v77, v76, 2, 6, 3, 7);
    v79 = v_shuffle32x4(v77, v76, 0, 4, 1, 5);
    v80 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
    v81 = v_shuffle32x4(v74, v75, 2, 6, 3, 7);
    *(uint128_t *)a2 = v80;
    *(uint128_t *)((void *)a2 + 16) = v81;
    *(uint128_t *)((void *)a2 + 32) = v79;
    *(uint128_t *)((void *)a2 + 48) = v78;
    v82 = *(uint128_t *)&local_168[128];
    v83 = *(uint128_t *)&local_168[160];
    v84 = *(uint128_t *)&local_168[144];
    v85 = *(uint128_t *)&local_168[176];
    v86 = v_shuffle32x4(v82, v83, 0, 4, 1, 5);
    v87 = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
    v88 = v_shuffle32x4(v84, v85, 2, 6, 3, 7);
    v89 = v_shuffle32x4(v82, v83, 2, 6, 3, 7);
    v90 = v_shuffle32x4(v89, v88, 2, 6, 3, 7);
    v91 = v_shuffle32x4(v89, v88, 0, 4, 1, 5);
    v92 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
    v93 = v_shuffle32x4(v86, v87, 2, 6, 3, 7);
    *(uint128_t *)((void *)a2 + 64) = v92;
    *(uint128_t *)((void *)a2 + 80) = v93;
    *(uint128_t *)((void *)a2 + 96) = v91;
    *(uint128_t *)((void *)a2 + 112) = v90;
    v94 = v_umax32x4(~(v_fcmp_oeq32x4(0, v80) & v_fcmp_oeq32x4(0, v81) & (v_fcmp_oeq32x4(0, v78) & v_fcmp_oeq32x4(0, v79))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(0, v92) & v_fcmp_oeq32x4(0, v93) & (v_fcmp_oeq32x4(0, v90) & v_fcmp_oeq32x4(0, v91))) & u128(0x800000007, 0x600000005));
    v95 = v_smax32x4(v94, v_shuffle32x4(v94, v94, 2, 3, 2, 3));
    v96 = v_smax32x4(v95, v_shuffle32x4(v95, v95, 1, 1, 1, 1));
    v97 = v96 < 8 ? v96 : 8;
    v23 = 0xc00000000;
    a2->f0x80_32 = v97;
L_b20:
    if (*(int32_u *)v2 < 1) {
        return v23;
    }
    v98 = (struct s_14544e060_33 *)a7;
    v99 = (void *)v98 + 208;
    v100 = (uint64_t)local_168;
    v101 = 0;
    do {
        v102 = *(uint128_t *)v100;
        v103 = (int32_t)v1->f0x80_32;
        v104 = v98->f0x190_32;
        if (v104 != 12) {
            v98->f0x190_32 = v104 + 1;
            *(uint128_t *)(v99 + ((int64_t)v104 << 4)) = v102;
        }
        if (v101 >= v103) goto continue_14544e428;
        v105 = v98->f0xc0_32;
        if (v105 != 12) {
            v98->f0xc0_32 = v105 + 1;
            *(uint128_t *)((void *)v98 + ((int64_t)v105 << 4)) = v102;
        }
    continue_14544e428:
        v101 = v101 + 1;
        v100 = v100 + 16;
    } while (v101 < *(int32_u *)v2);
    return v23;
}
