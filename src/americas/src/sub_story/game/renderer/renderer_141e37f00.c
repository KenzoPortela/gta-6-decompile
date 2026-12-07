#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37f00.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a3d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e37f00(struct s_141e37f00_0 *a1, struct s_141e37f00_1 *a2)
{
    uint16_t v1, v5, v31;
    struct s_141e37f00_1 *v2;
    uint32_t v3, v9, v16, v19;
    void *v4, *v6, *v8, *v10, *v15, *v17, *v20, *v23, *v24, *v32;
    uint64_t v7, v11, v12, v13, v14, v18, v21, v22;
    v256_t v25, v26, v27;
    int32_t v28, v30;
    bool v29;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_50 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v3 << 7;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 128;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 7));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 128 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 7) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 7;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 7) + 16;
                goto continue_b22;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_54 = v19;
                v20 = (void *)sub_144d9c140(16, v19 << 7);
                v21 = (uint32_t)v5 << 7;
                local_48 = (uint64_t)v6;
                memcpy(v20, v6, v21);
                v22 = v21 + (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint32_u *)v22 = 0;
                    sub_14180c480(v22 + 16);
                }
                *(uint32_u *)(v22 + 128) = 0;
                sub_14180c480(v22 + 144);
                *(uint32_u *)(v22 + 256) = 0;
                sub_14180c480(v22 + 272);
                *(uint32_u *)(v22 + 384) = 0;
                sub_14180c480(v22 + 400);
                *(uint32_u *)(v22 + 512) = 0;
                sub_14180c480(v22 + 528);
                *(uint32_u *)(v22 + 640) = 0;
                sub_14180c480(v22 + 656);
                *(uint32_u *)(v22 + 768) = 0;
                sub_14180c480(v22 + 784);
                *(uint32_u *)(v22 + 896) = 0;
                sub_14180c480(v22 + 912);
                *(uint32_u *)(v22 + 1024) = 0;
                sub_14180c480(v22 + 1040);
                *(uint32_u *)(v22 + 1152) = 0;
                sub_14180c480(v22 + 1168);
                *(uint32_u *)(v22 + 1280) = 0;
                sub_14180c480(v22 + 1296);
                *(uint32_u *)(v22 + 1408) = 0;
                sub_14180c480(v22 + 1424);
                *(uint32_u *)(v22 + 1536) = 0;
                sub_14180c480(v22 + 1552);
                *(uint32_u *)(v22 + 1664) = 0;
                sub_14180c480(v22 + 1680);
                *(uint32_u *)(v22 + 1792) = 0;
                sub_14180c480(v22 + 1808);
                *(uint32_u *)(v22 + 1920) = 0;
                sub_14180c480(v22 + 1936);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v23 = v6 + ((uint32_t)(uint16_t)v18 << 7);
            *(uint32_u *)v23 = *(uint32_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v17 = v23 + 16;
        continue_b22:
            v24 = v4 + v7;
            v25 = *(v256_u *)(v24 + 16);
            v26 = *(v256_u *)(v24 + 48);
            v27 = *(v256_u *)(v24 + 80);
            v28 = v3 + 1;
            *(v256_u *)(v17 + 80) = *(v256_u *)(v24 + 96);
            *(v256_u *)(v17 + 64) = v27;
            *(v256_u *)(v17 + 32) = v26;
            *(v256_u *)v17 = v25;
            v29 = v28 >= v2->f0x10_16;
            v30 = v29 ? 0 : v28;
            v2 = v29 ? NULL : v2;
            v3 = v30;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v31 = a1->f0x10_16;
        if (v31 != 0) {
            v32 = (void *)a1->f0x8_64;
            sub_1437a3d20(v32, v32 + ((uint32_t)v31 << 7), v31);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
