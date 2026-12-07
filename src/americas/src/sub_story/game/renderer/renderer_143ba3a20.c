#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ba3a20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/renderer/renderer_1416069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ba3a20(struct s_143ba3a20_0 *a1, struct s_143ba3a20_1 *a2)
{
    v256_t v1;
    struct s_143ba3a20_32 *v2;
    uint32_t v3, v8, v20, v25, v37, v42;
    void *v4, *v13, *v14, *v21, *v30, *v31, *v38, *v47, *v48;
    uint16_t v5, v17, v22, v34, v39, v51;
    struct s_140a03670_0 *v6, *v9, *v18;
    uint64_t v7, v10, v11, v24, v27, v28, v41, v44, v45;
    int32_t v12, v16, v29, v33, v46, v50;
    bool v15, v32, v49;
    struct s_143ba3a20_33 *v19;
    struct s_140a03670_0 *v23, *v26, *v35;
    struct s_143ba3a20_34 *v36;
    struct s_140a03670_0 *v40, *v43, *v52;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(v256_u *)a2;
    local_48 = (uint64_t)a2;
    *(v256_u *)a1 = v1;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x2c_64 = a2->f0x2c_64;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x41_8 = a2->f0x41_8;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 96);
    a1->f0x1cc_32 = a2->f0x1cc_32;
    if (a2->f0xc0_16 != 0) {
        v2 = (void *)a2 + 176;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            a1->f0xb0_8 = 0;
            v5 = a1->f0xc0_16;
            v6 = (struct s_140a03670_0 *)a1->f0xb8_64;
            if (v5 != a1->f0xc2_16) {
                v7 = v5;
                goto continue_b8;
            }
            v8 = (uint32_t)v5 + 16;
            local_4c = v8;
            v9 = (struct s_140a03670_0 *)sub_144d9c140(4, v8 << 4);
            v10 = (uint32_t)v5 << 4;
            memcpy(v9, v6, v10);
            v11 = v10 + (uint64_t)v9;
            if (v9 != NULL) {
                *(uint32_u *)v11 = 0;
                sub_1416069c0(v11 + 4);
            }
            *(uint32_u *)(v11 + 16) = 0;
            sub_1416069c0(v11 + 20);
            *(uint32_u *)(v11 + 32) = 0;
            sub_1416069c0(v11 + 36);
            *(uint32_u *)(v11 + 48) = 0;
            sub_1416069c0(v11 + 52);
            *(uint32_u *)(v11 + 64) = 0;
            sub_1416069c0(v11 + 68);
            *(uint32_u *)(v11 + 80) = 0;
            sub_1416069c0(v11 + 84);
            *(uint32_u *)(v11 + 96) = 0;
            sub_1416069c0(v11 + 100);
            *(uint32_u *)(v11 + 112) = 0;
            sub_1416069c0(v11 + 116);
            *(uint32_u *)(v11 + 128) = 0;
            sub_1416069c0(v11 + 132);
            *(uint32_u *)(v11 + 144) = 0;
            sub_1416069c0(v11 + 148);
            *(uint32_u *)(v11 + 160) = 0;
            sub_1416069c0(v11 + 164);
            *(uint32_u *)(v11 + 176) = 0;
            sub_1416069c0(v11 + 180);
            *(uint32_u *)(v11 + 192) = 0;
            sub_1416069c0(v11 + 196);
            *(uint32_u *)(v11 + 208) = 0;
            sub_1416069c0(v11 + 212);
            *(uint32_u *)(v11 + 224) = 0;
            sub_1416069c0(v11 + 228);
            *(uint32_u *)(v11 + 240) = 0;
            sub_1416069c0(v11 + 244);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            a1->f0xc2_16 = v8;
            a1->f0xb8_64 = (uint64_t)v9;
            v7 = a1->f0xc0_16;
            v6 = v9;
        continue_b8:
            v12 = v3 + 1;
            a1->f0xc0_16 = v7 + 1;
            v13 = v4 + ((uint64_t)v3 << 4);
            v14 = (void *)v6 + ((uint32_t)(uint16_t)v7 << 4);
            *(uint32_u *)v14 = *(uint32_u *)v13;
            *(uint32_u *)(v14 + 12) = *(uint32_u *)(v13 + 12);
            *(uint64_u *)(v14 + 4) = *(uint64_u *)(v13 + 4);
            v15 = v12 >= v2->f0x10_16;
            v16 = v15 ? 0 : v12;
            v2 = v15 ? NULL : v2;
            v3 = v16;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    if (a1->f0xb0_8 == 0) {
        v17 = a1->f0xc0_16;
        if (v17 != 0) {
            v18 = (struct s_140a03670_0 *)a1->f0xb8_64;
            sub_140a03670(v18, (void *)v18 + ((uint32_t)v17 << 4), v17);
        }
        a1->f0xb0_8 = 1;
    }
    if (a2->f0xa8_16 != 0) {
        v19 = (void *)a2 + 152;
        v20 = 0;
        do {
            v21 = (void *)v19->f0x8_64;
            a1->f0x98_8 = 0;
            v22 = a1->f0xa8_16;
            v23 = (struct s_140a03670_0 *)a1->f0xa0_64;
            if (v22 != a1->f0xaa_16) {
                v24 = v22;
                goto continue_b21;
            }
            v25 = (uint32_t)v22 + 16;
            local_4c = v25;
            v26 = (struct s_140a03670_0 *)sub_144d9c140(4, v25 << 4);
            v27 = (uint32_t)v22 << 4;
            memcpy(v26, v23, v27);
            v28 = v27 + (uint64_t)v26;
            if (v26 != NULL) {
                *(uint32_u *)v28 = 0;
                sub_1416069c0(v28 + 4);
            }
            *(uint32_u *)(v28 + 16) = 0;
            sub_1416069c0(v28 + 20);
            *(uint32_u *)(v28 + 32) = 0;
            sub_1416069c0(v28 + 36);
            *(uint32_u *)(v28 + 48) = 0;
            sub_1416069c0(v28 + 52);
            *(uint32_u *)(v28 + 64) = 0;
            sub_1416069c0(v28 + 68);
            *(uint32_u *)(v28 + 80) = 0;
            sub_1416069c0(v28 + 84);
            *(uint32_u *)(v28 + 96) = 0;
            sub_1416069c0(v28 + 100);
            *(uint32_u *)(v28 + 112) = 0;
            sub_1416069c0(v28 + 116);
            *(uint32_u *)(v28 + 128) = 0;
            sub_1416069c0(v28 + 132);
            *(uint32_u *)(v28 + 144) = 0;
            sub_1416069c0(v28 + 148);
            *(uint32_u *)(v28 + 160) = 0;
            sub_1416069c0(v28 + 164);
            *(uint32_u *)(v28 + 176) = 0;
            sub_1416069c0(v28 + 180);
            *(uint32_u *)(v28 + 192) = 0;
            sub_1416069c0(v28 + 196);
            *(uint32_u *)(v28 + 208) = 0;
            sub_1416069c0(v28 + 212);
            *(uint32_u *)(v28 + 224) = 0;
            sub_1416069c0(v28 + 228);
            *(uint32_u *)(v28 + 240) = 0;
            sub_1416069c0(v28 + 244);
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
            a1->f0xaa_16 = v25;
            a1->f0xa0_64 = (uint64_t)v26;
            v24 = a1->f0xa8_16;
            v23 = v26;
        continue_b21:
            v29 = v20 + 1;
            a1->f0xa8_16 = v24 + 1;
            v30 = v21 + ((uint64_t)v20 << 4);
            v31 = (void *)v23 + ((uint32_t)(uint16_t)v24 << 4);
            *(uint32_u *)v31 = *(uint32_u *)v30;
            *(uint32_u *)(v31 + 12) = *(uint32_u *)(v30 + 12);
            *(uint64_u *)(v31 + 4) = *(uint64_u *)(v30 + 4);
            v32 = v29 >= v19->f0x10_16;
            v33 = v32 ? 0 : v29;
            v19 = v32 ? NULL : v19;
            v20 = v33;
        } while (((v19 != NULL) | (v20 != 0)) != 0);
    }
    if (a1->f0x98_8 == 0) {
        v34 = a1->f0xa8_16;
        if (v34 != 0) {
            v35 = (struct s_140a03670_0 *)a1->f0xa0_64;
            sub_140a03670(v35, (void *)v35 + ((uint32_t)v34 << 4), v34);
        }
        a1->f0x98_8 = 1;
    }
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xf4_32 = a2->f0xf4_32;
    a1->f0xec_64 = a2->f0xec_64;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0xf8_64 = a2->f0xf8_64;
    a1->f0x10c_32 = a2->f0x10c_32;
    a1->f0x104_64 = a2->f0x104_64;
    a1->f0x118_32 = a2->f0x118_32;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x11c_64 = a2->f0x11c_64;
    a1->f0x124_32 = a2->f0x124_32;
    a1->f0x128_64 = a2->f0x128_64;
    a1->f0x130_32 = a2->f0x130_32;
    a1->f0x13c_32 = a2->f0x13c_32;
    a1->f0x134_64 = a2->f0x134_64;
    a1->f0x140_64 = a2->f0x140_64;
    a1->f0x148_32 = a2->f0x148_32;
    a1->f0x14c_64 = a2->f0x14c_64;
    a1->f0x154_32 = a2->f0x154_32;
    a1->f0x160_32 = a2->f0x160_32;
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x16c_32 = a2->f0x16c_32;
    a1->f0x164_64 = a2->f0x164_64;
    a1->f0x170_64 = a2->f0x170_64;
    a1->f0x178_32 = a2->f0x178_32;
    a1->f0x17c_64 = a2->f0x17c_64;
    a1->f0x184_32 = a2->f0x184_32;
    a1->f0x188_64 = a2->f0x188_64;
    a1->f0x190_32 = a2->f0x190_32;
    a1->f0x19c_32 = a2->f0x19c_32;
    a1->f0x194_64 = a2->f0x194_64;
    a1->f0x1a0_64 = a2->f0x1a0_64;
    a1->f0x1a8_32 = a2->f0x1a8_32;
    a1->f0x1ac_64 = a2->f0x1ac_64;
    a1->f0x1b4_32 = a2->f0x1b4_32;
    a1->f0x1b8_64 = a2->f0x1b8_64;
    a1->f0x1c0_32 = a2->f0x1c0_32;
    if (a2->f0xd8_16 != 0) {
        v36 = (void *)a2 + 200;
        v37 = 0;
        do {
            v38 = (void *)v36->f0x8_64;
            a1->f0xc8_8 = 0;
            v39 = a1->f0xd8_16;
            v40 = (struct s_140a03670_0 *)a1->f0xd0_64;
            if (v39 != a1->f0xda_16) {
                v41 = v39;
                goto continue_b34;
            }
            local_48 = (uint64_t)v36;
            v42 = (uint32_t)v39 + 16;
            v43 = (struct s_140a03670_0 *)sub_144d9c140(4, v42 << 4);
            v44 = (uint32_t)v39 << 4;
            memcpy(v43, v40, v44);
            v45 = v44 + (uint64_t)v43;
            if (v43 != NULL) {
                *(uint32_u *)v45 = 0;
                sub_1416069c0(v45 + 4);
            }
            *(uint32_u *)(v45 + 16) = 0;
            sub_1416069c0(v45 + 20);
            *(uint32_u *)(v45 + 32) = 0;
            sub_1416069c0(v45 + 36);
            *(uint32_u *)(v45 + 48) = 0;
            sub_1416069c0(v45 + 52);
            *(uint32_u *)(v45 + 64) = 0;
            sub_1416069c0(v45 + 68);
            *(uint32_u *)(v45 + 80) = 0;
            sub_1416069c0(v45 + 84);
            *(uint32_u *)(v45 + 96) = 0;
            sub_1416069c0(v45 + 100);
            *(uint32_u *)(v45 + 112) = 0;
            sub_1416069c0(v45 + 116);
            *(uint32_u *)(v45 + 128) = 0;
            sub_1416069c0(v45 + 132);
            *(uint32_u *)(v45 + 144) = 0;
            sub_1416069c0(v45 + 148);
            *(uint32_u *)(v45 + 160) = 0;
            sub_1416069c0(v45 + 164);
            *(uint32_u *)(v45 + 176) = 0;
            sub_1416069c0(v45 + 180);
            *(uint32_u *)(v45 + 192) = 0;
            sub_1416069c0(v45 + 196);
            *(uint32_u *)(v45 + 208) = 0;
            sub_1416069c0(v45 + 212);
            *(uint32_u *)(v45 + 224) = 0;
            sub_1416069c0(v45 + 228);
            *(uint32_u *)(v45 + 240) = 0;
            sub_1416069c0(v45 + 244);
            if (v40 != NULL) {
                sub_144d9c130(v40);
            }
            a1->f0xda_16 = v42;
            a1->f0xd0_64 = (uint64_t)v43;
            v41 = a1->f0xd8_16;
            v40 = v43;
        continue_b34:
            v46 = v37 + 1;
            a1->f0xd8_16 = v41 + 1;
            v47 = v38 + ((uint64_t)v37 << 4);
            v48 = (void *)v40 + ((uint32_t)(uint16_t)v41 << 4);
            *(uint32_u *)v48 = *(uint32_u *)v47;
            *(uint32_u *)(v48 + 12) = *(uint32_u *)(v47 + 12);
            *(uint64_u *)(v48 + 4) = *(uint64_u *)(v47 + 4);
            v49 = v46 >= v36->f0x10_16;
            v50 = v49 ? 0 : v46;
            v36 = v49 ? NULL : v36;
            v37 = v50;
        } while (((v36 != NULL) | (v37 != 0)) != 0);
    }
    if (a1->f0xc8_8 == 0) {
        v51 = a1->f0xd8_16;
        if (v51 != 0) {
            v52 = (struct s_140a03670_0 *)a1->f0xd0_64;
            sub_140a03670(v52, (void *)v52 + ((uint32_t)v51 << 4), v51);
        }
        a1->f0xc8_8 = 1;
    }
    return;
}
