#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a5c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144f67cd0.h"

void sub_1454a5c20(struct s_1454a5c20_0 *a1)
{
    uint32_t v1, v6, v7, v11, v15, v16, v19, v23, v24;
    uint16_t v2;
    uint64_t v3, v4, v9, v12, v13, v20, v21, v27, v28, v29, v31, v32, v33;
    struct s_1454a5c20_32 *v5;
    uint128_t v8, v10, v18;
    struct s_1454a5c20_33 *v14;
    void *v17, *v25, *v26, *v30;
    struct s_1454a5c20_34 *v22;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144f67cd0(a1) == 0) {
        return;
    }
    v1 = a1->f0xe0_32;
    v2 = a1->f0x8e_16;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = *(uint128_t *)((void *)a1 + 48);
    local_7c = 0xffffffff;
    local_78 = 0;
    if (v2 == 0) {
        v9 = a1->f0xf0_64;
        if (((uint8_t)v9 & 1) == 0) goto L_b11;
    }
    v10 = *(uint128_t *)((void *)a1 + 64);
    local_48 = v8;
    local_38 = v10;
    v11 = a1->f0xe4_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
        }
    }
    if ((uint8_t)sub_140c60ff0((void *)a1 + 112, a1->f0xf0_64, 0, &local_78, &local_7c, v13, v4, a1, &local_48, &local_38) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0) {
            *(uint128_t *)((void *)a1 + 80) = local_78;
            a1->f0x104_8 = 0;
            goto L_b22;
        }
        v17 = (void *)a1->f0x70_64;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v17;
        a1->f0x104_8 = 0;
        goto L_b22;
    }
    v9 = a1->f0xf0_64;
L_b11:
    a1->f0x104_8 = 1;
    if ((v9 >> 41) & 1 && a1->f0xb6_16 != 0) {
        v18 = *(uint128_t *)((void *)a1 + 64);
        local_68 = v8;
        local_58 = v18;
        v19 = a1->f0xe4_32;
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 == 0x1ffff) {
            v21 = 0;
        } else {
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v23 = v22->f0x30_32;
                v24 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                v21 = (((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64 : 0;
            }
        }
        if ((uint8_t)sub_140c60ff0((void *)a1 + 152, v9, 0, &local_78, &local_7c, v21, v4, a1, &local_68, &local_58) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0) {
                *(uint128_t *)((void *)a1 + 80) = local_78;
                a1->f0x104_8 = 0;
            } else {
                v25 = (void *)a1->f0x98_64;
                *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v25;
                a1->f0x104_8 = 0;
            }
        }
    }
L_b22:
    sub_144e71130(a1->f0x88_32);
    a1->f0x8e_16 = 0;
    a1->f0x90_32 = 0;
    v26 = (void *)a1->f0x70_64;
    if (v26 != NULL) {
        memset(v26, 0, (uint32_t)a1->f0x8c_16 << 6);
        if (a1->f0x8c_16 != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = a1->f0x70_64 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < a1->f0x8c_16);
        }
    }
    sub_144e71130(a1->f0xb0_32);
    a1->f0xb6_16 = 0;
    a1->f0xb8_32 = 0;
    v30 = (void *)a1->f0x98_64;
    if (v30 != NULL) {
        memset(v30, 0, (uint32_t)a1->f0xb4_16 << 6);
        if (a1->f0xb4_16 != 0) {
            v31 = 0;
            v32 = 42;
            do {
                v31 = v31 + 1;
                v33 = a1->f0x98_64 + v32;
                *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                *(uint8_t *)v33 = 0;
                *(uint16_u *)(v33 - 2) = 0xffff;
                v32 = v32 + 64;
            } while (v31 < a1->f0xb4_16);
        }
    }
    return;
}
