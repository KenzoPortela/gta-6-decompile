#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145177d50.h"

void sub_140168500(struct s_140168500_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v8, v12, v28;
    void *v2, *v4, *v6, *v7, *v19, *v26;
    struct s_145177d50_2 *v3;
    uint64_t v5, v16, v17, v23, v31, v32, v33, v36, v38, v39, v40, v42;
    struct s_140168500_32 *v9;
    uint128_t v10, v20, v21, v22, v24;
    uint8_t v11, v29;
    struct s_140168500_33 *v13;
    struct s_140168500_34 *v14, *v30;
    float v15;
    struct s_140168500_37 *v18, *v25;
    uint16_t v27, v34, v35, v37, v41, v43;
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
                v17 = v16 + 96;
                do {
                    v18 = (struct s_140168500_37 *)v14->f0x60_64;
                    v19 = (void *)v18 + 32;
                    v20 = *(uint128_t *)v19;
                    v21 = (uint128_t)as_u32(f32_max_x86(0.005f, v18->f0x2c_f32 - v15));
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    if (v_fcmp_ole32x4(0, v22) == 0) {
                        v18->f0x2c_32 = 0x3d23d70a;
                    } else {
                        *(uint128_t *)v19 = v_shuffle32x4(v20, v22, 0, 1, 2, 7);
                    }
                    *(ptr_u *)v17 = (void *)v14 + 32;
                    *(ptr_u *)(v16 + 104) = (void *)v14 + 128;
                    v23 = a7;
                    local_a8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
                    VCALL(v14, 4)(v14, local_102, v2, a3, &local_a8, local_f8, a4, a5, v23);
                    v24 = v_fcmp_ole32x4(0, v20);
                    v25 = (struct s_140168500_37 *)v14->f0x60_64;
                    if (v_shuffle32x4(v24, v24, 3, 3, 7, 7) == 0) {
                        v25->f0x2c_32 = 0x3d23d70a;
                    } else {
                        v26 = (void *)v25 + 32;
                        *(uint128_t *)v26 = v_shuffle32x4(v20, *(uint128_u *)v26, 4, 5, 6, 3);
                    }
                    v27 = *(uint16_u *)local_102;
                    v28 = v12;
                    v29 = (uint8_t)v27 & (uint8_t)v12;
                    if ((~v29 & !((v27 >> 8) & 1)) == 0) break;
                    v14 = (struct s_140168500_34 *)v14->f0x10_64;
                    v12 = v28;
                } while (v14 != NULL);
                *(uint16_u *)*(uint64_u *)&local_102[2] = v27;
                v9 = *(ptr_u *)&local_c8[24];
                if (((v29 | (uint8_t)(v27 >> 8)) & 1) != 0) {
                    return;
                }
                v13 = *(ptr_u *)v7;
                v12 = v28;
            }
            if ((v13->f0x2c_8 & 4) == 0) {
                return;
            }
            v30 = (struct s_140168500_34 *)v9->f0x20_64;
            if (v30 == NULL) {
                return;
            }
            v31 = (uint64_t)local_158 + v5;
            v32 = v31 + 96;
            if ((uint8_t)v12 == 0) {
                for (;;) {
                    *(ptr_u *)v32 = (void *)v30 + 32;
                    *(ptr_u *)(v31 + 104) = (void *)v30 + 128;
                    VCALL(v30, 1)(v30, 1);
                    v33 = a7;
                    *(uint128_t *)local_c8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
                    VCALL(v30, 4)(v30, local_102, v2, a3, local_c8, local_f8, a4, a5, v33);
                    v34 = *(uint16_u *)local_102;
                    VCALL(v30, 1)(v30, 0);
                    if ((v34 >> 8) & 1) {
                        v35 = v34;
                        *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
                        return;
                    }
                    v30 = (struct s_140168500_34 *)v30->f0x10_64;
                    if (v30 == NULL) {
                        v35 = v34;
                        *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
                        return;
                    }
                }
            }
            do {
                *(ptr_u *)v32 = (void *)v30 + 32;
                *(ptr_u *)(v31 + 104) = (void *)v30 + 128;
                VCALL(v30, 1)(v30, 1);
                v36 = a7;
                *(uint128_t *)local_c8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
                VCALL(v30, 4)(v30, local_102, v2, a3, local_c8, local_f8, a4, a5, v36);
                v37 = *(uint16_u *)local_102;
                VCALL(v30, 1)(v30, 0);
                if ((v37 >> 8) & 1 || ((uint8_t)v37 & 1) != 0) {
                    v35 = v37;
                    *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
                    return;
                }
                v30 = (struct s_140168500_34 *)v30->f0x10_64;
            } while (v30 != NULL);
            v35 = v37;
            *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
            return;
        }
    }
    if (v14 == NULL) {
        return;
    }
    v38 = (uint64_t)local_158 + v5;
    v39 = v38 + 96;
    if (v11 == 0) {
        do {
            *(ptr_u *)v39 = (void *)v14 + 32;
            *(ptr_u *)(v38 + 104) = (void *)v14 + 128;
            v40 = a7;
            local_d8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
            VCALL(v14, 4)(v14, local_102, v2, a3, &local_d8, local_f8, a4, a5, v40);
            v41 = *(uint16_u *)local_102;
            if ((v41 >> 8) & 1) {
                v35 = v41;
                *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
                return;
            }
            v14 = (struct s_140168500_34 *)v14->f0x10_64;
        } while (v14 != NULL);
        v35 = v41;
        *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
        return;
    }
    do {
        *(ptr_u *)v39 = (void *)v14 + 32;
        *(ptr_u *)(v38 + 104) = (void *)v14 + 128;
        v42 = a7;
        local_d8 = *(uint128_t *)*(uint64_u *)(v7 + 8);
        VCALL(v14, 4)(v14, local_102, v2, a3, &local_d8, local_f8, a4, a5, v42);
        v43 = *(uint16_u *)local_102;
        if ((v43 >> 8) & 1 || ((uint8_t)v43 & 1) != 0) {
            v35 = v43;
            *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
            return;
        }
        v14 = (struct s_140168500_34 *)v14->f0x10_64;
    } while (v14 != NULL);
    v35 = v43;
    *(uint16_u *)*(uint64_u *)&local_102[2] = v35;
    return;
}
