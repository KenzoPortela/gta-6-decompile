#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140876f40(struct s_140876f40_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v3, *v4;
    struct s_140004b40_0 *v5, *v7;
    uint64_t v6;
    uint32_t local_24;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1 & 0x1f;
    if (v2 <= 15) {
        v3 = (void *)a1 + ((uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2);
        v4 = v3 + 136;
        if (*(uint32_u *)v4 == v1) {
            v5 = (void *)a1 + 1112;
            sub_140004b40(v5);
            *(uint128_u *)v4 = 0;
            *(uint64_u *)(v3 + 152) = 0x8ffffffff;
            *(uint8_t *)(v3 + 160) = 255;
            sub_140c5b230(a1);
            if ((a1->f0x450_8 & 1) != 0) {
                v6 = sub_144d9dab0(v5);
                *(uint32_u *)a2 = 0;
                return v6;
            }
            sub_140c5a9c0(a1, 4, 0);
            v6 = sub_144d9dab0(v5);
            *(uint32_u *)a2 = 0;
            return v6;
        }
    }
    if (a3 == 0) {
        v6 = v1;
    } else {
        v7 = (void *)a1 + 1112;
        sub_140004b40(v7);
        v8 = a1->f0x88_32;
        if (v8 != 0 && a1->f0x8c_32 == *(uint32_u *)a2) {
            local_24 = v8;
            sub_140876f40(a1, &local_24, 0);
        }
        v9 = a1->f0xa4_32;
        if (v9 != 0 && a1->f0xa8_32 == *(uint32_u *)a2) {
            local_24 = v9;
            sub_140876f40(a1, &local_24, 0);
        }
        v10 = a1->f0xc0_32;
        if (v10 != 0 && a1->f0xc4_32 == *(uint32_u *)a2) {
            local_24 = v10;
            sub_140876f40(a1, &local_24, 0);
        }
        v11 = a1->f0xdc_32;
        if (v11 != 0 && a1->f0xe0_32 == *(uint32_u *)a2) {
            local_24 = v11;
            sub_140876f40(a1, &local_24, 0);
        }
        v12 = a1->f0xf8_32;
        if (v12 != 0 && a1->f0xfc_32 == *(uint32_u *)a2) {
            local_24 = v12;
            sub_140876f40(a1, &local_24, 0);
        }
        v13 = a1->f0x114_32;
        if (v13 != 0 && a1->f0x118_32 == *(uint32_u *)a2) {
            local_24 = v13;
            sub_140876f40(a1, &local_24, 0);
        }
        v14 = a1->f0x130_32;
        if (v14 != 0 && a1->f0x134_32 == *(uint32_u *)a2) {
            local_24 = v14;
            sub_140876f40(a1, &local_24, 0);
        }
        v15 = a1->f0x14c_32;
        if (v15 != 0 && a1->f0x150_32 == *(uint32_u *)a2) {
            local_24 = v15;
            sub_140876f40(a1, &local_24, 0);
        }
        v16 = a1->f0x168_32;
        if (v16 != 0 && a1->f0x16c_32 == *(uint32_u *)a2) {
            local_24 = v16;
            sub_140876f40(a1, &local_24, 0);
        }
        v17 = a1->f0x184_32;
        if (v17 != 0 && a1->f0x188_32 == *(uint32_u *)a2) {
            local_24 = v17;
            sub_140876f40(a1, &local_24, 0);
        }
        v18 = a1->f0x1a0_32;
        if (v18 != 0 && a1->f0x1a4_32 == *(uint32_u *)a2) {
            local_24 = v18;
            sub_140876f40(a1, &local_24, 0);
        }
        v19 = a1->f0x1bc_32;
        if (v19 != 0 && a1->f0x1c0_32 == *(uint32_u *)a2) {
            local_24 = v19;
            sub_140876f40(a1, &local_24, 0);
        }
        v20 = a1->f0x1d8_32;
        if (v20 != 0 && a1->f0x1dc_32 == *(uint32_u *)a2) {
            local_24 = v20;
            sub_140876f40(a1, &local_24, 0);
        }
        v21 = a1->f0x1f4_32;
        if (v21 != 0 && a1->f0x1f8_32 == *(uint32_u *)a2) {
            local_24 = v21;
            sub_140876f40(a1, &local_24, 0);
        }
        v22 = a1->f0x210_32;
        if (v22 != 0 && a1->f0x214_32 == *(uint32_u *)a2) {
            local_24 = v22;
            sub_140876f40(a1, &local_24, 0);
        }
        v23 = a1->f0x22c_32;
        if (v23 == 0) {
            v6 = sub_144d9dab0(v7);
        } else if (a1->f0x230_32 != *(uint32_u *)a2) {
            v6 = sub_144d9dab0(v7);
        } else {
            local_24 = v23;
            sub_140876f40(a1, &local_24, 0);
            v6 = sub_144d9dab0(v7);
        }
    }
    *(uint32_u *)a2 = 0;
    return v6;
}
