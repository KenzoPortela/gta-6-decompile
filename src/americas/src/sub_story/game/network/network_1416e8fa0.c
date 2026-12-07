#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e8fa0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"

void sub_1416e8fa0(struct s_1416e8fa0_0 *a1)
{
    uint16_t v1, v2, v3, v7, v8, v15, v16;
    struct s_1416e8fa0_32 *v4;
    struct s_1416e8fa0_33 *v5;
    uint64_t v6, v10, v11, v14, v18, v19, v22, v25, v26, v27;
    struct s_1416e8fa0_34 *v9, *v17;
    void *v12, *v13, *v20, *v24;
    struct s_1416e8fa0_35 *v21;
    uint32_t v23;

    v1 = *(uint16_u *)&g_14a9d7690;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7688;
    } else {
        *(uint16_u *)&g_14a9d7690 = v2;
        *(uint16_u *)&g_14a9d7692 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7688 = 0;
            return;
        }
        v4 = (struct s_1416e8fa0_32 *)sub_1416e9390(v2);
        *(ptr_u *)&g_14a9d7688 = v4;
        v3 = *(uint16_u *)&g_14a9d7690;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_1416e8fa0_33 *)a1->f0x0_64;
    v6 = ((uint32_t)v3 << 8) + (uint64_t)v5;
    do {
        v4->f0x4_16 = v5->f0x4_16;
        v4->f0x0_32 = v5->f0x0_32;
        *(uint128_u *)((void *)v4 + 8) = *(uint128_u *)((void *)v5 + 8);
        v4->f0x18_64 = v5->f0x18_64;
        v4->f0x20_8 = v5->f0x20_8;
        v4->f0x21_8 = v5->f0x21_8;
        v4->f0x28_64 = v5->f0x28_64;
        v4->f0x30_8 = v5->f0x30_8;
        v4->f0x31_8 = v5->f0x31_8;
        v4->f0x38_16 = v5->f0x38_16;
        *(uint128_u *)((void *)v4 + 64) = *(uint128_u *)((void *)v5 + 64);
        v4->f0x50_64 = v5->f0x50_64;
        v4->f0x58_8 = v5->f0x58_8;
        v4->f0x59_8 = v5->f0x59_8;
        v4->f0x60_64 = v5->f0x60_64;
        v4->f0x68_8 = v5->f0x68_8;
        v4->f0x69_8 = v5->f0x69_8;
        v4->f0x70_16 = v5->f0x70_16;
        *(uint128_u *)((void *)v4 + 120) = *(uint128_u *)((void *)v5 + 120);
        v4->f0x88_64 = v5->f0x88_64;
        v4->f0x90_8 = v5->f0x90_8;
        v4->f0x91_8 = v5->f0x91_8;
        v4->f0x98_64 = v5->f0x98_64;
        v4->f0xa0_8 = v5->f0xa0_8;
        v4->f0xa1_8 = v5->f0xa1_8;
        v4->f0xa8_16 = v5->f0xa8_16;
        *(uint128_u *)((void *)v4 + 176) = *(uint128_u *)((void *)v5 + 176);
        v4->f0xc0_64 = v5->f0xc0_64;
        v4->f0xc8_8 = v5->f0xc8_8;
        v4->f0xc9_8 = v5->f0xc9_8;
        v4->f0xd0_64 = v5->f0xd0_64;
        v4->f0xd8_8 = v5->f0xd8_8;
        v4->f0xd9_8 = v5->f0xd9_8;
        v4->f0xe0_16 = v5->f0xe0_16;
        v4->f0xe8_8 = v5->f0xe8_8;
        if ((void *)v4 == v5) goto continue_b19;
        v7 = v4->f0xf8_16;
        if (v7 != v5->f0xf8_16) {
            v8 = v4->f0xfa_16;
            if (v8 != 0) {
                v9 = (struct s_1416e8fa0_34 *)v4->f0xf0_64;
                v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
                v11 = 0;
                do {
                    v12 = (void *)v9 + v11;
                    *(uint32_u *)(v12 + 12) = 0;
                    v13 = v12 + 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(v12 + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
            v15 = v5->f0xf8_16;
            if (v4->f0xf8_16 == v15) {
                v16 = v15;
                v17 = (struct s_1416e8fa0_34 *)v4->f0xf0_64;
            } else {
                v4->f0xf8_16 = v15;
                v4->f0xfa_16 = v15;
                if (v15 == 0) {
                    v4->f0xf0_64 = 0;
                    goto continue_b19;
                }
                v18 = (uint64_t)((uint32_t)v15 << 3) * 3;
                v17 = (struct s_1416e8fa0_34 *)sub_144d9c140(8, v18);
                v19 = 0;
                do {
                    v20 = (void *)v17 + v19;
                    if (v20 != NULL) {
                        *(uint32_u *)v20 = 0;
                        *(uint128_u *)(v20 + 8) = 0;
                    }
                    v19 = v19 + 24;
                } while (v18 != v19);
                v4->f0xf0_64 = (uint64_t)v17;
                v16 = v4->f0xf8_16;
            }
        } else {
            v16 = v7;
            v17 = (struct s_1416e8fa0_34 *)v4->f0xf0_64;
        }
        if (v16 == 0) goto continue_b19;
        v21 = (struct s_1416e8fa0_35 *)v5->f0xf0_64;
        v22 = (uint64_t)((uint32_t)v16 << 3) * 3;
        do {
            v17->f0x0_32 = v21->f0x0_32;
            if ((void *)v21 == v17) goto continue_b18;
            v17->f0xc_32 = 0;
            v23 = v21->f0xc_32;
            if (v23 == 0) goto continue_b18;
            v24 = (void *)v21->f0x10_64;
            v25 = (uint64_t)v23 << 2;
            if (v17->f0x8_32 < v23) {
                v26 = v17->f0x10_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v17->f0x10_64 = 0;
                v17->f0x8_32 = 0;
                v27 = sub_144d9c140(4, v25);
                v17->f0x10_64 = v27;
                if (v27 == 0) {
                    __trap("bp");
                }
                v17->f0x8_32 = v23;
            }
            memcpy(v17->f0x10_64, v24, v25);
            v17->f0xc_32 = v23;
        continue_b18:
            v21 = (void *)v21 + 24;
            v17 = (void *)v17 + 24;
            v22 = v22 - 24;
        } while (v22 != 0);
    continue_b19:
        v5 = (void *)v5 + 256;
        v4 = (void *)v4 + 256;
    } while ((uint64_t)v5 != v6);
    return;
}

void *sub_1416e9390(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 8;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(uint32_u *)v4 = 0;
                *(uint16_u *)(v4 + 4) = 0;
                *(uint32_u *)(v4 + 8) = 0;
                *(uint64_u *)(v4 + 16) = 0;
                sub_1451a31f0(v4 + 24);
                sub_1451a31f0(v4 + 40);
                *(uint16_u *)(v4 + 56) = 0;
                *(uint32_u *)(v4 + 64) = 0;
                *(uint64_u *)(v4 + 72) = 0;
                sub_1451a31f0(v4 + 80);
                sub_1451a31f0(v4 + 96);
                *(uint16_u *)(v4 + 112) = 0;
                *(uint32_u *)(v4 + 120) = 0;
                *(uint64_u *)(v4 + 128) = 0;
                sub_1451a31f0(v4 + 136);
                sub_1451a31f0(v4 + 152);
                *(uint16_u *)(v4 + 168) = 0;
                *(uint32_u *)(v4 + 176) = 0;
                *(uint64_u *)(v4 + 184) = 0;
                sub_1451a31f0(v4 + 192);
                sub_1451a31f0(v4 + 208);
                *(uint16_u *)(v4 + 224) = 0;
                *(uint64_u *)(v4 + 240) = 0;
                *(uint32_u *)(v4 + 248) = 0;
                *(uint8_t *)(v4 + 232) = 1;
            }
            v3 = v3 + 256;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
