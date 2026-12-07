#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc9ed0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc9ed0(struct s_141bc9ed0_0 *a1)
{
    uint128_t xmm7;
    void *v1, *v2, *v4, *v37, *v69, *v70, *v71, *v75;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v16, v20, v23, v24, v26, v28, v29, v36, v42, v49, v50,
        v55, v58, v59, v62, v64, v65, v73, v74;
    uint32_t v12, v13, v14, v34, v35, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v68, v72;
    uint128_t v15, v32, v53, v60;
    v256_t v17, v18, v19, v21, v22, v25, v27, v30, v31, v51, v52, v54, v56, v57, v61, v63, v66, v67;
    bool v33;

    *(uint128_u *)&g_149aaefb0 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if ((uint32_t)(v3 >> 3) == 0) {
        v4 = NULL;
        v5 = 0;
    } else {
        v6 = mulhi_u64(((v3 >> 3) & 0xffffffff) * 100 + 74, 0x369d0369d0369d1) - 1;
        v7 = (v6 >> 1) | v6;
        v8 = (v7 >> 2) | v7;
        v9 = (v8 >> 4) | v8;
        v10 = (v9 >> 8) | v9;
        v11 = (v10 >> 16) | v10;
        v12 = (uint32_t)(v11 >> 32) | (uint32_t)v11;
        v13 = v12 + 1;
        if (v12 != -1) {
            v14 = v13 > 32 ? v13 : 32;
            v4 = (void *)sub_144d9c140(4, (uint64_t)v14 << 3);
            *(ptr_u *)&g_149aaefb8 = v4;
            v15 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            *(uint32_u *)&g_149aaefb0 = v14;
            v16 = ((uint64_t)v14 + 7) & 0x1fffffff8;
            v17 = zext256_64((uint64_t)v14 - 1);
            v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
            xmm7 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
            v19 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            do {
                v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
                v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), xmm7));
                v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v15);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3)) = 0;
                }
                if (((uint8_t)(v24 >> 16) & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 8) = 0;
                }
                v25 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v26 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v15);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 16) = 0;
                }
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 24) = 0;
                }
                v27 = or256(v21, v256(0x7, 0x6, 0x5, 0x4));
                v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), xmm7));
                v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v15);
                if (((uint8_t)(v29 >> 32) & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 32) = 0;
                }
                if (((uint8_t)(v29 >> 48) & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 40) = 0;
                }
                v30 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
                v31 = concat256_128(v_truncsats32to16x8(v30), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v30, v30, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15) >> 48) & 1) != 0) {
                    *(uint32_u *)(v4 + (v20 << 3) + 56) = 0;
                }
                v20 = v20 + 8;
            } while (v16 != v20);
            v2 = (void *)a1->f0x0_64;
            v1 = (void *)a1->f0x8_64;
            v5 = v14;
        } else {
            v4 = NULL;
            v5 = 0;
        }
    }
    if (v2 == v1) {
        return;
    }
    v32 = v_eq32x4(xmm7, xmm7);
    do {
        for (;;) {
            v33 = (uint32_t)v5 == 0;
            if (__builtin_expect(!!(!v33), 1)) {
                v34 = *(uint32_u *)v2;
                v35 = v5 - 1;
                v36 = v34 & v35;
                v37 = v4 + (v36 << 3);
                v38 = *(uint32_u *)v37;
                if (v38 != v34) {
                    v39 = v38;
                    while (v39 != 0) {
                        v36 = (uint32_t)(((uint64_t)v37 - (uint64_t)v4 + 8) >> 3) & v35;
                        v37 = v4 + (v36 << 3);
                        v40 = *(uint32_u *)v37;
                        if (v40 == v34) goto L_b60;
                        v39 = v40;
                    }
                    if (*(uint32_u *)&g_149aaefb4 == (uint32_t)v5 * 75 / 100) goto L_b32;
                    *(uint32_u *)v37 = v34;
                    *(uint32_u *)&g_149aaefb4 = *(uint32_u *)&g_149aaefb4 + 1;
                    v4 = *(ptr_u *)&g_149aaefb8;
                    v41 = *(uint32_u *)&g_149aaefb0;
                    v42 = (uint64_t)v37 - (uint64_t)v4;
                    v43 = v42 >> 3;
                    if (v41 != (uint32_t)(v42 >> 3)) {
                        for (;;) {
                            if (*(uint32_u *)(v4 + ((uint64_t)v43 << 3)) != 0) break;
                            v44 = v43 + 1;
                            if (__builtin_expect(!!(v41 == v44), 1)) {
                                v43 = v41;
                                break;
                            }
                            v43 = v44;
                        }
                    }
                    *(uint32_u *)(v4 + ((uint64_t)v43 << 3) + 4) = *(uint32_u *)(v2 + 4);
                    v5 = v41;
                    break;
                }
            L_b60:
                v45 = v5;
                v46 = v36;
                for (;;) {
                    if (v45 == v46) goto break_b63;
                    if (*(uint32_u *)(v4 + ((uint64_t)(uint32_t)v36 << 3)) != 0) goto break_b63;
                    v45 = v35;
                    v46 = v36;
                    v36 = (uint32_t)(v36 + 1);
                }
            }
        L_b32:
            v47 = v5 << 1;
            v48 = v47 < 33 ? 32 : v47;
            v49 = sub_144d9c140(4, (uint64_t)v48 << 3);
            *(uint64_u *)&g_149aaefb8 = v49;
            *(uint32_u *)&g_149aaefb0 = v48;
            v50 = ((uint64_t)v48 + 7) & 0x1fffffff8;
            v51 = zext256_64((uint64_t)v48 - 1);
            v52 = v_shuffle64x4(v51, v51, 0, 0, 0, 0);
            v53 = trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000);
            v54 = xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v55 = 0;
            do {
                v56 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                v57 = or256(v56, v256(0x3, 0x2, 0x1, 0x0));
                v58 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v53));
                v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v32);
                if (((uint8_t)v59 & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3)) = 0;
                }
                if (((uint8_t)(v59 >> 16) & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 8) = 0;
                }
                v60 = v_truncsats32to16x8(zext256_128(v53));
                v61 = concat256_128(v60, v_truncsats32to16x8(v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                v62 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v32);
                if (((uint8_t)v62 & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 16) = 0;
                }
                if (((uint8_t)(v62 >> 16) & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 24) = 0;
                }
                v63 = or256(v56, v256(0x7, 0x6, 0x5, 0x4));
                v64 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v63) ^ u128(0x8000000000000000, 0x8000000000000000), v53));
                v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v32);
                if (((uint8_t)(v65 >> 32) & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 32) = 0;
                }
                if (((uint8_t)(v65 >> 48) & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 40) = 0;
                }
                v66 = v_sgt64x4(xor256(v63, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54);
                v67 = concat256_128(v_truncsats32to16x8(v66), v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) ^ v32) >> 32) & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v32) >> 48) & 1) != 0) {
                    *(uint32_u *)(v49 + (v55 << 3) + 56) = 0;
                }
                v55 = v55 + 8;
            } while (v50 != v55);
            if (!v33) {
                v68 = v48 - 1;
                v69 = (void *)(v49 + 8);
                v70 = v4 + ((uint64_t)(uint32_t)v5 << 3);
                v71 = v4;
                do {
                    v72 = *(uint32_u *)v71;
                    if (v72 == 0) goto continue_141bca45b;
                    v73 = v68 & v72;
                    for (;;) {
                        v74 = v73 << 3;
                        v75 = (void *)(v49 + v74);
                        if (*(uint32_u *)v75 == 0) break;
                        v73 = v68 & (uint32_t)(((uint64_t)v69 + v74 - v49) >> 3);
                    }
                    *(uint32_u *)v75 = v72;
                    *(uint32_u *)(v75 + 4) = *(uint32_u *)(v71 + 4);
                    *(uint32_u *)v71 = 0;
                continue_141bca45b:
                    v71 = v71 + 8;
                } while (v71 != v70);
            }
            if (v4 == NULL) {
                v4 = (void *)v49;
                v5 = v48;
            } else {
                sub_144d9c130(v4);
                v4 = *(ptr_u *)&g_149aaefb8;
                v5 = *(uint32_u *)&g_149aaefb0;
            }
        }
    break_b63:
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
