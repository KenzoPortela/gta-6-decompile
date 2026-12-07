#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ffd550.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

void sub_141ffd550(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v12, v13, v16, v17, v18, v19, v32, v33;
    uint64_t v4, v6, v11, v15, v20, v21, v23, v26, v27, v29, v30, v34, v38, v39, v41, v42, v44, v45, v46,
        v47;
    void *v5, *v7, *v22, *v24, *v25, *v28, *v35, *v36, *v37, *v40, *v43;
    uint128_t v8, v31;
    struct s_141ffd550_32 *v14;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v5 = *(ptr_u *)&g_148003070;
        v4 = v1;
        v6 = v4 * 4496;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) {
                v11 = v9;
                break;
            }
            v12 = *(uint32_u *)&g_148003068;
            v13 = v12 - 1;
            v14 = v7 + 16;
            v15 = 0;
            while ((v16 = v14->f0x0_32, v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b, v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35, v19 = ((v18 >> 7) ^ (v18 >> 23)) & v13, (v2 < v19 ? v12 : 0) + (v2 - v19) > (v1 < v19 ? v12 : 0) + (v1 - v19))) {
                v15 = v15 + 1;
                if (__builtin_expect(!!(v10 == v15), 1)) {
                    v20 = v10;
                    v11 = v12;
                    goto L_b5;
                }
                v14 = (void *)v14 + 280;
            }
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 4496;
            *(uint8_t *)(v22 + v21) = *(uint8_t *)(v7 + v15);
            v23 = v21 * 280 + (uint64_t)v22;
            v24 = (void *)(v23 + 16);
            *(uint32_u *)v24 = v14->f0x0_32;
            *(uint128_u *)(v23 + 24) = *(uint128_u *)((void *)v14 + 8);
            *(uint64_u *)(v23 + 40) = v14->f0x18_64;
            v11 = v14->f0x30_64;
            *(uint64_u *)(v23 + 64) = v11;
            *(uint128_u *)(v23 + 48) = *(uint128_u *)((void *)v14 + 32);
            if (v14 != v24) {
                v25 = (void *)(v23 + 168);
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    ((fn_t)v26)((v23 + 87) & 0xfffffffffffffff0, v22, v11, v13);
                    v11 = __clobbered_r8;
                }
                v27 = v14->f0x90_64;
                if (v27 != 0) {
                    ((fn_t)v27)((v23 + 87) & 0xfffffffffffffff0, ((uint64_t)v14 + 71) & 0xfffffffffffffff0);
                    v11 = __clobbered_r8;
                }
                *(uint64_u *)(v23 + 152) = v14->f0x88_64;
                *(uint64_u *)(v23 + 160) = v27;
                *(uint64_u *)v25 = v14->f0x98_64;
                v28 = (void *)(v23 + 272);
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    ((fn_t)v29)((v23 + 191) & 0xfffffffffffffff0);
                    v11 = __clobbered_r8;
                }
                v30 = v14->f0xf8_64;
                if (v30 != 0) {
                    ((fn_t)v30)((v23 + 191) & 0xfffffffffffffff0, ((uint64_t)v14 + 175) & 0xfffffffffffffff0);
                    v11 = __clobbered_r8;
                }
                *(uint64_u *)(v23 + 256) = v14->f0xf0_64;
                *(uint64_u *)(v23 + 264) = v30;
                *(uint64_u *)v28 = v14->f0x100_64;
                v5 = *(ptr_u *)&g_148003070;
            }
            v7 = v5 + v6;
            *(uint8_t *)(v23 + 280) = v14->f0x108_8;
            *(uint8_t *)(v23 + 292) = v14->f0x114_8;
            *(uint32_u *)(v23 + 288) = v14->f0x110_32;
            v31 = *(uint128_t *)v7;
            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            v20 = v32 != 0 ? ctz32(v32) : 16;
        } else {
            v20 = v10;
            v15 = v3;
            v11 = v9;
        }
        v33 = v20 - 1;
        if (v33 != (uint32_t)v15) {
            local_44 = v33;
            v34 = (uint32_t)v15;
            *(uint8_t *)(v7 + v34) = *(uint8_t *)(v7 + v33);
            v35 = v7 + v34 * 280;
            v36 = v7 + (uint64_t)v33 * 280;
            *(uint32_u *)(v35 + 16) = *(uint32_u *)(v36 + 16);
            *(uint128_u *)(v35 + 24) = *(uint128_u *)(v36 + 24);
            *(uint64_u *)(v35 + 40) = *(uint64_u *)(v36 + 40);
            *(uint64_u *)(v35 + 64) = *(uint64_u *)(v36 + 64);
            *(uint128_u *)(v35 + 48) = *(uint128_u *)(v36 + 48);
            v37 = v35 + 168;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                ((fn_t)v38)(((uint64_t)v35 + 87) & 0xfffffffffffffff0, v34, v11, 16);
                v11 = __clobbered_r8;
            }
            v39 = *(uint64_u *)(v36 + 160);
            if (v39 != 0) {
                ((fn_t)v39)(((uint64_t)v35 + 87) & 0xfffffffffffffff0, ((uint64_t)v36 + 87) & 0xfffffffffffffff0);
                v11 = __clobbered_r8;
            }
            *(uint64_u *)(v35 + 152) = *(uint64_u *)(v36 + 152);
            *(uint64_u *)(v35 + 160) = v39;
            *(uint64_u *)v37 = *(uint64_u *)(v36 + 168);
            v40 = v35 + 272;
            v41 = *(uint64_u *)v40;
            if (v41 != 0) {
                ((fn_t)v41)(((uint64_t)v35 + 191) & 0xfffffffffffffff0);
                v11 = __clobbered_r8;
            }
            v42 = *(uint64_u *)(v36 + 264);
            if (v42 != 0) {
                ((fn_t)v42)(((uint64_t)v35 + 191) & 0xfffffffffffffff0, ((uint64_t)v36 + 191) & 0xfffffffffffffff0);
                v11 = __clobbered_r8;
            }
            *(uint64_u *)(v35 + 256) = *(uint64_u *)(v36 + 256);
            *(uint64_u *)(v35 + 264) = v42;
            *(uint64_u *)v40 = *(uint64_u *)(v36 + 272);
            *(uint8_t *)(v35 + 280) = *(uint8_t *)(v36 + 280);
            *(uint32_u *)(v35 + 288) = *(uint32_u *)(v36 + 288);
            *(uint8_t *)(v35 + 292) = *(uint8_t *)(v36 + 292);
            v3 = v33;
            v2 = v4;
        } else {
            v2 = v4;
            v3 = v15;
        }
    L_b5:
        if ((uint32_t)v20 != 16) {
            v5 = *(ptr_u *)&g_148003070;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_148003068 - 1);
    }
    v43 = v5 + (uint64_t)v2 * 4496;
    v44 = v3;
    *(uint8_t *)(v43 + v44) = 128;
    v45 = v44 * 280 + (uint64_t)v43;
    v46 = *(uint64_u *)(v45 + 272);
    if (v46 != 0) {
        ((fn_t)v46)((v45 + 191) & 0xfffffffffffffff0, v43, v11, 16);
    }
    v47 = *(uint64_u *)(v45 + 168);
    if (v47 != 0) {
        ((fn_t)v47)((v45 + 87) & 0xfffffffffffffff0);
    }
    *(uint32_u *)&g_14800306c = *(uint32_u *)&g_14800306c - 1;
    return;
}
