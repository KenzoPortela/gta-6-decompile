#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140168500.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/145177d50.h"

void sub_140168500(struct s_140168500_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v8, v12, v27;
    void *v2, *v4, *v6, *v7, *v18, *v25;
    struct s_145177d50_2 *v3;
    uint64_t v5, v16, v22, v30, v31, v32, v35, v37, v38, v39, v41;
    struct s_140168500_32 *v9;
    uint128_t v10, v19, v20, v21, v23;
    uint8_t v11, v28;
    struct s_140168500_33 *v13;
    struct s_140168500_34 *v14, *v29;
    float v15;
    struct s_140168500_37 *v17, *v24;
    uint16_t v26, v33, v34, v36, v40, v42;
    uint8_t local_158[86];
    uint8_t local_102[10];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a5;
    v2 = (void *)a1 + 528;
    v3 = (struct s_145177d50_2 *)a6;
    v4 = (void *)(a1->f0x240_64 + 0x4000);
    v5 = (uint64_t)v1 << 4;
    v6 = a4 + v5;
    v7 = a4 + ((1 - v1) << 4);
    v8 = *(uint32_u *)((void *)a1 + (uint64_t)v1 * 184 + 208);
    local_98 = *(uint128_u *)v6;
    v9 = (struct s_140168500_32 *)sub_145177d50(v4, &local_98, v3, v8);
    v10 = *(uint128_t *)(a3 + 64);
    *(ptr_u *)&local_102[2] = a2;
    *(uint128_t *)(a3 + 48) = v10;
    *(v256_u *)local_f8 = *(v256_u *)a4;
    v11 = a1->f0x275_8;
    v12 = (__clobbered_r9 & 0xffffffffffffff00) | v11;
    *(uint16_u *)a2 = 0;
    v13 = *(ptr_u *)v7;
    v14 = (struct s_140168500_34 *)v9->f0x20_64;
    v15 = v13->f0x3c_f32;
    if (v15 != -1.0f) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)v6 + 64) + 322) != 0) {
            if (v14 != NULL) {
                *(ptr_u *)&local_c8[24] = v9;
                v16 = (uint64_t)local_158 + v5;
                do {
                    v17 = (struct s_140168500_37 *)v14->f0x60_64;
                    v18 = (void *)v17 + 32;
                    v19 = *(uint128_t *)v18;
                    v20 = (uint128_t)as_u32(f32_max_x86(0.005f, v17->f0x2c_f32 - v15));
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    if (v_fcmp_ole32x4(0, v21) == 0) {
                        v17->f0x2c_32 = 0x3d23d70a;
                    } else {
                        *(uint128_t *)v18 = v_shuffle32x4(v19, v21, 0, 1, 2, 7);
                    }
                    *(ptr_u *)(v16 + 96) = (void *)v14 + 32;
                    *(ptr_u *)(v16 + 104) = (void *)v14 + 128;
                    v22 = a7;
                    local_a8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
                    VCALL(v14, 4)(v14, local_102, v2, a3, &local_a8, local_f8, a4, a5, v22);
                    v23 = v_fcmp_ole32x4(0, v19);
                    v24 = (struct s_140168500_37 *)v14->f0x60_64;
                    if (v_shuffle32x4(v23, v23, 3, 3, 7, 7) == 0) {
                        v24->f0x2c_32 = 0x3d23d70a;
                    } else {
                        v25 = (void *)v24 + 32;
                        *(uint128_t *)v25 = v_shuffle32x4(v19, *(uint128_u *)v25, 4, 5, 6, 3);
                    }
                    v26 = *(uint16_u *)local_102;
                    v27 = v12;
                    v28 = (uint8_t)v26 & (uint8_t)v12;
                    if ((~v28 & !((v26 >> 8) & 1)) == 0) break;
                    v14 = (struct s_140168500_34 *)v14->f0x10_64;
                    v12 = v27;
                } while (v14 != NULL);
                *(uint16_u *)*(uint64_u *)&local_102[2] = v26;
                v9 = *(ptr_u *)&local_c8[24];
                if (((v28 | (uint8_t)(v26 >> 8)) & 1) != 0) {
                    return;
                }
                v13 = *(ptr_u *)v7;
                v12 = v27;
            }
            if ((v13->f0x2c_8 & 4) == 0) {
                return;
            }
            v29 = (struct s_140168500_34 *)v9->f0x20_64;
            if (v29 == NULL) {
                return;
            }
            v30 = (uint64_t)local_158 + v5;
            v31 = v30 + 96;
            if ((uint8_t)v12 == 0) {
                for (;;) {
                    *(ptr_u *)v31 = (void *)v29 + 32;
                    *(ptr_u *)(v30 + 104) = (void *)v29 + 128;
                    VCALL(v29, 1)(v29, 1);
                    v32 = a7;
                    *(uint128_t *)local_c8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
                    VCALL(v29, 4)(v29, local_102, v2, a3, local_c8, local_f8, a4, a5, v32);
                    v33 = *(uint16_u *)local_102;
                    VCALL(v29, 1)(v29, 0);
                    if ((v33 >> 8) & 1) {
                        v34 = v33;
                        *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
                        return;
                    }
                    v29 = (struct s_140168500_34 *)v29->f0x10_64;
                    if (v29 == NULL) {
                        v34 = v33;
                        *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
                        return;
                    }
                }
            }
            do {
                *(ptr_u *)v31 = (void *)v29 + 32;
                *(ptr_u *)(v30 + 104) = (void *)v29 + 128;
                VCALL(v29, 1)(v29, 1);
                v35 = a7;
                *(uint128_t *)local_c8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
                VCALL(v29, 4)(v29, local_102, v2, a3, local_c8, local_f8, a4, a5, v35);
                v36 = *(uint16_u *)local_102;
                VCALL(v29, 1)(v29, 0);
                if ((v36 >> 8) & 1 || ((uint8_t)v36 & 1) != 0) {
                    v34 = v36;
                    *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
                    return;
                }
                v29 = (struct s_140168500_34 *)v29->f0x10_64;
            } while (v29 != NULL);
            v34 = v36;
            *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
            return;
        }
    }
    if (v14 == NULL) {
        return;
    }
    v37 = (uint64_t)local_158 + v5;
    v38 = v37 + 96;
    if (v11 == 0) {
        do {
            *(ptr_u *)v38 = (void *)v14 + 32;
            *(ptr_u *)(v37 + 104) = (void *)v14 + 128;
            v39 = a7;
            local_d8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
            VCALL(v14, 4)(v14, local_102, v2, a3, &local_d8, local_f8, a4, a5, v39);
            v40 = *(uint16_u *)local_102;
            if ((v40 >> 8) & 1) {
                v34 = v40;
                *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
                return;
            }
            v14 = (struct s_140168500_34 *)v14->f0x10_64;
        } while (v14 != NULL);
        v34 = v40;
        *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
        return;
    }
    do {
        *(ptr_u *)v38 = (void *)v14 + 32;
        *(ptr_u *)(v37 + 104) = (void *)v14 + 128;
        v41 = a7;
        local_d8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
        VCALL(v14, 4)(v14, local_102, v2, a3, &local_d8, local_f8, a4, a5, v41);
        v42 = *(uint16_u *)local_102;
        if ((v42 >> 8) & 1 || ((uint8_t)v42 & 1) != 0) {
            v34 = v42;
            *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
            return;
        }
        v14 = (struct s_140168500_34 *)v14->f0x10_64;
    } while (v14 != NULL);
    v34 = v42;
    *(uint16_u *)*(uint64_u *)&local_102[2] = v34;
    return;
}
