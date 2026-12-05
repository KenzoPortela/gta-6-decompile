#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b3780.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a0620.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/1406128c0.h"
#include "unsorted/140a6c450.h"
#include "unsorted/140de2fc0.h"
#include "unsorted/143d170f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58940.h"
#include "unsorted/145584dd0.h"

int32_t sub_1408b3780(struct s_1408b3780_0 *a1, struct s_1408b3780_1 *a2, struct s_1408b3780_2 *a3, struct s_1408b3780_3 *a4)
{
    struct s_1408b3780_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v29, v30, v32,
        v33, v36, v37, v38, v39, v40, v42, v43, v46, v47, v48, v49;
    void *v3, *v6, *v14, *v17, *v31, *v34, *v41, *v44;
    uint128_t v7, v18, v24, v25, v35, v45;
    uint64_t v26, v27, v28;
    uint64_t local_138;
    uint8_t local_128[17];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[24];
    uint8_t local_c8[96];

    v1 = (struct s_1408b3780_32 *)sub_144e58940(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2) {
            *(ptr_u *)&local_e8[16] = local_c8;
            *(uint64_u *)local_e8 = 2;
            *(uint64_u *)local_c8 = 0x8080808080808080;
            *(uint64_u *)&local_c8[8] = 0x8080808080808080;
            *(uint64_u *)&local_c8[80] = 0x8080808080808080;
            *(uint64_u *)&local_c8[88] = 0x8080808080808080;
            v2 = a3->f0x0_32;
            if (v2 != 0) {
                v3 = (void *)a3->f0x10_64;
                v4 = 0xd8623c;
                for (;;) {
                    v5 = v4 & (v2 - 1);
                    v6 = v3 + (uint64_t)v5 * 528;
                    v7 = *(uint128_t *)v6;
                    v8 = movemask8x16(v_eq8x16(v7, u128(0x3131313131313131, 0x3131313131313131)));
                    if (v8 != 0) {
                        v9 = (uint16_t)v8;
                        do {
                            v10 = ctz32(v9);
                            if (*(uint32_u *)(v6 + 16 + (v10 << 5)) != 0x6c311e31) goto continue_1408b3843;
                            if ((v10 | (v5 << 4)) == -1) {
                                v11 = v2;
                                goto break_b34;
                            }
                            sub_1404b14f0(local_e8, local_128, &g_1465e401c);
                            if (*(uint8_t *)&local_128[16] == 1) {
                                v12 = *(uint32_u *)&local_128[12];
                                *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_128 + ((uint64_t)(v12 & 0xf) << 2) + 16) = 0x6c311e31;
                            }
                            v11 = a3->f0x0_32;
                            goto break_b34;
                        continue_1408b3843:
                            v13 = (v9 - 1) & v9;
                            v9 = v13;
                        } while (v9 != 0);
                    }
                    if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                        v11 = v2;
                        break;
                    }
                    v4 = v5 + 1;
                }
            break_b34:
                if (v11 != 0) {
                    v14 = (void *)a3->f0x10_64;
                    v15 = 0x17ca74c;
                    for (;;) {
                        v16 = v15 & (v11 - 1);
                        v17 = v14 + (uint64_t)v16 * 528;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, u128(0x7b7b7b7b7b7b7b7b, 0x7b7b7b7b7b7b7b7b)));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(v17 + 16 + (v21 << 5)) != 0xbe53a67b) goto continue_1408b3a28;
                                if ((v21 | (v16 << 4)) == -1) goto break_1408b3a8e;
                                sub_1404b14f0(local_e8, local_128, &g_1465e4020);
                                if (*(uint8_t *)&local_128[16] != 1) goto break_1408b3a8e;
                                v22 = *(uint32_u *)&local_128[12];
                                *(uint32_u *)((uint64_t)(v22 >> 4) * 80 + *(uint64_u *)local_128 + ((uint64_t)(v22 & 0xf) << 2) + 16) = 0xbe53a67b;
                                goto break_1408b3a8e;
                            continue_1408b3a28:
                                v23 = (v20 - 1) & v20;
                                v20 = v23;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                        v15 = v16 + 1;
                    }
                }
            }
        break_1408b3a8e:
            v24 = *(uint128_t *)((void *)v1 + 112);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = u128(0x3f800000, 0x0);
            *(uint128_t *)local_128 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
            local_108 = *(uint128_t *)local_128;
            if ((uint8_t)sub_145584dd0(v1, &local_108, a3, local_128, &local_f8) == 0) {
                local_138 = 0;
                v26 = 0;
            } else {
                local_138 = (uint64_t)&local_f8;
                v26 = (uint64_t)local_128;
            }
            v27 = sub_143d170f0(v1, a1, local_e8, v26, local_138);
            sub_140de2fc0(local_e8);
            v28 = *(uint64_u *)&local_e8[16];
            if (((v28 == 0) | ((uint64_t)local_c8 == v28)) == 0) {
                sub_144d9c130(v28);
            }
            return v27;
        }
    }
    v29 = a4->f0x0_32;
    v30 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v29 == 0) {
        return v30;
    }
    v31 = (void *)a4->f0x10_64;
    v32 = 0xd8623c;
    for (;;) {
        v33 = v32 & (v29 - 1);
        v34 = v31 + (uint64_t)v33 * 80;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_eq8x16(v35, u128(0x3131313131313131, 0x3131313131313131)));
        if (v36 != 0) {
            v37 = (uint16_t)v36;
            do {
                v38 = ctz32(v37);
                if (*(uint32_u *)(v34 + ((uint64_t)v38 << 2) + 16) != 0x6c311e31) goto continue_1408b38b8;
                if ((v38 | (v33 << 4)) == -1) {
                    v39 = v29;
                    goto break_b20;
                }
                v30 = (sub_140a6c450(a2->f0x20_64, 0x6c311e31) & 0xffffffffffffff00) | 1;
                v39 = a4->f0x0_32;
                goto break_b20;
            continue_1408b38b8:
                v40 = (v37 - 1) & v37;
                v37 = v40;
            } while (v37 != 0);
        }
        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
            v39 = v29;
            break;
        }
        v32 = v33 + 1;
    }
break_b20:
    if (v39 == 0) {
        return v30;
    }
    v41 = (void *)a4->f0x10_64;
    v42 = 0x17ca74c;
    for (;;) {
        v43 = v42 & (v39 - 1);
        v44 = v41 + (uint64_t)v43 * 80;
        v45 = *(uint128_t *)v44;
        v46 = movemask8x16(v_eq8x16(v45, u128(0x7b7b7b7b7b7b7b7b, 0x7b7b7b7b7b7b7b7b)));
        if (v46 != 0) {
            v47 = (uint16_t)v46;
            do {
                v48 = ctz32(v47);
                if (*(uint32_u *)(v44 + ((uint64_t)v48 << 2) + 16) != 0xbe53a67b) goto continue_1408b393e;
                if ((v48 | (v43 << 4)) == -1) {
                    return v30;
                }
                v30 = (sub_140a6c450(a2->f0x20_64, 0xbe53a67b) & 0xffffffffffffff00) | 1;
                return v30;
            continue_1408b393e:
                v49 = (v47 - 1) & v47;
                v47 = v49;
            } while (v47 != 0);
        }
        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
            return v30;
        }
        v42 = v43 + 1;
    }
}
