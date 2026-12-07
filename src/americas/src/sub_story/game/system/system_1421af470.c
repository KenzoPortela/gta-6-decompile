#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421af470.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14087ea40.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void *sub_1421af470(void *a1, void *a2, void *a3, struct s_1421af470_3 *a4)
{
    float v1, v2, v3;
    uint64_t v4;
    struct s_1421af470_32 *v5;
    void *v6;
    v256_t v7;
    uint8_t local_4c[48];

    v1 = *(float_u *)a2;
    v2 = f32_min_x86(*(float_u *)(a4->f0x8_64 - 4) - v1, *(float_u *)a3);
    *(float_u *)a2 = v2 + v1;
    v3 = *(float_u *)a3 - v2;
    *(uint32_u *)a3 = (uint32_t)~(int32_t)-(int32_t)(v3 < 1e-5f) & as_u32(v3);
    sub_14217e5e0(a4, local_4c, *(uint32_u *)a2);
    v4 = a4->f0x8_64;
    v5 = (struct s_1421af470_32 *)a4->f0x0_64;
    while (v4 != (uint64_t)v5) {
        if (!(*(float_u *)a2 >= v5->f0x30_f32)) {
            sub_1421af530(a4, 0, local_4c);
            break;
        }
        v6 = (void *)v5 + 52;
        memmove(v5, v6, v4 - (uint64_t)v6);
        v5 = (struct s_1421af470_32 *)a4->f0x0_64;
        v4 = a4->f0x8_64 - 52;
        a4->f0x8_64 = v4;
    }
    v7 = *(v256_u *)local_4c;
    *(v256_u *)(a1 + 16) = *(v256_u *)&local_4c[16];
    *(v256_u *)a1 = v7;
    return a1;
}

void sub_1421af530(struct s_1421af530_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v27;
    void *v4, *v10, *v12, *v13, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v26;
    v256_t v11, v16, v19, v22, v24, v25, v28, v29;
    uint8_t local_78[52];

    v1 = a1->f0x0_64;
    v2 = a2 * 52;
    v3 = a1->f0x8_64;
    v4 = (void *)(v1 + v2);
    if (v3 == a1->f0x10_64) {
        v5 = ((int64_t)(v3 - v1) >> 2) * 5675921253449092805;
        v6 = v5 + 1;
        v7 = v5 >> 1;
        v8 = v7 + v5;
        v9 = (v5 > 0x4ec4ec4ec4ec4ec - v7 ? 0x4ec4ec4ec4ec4ec : (v8 <= v6 ? v6 : v8)) * 52;
        v10 = (void *)sub_142179f50(v9, 4);
        v11 = *(v256_u *)a3;
        v12 = v10 + v2;
        *(v256_u *)(v12 + 20) = *(v256_u *)(a3 + 20);
        *(v256_u *)v12 = v11;
        v13 = (void *)a1->f0x0_64;
        v14 = (void *)a1->f0x8_64;
        if (v14 == v4) {
            if (v13 != v4) {
                v15 = v10;
                do {
                    v16 = *(v256_u *)v13;
                    v17 = v13 + 52;
                    *(v256_u *)(v15 + 20) = *(v256_u *)(v13 + 20);
                    *(v256_u *)v15 = v16;
                    v13 = v17;
                    v15 = v15 + 52;
                } while (v13 != v4);
                v13 = (void *)a1->f0x0_64;
            }
        } else {
            if (v13 != v4) {
                v18 = v10;
                do {
                    v19 = *(v256_u *)v13;
                    v20 = v13 + 52;
                    *(v256_u *)(v18 + 20) = *(v256_u *)(v13 + 20);
                    *(v256_u *)v18 = v19;
                    v13 = v20;
                    v18 = v18 + 52;
                } while (v13 != v4);
                v14 = (void *)a1->f0x8_64;
            }
            if (v4 == v14) {
                v13 = (void *)a1->f0x0_64;
            } else {
                v21 = v12 + 52;
                do {
                    v22 = *(v256_u *)v4;
                    v23 = v4 + 52;
                    *(v256_u *)(v21 + 20) = *(v256_u *)(v4 + 20);
                    *(v256_u *)v21 = v22;
                    v4 = v23;
                    v21 = v21 + 52;
                } while (v4 != v14);
                v13 = (void *)a1->f0x0_64;
            }
        }
        if (v13 != NULL) {
            sub_14087ea40(v13);
        }
        a1->f0x0_64 = (uint64_t)v10;
        a1->f0x8_64 = v6 * 52 + (uint64_t)v10;
        a1->f0x10_64 = v9 + (uint64_t)v10;
    } else if (v3 == (uint64_t)v4) {
        v24 = *(v256_u *)a3;
        *(v256_u *)(v3 + 20) = *(v256_u *)(a3 + 20);
        *(v256_u *)v3 = v24;
        a1->f0x8_64 = a1->f0x8_64 + 52;
    } else {
        v25 = *(v256_u *)a3;
        v26 = (void *)(v3 - 52);
        v27 = (uint64_t)v26 - (uint64_t)v4;
        *(v256_u *)&local_78[20] = *(v256_u *)(a3 + 20);
        *(v256_u *)local_78 = v25;
        v28 = *(v256_u *)v26;
        *(v256_u *)(v3 + 20) = *(v256_u *)(v3 - 32);
        *(v256_u *)v3 = v28;
        a1->f0x8_64 = a1->f0x8_64 + 52;
        memmove(v3 - v27, v4, v27);
        v29 = *(v256_u *)&local_78[20];
        *(v256_u *)v4 = *(v256_u *)local_78;
        *(v256_u *)(v4 + 20) = v29;
    }
    return;
}
