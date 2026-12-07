#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143682350.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_141c8f540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143682350(struct s_143682350_0 *a1, struct s_143682350_1 *a2)
{
    void *v1, *v13, *v20, *v41, *v46, *v48, *v51, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v112;
    uint16_t v2, v25, v31;
    bool v3;
    struct s_143682350_32 *v4, *v11, *v15, *v18, *v32, *v39, *v44, *v53, *v55;
    uint32_t v5, v8, v9, v14, v21, v22, v33, v36, v37, v42, v47, v52, v56;
    uint64_t v6, v7, v10, v12, v16, v17, v19, v27, v29, v34, v35, v38, v40, v43, v45, v49, v50, v54, v57,
        v68, v70, v78, v79, v95, v97, v105, v106;
    int32_t v23, v24, v26, v28, v30;
    uint128_t v66, v67, v69, v71, v73, v77, v81, v84, v93, v94, v96, v98, v100, v104, v108, v111;
    v256_t v72, v74, v75, v76, v80, v82, v83, v99, v101, v102, v103, v107, v109, v110;

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0x10_16;
        v3 = a1->f0x0_8 == 0;
        if (v3) {
            if (v2 == 0) {
                return;
            }
            v4 = (struct s_143682350_32 *)a1->f0x8_64;
            v5 = a2->f0x0_32;
            v6 = (uint32_t)v2 << 4;
            v7 = 0;
            while (*(uint32_u *)((void *)v4 + v7) != v5) {
                v7 = v7 + 16;
                if (v6 == v7) {
                    return;
                }
            }
            v8 = v5;
        } else {
            if (v2 == 0) {
                return;
            }
            v4 = (struct s_143682350_32 *)a1->f0x8_64;
            v9 = a2->f0x0_32;
            v10 = v2;
            v11 = v4;
            do {
                v12 = v10 >> 1;
                v13 = (void *)v11 + (v12 << 4);
                v14 = *(uint32_u *)v13;
                v10 = v14 >= v9 ? v12 : ~v12 + v10;
                v11 = (struct s_143682350_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            if ((uint64_t)v11 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v11->f0x0_32 != v9) {
                return;
            }
            v8 = v9;
        }
        if (v3) {
            if (v2 == 0) {
                return;
            }
            v15 = v4;
            v16 = 0;
            while (v15->f0x0_32 != v8) {
                v16 = v16 + 1;
                if (v2 == v16) {
                    return;
                }
                v15 = (void *)v15 + 16;
            }
        } else {
            if (v2 == 0) {
                return;
            }
            v17 = v2;
            v18 = v4;
            do {
                v19 = v17 >> 1;
                v20 = (void *)v18 + (v19 << 4);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= v8 ? v19 : ~v19 + v17;
                v18 = (struct s_143682350_32 *)(v21 < v8 ? (uint64_t)v20 + 16 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 == ((uint32_t)v2 << 4) + (uint64_t)v4 || v18->f0x0_32 != v8) {
                return;
            }
            v16 = ((uint64_t)v18 - (uint64_t)v4) >> 4;
        }
        if ((int32_t)v16 < 0) {
            return;
        }
        if (v3) {
            v22 = (uint32_t)v2 - 1;
            a1->f0x10_16 = v22;
            *(uint128_u *)((void *)v4 + (((uint32_t)v16 & 0xffff) << 4)) = *(uint128_u *)((void *)v4 + ((v22 & 0xffff) << 4));
        } else {
            v23 = (uint16_t)v16;
            v24 = (uint32_t)v2 - 1;
            if (v24 <= v23) {
                v25 = v24;
            } else {
                v26 = (uint16_t)v16;
                v27 = (uint64_t)(uint32_t)(v23 << 4) + 16;
                do {
                    v28 = v26 + 1;
                    v29 = a1->f0x8_64 + v27;
                    *(uint128_u *)(v29 - 16) = *(uint128_u *)v29;
                    v30 = (uint32_t)a1->f0x10_16 - 1;
                    v26 = v28;
                    v27 = v27 + 16;
                } while (v30 > v26);
                v25 = v30;
            }
            a1->f0x10_16 = v25;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x430ca313)   == 0) {
            return;
        }
        v31 = a1->f0x10_16;
        if (a1->f0x0_8 == 0) {
            if (v31 == 0) goto L_b42;
            v32 = (struct s_143682350_32 *)a1->f0x8_64;
            v33 = a2->f0x0_32;
            v34 = (uint32_t)v31 << 4;
            v35 = 0;
            while (*(uint32_u *)((void *)v32 + v35) != v33) {
                v35 = v35 + 16;
                if (v34 == v35) goto L_b42;
            }
            v36 = v33;
        } else {
            if (v31 == 0) goto L_b42;
            v32 = (struct s_143682350_32 *)a1->f0x8_64;
            v37 = a2->f0x0_32;
            v38 = v31;
            v39 = v32;
            do {
                v40 = v38 >> 1;
                v41 = (void *)v39 + (v40 << 4);
                v42 = *(uint32_u *)v41;
                v38 = v42 >= v37 ? v40 : ~v40 + v38;
                v39 = (struct s_143682350_32 *)(v42 < v37 ? (uint64_t)v41 + 16 : (uint64_t)v39);
            } while ((int64_t)v38 > 0);
            if ((uint64_t)v39 == ((uint32_t)v31 << 4) + (uint64_t)v32 || v39->f0x0_32 != v37) goto L_b42;
            v36 = v37;
        }
        v43 = v31;
        v44 = v32;
        do {
            v45 = v43 >> 1;
            v46 = (void *)v44 + (v45 << 4);
            v47 = *(uint32_u *)v46;
            v43 = v47 >= v36 ? v45 : ~v45 + v43;
            v44 = (struct s_143682350_32 *)(v47 < v36 ? (uint64_t)v46 + 16 : (uint64_t)v44);
        } while ((int64_t)v43 > 0);
        v48 = (void *)v44->f0x8_64;
        if (v48 == NULL) {
            v49 = v31;
        } else {
            VCALL(v48, 0)(v48, 1, v43, v45);
            v49 = a1->f0x10_16;
            v32 = (struct s_143682350_32 *)a1->f0x8_64;
            v36 = a2->f0x0_32;
        }
        do {
            v50 = v49 >> 1;
            v51 = (void *)v32 + (v50 << 4);
            v52 = *(uint32_u *)v51;
            v49 = v52 >= v36 ? v50 : ~v50 + v49;
            v32 = (struct s_143682350_32 *)(v52 < v36 ? (uint64_t)v51 + 16 : (uint64_t)v32);
        } while ((int64_t)v49 > 0);
        v32->f0x8_64 = (uint64_t)v1;
    }
    return;
L_b42:
    a1->f0x0_8 = 0;
    v53 = (struct s_143682350_32 *)a1->f0x8_64;
    if (v31 != a1->f0x12_16) {
        v54 = v31;
        v55 = v53;
    } else {
        v56 = (uint64_t)v31 + 16;
        v55 = (struct s_143682350_32 *)sub_144d9c140(8, v56 << 4);
        v57 = (uint32_t)v31 << 4;
        memcpy(v55, v53, v57);
        v58 = (void *)v55 + v57;
        v59 = v58 + 32;
        v60 = v58 + 48;
        v61 = v58 + 16;
        v62 = v58 + 64;
        v63 = v58 + 80;
        v64 = v58 + 96;
        v65 = v58 + 112;
        v66 = v_shuffle64x2((uint128_t)(uint64_t)v58, (uint128_t)(uint64_t)v61, 0, 2);
        v67 = v_eq64x2(v66, 0);
        v68 = v_truncsats32to16x4(v67);
        v69 = v_eq32x4(v67, v67);
        v70 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v69);
        if (((uint8_t)v70 & 1) != 0) {
            *(uint32_u *)v58 = 0;
        }
        v71 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v63, 0, 2);
        if (((uint8_t)(v70 >> 16) & 1) != 0) {
            *(uint32_u *)v61 = 0;
        }
        v72 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)(uint64_t)v60, 0, 2), v66);
        v73 = v_truncsats32to16x8(v_eq64x4(v72, v256(0, 0, 0, 0)));
        v74 = concat256_128(v_truncsats32to16x8(v72), v73);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 128) ^ v69) & 1) != 0) {
            *(uint32_u *)v59 = 0;
        }
        v75 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v65, 0, 2), v71);
        v76 = concat256_128(v_truncsats32to16x8(v75), v73);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128) ^ v69) >> 16) & 1) != 0) {
            *(uint32_u *)v60 = 0;
        }
        v77 = v_eq64x2(v71, 0);
        v78 = v_truncsats32to16x4(v77);
        v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ v_eq32x4(v77, v77));
        if (((uint8_t)(v79 >> 32) & 1) != 0) {
            *(uint32_u *)v62 = 0;
        }
        if (((uint8_t)(v79 >> 48) & 1) != 0) {
            *(uint32_u *)v63 = 0;
        }
        v80 = v_eq64x4(v75, v256(0, 0, 0, 0));
        v81 = v_truncsats32to16x8(v80);
        v82 = concat256_128(v81, v81);
        v83 = v_shuffle64x4(v82, v82, 0, 2, 1, 3);
        v84 = v_eq32x4(trunc128_256(v83), trunc128_256(v83));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v83, 128) ^ v84) >> 32) & 1) != 0) {
            *(uint32_u *)v64 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v84) >> 48) & 1) != 0) {
            *(uint32_u *)v65 = 0;
        }
        v85 = v58 + 160;
        v86 = v58 + 176;
        v87 = v58 + 128;
        v88 = v58 + 144;
        v89 = v58 + 192;
        v90 = v58 + 208;
        v91 = v58 + 224;
        v92 = v58 + 240;
        v93 = v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)(uint64_t)v88, 0, 2);
        v94 = v_eq64x2(v93, 0);
        v95 = v_truncsats32to16x4(v94);
        v96 = v_eq32x4(v94, v94);
        v97 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v96);
        if (((uint8_t)v97 & 1) != 0) {
            *(uint32_u *)v87 = 0;
        }
        v98 = v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)(uint64_t)v90, 0, 2);
        if (((uint8_t)(v97 >> 16) & 1) != 0) {
            *(uint32_u *)v88 = 0;
        }
        v99 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2), v93);
        v100 = v_truncsats32to16x8(v_eq64x4(v99, v256(0, 0, 0, 0)));
        v101 = concat256_128(v_truncsats32to16x8(v99), v100);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 128) ^ v96) & 1) != 0) {
            *(uint32_u *)v85 = 0;
        }
        v102 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)(uint64_t)v92, 0, 2), v98);
        v103 = concat256_128(v_truncsats32to16x8(v102), v100);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 128) ^ v96) >> 16) & 1) != 0) {
            *(uint32_u *)v86 = 0;
        }
        v104 = v_eq64x2(v98, 0);
        v105 = v_truncsats32to16x4(v104);
        v106 = v_truncsats32to16x4((((uint128_t)v105 << 64) | v105) ^ v_eq32x4(v104, v104));
        if (((uint8_t)(v106 >> 32) & 1) != 0) {
            *(uint32_u *)v89 = 0;
        }
        if (((uint8_t)(v106 >> 48) & 1) != 0) {
            *(uint32_u *)v90 = 0;
        }
        v107 = v_eq64x4(v102, v256(0, 0, 0, 0));
        v108 = v_truncsats32to16x8(v107);
        v109 = concat256_128(v108, v108);
        v110 = v_shuffle64x4(v109, v109, 0, 2, 1, 3);
        v111 = v_eq32x4(trunc128_256(v110), trunc128_256(v110));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v110, 128) ^ v111) >> 32) & 1) != 0) {
            *(uint32_u *)v91 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v107, v107, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v111) >> 48) & 1) != 0) {
            *(uint32_u *)v92 = 0;
        }
        if (v53 != NULL) {
            sub_144d9c130(v53);
        }
        a1->f0x12_16 = v56;
        a1->f0x8_64 = (uint64_t)v55;
        v54 = a1->f0x10_16;
    }
    a1->f0x10_16 = v54 + 1;
    v112 = (void *)v55 + ((uint32_t)(uint16_t)v54 << 4);
    *(uint32_u *)v112 = a2->f0x0_32;
    *(ptr_u *)(v112 + 8) = v1;
    return;
}
