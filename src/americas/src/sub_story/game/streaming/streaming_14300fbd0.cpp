#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14300fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/frontend/frontend_141994630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f1810.h"

struct class_1463b72c0 *class_1463b72c0::vf2()
{
    struct class_1463b72c0 *v1;
    uint16_t v2, v23, v44, v105, v107, v111, v113;
    uint64_t v3, v6, v7, v8, v10, v11, v20, v22, v24, v27, v28, v29, v31, v32, v41, v43, v45, v48, v49,
        v50, v52, v53, v62, v64, v68, v69, v70, v71, v72, v73, v82, v85, v88, v89, v91, v93, v94, v100,
        v102, v106, v109, v110, v112, v115, v116;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v25, v26, v30, v34, v35, v36, v37, v38, v46, v47, v51,
        v55, v56, v57, v58, v59, v65, v80, v81, v84, v86, v87, v90, v92, v95, v96, v117, v118;
    void *v12, *v21, *v33, *v42, *v54, *v63, *v78, *v104, *v108, *v114;
    uint128_t v18, v19, v39, v40, v60, v61, v79, v83;
    uint32_t v66, v67, v74, v75, v76, v77, v97, v99, v101;
    struct s_14300fbd0_32 *v98;
    struct s_14300fbd0_33 *v103;
    uint64_t local_a0;

    v1 = (struct class_1463b72c0 *)sub_144f97130(1360);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    local_a0 = (uint64_t)v1;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v3 = sub_144d9c140(4, (uint64_t)v2 << 3);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x1fffffffffffffff;
        v7 = v6 & 0x1fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)(v3 + v10);
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 48), (uint128_t)((uint64_t)v12 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            if (((uint8_t)v18 & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3)) = 0;
            }
            v19 = v_shuffle32x4(v18, v18, 0, 2, 1, 3);
            if (((uint8_t)(v19 >> 16) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 8) = 0;
            }
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 16) = 0;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 24) = 0;
            }
            if (((uint8_t)(v19 >> 64) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 32) = 0;
            }
            if (((uint8_t)(v19 >> 80) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 40) = 0;
            }
            if (((uint8_t)(v19 >> 96) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 48) = 0;
            }
            if (((uint8_t)(v19 >> 112) & 1) != 0) {
                *(uint32_u *)(v3 + (v11 << 3) + 56) = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 64;
        } while (v8 != v11);
        v1->f0x8_64 = v3;
        v20 = (uint32_t)v2 << 3;
        v21 = (void *)this->f0x8_64;
        v22 = 0;
        do {
            *(uint64_u *)(v3 + v22) = *(uint64_u *)(((char *)(v21)) + v22);
            v22 = v22 + 8;
        } while (v20 != v22);
    }
    v1->vt = ((struct class_1463b72c0_vtbl *)((void *)&g_1463b72c0));
    memcpy(((char *)((void *)v1)) + 24, ((char *)((void *)this)) + 24, 1040);
    v1->f0x428_64 = sub_144fb5bf0(((void *)(this->f0x428_64)), 0xffffffff);
    *(uint128_u *)(((char *)((void *)v1)) + 1072) = *(uint128_u *)(((char *)((void *)this)) + 1072);
    v1->f0x440_64 = this->f0x440_64;
    v1->f0x448_32 = this->f0x448_32;
    v1->f0x450_64 = 0;
    v1->f0x458_32 = 0;
    v23 = this->f0x458_16;
    if (v23 != 0) {
        v1->f0x458_16 = v23;
        v1->f0x45a_16 = v23;
        v24 = sub_144d9c140(4, (uint64_t)v23 << 3);
        v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v26 = v_eq32x8(v25, v25);
        v27 = (uint64_t)v23 + 0x1fffffffffffffff;
        v28 = v27 & 0x1fffffffffffffff;
        v29 = v28 - ((uint32_t)v27 & 7) + 8;
        v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = 0;
        do {
            v33 = (void *)(v24 + v31);
            v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 48), (uint128_t)((uint64_t)v33 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 32), (uint128_t)((uint64_t)v33 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v26);
            v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v26);
            v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36)));
            if (((uint8_t)v39 & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3)) = 0;
            }
            v40 = v_shuffle32x4(v39, v39, 0, 2, 1, 3);
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 8) = 0;
            }
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 16) = 0;
            }
            if (((uint8_t)(v40 >> 48) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 24) = 0;
            }
            if (((uint8_t)(v40 >> 64) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 32) = 0;
            }
            if (((uint8_t)(v40 >> 80) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 40) = 0;
            }
            if (((uint8_t)(v40 >> 96) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 48) = 0;
            }
            if (((uint8_t)(v40 >> 112) & 1) != 0) {
                *(uint32_u *)(v24 + (v32 << 3) + 56) = 0;
            }
            v32 = v32 + 8;
            v31 = v31 + 64;
        } while (v29 != v32);
        v1->f0x450_64 = v24;
        v41 = (uint32_t)v23 << 3;
        v42 = (void *)this->f0x450_64;
        v43 = 0;
        do {
            *(uint64_u *)(v24 + v43) = *(uint64_u *)(((char *)(v42)) + v43);
            v43 = v43 + 8;
        } while (v41 != v43);
    }
    v1->f0x460_64 = 0;
    v1->f0x468_32 = 0;
    v44 = this->f0x468_16;
    if (v44 != 0) {
        v1->f0x468_16 = v44;
        v1->f0x46a_16 = v44;
        v45 = sub_144d9c140(4, (uint64_t)v44 << 3);
        v46 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v47 = v_eq32x8(v46, v46);
        v48 = (uint64_t)v44 + 0x1fffffffffffffff;
        v49 = v48 & 0x1fffffffffffffff;
        v50 = v49 - ((uint32_t)v48 & 7) + 8;
        v51 = or256(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v52 = 0;
        v53 = 0;
        do {
            v54 = (void *)(v45 + v52);
            v55 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
            v56 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 48), (uint128_t)((uint64_t)v54 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v54 + 32), (uint128_t)((uint64_t)v54 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 16), (uint128_t)((uint64_t)v54 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)((uint64_t)v54 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v47);
            v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
            v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v47);
            v60 = (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57)));
            if (((uint8_t)v60 & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3)) = 0;
            }
            v61 = v_shuffle32x4(v60, v60, 0, 2, 1, 3);
            if (((uint8_t)(v61 >> 16) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 8) = 0;
            }
            if (((uint8_t)(v61 >> 32) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 16) = 0;
            }
            if (((uint8_t)(v61 >> 48) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 24) = 0;
            }
            if (((uint8_t)(v61 >> 64) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 32) = 0;
            }
            if (((uint8_t)(v61 >> 80) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 40) = 0;
            }
            if (((uint8_t)(v61 >> 96) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 48) = 0;
            }
            if (((uint8_t)(v61 >> 112) & 1) != 0) {
                *(uint32_u *)(v45 + (v53 << 3) + 56) = 0;
            }
            v53 = v53 + 8;
            v52 = v52 + 64;
        } while (v50 != v53);
        v1->f0x460_64 = v45;
        v62 = (uint32_t)v44 << 3;
        v63 = (void *)this->f0x460_64;
        v64 = 0;
        do {
            *(uint64_u *)(v45 + v64) = *(uint64_u *)(((char *)(v63)) + v64);
            v64 = v64 + 8;
        } while (v62 != v64);
    }
    v1->f0x4b0_32 = this->f0x4b0_32;
    v65 = *(v256_u *)(((char *)((void *)this)) + 1136);
    *(v256_u *)(((char *)((void *)v1)) + 1168) = *(v256_u *)(((char *)((void *)this)) + 1168);
    *(v256_u *)(((char *)((void *)v1)) + 1136) = v65;
    *(v256_u *)(((char *)((void *)v1)) + 1208) = *(v256_u *)(((char *)((void *)this)) + 1208);
    v1->f0x4d8_64 = 0;
    v1->f0x4e0_32 = 0;
    sub_1457f1f50(((struct s_140123730_33 *)(((char *)((void *)v1)) + 1240)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 1240)));
    *(uint128_u *)&v1->f0x4e8_32 = 0;
    v66 = this->f0x4ec_32;
    if (v66 == 0) {
        v67 = 0;
    } else {
        v68 = mulhi_u64((uint64_t)v66 * 100 + 74, 0x369d0369d0369d1) - 1;
        v69 = (v68 >> 1) | v68;
        v70 = (v69 >> 2) | v69;
        v71 = (v70 >> 4) | v70;
        v72 = (v71 >> 8) | v71;
        v73 = (v72 >> 16) | v72;
        v74 = (uint32_t)(v73 >> 32) | (uint32_t)v73;
        v75 = v74 + 1;
        if (v74 == -1) {
            v76 = v66;
        } else {
            local_a0 = (uint64_t)&v1->f0x4e8_32;
            v77 = v75 > 32 ? v75 : 32;
            v78 = (void *)sub_144d9c140(8, ((uint64_t)v77 << 4) + ((uint64_t)v77 << 5));
            v1->f0x4f0_64 = (uint64_t)v78;
            if (v78 == NULL) {
                __trap("bp");
            }
            v79 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v80 = zext256_64((uint64_t)v77 - 1);
            v81 = v_shuffle64x4(v80, v80, 0, 0, 0, 0);
            v1->f0x4e8_32 = v77;
            v82 = ((uint64_t)v77 + 7) & 0xfffffffffffffff8;
            v83 = trunc128_256(v81) ^ u128(0x8000000000000000, 0x8000000000000000);
            v84 = xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v85 = 0;
            do {
                v86 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                v87 = or256(v86, v256(0x3, 0x2, 0x1, 0x0));
                v88 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v87) ^ u128(0x8000000000000000, 0x8000000000000000), v83));
                v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v79);
                if (((uint8_t)v89 & 1) != 0) {
                    *(uint32_u *)v78 = 0;
                }
                if (((uint8_t)(v89 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 48) = 0;
                }
                v90 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v87, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
                v91 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128) ^ v79);
                if (((uint8_t)v91 & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 96) = 0;
                }
                if (((uint8_t)(v91 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 144) = 0;
                }
                v92 = or256(v86, v256(0x7, 0x6, 0x5, 0x4));
                v93 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v92) ^ u128(0x8000000000000000, 0x8000000000000000), v83));
                v94 = v_truncsats32to16x4((((uint128_t)v93 << 64) | v93) ^ v79);
                if (((uint8_t)(v94 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 192) = 0;
                }
                if (((uint8_t)(v94 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 240) = 0;
                }
                v95 = v_sgt64x4(xor256(v92, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84);
                v96 = concat256_128(v_truncsats32to16x8(v95), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128) ^ v79) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 288) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v95, v95, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v79) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v78)) + 336) = 0;
                }
                v85 = v85 + 8;
                v78 = ((char *)(v78)) + 384;
            } while (v82 != v85);
            v97 = this->f0x4ec_32;
            if (v97 == 0) {
                v67 = 0;
                goto L_b106;
            }
            v76 = v97;
        }
        v98 = (struct s_14300fbd0_32 *)this->f0x4f0_64;
        do {
            v99 = v98->f0x0_32;
            if (v99 == 0) goto continue_b103;
            v100 = v1->f0x4f0_64;
            v101 = v1->f0x4e8_32 - 1;
            v102 = v101 & v99;
            v103 = (struct s_14300fbd0_33 *)(v100 + v102 * 48);
            if (v103->f0x0_32 != 0) {
                v104 = (void *)(v100 + 48);
                do {
                    v102 = ((uint32_t)((v102 * 48 + (uint64_t)v104 - v100) >> 4) * 0xaaaaaaab) & v101;
                    v103 = (struct s_14300fbd0_33 *)(v100 + v102 * 48);
                } while (v103->f0x0_32 != 0);
            }
            v103->f0x0_32 = v99;
            v103->f0x8_32 = v98->f0x8_32;
            v103->f0x10_64 = 0;
            v103->f0x18_32 = 0;
            v105 = v98->f0x18_16;
            if (v105 != 0) {
                v103->f0x18_16 = v105;
                v103->f0x1a_16 = v105;
                v106 = sub_144d9c140(4, (uint32_t)v105 << 2);
                v103->f0x10_64 = v106;
                v107 = v103->f0x18_16;
                if (v107 != 0) {
                    v108 = (void *)v98->f0x10_64;
                    v109 = (uint32_t)v107 << 2;
                    v110 = 0;
                    do {
                        *(uint32_u *)(v106 + v110) = *(uint32_u *)(((char *)(v108)) + v110);
                        v110 = v110 + 4;
                    } while (v109 != v110);
                }
            }
            v103->f0x20_64 = 0;
            v103->f0x28_32 = 0;
            v111 = v98->f0x28_16;
            if (v111 != 0) {
                v103->f0x28_16 = v111;
                v103->f0x2a_16 = v111;
                v112 = sub_144d9c140(4, (uint32_t)v111 << 2);
                v103->f0x20_64 = v112;
                v113 = v103->f0x28_16;
                if (v113 != 0) {
                    v114 = (void *)v98->f0x20_64;
                    v115 = (uint32_t)v113 << 2;
                    v116 = 0;
                    do {
                        *(uint32_u *)(v112 + v116) = *(uint32_u *)(((char *)(v114)) + v116);
                        v116 = v116 + 4;
                    } while (v115 != v116);
                }
            }
            v76 = v76 - 1;
        continue_b103:
            v98 = ((struct s_141994630_33 *)(((char *)((void *)v98)) + 48));
        } while (v76 != 0);
        v67 = this->f0x4ec_32;
    }
L_b106:
    v1->f0x4ec_32 = v67;
    v117 = *(v256_u *)(((char *)((void *)this)) + 1272);
    v118 = *(v256_u *)(((char *)((void *)this)) + 1328);
    *(v256_u *)(((char *)((void *)v1)) + 1304) = *(v256_u *)(((char *)((void *)this)) + 1304);
    *(v256_u *)(((char *)((void *)v1)) + 1272) = v117;
    *(v256_u *)(((char *)((void *)v1)) + 1328) = v118;
    return v1;
}
