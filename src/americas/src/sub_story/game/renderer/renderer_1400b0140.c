#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1400b0140(struct s_1400b0140_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1400b0140_32 *v1;
    void *v2, *v18, *v19, *v29, *v40, *v43;
    struct s_1400b0140_33 *v3;
    v256_t v4, v5, v6, v7, v8, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31, v32, v34, v35, v36, v37,
        v38, v41, v42, v44, v45, v46;
    uint32_t v9, v10, v13, v14, v33, v39;
    uint64_t v11, v12, v15, v16, v17, v26;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[60];

    v1 = (struct s_1400b0140_32 *)a6;
    v2 = (void *)a5;
    v3 = (struct s_1400b0140_33 *)a1->f0x80_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = *(v256_u *)v1;
        v5 = *(v256_u *)((void *)v1 + 32);
        v6 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)&local_78[28] = *(v256_u *)((void *)v1 + 92);
        *(v256_u *)local_78 = v6;
        *(v256_u *)local_98 = v5;
        *(v256_u *)local_b8 = v4;
        v7 = *(v256_u *)v2;
        v8 = *(v256_u *)(v2 + 32);
        v9 = v1->f0x7c_32;
        *(v256_u *)local_d8 = *(v256_u *)(v2 + 64);
        *(v256_u *)local_f8 = v8;
        *(v256_u *)local_118 = v7;
        v10 = a1->f0x74_32;
        if (v10 != a1->f0x70_32) {
            v11 = v10;
            v12 = a1->f0x78_64;
        } else {
            v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = sub_144d9c140(16, ((uint64_t)v13 << 5) + ((uint64_t)v13 << 8));
            v14 = a1->f0x74_32;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = a1->f0x78_64 + 224;
                v16 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 8);
                v17 = 0;
                do {
                    v18 = (void *)(v12 + v17);
                    if (v18 != NULL) {
                        v19 = (void *)(v15 + v17);
                        v20 = *(v256_u *)(v19 - 224);
                        v21 = *(v256_u *)(v19 - 192);
                        *(v256_u *)(v18 + 64) = *(v256_u *)(v19 - 160);
                        *(v256_u *)(v18 + 32) = v21;
                        *(v256_u *)v18 = v20;
                        v22 = *(v256_u *)(v19 - 128);
                        v23 = *(v256_u *)(v19 - 96);
                        v24 = *(v256_u *)(v19 - 64);
                        *(v256_u *)(v18 + 188) = *(v256_u *)(v19 - 36);
                        *(v256_u *)(v18 + 160) = v24;
                        *(v256_u *)(v18 + 128) = v23;
                        *(v256_u *)(v18 + 96) = v22;
                        *(uint32_u *)(v18 + 220) = *(uint32_u *)(v19 - 4);
                        v25 = *(v256_u *)v19;
                        *(v256_u *)(v18 + 245) = *(v256_u *)(v19 + 21);
                        *(v256_u *)(v18 + 224) = v25;
                    }
                    v17 = v17 + 288;
                } while (v16 != v17);
            }
            v26 = a1->f0x78_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a1->f0x78_64 = v12;
            a1->f0x70_32 = v13;
            v11 = a1->f0x74_32;
        }
        a1->f0x74_32 = v11 + 1;
        if (v12 != 0) {
            v27 = *(v256_u *)local_118;
            v28 = *(v256_u *)local_f8;
            v29 = (void *)(v12 + (uint64_t)(uint32_t)v11 * 288);
            *(v256_u *)(v29 + 64) = *(v256_u *)local_d8;
            *(v256_u *)(v29 + 32) = v28;
            *(v256_u *)v29 = v27;
            v30 = *(v256_u *)local_b8;
            v31 = *(v256_u *)local_78;
            v32 = *(v256_u *)&local_78[28];
            *(v256_u *)(v29 + 128) = *(v256_u *)local_98;
            *(v256_u *)(v29 + 160) = v31;
            *(v256_u *)(v29 + 96) = v30;
            *(v256_u *)(v29 + 188) = v32;
            *(uint32_u *)(v29 + 220) = v9;
            *(uint64_u *)(v29 + 224) = a4;
            *(uint64_u *)(v29 + 232) = 0;
            *(uint64_u *)(v29 + 240) = a3;
            *(uint32_u *)(v29 + 248) = 0xbf800000;
            *(uint16_u *)(v29 + 252) = 0xffff;
            *(uint64_u *)(v29 + 256) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v29 + 264) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(v29 + 272) = 0;
            *(uint8_t *)(v29 + 276) = 0;
        }
    } else {
        v33 = v3->f0x4_32;
        if (v33 != v3->f0x0_32) {
            v34 = *(v256_u *)v1;
            v35 = *(v256_u *)((void *)v1 + 32);
            v36 = *(v256_u *)((void *)v1 + 64);
            *(v256_u *)&local_78[28] = *(v256_u *)((void *)v1 + 92);
            *(v256_u *)local_78 = v36;
            *(v256_u *)local_98 = v35;
            *(v256_u *)local_b8 = v34;
            v37 = *(v256_u *)v2;
            v38 = *(v256_u *)(v2 + 32);
            v39 = v1->f0x7c_32;
            *(v256_u *)local_d8 = *(v256_u *)(v2 + 64);
            *(v256_u *)local_f8 = v38;
            *(v256_u *)local_118 = v37;
            v40 = (void *)v3->f0x8_64;
            v3->f0x4_32 = v33 + 1;
            if (v40 != NULL) {
                v41 = *(v256_u *)local_118;
                v42 = *(v256_u *)local_f8;
                v43 = v40 + (uint64_t)v33 * 288;
                *(v256_u *)(v43 + 64) = *(v256_u *)local_d8;
                *(v256_u *)(v43 + 32) = v42;
                *(v256_u *)v43 = v41;
                v44 = *(v256_u *)local_b8;
                v45 = *(v256_u *)local_78;
                v46 = *(v256_u *)&local_78[28];
                *(v256_u *)(v43 + 128) = *(v256_u *)local_98;
                *(v256_u *)(v43 + 160) = v45;
                *(v256_u *)(v43 + 96) = v44;
                *(v256_u *)(v43 + 188) = v46;
                *(uint32_u *)(v43 + 220) = v39;
                *(uint64_u *)(v43 + 224) = a4;
                *(uint64_u *)(v43 + 232) = 0;
                *(uint64_u *)(v43 + 240) = a3;
                *(uint32_u *)(v43 + 248) = 0xbf800000;
                *(uint16_u *)(v43 + 252) = 0xffff;
                *(uint64_u *)(v43 + 256) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v43 + 264) = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v43 + 272) = 0;
                *(uint8_t *)(v43 + 276) = 0;
            }
        }
    }
    *(uint64_u *)a2 = a3;
    return;
}
