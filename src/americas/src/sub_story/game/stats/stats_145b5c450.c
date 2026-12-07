#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b5c450.h"
#include "americas/src/sub_story/game/control/control_1409f22f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/stats/stats_141d75590.h"
#include "americas/src/sub_story/game/vfx/vfx_143b16e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b5c450(struct s_145b5c450_0 *a1, struct class_146661e20 *a2)
{
    uint16_t v1, v2, v9, v20;
    struct s_145b5c450_32 *v3, *v8, *v29;
    v256_t v4, v5, v6, v7, v15, v16, v18, v19, v24, v25, v26, v27, v28, v30, v31;
    uint64_t v10, v13, v22, v23;
    void *v11, *v12, *v14, *v17;
    int64_t v21;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        v2 = v1 + 16;
        a1->f0xa_16 = v2;
        v3 = (struct s_145b5c450_32 *)sub_141d75590(v2);
        v4 = *(v256_u *)((void *)a2 + 16);
        v5 = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)v3 + 80) = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)v3 + 48) = v5;
        *(v256_u *)((void *)v3 + 16) = v4;
        v6 = *(v256_u *)((void *)a2 + 128);
        v7 = *(v256_u *)((void *)a2 + 160);
        *(v256_u *)((void *)v3 + 192) = *(v256_u *)((void *)a2 + 192);
        *(v256_u *)((void *)v3 + 160) = v7;
        *(v256_u *)((void *)v3 + 128) = v6;
        v3->f0xe4_8 = a2->f0xe4_8;
        v3->f0xe0_32 = a2->f0xe0_32;
        v8 = (struct s_145b5c450_32 *)a1->f0x0_64;
        v9 = a1->f0x8_16;
        if (v9 != 0) {
            v10 = (uint64_t)v9 * 240;
            v11 = (void *)v3 + 256;
            v12 = (void *)v8 + 16;
            v13 = 0;
            do {
                v14 = v12 + v13;
                v15 = *(v256_u *)v14;
                v16 = *(v256_u *)(v14 + 32);
                v17 = v11 + v13;
                *(v256_u *)(v17 + 64) = *(v256_u *)(v14 + 64);
                *(v256_u *)(v17 + 32) = v16;
                *(v256_u *)v17 = v15;
                v18 = *(v256_u *)(v14 + 144);
                v19 = *(v256_u *)(v14 + 176);
                *(v256_u *)(v17 + 112) = *(v256_u *)(v14 + 112);
                *(v256_u *)(v17 + 144) = v18;
                *(v256_u *)(v17 + 176) = v19;
                *(uint32_u *)(v17 + 208) = *(uint32_u *)(v14 + 208);
                *(uint8_t *)(v17 + 212) = *(uint8_t *)(v14 + 212);
                v13 = v13 + 240;
            } while (v10 != v13);
            v8 = (struct s_145b5c450_32 *)a1->f0x0_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x8_16 = a1->f0x8_16 + 1;
    } else {
        if (v1 == 0) {
            v20 = 1;
        } else {
            v21 = (uint64_t)v1 + 1;
            v22 = (uint64_t)v1 * 240;
            do {
                v21 = v21 - 1;
                v23 = a1->f0x0_64 + v22;
                v24 = *(v256_u *)(v23 - 224);
                v25 = *(v256_u *)(v23 - 192);
                v26 = *(v256_u *)(v23 - 112);
                *(v256_u *)(v23 + 80) = *(v256_u *)(v23 - 160);
                *(v256_u *)(v23 + 48) = v25;
                *(v256_u *)(v23 + 16) = v24;
                *(v256_u *)(v23 + 128) = v26;
                *(v256_u *)(v23 + 160) = *(v256_u *)(v23 - 80);
                *(v256_u *)(v23 + 192) = *(v256_u *)(v23 - 48);
                *(uint32_u *)(v23 + 224) = *(uint32_u *)(v23 - 16);
                *(uint8_t *)(v23 + 228) = *(uint8_t *)(v23 - 12);
                v22 = v22 - 240;
            } while (v21 > 1);
            v20 = a1->f0x8_32 + 1;
        }
        a1->f0x8_16 = v20;
        v27 = *(v256_u *)((void *)a2 + 16);
        v28 = *(v256_u *)((void *)a2 + 48);
        v29 = (struct s_145b5c450_32 *)a1->f0x0_64;
        *(v256_u *)((void *)v29 + 80) = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)v29 + 48) = v28;
        *(v256_u *)((void *)v29 + 16) = v27;
        v30 = *(v256_u *)((void *)a2 + 160);
        v31 = *(v256_u *)((void *)a2 + 192);
        *(v256_u *)((void *)v29 + 128) = *(v256_u *)((void *)a2 + 128);
        *(v256_u *)((void *)v29 + 160) = v30;
        *(v256_u *)((void *)v29 + 192) = v31;
        v29->f0xe4_8 = a2->f0xe4_8;
        v29->f0xe0_32 = a2->f0xe0_32;
    }
    return;
}
