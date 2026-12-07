#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f2490.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"

void sub_1417f2490(struct s_1417f2490_0 *a1, struct s_1417f2890_0 *a2)
{
    uint128_t xmm4;
    uint32_t v1, v9, v12, v13, v14, v15;
    void *v2, *v4, *v10, *v11, *v24;
    uint64_t v3, v6, v7, v8, v17, v18, v23, v27, v28, v30, v32, v33;
    struct s_1417f2490_32 *v5;
    uint128_t v16, v21;
    v256_t v19, v20, v22, v25, v26, v29, v31, v34, v35;
    uint64_t local_98;
    uint64_t local_90;

    a1->f0x28_8 = 1;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 + 12;
        v3 = 0;
        while (*(uint32_u *)(v4 - 12) == 0 && *(uint32_u *)(v4 - 8) == 0 && *(uint32_u *)(v4 - 4) == 0 && *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b8;
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
        for (;;) {
            if (*(uint8_t *)(v5->f0x10_64 + 48) != 1) {
                v6 = v5->f0x8_64;
                local_90 = ((uint64_t)(uint32_t)v6 << 32) | (uint32_t)(v6 >> 32);
                v7 = v5->f0x0_64;
                local_98 = ((uint64_t)(uint32_t)v7 << 32) | (uint32_t)(v7 >> 32);
                sub_1417f2890(a2, &local_98, &local_90);
                xmm4 = __clobbered_xmm4;
            }
            if ((uint32_t)v3 == v1) {
                v8 = v1;
                v9 = v1;
            } else {
                v9 = v3 + 1;
                for (;;) {
                    v3 = (uint32_t)v3 + 1;
                    if (v9 >= v1) {
                        if (v9 == v1) {
                            v8 = v1;
                            v9 = v1;
                            break;
                        }
                    } else {
                        v8 = v9;
                        v10 = v2 + v8 * 24;
                        if (*(uint32_u *)v10 != 0 || *(uint32_u *)(v10 + 4) != 0 || *(uint32_u *)(v10 + 8) != 0) break;
                        if (*(uint32_u *)(v10 + 12) != 0) {
                            v9 = v3;
                            break;
                        }
                    }
                    v9 = v9 + 1;
                }
            }
            v11 = (void *)a1->f0x18_64;
            v5 = v2 + v8 * 24;
            if ((uint64_t)v5 == (uint64_t)v11 + (uint64_t)a1->f0x10_32 * 24) {
                v2 = v11;
                break;
            }
            v3 = v9;
        }
    }
L_b8:
    v12 = a1->f0x14_32;
    v13 = v12;
    while (v13 != 0) {
        if (*(uint32_u *)v2 != 0 || *(uint32_u *)(v2 + 4) != 0 || *(uint32_u *)(v2 + 8) != 0 || *(uint32_u *)(v2 + 12) != 0) {
            *(uint128_u *)v2 = 0;
            v14 = a1->f0x14_32 - 1;
            a1->f0x14_32 = v14;
            v13 = v14;
        }
        v2 = v2 + 24;
    }
    a1->f0x28_8 = 0;
    v15 = a1->f0x4_32;
    if (v15 == 0) {
        return;
    }
    v16 = v_eq32x4(xmm4, xmm4);
    v17 = (uint64_t)v15 * 80 - 80;
    v18 = (v17 / 80 + 8) & 0xfffffffffffffff8;
    v19 = zext256_64(mulhi_u64(v17, 0xcccccccccccccccd));
    v20 = v_lshr64x4(v_shuffle64x4(v19, v19, 0, 0, 0, 0), 6);
    v21 = trunc128_256(v20) | u128(0x8000000000000000, 0x8000000000000000);
    v22 = or256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v23 = 0;
    v24 = (void *)(a1->f0x8_64 + 632);
    do {
        v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
        v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v16);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint32_u *)(v24 - 560) = 0;
        }
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint32_u *)(v24 - 480) = 0;
        }
        v29 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
        v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v16);
        if (((uint8_t)v30 & 1) != 0) {
            *(uint32_u *)(v24 - 400) = 0;
        }
        if (((uint8_t)(v30 >> 16) & 1) != 0) {
            *(uint32_u *)(v24 - 320) = 0;
        }
        v31 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
        v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
        v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v16);
        if (((uint8_t)(v33 >> 32) & 1) != 0) {
            *(uint32_u *)(v24 - 240) = 0;
        }
        if (((uint8_t)(v33 >> 48) & 1) != 0) {
            *(uint32_u *)(v24 - 160) = 0;
        }
        v34 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
        v35 = concat256_128(v_truncsats32to16x8(v34), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
            *(uint32_u *)(v24 - 80) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        v23 = v23 + 8;
        v24 = v24 + 640;
    } while (v18 != v23);
    return;
}
