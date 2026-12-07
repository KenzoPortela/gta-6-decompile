#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143650980.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140c58c50.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140247e70_32 *class_14647bb40::vf8()
{
    struct s_143650980_16 *v1;
    uint32_t v2, v4, v5, v6, v7, v14, v15, v17, v37, v39, v41, v45, v47, v48, v49, v50, v57, v58, v60,
        v80, v81, v83, v85, v89;
    void *v3, *v38, *v43, *v44, *v46, *v87, *v88;
    uint64_t v8, v9, v10, v11, v12, v13, v16, v18, v20, v25, v28, v29, v31, v33, v34, v40, v42, v51, v52,
        v53, v54, v55, v56, v59, v61, v63, v68, v71, v72, v74, v76, v77, v84, v86;
    uint128_t v19, v23, v62, v66;
    v256_t v21, v22, v24, v26, v27, v30, v32, v35, v36, v64, v65, v67, v69, v70, v73, v75, v78, v79;
    struct s_143650980_32 *v82;

    v1 = (struct s_143650980_16 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x1d557a75)   == 0) {
        return v1;
    }
    if ((void *)v1 == this) {
        sub_140c58d20(((struct class_14647bb40 *)(v1)));
        return v1;
    }
    v2 = v1->f0x1c_32;
    v3 = (void *)v1->f0x20_64;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            v1->f0x1c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    v6 = this->f0x1c_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        v14 = ((uint32_t)(v13 >> 32) | (uint32_t)v13) + 1;
        if (v14 <= v1->f0x18_32) {
            v15 = v6;
        } else {
            v16 = v1->f0x20_64;
            v17 = v14 > 32 ? v14 : 32;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v1->f0x20_64 = 0;
            v1->f0x18_32 = 0;
            v18 = sub_144d9c140(4, (uint64_t)v17 << 3);
            v1->f0x20_64 = v18;
            if (v18 == 0) {
                __trap("bp");
            }
            v19 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v1->f0x18_32 = v17;
            v20 = ((uint64_t)v17 + 7) & 0xfffffffffffffff8;
            v21 = zext256_64((uint64_t)v17 - 1);
            v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
            v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
            v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = 0;
            do {
                v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
                v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v19);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3)) = 0;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 8) = 0;
                }
                v30 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v19);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 16) = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 24) = 0;
                }
                v32 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v19);
                if (((uint8_t)(v34 >> 32) & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 32) = 0;
                }
                if (((uint8_t)(v34 >> 48) & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 40) = 0;
                }
                v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v36 = concat256_128(v_truncsats32to16x8(v35), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v19) >> 32) & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19) >> 48) & 1) != 0) {
                    *(uint32_u *)(v18 + (v25 << 3) + 56) = 0;
                }
                v25 = v25 + 8;
            } while (v20 != v25);
            v37 = this->f0x1c_32;
            if (v37 == 0) {
                v7 = 0;
                goto L_b40;
            }
            v15 = v37;
        }
        v38 = (void *)this->f0x20_64;
        do {
            v39 = *(uint32_u *)v38;
            if (v39 == 0) goto continue_b37;
            v40 = v1->f0x20_64;
            v41 = v1->f0x18_32 - 1;
            v42 = v41 & v39;
            v43 = (void *)(v40 + 8);
            while (*(uint32_u *)(v40 + (v42 << 3)) != 0) {
                v42 = (uint32_t)(((uint64_t)v43 + (v42 << 3) - v40) >> 3) & v41;
            }
            v44 = (void *)(v40 + (v42 << 3));
            *(uint32_u *)v44 = v39;
            *(uint32_u *)(((char *)(v44)) + 4) = *(uint32_u *)(((char *)(v38)) + 4);
            v15 = v15 - 1;
        continue_b37:
            v38 = ((char *)(v38)) + 8;
        } while (v15 != 0);
        v7 = this->f0x1c_32;
    }
L_b40:
    v1->f0x1c_32 = v7;
    v45 = v1->f0x2c_32;
    v46 = (void *)v1->f0x30_64;
    v47 = v45;
    while (v47 != 0) {
        if (*(uint32_u *)v46 != 0) {
            v48 = v47 - 1;
            *(uint32_u *)v46 = 0;
            v1->f0x2c_32 = v48;
            v47 = v48;
        }
        v46 = ((char *)(v46)) + 8;
    }
    v49 = this->f0x2c_32;
    if (v49 == 0) {
        v50 = 0;
        v1->f0x2c_32 = v50;
    } else {
        v51 = mulhi_u64((uint64_t)v49 * 100 + 74, 0x369d0369d0369d1) - 1;
        v52 = (v51 >> 1) | v51;
        v53 = (v52 >> 2) | v52;
        v54 = (v53 >> 4) | v53;
        v55 = (v54 >> 8) | v54;
        v56 = (v55 >> 16) | v55;
        v57 = ((uint32_t)(v56 >> 32) | (uint32_t)v56) + 1;
        if (v57 <= v1->f0x28_32) {
            v58 = v49;
        } else {
            v59 = v1->f0x30_64;
            v60 = v57 > 32 ? v57 : 32;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            v1->f0x30_64 = 0;
            v1->f0x28_32 = 0;
            v61 = sub_144d9c140(4, (uint64_t)v60 << 3);
            v1->f0x30_64 = v61;
            if (v61 == 0) {
                __trap("bp");
            }
            v62 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v1->f0x28_32 = v60;
            v63 = ((uint64_t)v60 + 7) & 0xfffffffffffffff8;
            v64 = zext256_64((uint64_t)v60 - 1);
            v65 = v_shuffle64x4(v64, v64, 0, 0, 0, 0);
            v66 = trunc128_256(v65) ^ u128(0x8000000000000000, 0x8000000000000000);
            v67 = xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v68 = 0;
            do {
                v69 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                v70 = or256(v69, v256(0x3, 0x2, 0x1, 0x0));
                v71 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000), v66));
                v72 = v_truncsats32to16x4((((uint128_t)v71 << 64) | v71) ^ v62);
                if (((uint8_t)v72 & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3)) = 0;
                }
                if (((uint8_t)(v72 >> 16) & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 8) = 0;
                }
                v73 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                v74 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128) ^ v62);
                if (((uint8_t)v74 & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 16) = 0;
                }
                if (((uint8_t)(v74 >> 16) & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 24) = 0;
                }
                v75 = or256(v69, v256(0x7, 0x6, 0x5, 0x4));
                v76 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v75) ^ u128(0x8000000000000000, 0x8000000000000000), v66));
                v77 = v_truncsats32to16x4((((uint128_t)v76 << 64) | v76) ^ v62);
                if (((uint8_t)(v77 >> 32) & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 32) = 0;
                }
                if (((uint8_t)(v77 >> 48) & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 40) = 0;
                }
                v78 = v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67);
                v79 = concat256_128(v_truncsats32to16x8(v78), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128) ^ v62) >> 32) & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v62) >> 48) & 1) != 0) {
                    *(uint32_u *)(v61 + (v68 << 3) + 56) = 0;
                }
                v68 = v68 + 8;
            } while (v63 != v68);
            v80 = this->f0x2c_32;
            if (v80 == 0) {
                v81 = 0;
                v1->f0x2c_32 = v81;
                sub_140c58d20(((struct class_14647bb40 *)(v1)));
                return v1;
            }
            v58 = v80;
        }
        v82 = (struct s_143650980_32 *)this->f0x30_64;
        do {
            v83 = v82->f0x0_32;
            if (v83 == 0) goto continue_b75;
            v84 = v1->f0x30_64;
            v85 = v1->f0x28_32 - 1;
            v86 = v85 & v83;
            v87 = (void *)(v84 + 8);
            while (*(uint32_u *)(v84 + (v86 << 3)) != 0) {
                v86 = (uint32_t)(((uint64_t)v87 + (v86 << 3) - v84) >> 3) & v85;
            }
            v88 = (void *)(v84 + (v86 << 3));
            *(uint32_u *)v88 = v83;
            *(uint8_t *)(((char *)(v88)) + 4) = v82->f0x4_8;
            v58 = v58 - 1;
        continue_b75:
            v82 = ((struct s_1400554e0_0 *)(((char *)((void *)v82)) + 8));
        } while (v58 != 0);
        v89 = this->f0x2c_32;
        v1->f0x2c_32 = v89;
    }
    sub_140c58d20(((struct class_14647bb40 *)(v1)));
    return v1;
}
