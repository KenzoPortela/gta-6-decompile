#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140007380.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/144394c30.h"
#include "unsorted/1455db8cc.h"

void *sub_140007380(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v5, *v23, *v28;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v14, v19, v24, v29;
    uint64_t v11, v17, v21, v22, v25, v27;
    bool v12, v20;
    struct s_140007380_33 *v13;
    struct s_140007380_37 *v15;
    uint8_t v16;
    struct s_140007380_38 *v18;
    v256_t v26;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint32_t local_98;
    uint8_t local_88[63];

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint8_t)a2 & 0x7f;
        v3 = (uint32_t)a2 >> 7;
        for (;;) {
            v4 = v3 & (a3 - 1);
            v5 = a4 + (uint64_t)v4 * 1296;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + 16 + v9 * 80) != (uint32_t)a2) goto continue_1400073e8;
                    v10 = (v4 << 4) | v9;
                    v11 = (v9 & 0xf) * 80 + ((uint64_t)a4 + (uint64_t)(v10 >> 4) * 1296);
                    v12 = v10 == -1;
                    if (v12) {
                        return NULL;
                    }
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    local_b4 = a2;
                    if (v13->f0x8_8 == 0) {
                        sub_1455db994();
                        v14 = local_b4;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            local_98 = v14;
                            v16 = v15->f0x8_8;
                            *(uint64_u *)local_88 = 0;
                            *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                            *(uint64_u *)&local_88[48] = 0;
                            *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_88[56] = 0xffffffff;
                            *(uint8_t *)&local_88[60] = 10;
                            if (v16 != 0) {
                                v17 = (uint64_t)local_88;
                                *(uint8_t *)&local_88[61] = 0;
                                goto L_b14;
                            }
                            sub_1455db994();
                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            *(uint8_t *)&local_88[61] = 0;
                            if (v18->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                            v17 = (uint64_t)local_88;
                            goto L_b14;
                        }
                        a2 = v14;
                    }
                    local_98 = a2;
                    *(uint64_u *)local_88 = 0;
                    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                    *(uint64_u *)&local_88[48] = 0;
                    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_88[56] = 0xffffffff;
                    *(uint8_t *)&local_88[60] = 10;
                    v17 = (uint64_t)local_88;
                    *(uint8_t *)&local_88[61] = 0;
                L_b14:
                    *(uint8_t *)&local_88[62] = 0;
                    sub_144394fd0(a1 + 8, local_b0, &local_98);
                    v19 = *(uint32_u *)&local_b0[12];
                    v20 = *(uint8_t *)&local_b0[16] == 0;
                    if (v20) {
                        v21 = v19 >> 4;
                        v22 = v19 & 0xf;
                        v23 = *(ptr_u *)local_b0;
                    } else {
                        v23 = *(ptr_u *)local_b0;
                        v24 = v19 & 0xf;
                        v21 = v19 >> 4;
                        v25 = v24 * 80 + (v21 * 1296 + (uint64_t)v23);
                        *(uint32_u *)(v25 + 16) = local_b4;
                        v26 = *(v256_u *)v17;
                        *(v256_u *)(v25 + 61) = *(v256_u *)(v17 + 29);
                        *(v256_u *)(v25 + 32) = v26;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint8_t *)(v25 + 93) = *(uint8_t *)&local_88[61];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint8_t *)(v25 + 94) = 0;
                        v22 = v24;
                    }
                    v27 = ((uint32_t)(v22 * 5) << 4) + (v21 * 1296 + (uint64_t)v23);
                    v1 = (void *)(v27 + 32);
                    if (v20) {
                        return v1;
                    }
                    *(v256_u *)v1 = *(v256_u *)((v12 ? 0 : v11 + 16) + 16);
                    *(uint128_t *)(v27 + 64) = *(uint128_t *)(v11 + 64);
                    *(uint32_u *)(v27 + 80) = *(uint32_u *)(v11 + 80);
                    *(uint32_u *)(v27 + 84) = *(uint32_u *)(v11 + 84);
                    *(uint32_u *)(v27 + 88) = *(uint32_u *)(v11 + 88);
                    *(uint8_t *)(v27 + 92) = *(uint8_t *)(v11 + 92);
                    v28 = (void *)(v27 + 93);
                    *(uint8_t *)v28 = *(uint8_t *)(v11 + 93);
                    *(uint8_t *)(v27 + 94) = *(uint8_t *)(v11 + 94);
                    *(uint8_t *)v28 = 0;
                    return v1;
                continue_1400073e8:
                    v29 = (v8 - 1) & v8;
                    v8 = v29;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
                v1 = NULL;
                break;
            }
            v3 = v4 + 1;
        }
    }
    return v1;
}
