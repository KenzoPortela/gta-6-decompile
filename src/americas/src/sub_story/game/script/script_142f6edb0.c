#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6edb0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/scene/scene_141fcedf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f6edb0(struct s_142f6edb0_0 *a1, struct s_142f6edb0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v40, v42, v46, v47;
    struct s_142f6edb0_32 *v3, *v19, *v39, *v41;
    uint64_t v6, v20, v25, v28, v29, v32, v34, v35, v43, v49;
    void *v7, *v38, *v45, *v48;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;
    struct s_142f6edb0_33 *v44;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_142f6edb0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = v2 - 1;
            v5 = *(uint32_u *)a3;
            v6 = v5 & v4;
            v7 = (void *)v3 + v6 * 24;
            v8 = *(uint32_u *)v7;
            if (v8 != v5) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v4;
                    v7 = (void *)v3 + v6 * 24;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v5) goto L_b47;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_142f6edb0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
                if (v13 == v14) {
                    v15 = v14;
                    v6 = v14;
                    break;
                }
                v6 = v14;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v6 * 24) != 0) {
                        v15 = v13;
                        goto break_b51;
                    }
                    v16 = (uint32_t)v6 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v6 = v15;
                        goto break_b51;
                    }
                    v6 = v16;
                }
            }
            for (;;) {
            L_b47:
                if (v2 == (uint32_t)v6) break;
                if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v6 * 24) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b51;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v15 = v2;
            v12 = 0;
            v6 = v15;
            break;
        }
        v11 = 0;
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_142f6edb0_32 *)sub_144d9c140(8, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4));
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                v19->f0x0_32 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                v19->f0x18_32 = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                v19->f0x30_32 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                v19->f0x48_32 = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                v19->f0x60_32 = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                v19->f0x78_32 = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v19->f0x90_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v19->f0xa8_32 = 0;
            }
            v25 = v25 + 8;
            v19 = (void *)v19 + 192;
        } while (v20 != v25);
        if (v11 != 0) {
            v38 = (void *)v3 + (uint64_t)v11 * 24;
            v39 = v3;
            for (;;) {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b37;
                v41 = (struct s_142f6edb0_32 *)a1->f0x8_64;
                v42 = a1->f0x0_32 - 1;
                v43 = v42 & v40;
                v44 = (void *)v41 + v43 * 24;
                if (v44->f0x0_32 != 0) {
                    v45 = (void *)v41 + 24;
                    do {
                        v43 = ((uint32_t)(((uint64_t)v45 + v43 * 24 - (uint64_t)v41) >> 3) * 0xaaaaaaab) & v42;
                        v44 = (void *)v41 + v43 * 24;
                    } while (v44->f0x0_32 != 0);
                }
                v44->f0x0_32 = v40;
                *(uint128_u *)&v44->f0x8_32 = 0;
                v46 = v39->f0xc_32;
                v47 = v39->f0x8_32;
                if (((v47 != 0) | (v46 == 0)) != 1) {
                    v48 = (void *)sub_144d9c140(16, (uint64_t)v46 << 4);
                    v44->f0x10_64 = (uint64_t)v48;
                    if (v48 == NULL) {
                        __trap("bp");
                    }
                    v44->f0x8_32 = v46;
                    memcpy(v48, v39->f0x10_64, (uint64_t)v39->f0xc_32 << 4);
                    v49 = v44->f0x10_64;
                    v44->f0x8_64 = v39->f0x8_64;
                    v39->f0x8_64 = 0;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                } else {
                    v44->f0x8_32 = v47;
                    v39->f0x8_32 = 0;
                    v44->f0xc_32 = v46;
                    v39->f0xc_32 = 0;
                }
                v44->f0x10_64 = 0;
                v44->f0x10_64 = v39->f0x10_64;
                v39->f0x0_32 = 0;
                *(uint128_u *)&v39->f0x8_32 = 0;
            continue_b37:
                if ((void *)&v39->f0x18_32 != v38) {
                    v39 = (void *)v39 + 24;
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b51:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v12;
    return;
}
