#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141672460.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_141672460(struct s_141672460_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v5, *v10, *v12, *v14, *v16, *v18;
    uint32_t v3, v6, v11;
    uint64_t v4, v7, v8, v9, v13, v15, v17;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)a2;
            v4 = 0;
            do {
                if (*(uint32_u *)(v2 + (v4 << 3)) == v3) {
                    return 0;
                }
                v4 = v4 + 1;
            } while (v1 != v4);
        }
    } else if (v1 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint32_u *)a2;
        v7 = v1;
        v8 = (uint64_t)v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 3));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v6 ? v9 : ~v9 + v7;
            v8 = v11 < v6 ? (uint64_t)v10 + 8 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v5 + ((uint64_t)v1 << 3) && *(uint32_u *)v8 == v6) {
            return 0;
        }
    }
    a1->f0x0_8 = 0;
    v12 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v13 = v1;
        v14 = v12;
    } else {
        v15 = (uint64_t)v1 << 3;
        v14 = (void *)sub_144d9c140(4, v15 + 128);
        memcpy(v14, v12, v15);
        if (v14 != NULL) {
            *(uint64_u *)(v14 + v15) = 0;
        }
        v16 = v14 + v15;
        *(v256_u *)(v16 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(v16 + 104) = 0;
        *(uint64_u *)(v16 + 120) = 0;
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x12_16 = v1 + 16;
        a1->f0x8_64 = (uint64_t)v14;
        v13 = a1->f0x10_16;
    }
    v17 = (uint16_t)v13;
    a1->f0x10_16 = v13 + 1;
    v18 = v14 + (v17 << 3);
    *(uint32_u *)v18 = *(uint32_u *)a2;
    *(uint32_u *)(v18 + 4) = *(uint32_u *)a3;
    return 1;
}
