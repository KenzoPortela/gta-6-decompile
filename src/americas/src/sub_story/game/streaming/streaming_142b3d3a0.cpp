#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d710.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1462fbd80::sub_142b3d3a0()
{
    return this->sub_142b3d3b0();
}

int32_t class_1462fbd80::sub_142b3d3b0()
{
    uint128_t xmm7;
    uint32_t v1, v29, v30, v31, v34, v39, v41, v43, v87;
    uint16_t v2, v40;
    void *v3, *v5, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v28, *v38, *v42, *v46, *v47, *v48,
        *v52, *v53, *v57, *v58, *v59, *v60, *v67, *v68, *v72, *v73, *v77, *v78, *v79, *v80;
    uint64_t v4, v6, v9, v10, v13, v32, v33, v35, v37, v44, v45, v50, v51, v56, v62, v63, v70, v71, v76,
        v82, v83;
    v256_t v7, v8, v11, v21, v22, v23, v24, v25, v55, v64, v66, v75, v84, v86;
    uint128_t v26, v27, v36, v49, v54, v61, v65, v69, v74, v81, v85;
    bool v88;

    v1 = *(uint32_u *)&g_1498f8254;
    if (v1 > this->f0x12_16) {
        v2 = this->f0x10_16;
        v3 = (void *)this->f0x8_64;
        v4 = (int64_t)(int32_t)v1 << 3;
        v5 = (void *)sub_144d9c140(4, v4);
        v6 = (uint64_t)v2 << 3;
        memcpy(v5, v3, v6);
        if (v1 != v2) {
            v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v8 = v_eq32x8(v7, v7);
            v9 = v4 - v6 - 8;
            v10 = ((v9 >> 3) + 8) & 0xfffffffffffffff8;
            v11 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = ((char *)(v5)) + v6;
            v13 = 0;
            do {
                v14 = ((char *)(v12)) + 16;
                v15 = ((char *)(v12)) + 24;
                v16 = ((char *)(v12)) + 8;
                v17 = ((char *)(v12)) + 48;
                v18 = ((char *)(v12)) + 56;
                v19 = ((char *)(v12)) + 32;
                v20 = ((char *)(v12)) + 40;
                v21 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v16, 0, 2)), v256(0, 0, 0, 0))));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v8);
                v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v8);
                v26 = (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v12 = 0;
                }
                v27 = v_shuffle32x4(v26, v26, 0, 2, 1, 3);
                if (((uint8_t)(v27 >> 16) & 1) != 0) {
                    *(uint32_u *)v16 = 0;
                }
                if (((uint8_t)(v27 >> 32) & 1) != 0) {
                    *(uint32_u *)v14 = 0;
                }
                if (((uint8_t)(v27 >> 48) & 1) != 0) {
                    *(uint32_u *)v15 = 0;
                }
                if (((uint8_t)(v27 >> 64) & 1) != 0) {
                    *(uint32_u *)v19 = 0;
                }
                if (((uint8_t)(v27 >> 80) & 1) != 0) {
                    *(uint32_u *)v20 = 0;
                }
                if (((uint8_t)(v27 >> 96) & 1) != 0) {
                    *(uint32_u *)v17 = 0;
                }
                if (((uint8_t)(v27 >> 112) & 1) != 0) {
                    *(uint32_u *)v18 = 0;
                }
                v13 = v13 + 8;
                v12 = ((char *)(v12)) + 64;
            } while (v10 != v13);
            xmm7 = extract128_256(v23, 128);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v5;
    }
    v28 = *(ptr_u *)&g_1498f8258;
    v29 = *(uint32_u *)&g_1498f8250 << 4;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v30 = v29;
                break;
            }
            v30 = v31;
        }
    }
    v32 = (uint64_t)v29 * 9;
    v33 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3);
    if (v33 == v32) {
        return v29;
    }
    v34 = *(uint32_u *)&g_14abbef40;
    v35 = v32 + 16;
    v36 = v_eq32x4(xmm7, xmm7);
    v37 = v33 + 16;
    do {
        v38 = ((char *)(v28)) + v37;
        v39 = *(uint32_u *)(((char *)(v38)) + 4);
        v40 = this->f0x10_16;
        v41 = *(uint32_u *)v38;
        v42 = (void *)this->f0x8_64;
        v43 = v39 < v34 ? 0 : v39 - v34;
        if (v40 != this->f0x12_16) {
            v44 = v40;
        } else {
            v45 = (uint64_t)v40 << 3;
            v46 = (void *)sub_144d9c140(4, v45 + 128);
            memcpy(v46, v42, v45);
            v47 = ((char *)(v46)) + v45;
            v48 = ((char *)(v47)) + 8;
            v49 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
            v50 = v_truncsats32to16x4(v_eq64x2(v49, 0));
            v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v36);
            if (((uint8_t)v51 & 1) != 0) {
                *(uint32_u *)v47 = 0;
            }
            v52 = ((char *)(v47)) + 16;
            v53 = ((char *)(v47)) + 24;
            if (((uint8_t)(v51 >> 16) & 1) != 0) {
                *(uint32_u *)v48 = 0;
            }
            v54 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2), v49), v256(0, 0, 0, 0)));
            v55 = concat256_128(v54, v54);
            v56 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v36);
            if (((uint8_t)v56 & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            if (((uint8_t)(v56 >> 16) & 1) != 0) {
                *(uint32_u *)v53 = 0;
            }
            v57 = ((char *)(v47)) + 48;
            v58 = ((char *)(v47)) + 56;
            v59 = ((char *)(v47)) + 32;
            v60 = ((char *)(v47)) + 40;
            v61 = v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)(uint64_t)v60, 0, 2);
            v62 = v_truncsats32to16x4(v_eq64x2(v61, 0));
            v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v36);
            if (((uint8_t)(v63 >> 32) & 1) != 0) {
                *(uint32_u *)v59 = 0;
            }
            if (((uint8_t)(v63 >> 48) & 1) != 0) {
                *(uint32_u *)v60 = 0;
            }
            v64 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v58, 0, 2), v61), v256(0, 0, 0, 0));
            v65 = v_truncsats32to16x8(v64);
            v66 = concat256_128(v65, v65);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128) ^ v36) >> 32) & 1) != 0) {
                *(uint32_u *)v57 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v36) >> 48) & 1) != 0) {
                *(uint32_u *)v58 = 0;
            }
            v67 = ((char *)(v47)) + 64;
            v68 = ((char *)(v47)) + 72;
            v69 = v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)(uint64_t)v68, 0, 2);
            v70 = v_truncsats32to16x4(v_eq64x2(v69, 0));
            v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ v36);
            if (((uint8_t)v71 & 1) != 0) {
                *(uint32_u *)v67 = 0;
            }
            v72 = ((char *)(v47)) + 80;
            v73 = ((char *)(v47)) + 88;
            if (((uint8_t)(v71 >> 16) & 1) != 0) {
                *(uint32_u *)v68 = 0;
            }
            v74 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v72, (uint128_t)(uint64_t)v73, 0, 2), v69), v256(0, 0, 0, 0)));
            v75 = concat256_128(v74, v74);
            v76 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 128) ^ v36);
            if (((uint8_t)v76 & 1) != 0) {
                *(uint32_u *)v72 = 0;
            }
            if (((uint8_t)(v76 >> 16) & 1) != 0) {
                *(uint32_u *)v73 = 0;
            }
            v77 = ((char *)(v47)) + 96;
            v78 = ((char *)(v47)) + 112;
            v79 = ((char *)(v47)) + 104;
            v80 = ((char *)(v47)) + 120;
            v81 = v_shuffle64x2((uint128_t)(uint64_t)v77, (uint128_t)(uint64_t)v79, 0, 2);
            v82 = v_truncsats32to16x4(v_eq64x2(v81, 0));
            v83 = v_truncsats32to16x4((((uint128_t)v82 << 64) | v82) ^ v36);
            if (((uint8_t)(v83 >> 32) & 1) != 0) {
                *(uint32_u *)v77 = 0;
            }
            if (((uint8_t)(v83 >> 48) & 1) != 0) {
                *(uint32_u *)v79 = 0;
            }
            v84 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)(uint64_t)v80, 0, 2), v81), v256(0, 0, 0, 0));
            v85 = v_truncsats32to16x8(v84);
            v86 = concat256_128(v85, v85);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128) ^ v36) >> 32) & 1) != 0) {
                *(uint32_u *)v78 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v36) >> 48) & 1) != 0) {
                *(uint32_u *)v80 = 0;
            }
            if (v42 != NULL) {
                sub_144d9c130(((uint64_t)(v42)));
            }
            this->f0x12_16 = v40 + 16;
            this->f0x8_64 = (uint64_t)v46;
            v44 = this->f0x10_16;
            v42 = v46;
        }
        this->f0x10_16 = v44 + 1;
        *(uint32_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v44 << 3)) = v41;
        *(uint32_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v44 << 3) + 4) = v43;
        if (v30 == v29) {
            v87 = v29;
            goto continue_b75;
        }
        v87 = v30 + 1;
        for (;;) {
            v88 = v87 == v29;
            if (v87 >= v29) {
                if (v88) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v87 >> 4) * 144 + (v87 & 0xf)))) goto continue_b75;
            v87 = v87 + 1;
        }
        v87 = v29;
    continue_b75:
        v37 = (uint64_t)(v87 >> 4) * 144 + ((uint64_t)(v87 & 0xf) << 3) + 16;
        v30 = v87;
    } while (v37 != v35);
    return v87;
}
