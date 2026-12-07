#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e8c90.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416e8c90(struct s_1416e8c90_0 *a1)
{
    uint16_t v1, v2, v3, v8, v9, v16, v17;
    struct s_1416e8c90_32 *v4;
    struct s_1416e8c90_33 *v5;
    uint64_t v6, v11, v12, v15, v19, v20, v23, v26, v27, v28;
    v256_t v7;
    struct s_1416e8c90_34 *v10, *v18;
    void *v13, *v14, *v21, *v25;
    struct s_1416e8c90_35 *v22;
    uint32_t v24;

    v1 = *(uint16_u *)&g_14a9d76a0;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7698;
    } else {
        *(uint16_u *)&g_14a9d76a0 = v2;
        *(uint16_u *)&g_14a9d76a2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7698 = 0;
            return;
        }
        v4 = (struct s_1416e8c90_32 *)sub_1416e8f20(v2);
        *(ptr_u *)&g_14a9d7698 = v4;
        v3 = *(uint16_u *)&g_14a9d76a0;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_1416e8c90_33 *)a1->f0x0_64;
    v6 = ((uint32_t)((uint64_t)v3 * 3) << 5) + (uint64_t)v5;
    do {
        v4->f0x40_64 = v5->f0x40_64;
        v7 = *(v256_u *)v5;
        *(v256_u *)((void *)v4 + 32) = *(v256_u *)((void *)v5 + 32);
        *(v256_u *)v4 = v7;
        v4->f0x48_8 = v5->f0x48_8;
        if ((void *)v4 == v5) goto continue_b19;
        v8 = v4->f0x58_16;
        if (__builtin_expect(!!(v8 != v5->f0x58_16), 0)) {
            v9 = v4->f0x5a_16;
            if (v9 != 0) {
                v10 = (struct s_1416e8c90_34 *)v4->f0x50_64;
                v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
                v12 = 0;
                do {
                    v13 = (void *)v10 + v12;
                    *(uint32_u *)(v13 + 12) = 0;
                    v14 = v13 + 16;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 8) = 0;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 24;
                } while (v11 != v12);
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
            v16 = v5->f0x58_16;
            if (v4->f0x58_16 == v16) {
                v17 = v16;
                v18 = (struct s_1416e8c90_34 *)v4->f0x50_64;
            } else {
                v4->f0x58_16 = v16;
                v4->f0x5a_16 = v16;
                if (v16 == 0) {
                    v4->f0x50_64 = 0;
                    goto continue_b19;
                }
                v19 = (uint64_t)((uint32_t)v16 << 3) * 3;
                v18 = (struct s_1416e8c90_34 *)sub_144d9c140(8, v19);
                v20 = 0;
                do {
                    v21 = (void *)v18 + v20;
                    if (v21 != NULL) {
                        *(uint32_u *)v21 = 0;
                        *(uint128_u *)(v21 + 8) = 0;
                    }
                    v20 = v20 + 24;
                } while (v19 != v20);
                v4->f0x50_64 = (uint64_t)v18;
                v17 = v4->f0x58_16;
            }
        } else {
            v17 = v8;
            v18 = (struct s_1416e8c90_34 *)v4->f0x50_64;
        }
        if (v17 == 0) goto continue_b19;
        v22 = (struct s_1416e8c90_35 *)v5->f0x50_64;
        v23 = (uint64_t)((uint32_t)v17 << 3) * 3;
        do {
            v18->f0x0_32 = v22->f0x0_32;
            if ((void *)v22 == v18) goto continue_b18;
            v18->f0xc_32 = 0;
            v24 = v22->f0xc_32;
            if (v24 == 0) goto continue_b18;
            v26 = (uint64_t)v24 << 2;
            v25 = (void *)v22->f0x10_64;
            if (v18->f0x8_32 < v24) {
                v27 = v18->f0x10_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                v18->f0x10_64 = 0;
                v18->f0x8_32 = 0;
                v28 = sub_144d9c140(4, v26);
                v18->f0x10_64 = v28;
                if (__builtin_expect(!!(v28 == 0), 1)) {
                    __trap("bp");
                }
                v18->f0x8_32 = v24;
            }
            memcpy(v18->f0x10_64, v25, v26);
            v18->f0xc_32 = v24;
        continue_b18:
            v18 = (void *)v18 + 24;
            v22 = (void *)v22 + 24;
            v23 = v23 - 24;
        } while (v23 != 0);
    continue_b19:
        v4 = (void *)v4 + 96;
        v5 = (void *)v5 + 96;
    } while ((uint64_t)v5 != v6);
    return;
}

void *sub_1416e8f20(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 6);
        v3 = (void *)sub_144d9c140(8, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                *(uint32_u *)v5 = 0;
                *(uint32_u *)(v5 + 8) = 0;
                *(uint64_u *)(v5 + 16) = 0;
                *(uint32_u *)(v5 + 24) = 0;
                *(uint64_u *)(v5 + 32) = 0;
                *(uint32_u *)(v5 + 40) = 0;
                *(uint64_u *)(v5 + 48) = 0;
                *(uint32_u *)(v5 + 56) = 0;
                *(uint64_u *)(v5 + 64) = 0;
                *(uint64_u *)(v5 + 80) = 0;
                *(uint32_u *)(v5 + 88) = 0;
                *(uint8_t *)(v5 + 72) = 1;
            }
            v4 = v4 + 96;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
