#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d60f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d60f80(void *a1, int64_t a2, uint64_t a3, struct s_142d60f80_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v11, v17, v24, v28;
    int64_t v2, v3, v4, v5, v7, v20;
    void *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v16, *v18, *v19, *v21, *v22, *v23, *v25, *v26, *v27;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a3 - 1;
    local_48 = a3;
    local_58 = a2;
    local_50 = v2;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = v5 << 1;
            v4 = v6 + 1;
            v7 = v6 + 2;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1 + (v7 << 6), a1 + (v4 << 6))   == 0) {
                v4 = v7;
            }
            v8 = a1 + (v5 << 6);
            v9 = a1 + (v4 << 6);
            *(v256_u *)v8 = *(v256_u *)v9;
            v10 = v9 + 32;
            *(uint8_t *)(v8 + 32) = *(uint8_t *)v10;
            if (*(uint16_u *)(v8 + 50) == 0) goto continue_b5;
            v11 = *(uint64_u *)(v8 + 40);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b5:
            v12 = v9 + 40;
            *(uint64_u *)(v8 + 40) = *(uint64_u *)v12;
            v13 = v9 + 48;
            *(uint32_u *)(v8 + 48) = *(uint32_u *)v13;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)v13 = 0;
            *(uint8_t *)v10 = 1;
            *(uint8_t *)(v8 + 56) = *(uint8_t *)(v9 + 56);
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        v14 = a1 + (v3 << 6);
        v15 = a1 + (v2 << 6);
        *(v256_u *)v14 = *(v256_u *)v15;
        v16 = v15 + 32;
        *(uint8_t *)(v14 + 32) = *(uint8_t *)v16;
        if (__builtin_expect(!!(*(uint16_u *)(v14 + 50) != 0), 0)) {
            v17 = *(uint64_u *)(v14 + 40);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        v18 = v15 + 40;
        *(uint64_u *)(v14 + 40) = *(uint64_u *)v18;
        v19 = v15 + 48;
        *(uint32_u *)(v14 + 48) = *(uint32_u *)v19;
        *(uint64_u *)v18 = 0;
        *(uint32_u *)v19 = 0;
        *(uint8_t *)v16 = 1;
        *(uint8_t *)(v14 + 56) = *(uint8_t *)(v15 + 56);
        v4 = v2;
    }
    while (v4 > a2) {
        v20 = (v4 - 1) >> 1;
        v21 = a1 + (v20 << 6);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(v21, a4)   == 0) break;
        v22 = a1 + (v4 << 6);
        *(v256_u *)v22 = *(v256_u *)v21;
        v23 = v21 + 32;
        *(uint8_t *)(v22 + 32) = *(uint8_t *)v23;
        if (*(uint16_u *)(v22 + 50) == 0) goto continue_b17;
        v24 = *(uint64_u *)(v22 + 40);
        if (__builtin_expect(!!(v24 != 0), 0)) {
            sub_144d9c130(v24);
        }
    continue_b17:
        v25 = v21 + 40;
        *(uint64_u *)(v22 + 40) = *(uint64_u *)v25;
        v26 = v21 + 48;
        *(uint32_u *)(v22 + 48) = *(uint32_u *)v26;
        *(uint64_u *)v25 = 0;
        *(uint32_u *)v26 = 0;
        *(uint8_t *)v23 = 1;
        *(uint8_t *)(v22 + 56) = *(uint8_t *)(v21 + 56);
        v4 = v20;
    }
    v27 = a1 + (v4 << 6);
    *(v256_u *)v27 = *(v256_u *)a4;
    *(uint8_t *)(v27 + 32) = a4->f0x20_8;
    if (__builtin_expect(!!(*(uint16_u *)(v27 + 50) != 0), 0)) {
        v28 = *(uint64_u *)(v27 + 40);
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    *(uint64_u *)(v27 + 40) = a4->f0x28_64;
    *(uint32_u *)(v27 + 48) = a4->f0x30_32;
    a4->f0x28_64 = 0;
    a4->f0x30_32 = 0;
    a4->f0x20_8 = 1;
    *(uint8_t *)(v27 + 56) = a4->f0x38_8;
    return;
}
