#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e76a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_141e76a20(struct s_141e76a20_0 *a1, struct s_141e76a20_1 *a2)
{
    void *v1, *v2, *v7, *v10, *v16, *v17, *v20, *v22, *v23, *v25, *v27, *v28, *v29;
    uint64_t v3, v5, v6, v8, v9, v11, v13, v14, v15, v21, v26;
    uint32_t v4, v12, v24, v33;
    v256_t v18, v19;
    uint8_t v30, v31;
    uint16_t v32;

    v1 = (void *)a2 + 3000;
    v2 = (void *)a2 + 3072;
    v3 = a2->f0xba8_16 / (uint64_t)a2->f0xaf4_32;
    v4 = v3 + 1;
    v5 = v4 << 7;
    v6 = (v3 << 2) + 4;
    v7 = (void *)a2 + 2808;
    v8 = 0;
    do {
        v9 = v8 << 4;
        v10 = v1 + v9;
        if (*(uint32_u *)v10 <= (uint32_t)v3) {
            v11 = sub_144d9c140(16, v5);
            v12 = *(uint32_u *)(v10 + 4);
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 7;
                v14 = *(uint64_u *)(v10 + 8) + 112;
                v15 = 0;
                do {
                    v16 = (void *)(v11 + v15);
                    if (v16 != NULL) {
                        v17 = (void *)(v14 + v15);
                        *(uint32_u *)v16 = *(uint32_u *)(v17 - 112);
                        v18 = *(v256_u *)(v17 - 96);
                        v19 = *(v256_u *)(v17 - 40);
                        *(v256_u *)(v16 + 48) = *(v256_u *)(v17 - 64);
                        *(v256_u *)(v16 + 16) = v18;
                        *(v256_u *)(v16 + 72) = v19;
                        *(uint32_u *)(v16 + 104) = *(uint32_u *)(v17 - 8);
                        *(uint64_u *)(v16 + 112) = *(uint64_u *)v17;
                    }
                    v15 = v15 + 128;
                } while (v13 != v15);
            }
            v20 = v10 + 8;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)v20 = v11;
            *(uint32_u *)v10 = v4;
        }
        v22 = v2 + v9;
        if (*(uint32_u *)v22 > (uint32_t)v3) goto continue_b16;
        v23 = (void *)sub_144d9c140(4, v6);
        v24 = *(uint32_u *)(v22 + 4);
        if (v24 != 0) {
            memcpy(v23, *(uint64_u *)(v22 + 8), (uint64_t)v24 << 2);
        }
        v25 = v22 + 8;
        v26 = *(uint64_u *)v25;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        *(ptr_u *)v25 = v23;
        *(uint32_u *)v22 = v4;
    continue_b16:
        v27 = v7 + v8 * 40;
        *(ptr_u *)v27 = (void *)sub_144362780;
        *(uint32_u *)(v27 + 8) = 0;
        v28 = v27 + 12;
        *(uint16_u *)v28 = 4096;
        *(ptr_u *)(v27 + 24) = a2;
        *(uint32_u *)(v27 + 32) = v8;
        v8 = v8 + 1;
        *(uint8_t *)v28 = a1->f0xc_8;
        v29 = v27 + 10;
        v30 = atomic_add8((uint64_t)v29, 1);
        v31 = v30 + 1;
        *(ptr_u *)(v27 + ((uint64_t)v31 << 3) + 8) = a1;
        v32 = atomic_add16((uint64_t)&a1->f0x8_16, 1);
        v33 = a2->f0xaf4_32;
    } while (v8 < v33);
    sub_1452718b0(v7, v33, 40); return;
}
