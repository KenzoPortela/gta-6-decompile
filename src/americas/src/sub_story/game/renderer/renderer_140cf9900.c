#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"

void sub_140cf9900(void *a1, void *a2, void *a3)
{
    struct s_140cf9900_32 *v1, *v16, *v31;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v25, v32, v33, v34, v37, v38, v39,
        v40, v41, v42, v45, v47, v49, v50;
    void *v4, *v23, *v35, *v36, *v43, *v44, *v46, *v48, *v51;
    struct class_14663bde0 *v6;
    uint8_t v9;
    uint128_t v18, v20, v22, v24, v26, v29;
    v256_t v19, v21, v27, v28, v30;
    struct class_14663bde0 *v52;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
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
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 1)) {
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
        local_7c = 348;
        v16 = (struct s_140cf9900_32 *)VCALL(a2, 10)(a2, v7 * 24 + 16, &local_7c);
        v17 = v7 - 1;
        local_88 = (uint64_t)v16;
        v16->f0x0_64 = 0;
        v18 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v16->f0x8_64 = v17;
        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = u128(0x1, 0x0);
        v23 = (void *)v16 + 16;
        v24 = u128(0x3, 0x2);
        v25 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v26 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                *(uint64_u *)v23 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 + 24) = 0xfffffffffffffffe;
            }
            v27 = concat256_128(v24, v22);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)(v23 + 72) = 0xfffffffffffffffe;
            }
            v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
            v22 = trunc128_256(v30);
            v23 = v23 + 96;
            v24 = extract128_256(v30, 128);
            v25 = v25 - 4;
        } while (v25 != 0);
        v31 = *(ptr_u *)a1;
        if (v31 == NULL) {
            *(ptr_u *)a1 = v16;
            return;
        }
        v32 = v31->f0x8_64;
        v33 = 0;
        do {
            v34 = *(uint64_u *)a1 + v33 * 24;
            v35 = (void *)(v34 + 16);
            if (*(uint64_u *)v35 == -2) goto continue_b25;
            v36 = (void *)(v34 + 32);
            v37 = sub_140cf9d40(*(uint64_u *)v36);
            if (v16 == NULL) {
                v38 = 8;
                sub_140cf9900(&local_88, a2, v38);
                v16 = (struct s_140cf9900_32 *)local_88;
            } else {
                v39 = v16->f0x8_64;
                if (v16->f0x0_64 * 5 > (v39 << 2) + 4) {
                    v40 = (v39 + 1) << 1;
                    sub_140cf9900(&local_88, a2, v40);
                    v16 = (struct s_140cf9900_32 *)local_88;
                }
            }
            v41 = v16->f0x8_64;
            v16->f0x0_64 = v16->f0x0_64 + 1;
            v42 = v37 & v41;
            v43 = (void *)v16 + v42 * 24;
            v44 = v43 + 16;
            v45 = *(uint64_u *)v44;
            if (v45 != -2) {
                v46 = (void *)v16 + 16;
                v47 = v42;
                do {
                    v47 = (v47 + 1) & v41;
                    v48 = v46 + v47 * 24;
                } while (*(uint64_u *)v48 != -2);
                v49 = *(uint64_u *)(v43 + 24);
                if (v49 != v42) {
                    v50 = v49;
                    do {
                        v51 = v46 + v50 * 24;
                        v50 = *(uint64_u *)v51;
                    } while (v50 != v42);
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(v48 + 8) = v49;
                    *(uint64_u *)(v48 + 16) = *(uint64_u *)(v43 + 32);
                    *(uint64_u *)v51 = v47;
                    v47 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(v48 + 8) = v42;
                    *(uint64_u *)(v48 + 16) = *(uint64_u *)(v43 + 32);
                }
                *(uint64_u *)(v43 + 32) = *(uint64_u *)v36;
                *(uint64_u *)v44 = v47;
            } else {
                *(uint64_u *)v44 = 0xffffffffffffffff;
                *(uint64_u *)(v43 + 32) = *(uint64_u *)v36;
            }
            *(uint64_u *)(v43 + 24) = v42;
            *(uint64_u *)v35 = 0xfffffffffffffffe;
        continue_b25:
            v33 = v33 + 1;
        } while (v33 <= v32);
        v52 = *(ptr_u *)&g_14abcc310;
        v52->vt->vf12__purecall(v52, *(uint64_u *)a1);
        v16 = (struct s_140cf9900_32 *)local_88;
        *(ptr_u *)a1 = v16;
    }
    return;
}
