#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_14072c7b0(void *a1, void *a2, void *a3)
{
    struct s_14072c7b0_34 *v1;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v27, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v56, v58, v60, v61;
    void *v4, *v19, *v25, *v36, *v45, *v54, *v55, *v57, *v59, *v62;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    struct s_14072c7b0_32 *v17, *v33;
    uint128_t v20, v22, v24, v26, v28, v31;
    v256_t v21, v23, v29, v30, v32;
    struct s_14072c7b0_33 *v63;
    struct class_14663bde0 *v64;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[88];
    uint32_t local_7c;

    local_f0 = (uint64_t)a1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v5 = v3 + (v2 == -1);
        v4 = (void *)v1 + 16;
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 56;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)local_f0 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        *(ptr_u *)&local_d8[8] = a2;
        local_7c = 2;
        v17 = (struct s_14072c7b0_32 *)v16->vt->vf14__purecall(v16, a2, v7 * 56 + 16, &local_7c);
        v18 = v7 - 1;
        v19 = (void *)local_f0;
        *(ptr_u *)local_d8 = v17;
        v17->f0x0_64 = 0;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = u128(0x1, 0x0);
        v25 = (void *)v17 + 16;
        v26 = u128(0x3, 0x2);
        v27 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v28 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)~(uint32_t)v28 & 1) != 0) {
                *(uint64_u *)v25 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(v25 + 56) = 0xfffffffffffffffe;
            }
            v29 = concat256_128(v26, v24);
            v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(v25 + 112) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(v25 + 168) = 0xfffffffffffffffe;
            }
            v32 = v_add64x4(v29, v256(0x4, 0x4, 0x4, 0x4));
            v24 = trunc128_256(v32);
            v25 = v25 + 224;
            v26 = extract128_256(v32, 128);
            v27 = v27 - 4;
        } while (v27 != 0);
        v33 = *(ptr_u *)v19;
        if (v33 == NULL) {
            *(ptr_u *)v19 = v17;
            return;
        }
        *(uint64_u *)&local_d8[16] = v33->f0x8_64;
        v34 = 0;
        do {
            v35 = *(uint64_u *)v19 + v34 * 56;
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b25;
            *(uint64_u *)&local_d8[80] = v34;
            v37 = *(uint8_t *)(v35 + 46);
            v38 = *(uint8_t *)(v35 + 45);
            v39 = *(uint8_t *)(v35 + 44);
            v40 = *(uint8_t *)(v35 + 43);
            v41 = *(uint8_t *)(v35 + 42);
            v42 = *(uint8_t *)(v35 + 41);
            v43 = *(uint8_t *)(v35 + 34);
            v44 = *(uint8_t *)(v35 + 33);
            v45 = (void *)(v35 + 32);
            v46 = *(uint8_t *)v45;
            *(uint64_u *)&local_d8[24] = *(uint8_t *)(v35 + 47);
            *(uint64_u *)&local_d8[32] = *(uint8_t *)(v35 + 40);
            *(uint64_u *)&local_d8[40] = *(uint8_t *)(v35 + 39);
            *(uint64_u *)&local_d8[48] = *(uint8_t *)(v35 + 38);
            *(uint64_u *)&local_d8[56] = *(uint8_t *)(v35 + 37);
            *(uint64_u *)&local_d8[64] = *(uint8_t *)(v35 + 36);
            *(uint64_u *)&local_d8[72] = *(uint8_t *)(v35 + 35);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                local_e8 = v43;
                local_e0 = v44;
                v47 = 8;
                sub_14072c7b0(local_d8, *(uint64_u *)&local_d8[8], v47);
                v43 = local_e8;
                v17 = *(ptr_u *)local_d8;
                v44 = local_e0;
                v19 = (void *)local_f0;
            } else {
                v48 = v17->f0x8_64;
                if (__builtin_expect(!!(v17->f0x0_64 * 5 > (v48 << 2) + 4), 0)) {
                    local_e8 = v43;
                    local_e0 = v44;
                    v49 = (v48 + 1) << 1;
                    sub_14072c7b0(local_d8, *(uint64_u *)&local_d8[8], v49);
                    v43 = local_e8;
                    v17 = *(ptr_u *)local_d8;
                    v44 = local_e0;
                    v19 = (void *)local_f0;
                }
            }
            v50 = v42 + (v41 + (v40 + (v39 + (v38 + (v37 + *(uint64_u *)&local_d8[24] * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v51 = (*(uint64_u *)&local_d8[72] + (*(uint64_u *)&local_d8[64] + (*(uint64_u *)&local_d8[56] + (*(uint64_u *)&local_d8[48] + (*(uint64_u *)&local_d8[40] + (*(uint64_u *)&local_d8[32] + v50 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v52 = v17->f0x8_64;
            v17->f0x0_64 = v17->f0x0_64 + 1;
            v53 = (v46 + 0xe28166db19418105 + (v44 + (v43 + v51) * 0x1003f) * 0x1003f) & v52;
            v54 = (void *)v17 + v53 * 56;
            v55 = v54 + 16;
            v56 = *(uint64_u *)v55;
            if (v56 != -2) {
                v57 = (void *)v17 + 16;
                v58 = v53;
                do {
                    v58 = (v58 + 1) & v52;
                    v59 = v57 + v58 * 56;
                } while (*(uint64_u *)v59 != -2);
                v60 = *(uint64_u *)(v54 + 24);
                if (v60 != v53) {
                    v61 = v60;
                    do {
                        v62 = v57 + v61 * 56;
                        v61 = *(uint64_u *)v62;
                    } while (v61 != v53);
                    *(uint64_u *)v59 = v56;
                    *(uint64_u *)(v59 + 8) = v60;
                    v63 = v54 + 32;
                    *(uint128_u *)(v59 + 16) = *(uint128_u *)v63;
                    *(uint128_u *)(v59 + 32) = *(uint128_u *)(v54 + 48);
                    *(uint64_u *)(v59 + 48) = *(uint64_u *)(v54 + 64);
                    *(uint64_u *)v62 = v58;
                    v58 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v59 = v56;
                    *(uint64_u *)(v59 + 8) = v53;
                    v63 = v54 + 32;
                    *(uint128_u *)(v59 + 16) = *(uint128_u *)v63;
                    *(uint128_u *)(v59 + 32) = *(uint128_u *)(v54 + 48);
                    *(uint64_u *)(v59 + 48) = *(uint64_u *)(v54 + 64);
                }
                v63->f0x20_64 = *(uint64_u *)(v35 + 64);
                *(v256_u *)v63 = *(v256_u *)v45;
                *(uint64_u *)v55 = v58;
                v19 = (void *)local_f0;
            } else {
                *(uint64_u *)v55 = 0xffffffffffffffff;
                *(uint64_u *)(v54 + 24) = 0;
                *(uint128_u *)(v54 + 32) = *(uint128_u *)v45;
                *(uint128_u *)(v54 + 48) = *(uint128_u *)(v35 + 48);
                *(uint64_u *)(v54 + 64) = *(uint64_u *)(v35 + 64);
            }
            v34 = *(uint64_u *)&local_d8[80];
            *(uint64_u *)(v54 + 24) = v53;
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b25:
            v34 = v34 + 1;
        } while (v34 <= *(uint64_u *)&local_d8[16]);
        v64 = *(ptr_u *)&g_14abcc310;
        v64->vt->vf12__purecall(v64, *(uint64_u *)local_f0, v34, v17);
        v19 = (void *)local_f0;
        *(ptr_u *)v19 = v17;
    }
    return;
}
