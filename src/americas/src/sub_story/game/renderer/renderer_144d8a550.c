#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d8a550.h"

uint128_t sub_144d8a550(struct s_144d8a550_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v15;
    uint128_t v2, v4, v6, v8, v12, v13, v14, v16, v20, v21, v22, v23, v25, v30, v73, v74, v75, v78, v79,
        v82, v83, v89;
    v256_t v10, v17, v18, v19, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v76, v77, v80, v81, v84, v85,
        v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;

    v1 = (void *)a1 + 224;
    v2 = *(uint128_u *)v1;
    v3 = (void *)a1 + 192;
    v4 = *(uint128_u *)v3;
    v5 = (void *)a1 + 128;
    v6 = *(uint128_u *)v5;
    v7 = (void *)a1 + 160;
    v8 = *(uint128_u *)v7;
    v9 = (void *)a1 + 64;
    v10 = *(v256_u *)v9;
    v11 = (void *)a1 + 96;
    v12 = *(uint128_u *)v11;
    v13 = *(uint128_u *)v9;
    v14 = *(uint128_u *)a1;
    v15 = (void *)a1 + 32;
    v16 = *(uint128_u *)v15;
    v17 = *(v256_u *)v11;
    v18 = *(v256_u *)v15;
    v19 = *(v256_u *)a1;
    v20 = (uint32_t)v2;
    v21 = (uint32_t)v4;
    v22 = (uint32_t)v13;
    v23 = (uint32_t)v12;
    v24 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v6, v8, 0, 4, 1, 5), trunc128_256(v10)), concat256_128(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0, 4, 1, 5), trunc128_256(v10)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(v14, v16, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v25 = v_shuffle32x4(v14, v16, 2, 6, 3, 7);
    v26 = v_shuffle32x8(v10, v17, 0, 8, 1, 9, 4, 12, 5, 13);
    v27 = v_shuffle32x8(v10, v17, 2, 10, 3, 11, 6, 14, 7, 15);
    v28 = *(v256_u *)v1;
    v29 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 1, 1), v8, 0, 5, 2, 3), trunc128_256(v10)), concat256_128(v_shuffle32x4(v4, v2, 0, 4, 1, 5), trunc128_256(v10)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 1, 1), v16, 0, 5, 2, 3), v_shuffle32x4(v13, v12, 0, 4, 1, 5), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v30 = v_shuffle32x4(v6, v8, 2, 6, 3, 7);
    v31 = *(v256_u *)v5;
    v32 = zext256_32(a1->f0x94_32);
    v33 = *(v256_u *)v3;
    v34 = v_shuffle32x8(v_shuffle32x8(concat256_128(v30, trunc128_256(v10)), concat256_128(v_shuffle32x4(v4, v_shuffle32x4(v2, v2, 2, 2, 2, 2), 0, 1, 2, 7), trunc128_256(v10)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(v25, v_shuffle32x4(v13, v_shuffle32x4(v12, v12, 2, 2, 2, 2), 0, 1, 2, 7), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v35 = *(v256_u *)v7;
    v36 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v30, v30, 2, 3, 2, 3), trunc128_256(v10)), concat256_128(v_shuffle32x4(v4, v2, 2, 6, 3, 7), trunc128_256(v10)), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle64x2(v25, v_shuffle32x4(v13, v12, 2, 6, 3, 7), 1, 3)), 8, 9, 10, 11, 4, 5, 6, 7);
    v37 = v_shuffle32x8(v33, v28, 0, 8, 1, 9, 4, 12, 5, 13);
    v38 = v_shuffle32x8(v_shuffle64x4(v_shuffle32x8(v31, v35, 0, 8, 1, 9, 4, 12, 5, 13), v37, 0, 4, 2, 6), zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v19, v18, 0, 8, 1, 9, 4, 12, 5, 13), 128), trunc128_256(v_shuffle64x4(v26, v26, 2, 2, 2, 2)), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v39 = v_shuffle32x8(v19, v18, 2, 10, 3, 11, 6, 14, 7, 15);
    v40 = zext256_32(a1->f0xf8_32);
    v41 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0), v35, 0, 1, 2, 3, 4, 13, 6, 7), v37, 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v_shuffle32x8(v19, v19, 1, 1, 1, 1, 5, 5, 5, 5), v18, 0, 9, 2, 3, 4, 13, 6, 7), 128), extract128_256(v26, 128), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v42 = v_shuffle32x8(v31, v35, 2, 10, 3, 11, 6, 14, 7, 15);
    v43 = v_add32x8(v41, v34);
    v44 = v_shuffle32x8(v_shuffle32x8(v42, v_shuffle32x8(v33, v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v_shuffle64x4(v27, v27, 2, 2, 2, 2)), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v45 = zext256_32(a1->f0xdc_32);
    v46 = v_sub32x8(v34, v41);
    v47 = v_shuffle32x8(v_shuffle64x4(v42, v_shuffle32x8(v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0), v28, 2, 10, 3, 11, 6, 14, 7, 15), 1, 5, 3, 7), zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v39, v39, 2, 3, 2, 3, 6, 7, 6, 7), 128), extract128_256(v27, 128), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7);
    v48 = v_add32x8(v47, v24);
    v49 = v_sub32x8(v24, v47);
    v50 = v_add32x8(v44, v29);
    v51 = v_sub32x8(v29, v44);
    v52 = v_add32x8(v38, v36);
    v53 = v_add32x8(v52, v48);
    v54 = v_sub32x8(v48, v52);
    v55 = v_add32x8(v43, v50);
    v56 = v_add32x8(v53, v55);
    v57 = v_sub32x8(v53, v55);
    v58 = v_ashr32x8(v_mul32x8(v_add32x8(v_sub32x8(v50, v43), v54), v256(0xb5000000b5, 0xb5000000b5, 0xb5000000b5, 0xb5000000b5)), 8);
    v59 = v_add32x8(v58, v54);
    v60 = v_sub32x8(v54, v58);
    v61 = v_add32x8(v_sub32x8(v36, v38), v46);
    v62 = v_add32x8(v51, v49);
    v63 = v_ashr32x8(v_mul32x8(v_add32x8(v46, v51), v256(0xb5000000b5, 0xb5000000b5, 0xb5000000b5, 0xb5000000b5)), 8);
    v64 = v_ashr32x8(v_mul32x8(v_sub32x8(v61, v62), v256(0x6200000062, 0x6200000062, 0x6200000062, 0x6200000062)), 8);
    v65 = v_add32x8(v64, v_ashr32x8(v_mul32x8(v61, v256(0x8b0000008b, 0x8b0000008b, 0x8b0000008b, 0x8b0000008b)), 8));
    v66 = v_add32x8(v64, v_ashr32x8(v_mul32x8(v62, v256(0x14e0000014e, 0x14e0000014e, 0x14e0000014e, 0x14e0000014e)), 8));
    v67 = v_add32x8(v63, v49);
    v68 = v_sub32x8(v49, v63);
    v69 = v_sub32x8(v68, v65);
    v70 = v_add32x8(v65, v68);
    v71 = v_add32x8(v67, v66);
    v72 = v_sub32x8(v67, v66);
    v73 = trunc32_256(v59);
    v74 = trunc32_256(v69);
    v75 = trunc32_256(v72);
    v76 = v_shuffle32x8(v59, v69, 0, 8, 1, 9, 4, 12, 5, 13);
    v77 = v_shuffle32x8(v59, v69, 2, 10, 3, 11, 6, 14, 7, 15);
    v78 = trunc32_256(v60);
    v79 = v_shuffle32x4(v_shuffle32x4(trunc128_256(v56), trunc128_256(v71), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 0, 0, 0, 0), 0, 4, 1, 5), 0, 1, 6, 7);
    v80 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(trunc128_256(v57), trunc128_256(v70), 0, 4, 1, 5), v79), concat256_128(v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 0, 0, 0, 0), 0, 4, 1, 5), v79), 0, 1, 2, 3, 4, 5, 14, 15), zext256_128(v79), 8, 9, 10, 11, 4, 5, 6, 7);
    v81 = v_shuffle32x8(v56, v71, 2, 10, 3, 11, 6, 14, 7, 15);
    v82 = v_shuffle32x4(trunc128_256(v56), trunc128_256(v71), 2, 6, 3, 7);
    v83 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(trunc128_256(v56), trunc128_256(v56), 1, 1, 1, 1), trunc128_256(v71), 0, 5, 2, 3), v_shuffle32x4(trunc128_256(v59), trunc128_256(v69), 0, 4, 1, 5), 0, 1, 6, 7);
    v84 = v_shuffle32x8(zext256_128(v83), concat256_128(v_shuffle32x4(trunc128_256(v57), trunc128_256(v57), 1, 1, 1, 1), v83), 0, 1, 2, 3, 12, 13, 14, 15);
    v85 = zext256_64(trunc64_256(v72));
    v86 = v_shuffle32x8(v_shuffle32x8(v84, concat256_128(v_shuffle32x4(trunc128_256(v70), trunc128_256(v60), -1, 1, 5, -1), trunc128_256(v84)), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle64x4(v85, v85, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v87 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v81, 128), trunc128_256(v_shuffle64x4(v77, v77, 2, 2, 2, 2)), 0, 1, 6, 7)), v_shuffle32x8(v57, v57, 2, 3, 2, 3, 6, 7, 6, 7), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v70, v60, 2, 2, 10, 10, 6, 6, 14, 14), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v72, v72, 2, 2, 2, 2, 6, 6, 6, 6), 0, 1, 2, 3, 4, 5, 6, 15);
    v88 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v82, v_shuffle32x4(trunc128_256(v59), v_shuffle32x4(trunc128_256(v69), trunc128_256(v69), 2, 2, 2, 2), 0, 1, 2, 7), 0, 1, 6, 7)), v_shuffle64x4(v57, v57, 1, 1, 1, 1), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(trunc128_256(v60), trunc128_256(v70), -1, 6, 2, -1), trunc128_256(v87)), 0, 1, 2, 3, 4, 13, 14, 7), concat256_128(v_shuffle32x4(trunc128_256(v72), trunc128_256(v72), 2, 2, 2, 2), trunc128_256(v87)), 0, 1, 2, 3, 4, 5, 6, 15);
    v89 = v_shuffle64x2(v82, v_shuffle32x4(trunc128_256(v59), trunc128_256(v69), 2, 6, 3, 7), 1, 3);
    v90 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v81, v81, 2, 3, 2, 3, 6, 7, 6, 7), 128), extract128_256(v77, 128), 0, 1, 6, 7)), v_shuffle32x8(v57, v57, 3, 3, 3, 3, 7, 7, 7, 7), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v70, v60, 3, 3, 11, 11, 7, 7, 15, 15), 0, 1, 2, 3, 4, 13, 14, 7), v72, 0, 1, 2, 3, 4, 5, 6, 15);
    v91 = v_add32x8(v80, v90);
    v92 = v_sub32x8(v80, v90);
    v93 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v_shuffle32x8(v56, v56, 1, 1, 1, 1, 5, 5, 5, 5), v71, 0, 9, 2, 3, 4, 13, 6, 7), 128), extract128_256(v76, 128), 0, 1, 6, 7)), v_shuffle32x8(v57, v57, 1, 1, 1, 1, 5, 5, 5, 5), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v70, v60, 1, 1, 9, 9, 5, 5, 13, 13), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v72, v72, 0, 1, 0, 1, 4, 5, 4, 5), 0, 1, 2, 3, 4, 5, 6, 15);
    v94 = v_add32x8(v86, v87);
    v95 = v_sub32x8(v86, v87);
    v96 = v_add32x8(v93, v88);
    v97 = v_sub32x8(v88, v93);
    v98 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v89), concat256_128(v_shuffle32x4(trunc128_256(v57), trunc128_256(v57), 3, 3, 3, 3), trunc128_256(v95)), 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(trunc128_256(v70), trunc128_256(v60), 3, 3, 7, 7), trunc128_256(v95)), 0, 1, 2, 3, 4, 13, 14, 7), concat256_128(trunc128_256(v72), v89), 0, 1, 2, 11, 4, 5, 6, 15);
    v99 = v_add32x8(v96, v94);
    v100 = zext256_32(extract32_256(v72, 128));
    v101 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v57, zext256_128(v_shuffle32x4(extract128_256(v_shuffle32x8(v56, v71, 0, 8, 1, 9, 4, 12, 5, 13), 128), trunc128_256(v_shuffle64x4(v76, v76, 2, 2, 2, 2)), 0, 1, 6, 7)), 8, 9, 10, 11, 4, 5, 6, 7), v_shuffle32x8(v70, v60, 0, 0, 8, 8, 4, 4, 12, 12), 0, 1, 2, 3, 4, 13, 14, 7), v_shuffle32x8(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    v102 = v_add32x8(v101, v98);
    v103 = v_add32x8(v91, v102);
    v104 = v_sub32x8(v91, v102);
    v105 = v_add32x8(v_sub32x8(v98, v101), v97);
    v106 = v_add32x8(v92, v95);
    *(v256_u *)a1 = v_add32x8(v103, v99);
    *(v256_u *)v5 = v_sub32x8(v103, v99);
    v107 = v_ashr32x8(v_mul32x8(v_add32x8(v97, v95), v256(0xb5000000b5, 0xb5000000b5, 0xb5000000b5, 0xb5000000b5)), 8);
    v108 = v_ashr32x8(v_mul32x8(v_add32x8(v_sub32x8(v94, v96), v104), v256(0xb5000000b5, 0xb5000000b5, 0xb5000000b5, 0xb5000000b5)), 8);
    *(v256_u *)v9 = v_add32x8(v108, v104);
    *(v256_u *)v3 = v_sub32x8(v104, v108);
    v109 = v_add32x8(v92, v107);
    v110 = v_sub32x8(v92, v107);
    v111 = v_ashr32x8(v_mul32x8(v_sub32x8(v105, v106), v256(0x6200000062, 0x6200000062, 0x6200000062, 0x6200000062)), 8);
    v112 = v_add32x8(v111, v_ashr32x8(v_mul32x8(v105, v256(0x8b0000008b, 0x8b0000008b, 0x8b0000008b, 0x8b0000008b)), 8));
    v113 = v_add32x8(v111, v_ashr32x8(v_mul32x8(v106, v256(0x14e0000014e, 0x14e0000014e, 0x14e0000014e, 0x14e0000014e)), 8));
    v114 = v_sub32x8(v109, v113);
    *(v256_u *)v7 = v_add32x8(v112, v110);
    *(v256_u *)v11 = v_sub32x8(v110, v112);
    *(v256_u *)v15 = v_add32x8(v113, v109);
    *(v256_u *)v1 = v114;
    return trunc128_256(v114);
}
