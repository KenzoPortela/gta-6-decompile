#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"

void sub_1408b9590(struct s_1408b9590_0 *a1)
{
    uint16_t v1, v6, v15;
    void *v2, *v7, *v8, *v11, *v16, *v17, *v20, *v23, *v24, *v25, *v26;
    uint64_t v3, v4, v12, v13, v21, v22;
    struct s_1408b9590_35 *v5;
    struct s_1408b9590_32 *v9;
    uint32_t v10, v19;
    struct s_1408b9590_33 *v14;
    struct s_1408b9590_34 *v18;

    if (__builtin_expect(!!(a1->f0x1d8_64 != 0), 0)) {
        v1 = a1->f0x1a0_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x198_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v2 + v4);
                ((fn_t)a1->f0x1d8_64)(v5, v5->f0x80_64);
                v4 = v4 + 8;
                if (v3 == v4) break;
            }
        }
        a1->f0x1a0_16 = 0;
    }
    if (a1->f0x1d0_64 != 0) {
        v6 = a1->f0x1b0_16;
        if (v6 != 0) {
            v7 = (void *)a1->f0x1a8_64;
            v8 = v7 + ((uint64_t)v6 << 3);
            do {
                v9 = *(ptr_u *)v7;
                v10 = v9->f0xc_32;
                if (v10 == 0) goto continue_b11;
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v11 + v13);
                    if ((v14->f0x98_8 & 0x20) != 0) {
                        ((fn_t)a1->f0x1d0_64)(v14, v9->f0x80_64);
                        v14->f0x98_8 = v14->f0x98_8 & 0xdf;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            continue_b11:
                v7 = v7 + 8;
            } while (v7 != v8);
        }
        a1->f0x1b0_16 = 0;
    }
    if (a1->f0x1e0_64 == 0) {
        return;
    }
    v15 = a1->f0x1c0_16;
    if (v15 == 0) {
        a1->f0x1c0_16 = 0;
        return;
    }
    v16 = (void *)a1->f0x1b8_64;
    v17 = v16 + ((uint64_t)v15 << 3);
    do {
        v18 = *(ptr_u *)v16;
        v19 = v18->f0xc_32;
        if (v19 == 0) goto continue_b26;
        v20 = (void *)v18->f0x10_64;
        v21 = (uint64_t)v19 << 3;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v20 + v22);
            v24 = v23 + 46;
            if ((*(uint8_t *)v24 & 2) != 0) {
                ((fn_t)a1->f0x1e0_64)(v23, v18->f0x80_64, (uint8_t)((int8_t)(*(uint8_t *)(v23 + 45) << 4) >> 4));
                *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfd;
            }
            v25 = v23 + 78;
            if ((*(uint8_t *)v25 & 2) != 0) {
                ((fn_t)a1->f0x1e0_64)(v23, v18->f0x80_64, (uint8_t)((int8_t)(*(uint8_t *)(v23 + 77) << 4) >> 4));
                *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfd;
            }
            v26 = v23 + 110;
            if ((*(uint8_t *)v26 & 2) != 0) {
                ((fn_t)a1->f0x1e0_64)(v23, v18->f0x80_64, (uint8_t)((int8_t)(*(uint8_t *)(v23 + 109) << 4) >> 4));
                *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfd;
            }
            v22 = v22 + 8;
        } while (v21 != v22);
    continue_b26:
        v16 = v16 + 8;
    } while (v16 != v17);
    a1->f0x1c0_16 = 0;
    return;
}
