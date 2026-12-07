#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cce0d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/network/network_141b32f30.h"
#include "americas/src/sub_story/game/network/network_141b33070.h"
#include "americas/src/sub_story/game/peds/peds_143304010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cce0d0(struct s_141cce0d0_0 *a1, struct s_141cce0d0_1 *a2)
{
    int32_t v1, v6;
    void *v2, *v4, *v5, *v7;
    uint64_t v3;
    uint8_t local_48[24];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = v4 + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 1)) {
        for (;;) {
            v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
            sub_141cce190(a1, local_48, v5, v5 + 8);
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b12;
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(v2 + (uint64_t)v6 * 24) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b12:
    sub_141b33070(a2);
    v7 = (void *)a2->f0x10_64;
    sub_141cce760((void *)a1 + 16, ((uint32_t)a1->f0x18_16 << 2) + a1->f0x10_64, v7, v7 + ((uint64_t)a2->f0x18_16 << 2));
    a2->f0x18_16 = 0;
    return;
}

void sub_141cce190(struct s_141cce190_0 *a1, struct s_141cce190_1 *a2, void *a3, struct s_141cce190_3 *a4)
{
    uint128_t xmm7;
    uint128_t v1, v36, v50, v57;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v43, v44, v45, v67, v69;
    struct s_141cce190_32 *v3, *v12, *v46, *v66, *v68;
    uint64_t v6, v24, v25, v26, v28, v29, v40, v41, v42, v47, v52, v55, v56, v59, v61, v62, v70;
    void *v7, *v17, *v18, *v19, *v21, *v30, *v39, *v65, *v72;
    uint16_t v20, v38;
    v256_t v22, v23, v27, v31, v32, v33, v34, v35, v37, v48, v49, v51, v53, v54, v58, v60, v63, v64;
    struct s_141cce190_33 *v71;
    uint64_t local_c0;

    v1 = v_eq32x4(xmm7, xmm7);
    local_c0 = (uint64_t)a4;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_141cce190_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = v4 & v5;
            v7 = (void *)v3 + v6 * 24;
            v8 = *(uint32_u *)v7;
            if (__builtin_expect(!!(v8 != v4), 0)) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v5;
                    v7 = (void *)v3 + v6 * 24;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b38;
                    v9 = v10;
                }
                if (__builtin_expect(!!(a1->f0x4_32 == v2 * 75 / 100), 0)) {
                    v11 = v2;
                    goto L_b8;
                }
                a1->f0x4_32 = a1->f0x4_32 + 1;
                *(uint32_u *)v7 = v4;
                v12 = (struct s_141cce190_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v12) >> 3) * 0xaaaaaaab;
                if (__builtin_expect(!!(v13 != v14), 1)) {
                    v15 = v14;
                    for (;;) {
                        if (*(uint32_u *)((void *)v12 + (uint64_t)v15 * 24) != 0) break;
                        v16 = v15 + 1;
                        if (__builtin_expect(!!(v13 == v16), 1)) {
                            v15 = v13;
                            break;
                        }
                        v15 = v16;
                    }
                } else {
                    v15 = v14;
                }
                a2->f0x0_64 = (uint64_t)v12;
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 1;
                v17 = (void *)v12 + (uint64_t)v15 * 24;
                v18 = v17 + 8;
                *(uint64_u *)v18 = 0;
                v19 = v17 + 16;
                *(uint32_u *)v19 = 0;
                v20 = a4->f0x8_16;
                if (v20 == 0) break;
                *(uint16_u *)v19 = v20;
                *(uint16_u *)(v17 + 18) = v20;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v22 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
                v23 = v_eq32x8(v22, v22);
                v24 = (uint64_t)v20 + 0x3fffffffffffffff;
                v25 = v24 & 0x3fffffffffffffff;
                v26 = v25 - ((uint32_t)v24 & 7) + 8;
                v27 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v28 = 0;
                v29 = 0;
                do {
                    v30 = v21 + v28;
                    v28 = v28 + 32;
                    v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                    v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 24), (uint128_t)((uint64_t)v30 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 8), (uint128_t)((uint64_t)v30 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v23);
                    v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
                    v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v23);
                    v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
                    v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v21,   v29,   0.0,   trunc128_256(v37),   0,   extract128_256(v37, 128));
                    v29 = v29 + 8;
                } while (v26 != v29);
                *(ptr_u *)v18 = v21;
                v38 = *(uint16_u *)v19;
                if (v38 == 0) break;
                v39 = (void *)a4->f0x0_64;
                v40 = (uint32_t)v38 << 2;
                v41 = 0;
                do {
                    *(uint32_u *)(v21 + v41) = *(uint32_u *)(v39 + v41);
                    v41 = v41 + 4;
                } while (v40 != v41);
                break;
            }
        L_b38:
            if (v2 == (uint32_t)v6) {
                v42 = v2;
            } else {
                for (;;) {
                    v42 = (uint32_t)v6;
                    if (*(uint32_u *)((void *)v3 + v42 * 24) != 0) break;
                    v43 = (uint32_t)v6 + 1;
                    if (v2 == v43) {
                        v42 = v2;
                        goto L_b43;
                    }
                    v6 = v43;
                }
            }
        L_b43:
            a2->f0x0_64 = (uint64_t)v3;
            a2->f0x8_32 = v2;
            a2->f0xc_32 = v42;
            a2->f0x10_8 = 0;
            break;
        }
        v11 = 0;
    L_b8:
        v44 = v2 << 1;
        v45 = v44 < 33 ? 32 : v44;
        v46 = (struct s_141cce190_32 *)sub_144d9c140(8, ((uint64_t)v45 << 3) + ((uint64_t)v45 << 4));
        a1->f0x8_64 = (uint64_t)v46;
        a1->f0x0_32 = v45;
        v47 = ((uint64_t)v45 + 7) & 0xfffffffffffffff8;
        v48 = zext256_64((uint64_t)v45 - 1);
        v49 = v_shuffle64x4(v48, v48, 0, 0, 0, 0);
        v50 = trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000);
        v51 = xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v52 = 0;
        do {
            v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
            v54 = or256(v53, v256(0x3, 0x2, 0x1, 0x0));
            v55 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v54) ^ u128(0x8000000000000000, 0x8000000000000000), v50));
            v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v1);
            if (((uint8_t)v56 & 1) != 0) {
                v46->f0x0_32 = 0;
            }
            if (((uint8_t)(v56 >> 16) & 1) != 0) {
                v46->f0x18_32 = 0;
            }
            v57 = v_truncsats32to16x8(zext256_128(v50));
            v58 = concat256_128(v57, v_truncsats32to16x8(v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
            v59 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v59 & 1) != 0) {
                v46->f0x30_32 = 0;
            }
            if (((uint8_t)(v59 >> 16) & 1) != 0) {
                v46->f0x48_32 = 0;
            }
            v60 = or256(v53, v256(0x7, 0x6, 0x5, 0x4));
            v61 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v60) ^ u128(0x8000000000000000, 0x8000000000000000), v50));
            v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v1);
            if (((uint8_t)(v62 >> 32) & 1) != 0) {
                v46->f0x60_32 = 0;
            }
            if (((uint8_t)(v62 >> 48) & 1) != 0) {
                v46->f0x78_32 = 0;
            }
            v63 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v64 = concat256_128(v_truncsats32to16x8(v63), v57);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v46->f0x90_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v63, v63, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v46->f0xa8_32 = 0;
            }
            v52 = v52 + 8;
            v46 = (void *)v46 + 192;
        } while (v47 != v52);
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v65 = (void *)v3 + (uint64_t)v11 * 24;
            v66 = v3;
            for (;;) {
                v67 = v66->f0x0_32;
                if (v67 == 0) goto continue_b35;
                v68 = (struct s_141cce190_32 *)a1->f0x8_64;
                v69 = a1->f0x0_32 - 1;
                v70 = v69 & v67;
                v71 = (void *)v68 + v70 * 24;
                if (v71->f0x0_32 != 0) {
                    v72 = (void *)v68 + 24;
                    do {
                        v70 = ((uint32_t)(((uint64_t)v72 + v70 * 24 - (uint64_t)v68) >> 3) * 0xaaaaaaab) & v69;
                        v71 = (void *)v68 + v70 * 24;
                    } while (v71->f0x0_32 != 0);
                }
                v71->f0x0_32 = v67;
                v71->f0x8_64 = v66->f0x8_64;
                v71->f0x10_32 = v66->f0x10_32;
                v66->f0x8_64 = 0;
                v66->f0x10_32 = 0;
                v66->f0x0_32 = 0;
            continue_b35:
                if ((void *)&v66->f0x18_32 != v65) {
                    v66 = (void *)v66 + 24;
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return;
}

uint64_t sub_141cce760(struct s_141cce760_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v4;
    void *v2;
    int64_t v3;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (void *)sub_143304120(a1, (a2 - a1->f0x0_64) >> 2, v1 >> 2);
    v3 = (int64_t)(v1 << 30) >> 30;
    if (v3 >= 1) {
        v4 = v3 + (uint64_t)v2;
        do {
            *(uint32_u *)v2 = *(uint32_u *)a3;
            v2 = v2 + 4;
            a3 = a3 + 4;
        } while ((uint64_t)v2 < v4);
    }
    return (uint64_t)v2;
}
