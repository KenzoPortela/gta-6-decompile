#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae730.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455ae730(struct s_1455ae730_0 *a1, struct s_1455ae730_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v7, v8, v12, v14, v16, v17, v18, v19, v21, v22, v23, v46, v47, v49, v50;
    struct s_1455ae730_32 *v2, *v24, *v45, *v48;
    bool v3, v6, v20;
    uint8_t v9, v13, v15;
    uint64_t v10, v26, v31, v35, v36, v38, v40, v41, v44, v52;
    void *v11, *v32;
    uint128_t v25, v29;
    v256_t v27, v28, v30, v33, v34, v37, v39, v42, v43;
    struct s_1455ae730_33 *v51;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (struct s_1455ae730_32 *)a1->f0x8_64;
        v3 = v1 == 0;
        if (!v3) {
            v4 = *(uint32_u *)a3;
            v5 = v4 & 0xfffffff;
            v6 = v5 == 0xfffffff;
            if (v6) {
                v7 = 0xffffffff;
            } else {
                v7 = v5;
            }
            v8 = v1 - 1;
            v9 = v5 != 0xfffffff;
            v10 = v7 & v8;
            v11 = (void *)v2 + (v10 << 4);
            v12 = *(uint32_u *)v11 & 0xfffffff;
            v13 = v12 == 0xfffffff;
            if ((uint8_t)(v12 != 0xfffffff ? (uint32_t)((v5 == v12) & v9) : (uint32_t)v6) == 0) {
                do {
                    if ((v13 & 1) == 0) goto continue_1455ae884;
                    if (a1->f0x4_32 == v1 * 75 / 100) goto L_b16;
                    *(uint32_u *)v11 = v4;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v2 = (struct s_1455ae730_32 *)a1->f0x8_64;
                    v14 = a1->f0x0_32;
                    v15 = 1;
                    v16 = (uint32_t)(((uint64_t)v11 - (uint64_t)v2) >> 4);
                    if (v14 == v16) {
                        v17 = v16;
                        v10 = v16;
                        goto break_b10;
                    }
                    v10 = v16;
                    for (;;) {
                        if ((~*(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v10 << 4)) & 0xfffffff) != 0) {
                            v17 = v14;
                            goto break_b10;
                        }
                        v18 = (uint32_t)v10 + 1;
                        if (v14 == v18) {
                            v17 = v14;
                            v10 = v17;
                            goto break_b10;
                        }
                        v10 = v18;
                    }
                continue_1455ae884:
                    v10 = (uint32_t)(((uint64_t)v11 - (uint64_t)v2 + 16) >> 4) & v8;
                    v11 = (void *)v2 + (v10 << 4);
                    v19 = *(uint32_u *)v11 & 0xfffffff;
                    v20 = v19 == 0xfffffff;
                    v13 = v20;
                } while ((uint8_t)(v20 ? (uint32_t)v6 : (uint32_t)((v5 == v19) & v9)) == 0);
            }
            if (v1 == (uint32_t)v10) {
                v17 = v1;
                v15 = 0;
                v10 = v17;
                break;
            }
            do {
                if ((~*(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v10 << 4)) & 0xfffffff) != 0) {
                    v17 = v1;
                    v15 = 0;
                    goto break_b10;
                }
                v21 = (uint32_t)v10 + 1;
                v10 = v21;
            } while (v1 != v21);
            v17 = v1;
            v15 = 0;
            v10 = v17;
            break;
        }
    L_b16:
        v22 = v1 << 1;
        v23 = v22 > 32 ? v22 : 32;
        v24 = (struct s_1455ae730_32 *)sub_144d9c140(4, (uint64_t)v23 << 4);
        a1->f0x8_64 = (uint64_t)v24;
        v25 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v23;
        v26 = ((uint64_t)v23 + 7) & 0xfffffffffffffff8;
        v27 = zext256_64((uint64_t)v23 - 1);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = (void *)v24 + 112;
        do {
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v34 = or256(v33, v256(0x3, 0x2, 0x1, 0x0));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v25);
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)(v32 - 112) = 0xfffffff;
            }
            if (((uint8_t)(v36 >> 16) & 1) != 0) {
                *(uint32_u *)(v32 - 96) = 0xfffffff;
            }
            v37 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v25);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(v32 - 80) = 0xfffffff;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(v32 - 64) = 0xfffffff;
            }
            v39 = or256(v33, v256(0x7, 0x6, 0x5, 0x4));
            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v25);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint32_u *)(v32 - 48) = 0xfffffff;
            }
            if (((uint8_t)(v41 >> 48) & 1) != 0) {
                *(uint32_u *)(v32 - 32) = 0xfffffff;
            }
            v42 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
            v43 = concat256_128(v_truncsats32to16x8(v42), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v25) >> 32) & 1) != 0) {
                *(uint32_u *)(v32 - 16) = 0xfffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
                *(uint32_u *)v32 = 0xfffffff;
            }
            v31 = v31 + 8;
            v32 = v32 + 128;
        } while (v26 != v31);
        if (!v3) {
            v44 = ((uint64_t)v1 << 4) + (uint64_t)v2;
            v45 = v2;
            do {
                v46 = v45->f0x0_32;
                v47 = v46 & 0xfffffff;
                if (v47 == 0xfffffff) goto continue_b42;
                v48 = (struct s_1455ae730_32 *)a1->f0x8_64;
                v49 = a1->f0x0_32 - 1;
                v50 = v47 & v49;
                v51 = (void *)v48 + (v50 << 4);
                if ((~v51->f0x0_32 & 0xfffffff) != 0) {
                    v52 = v50;
                    for (;;) {
                        v52 = (uint32_t)(((v52 << 4) + 16) >> 4) & v49;
                        v51 = (void *)v48 + (v52 << 4);
                        if ((~v51->f0x0_32 & 0xfffffff) == 0) break;
                    }
                }
                v51->f0x0_32 = v46;
                v51->f0x4_64 = v45->f0x4_64;
                v51->f0xc_32 = v45->f0xc_32;
                v45->f0x0_32 = 0xfffffff;
            continue_b42:
                v45 = (void *)v45 + 16;
            } while ((uint64_t)v45 != v44);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
break_b10:
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v10;
    a2->f0x10_8 = v15;
    return;
}
