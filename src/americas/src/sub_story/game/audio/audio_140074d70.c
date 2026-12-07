#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/audio/audio_1448a5810.h"

void sub_140074d70(void *a1)
{
    sub_140074d80(a1 + 56); return;
}

void sub_140074d80(struct s_140074d80_0 *a1)
{
    uint64_t rax;
    struct s_140074d80_32 *v1;
    uint8_t v2;
    bool v3;
    uint32_t v4;
    struct s_140074d80_33 *v5;
    void *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v26, *v27, *v28;
    struct s_1448a5810_0 *v8;
    struct s_1448a5810_0 *v11;
    struct s_1448a5810_0 *v14;
    struct s_1448a5810_0 *v17;
    struct s_1448a5810_0 *v20;
    struct s_1448a5810_0 *v23;
    uint64_t v24, v25;

    v1 = (struct s_140074d80_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_cas8((uint64_t)&v1->f0x40_8, 1, 0);
    v3 = v2 == 1;
    if (((uint8_t)(v3 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v2) & 1) == 0) {
        for (;;) {
            if ((v1->f0x41_8 & 1) != 0) {
                return;
            }
            pause();
        }
    }
    a1->f0x0_64 = (uint64_t)sub_1443723e0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 1285;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = (uint64_t)v1;
    v4 = v1->f0x4_32;
    if (v4 == 0) {
        v1->f0x41_8 = 1;
        return;
    }
    v5 = (struct s_140074d80_33 *)v1->f0x8_64;
    v6 = (void *)v5->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 33))(v6)   != 0) {
        v7 = (void *)v5->f0x0_64;
        v8 = (struct s_1448a5810_0 *)VCALL(v7, 14)(v7);
        if (v8 != NULL) {
            sub_1448a5810(v8, a1, 0);
        }
    }
    if (v4 == 1) {
        v1->f0x41_8 = 1;
        return;
    }
    v9 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 33))(v9)   != 0) {
        v10 = (void *)v5->f0x8_64;
        v11 = (struct s_1448a5810_0 *)VCALL(v10, 14)(v10);
        if (v11 != NULL) {
            sub_1448a5810(v11, a1, 1);
        }
    }
    if (v4 == 2) {
        v1->f0x41_8 = 1;
        return;
    }
    v12 = (void *)v5->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 33))(v12)   != 0) {
        v13 = (void *)v5->f0x10_64;
        v14 = (struct s_1448a5810_0 *)VCALL(v13, 14)(v13);
        if (v14 != NULL) {
            sub_1448a5810(v14, a1, 2);
        }
    }
    if (v4 == 3) {
        v1->f0x41_8 = 1;
        return;
    }
    v15 = (void *)v5->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 33))(v15)   != 0) {
        v16 = (void *)v5->f0x18_64;
        v17 = (struct s_1448a5810_0 *)VCALL(v16, 14)(v16);
        if (v17 != NULL) {
            sub_1448a5810(v17, a1, 3);
        }
    }
    if (v4 == 4) {
        v1->f0x41_8 = 1;
        return;
    }
    v18 = (void *)v5->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 33))(v18)   != 0) {
        v19 = (void *)v5->f0x20_64;
        v20 = (struct s_1448a5810_0 *)VCALL(v19, 14)(v19);
        if (v20 != NULL) {
            sub_1448a5810(v20, a1, 4);
        }
    }
    if (v4 == 5) {
        v1->f0x41_8 = 1;
        return;
    }
    v21 = (void *)v5->f0x28_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 33))(v21)   != 0) {
        v22 = (void *)v5->f0x28_64;
        v23 = (struct s_1448a5810_0 *)VCALL(v22, 14)(v22);
        if (v23 != NULL) {
            sub_1448a5810(v23, a1, 5);
        }
    }
    if (v4 == 6) {
        v1->f0x41_8 = 1;
        return;
    }
    v24 = (uint64_t)v4 << 3;
    v25 = 48;
    do {
        v26 = (void *)v5 + v25;
        v27 = *(ptr_u *)v26;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 33))(v27)   != 0) {
            v28 = *(ptr_u *)v26;
            if (VCALL(v28, 14)(v28)   != 0) {
                v1->f0x41_8 = 1;
                return;
            }
        }
        v25 = v25 + 8;
    } while (v24 != v25);
    v1->f0x41_8 = 1;
    return;
}
