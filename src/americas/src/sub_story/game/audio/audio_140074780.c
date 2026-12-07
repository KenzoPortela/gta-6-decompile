#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140074780.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6f6f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_140074780(void *a1, struct s_140074780_1 *a2, float a3, struct s_140074780_3 *a4)
{
    int32_t v1, v2;
    uint8_t v3, v6, v7, v11, v12, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28, v29, v31, v32, v35,
        v36, v39, v40;
    struct s_140074780_33 *v4;
    uint64_t v5, v13, v14;
    struct s_140074780_32 *v8, *v9, *v10;
    uint16_t v17, v20, v23, v26, v30, v33, v37, v41;
    struct s_140074780_34 *v34;
    struct s_140074780_35 *v38;
    uint32_t v42, v43, v45;
    void *v44;
    uint8_t local_58[9];

    v1 = a4->f0x0_32;
    v2 = v1 < 5 ? v1 : 5;
    v3 = v1 < 4 ? v1 : 4;
    sub_144e6f6f0(a2->f0x98_64, local_58);
    v4 = *(ptr_u *)local_58;
    v5 = a4->f0x78_64;
    if (v5 != 0) {
        if (a4->f0x80_64 != 0) {
            if (a4->f0x62_8 != 1) {
                v6 = 0;
            } else {
                v7 = a2->f0xd3_8;
                if ((v7 & 1) != 0) {
                    v6 = (v7 >> 4) & 1;
                } else {
                    v6 = 0;
                }
            }
            v4->f0x250_64 = (uint64_t)sub_1448b4530;
            v4->f0x258_32 = 0;
            v4->f0x25c_8 = v2;
            v4->f0x25d_8 = a4->f0x4_8;
            v4->f0x25b_8 = a4->f0x8_8;
            v4->f0x268_64 = v5;
            v4->f0x270_64 = a4->f0x80_64;
            v8 = (struct s_140074780_32 *)a2->f0x98_64;
            v4->f0x278_64 = (uint64_t)v8;
            v4->f0x280_8 = v6;
            v4->f0x288_64 = (uint64_t)a2;
            v9 = (void *)v4 + 592;
            v10 = (void *)v4 + 592;
            v11 = 0;
            goto L_b22;
        }
    }
    if (a4->f0x10_64 == 0 || a4->f0x18_8 != 1) {
        v10 = NULL;
    } else {
        v4->f0x38_64 = (uint64_t)sub_1448b4600;
        v4->f0x40_32 = 0;
        v4->f0x44_8 = v2;
        v4->f0x45_8 = a4->f0x4_8;
        v4->f0x43_8 = a4->f0x8_8;
        v4->f0x50_64 = (uint64_t)a1;
        v4->f0x58_64 = (uint64_t)a2;
        v4->f0x60_64 = a4->f0x58_64;
        v4->f0x68_64 = a4->f0x10_64;
        v10 = (void *)v4 + 56;
    }
    v12 = (a4->f0x20_64 != 0) & a4->f0x28_8;
    v4->f0x90_64 = (uint64_t)sub_1448b4670;
    v4->f0x98_32 = 0;
    v4->f0x9c_8 = v2;
    v4->f0x9d_8 = a4->f0x4_8;
    v4->f0x9b_8 = a4->f0x8_8;
    v4->f0xa8_64 = (uint64_t)a1;
    v4->f0xb0_64 = (uint64_t)a2;
    v4->f0xb8_32 = as_u32(a3);
    v4->f0xc0_8 = a4->f0x60_8;
    v4->f0xc1_8 = v12 ^ 1;
    v4->f0xc8_64 = a4->f0x58_64;
    if (a4->f0x18_8 != 0) {
        v13 = 0;
    } else {
        v13 = a4->f0x10_64;
    }
    v4->f0xd0_64 = v13;
    if (a4->f0x28_8 != 0) {
        v14 = 0;
    } else {
        v14 = a4->f0x20_64;
    }
    v4->f0xd8_64 = v14;
    v4->f0xe0_64 = 0;
    if (v10 == NULL) {
        v10 = (void *)v4 + 144;
    } else {
        v15 = atomic_add8((uint64_t)&v10->f0xa_8, 1);
        v16 = v15 + 1;
        *(ptr_u *)((void *)v10 + ((uint64_t)v16 << 3) + 8) = (void *)v4 + 144;
        v17 = atomic_add16((uint64_t)&v4->f0x98_16, 1);
    }
    if (v12 == 0) {
        v8 = (void *)v4 + 144;
    } else {
        v4->f0xe8_64 = (uint64_t)sub_1448b47c0;
        v4->f0xf0_32 = 0;
        v4->f0xf4_8 = v2;
        v4->f0xf5_8 = a4->f0x4_8;
        v4->f0xf3_8 = a4->f0x8_8;
        v4->f0x100_64 = (uint64_t)a1;
        v4->f0x108_64 = (uint64_t)a2;
        v4->f0x110_64 = a4->f0x58_64;
        v4->f0x118_64 = a4->f0x20_64;
        v18 = atomic_add8((uint64_t)&v4->f0x9a_8, 1);
        v19 = v18 + 1;
        *(ptr_u *)((void *)v4 + ((uint64_t)v19 << 3) + 152) = (void *)v4 + 232;
        v20 = atomic_add16((uint64_t)&v4->f0xf0_16, 1);
        v8 = (void *)v4 + 232;
    }
    if (a4->f0x61_8 == 1) {
        v4->f0x140_64 = (uint64_t)sub_1448b4840;
        v4->f0x148_32 = 0;
        v4->f0x14c_8 = v2;
        v4->f0x14d_8 = a4->f0x4_8;
        v4->f0x14b_8 = a4->f0x8_8;
        v4->f0x158_64 = (uint64_t)a1;
        v4->f0x160_64 = (uint64_t)a2;
        v4->f0x168_32 = as_u32(a3);
        v4->f0x170_8 = a4->f0x62_8;
        v4->f0x171_8 = a4->f0x63_8;
        v4->f0x178_32 = a4->f0x64_8;
        v4->f0x180_8 = a4->f0x40_64 != 0;
        v21 = atomic_add8((uint64_t)&v8->f0xa_8, 1);
        v22 = v21 + 1;
        *(ptr_u *)((void *)v8 + ((uint64_t)v22 << 3) + 8) = (void *)v4 + 320;
        v23 = atomic_add16((uint64_t)&v4->f0x148_16, 1);
        v8 = (void *)v4 + 320;
    }
    v4->f0x188_64 = (uint64_t)sub_1448b4960;
    v4->f0x190_32 = 0;
    v4->f0x194_8 = v2;
    v4->f0x195_8 = a4->f0x4_8;
    v4->f0x193_8 = a4->f0x8_8;
    v4->f0x1a0_64 = a4->f0x30_64;
    v4->f0x1a8_64 = a4->f0x58_64;
    v4->f0x1b0_64 = (uint64_t)a1;
    v4->f0x1b8_64 = (uint64_t)a2;
    v4->f0x1c0_64 = 0;
    v24 = atomic_add8((uint64_t)&v8->f0xa_8, 1);
    v25 = v24 + 1;
    *(ptr_u *)((void *)v8 + ((uint64_t)v25 << 3) + 8) = (void *)v4 + 392;
    v26 = atomic_add16((uint64_t)&v4->f0x190_16, 1);
    v9 = (void *)v4 + 392;
    v11 = 1;
L_b22:
    if (a4->f0x40_64 == 0) {
        v27 = 0;
    } else if (a4->f0x62_8 != 1) {
        v27 = 0;
    } else {
        v27 = a2->f0xd3_8 & 1;
    }
    v4->f0x1c8_64 = (uint64_t)sub_1448b4a80;
    v4->f0x1d0_32 = 0;
    v4->f0x1d4_8 = v3 + 1;
    v4->f0x1d5_8 = a4->f0x4_8;
    v4->f0x1d3_8 = a4->f0x8_8;
    v4->f0x1e8_64 = (uint64_t)a1;
    v4->f0x1f0_64 = (uint64_t)a2;
    v4->f0x1f8_64 = a4->f0x38_64;
    v4->f0x200_64 = a4->f0x58_64;
    v4->f0x208_8 = v27;
    v28 = atomic_add8((uint64_t)&v9->f0xa_8, 1);
    v29 = v28 + 1;
    *(ptr_u *)((void *)v9 + ((uint64_t)v29 << 3) + 8) = (void *)v4 + 456;
    v30 = atomic_add16((uint64_t)&v4->f0x1d0_16, 1);
    if (v27 != 0) {
        if (a4->f0x50_8 != 1) {
            v4->f0x210_64 = (uint64_t)sub_1448b4b20;
            v4->f0x218_32 = 0;
            v4->f0x21c_16 = 4097;
            v4->f0x21b_8 = a4->f0x54_8;
            v4->f0x228_64 = (uint64_t)a1;
            v4->f0x230_64 = (uint64_t)a2;
            v4->f0x238_64 = a4->f0x40_64;
            v4->f0x240_64 = a4->f0x58_64;
            v31 = atomic_add8((uint64_t)&v4->f0x1d2_8, 1);
            v32 = v31 + 1;
            *(ptr_u *)((void *)v4 + ((uint64_t)v32 << 3) + 464) = (void *)v4 + 528;
            v33 = atomic_add16((uint64_t)&v4->f0x218_16, 1);
            v34 = (struct s_140074780_34 *)a4->f0x48_64;
            v35 = atomic_add8((uint64_t)&v4->f0x21a_8, 1);
            v36 = v35 + 1;
            *(ptr_u *)((void *)v4 + ((uint64_t)v36 << 3) + 536) = v34;
            v37 = atomic_add16((uint64_t)&v34->f0x8_16, 1);
        } else {
            ((fn_t)a4->f0x40_64)(a4->f0x58_64, v9, v29, (void *)v4 + 456);
        }
    }
    v38 = (struct s_140074780_35 *)a4->f0x70_64;
    if (v38 != NULL) {
        v39 = atomic_add8((uint64_t)&v4->f0x1d2_8, 1);
        v40 = v39 + 1;
        *(ptr_u *)((void *)v4 + ((uint64_t)v40 << 3) + 464) = v38;
        v41 = atomic_add16((uint64_t)&v38->f0x8_16, 1);
    }
    v42 = a4->f0x68_32;
    a2->f0xd2_8 = v42;
    a2->f0xd4_8 = 0;
    if (v11 == 0) {
        v43 = v42;
    } else {
        a2->f0xa8_32 = 0;
        a2->f0xc5_8 = 1;
        a2->f0xac_32 = 0;
        a2->f0xc6_8 = 1;
        v43 = a4->f0x68_32;
    }
    v44 = a1 + ((uint64_t)v43 << 2);
    v45 = atomic_add32((uint64_t)v44, 1);
    sub_1450f6bb0(v10);
    if (*(uint8_t *)&local_58[8] != 1) {
        return;
    }
    sub_144d9dab0(*(uint64_u *)local_58); return;
}
