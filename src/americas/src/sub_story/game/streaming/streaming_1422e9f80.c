#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1422e9f80(struct s_1422e9f80_0 *a1, uint32_t a2)
{
    struct s_1422e9f80_32 *v1, *v4, *v6;
    uint64_t v2, v5, v7, v11, v12;
    uint32_t v3;
    void *v8;
    int32_t v9, v10;
    uint64_t local_28;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = (uint64_t)a2 * 224;
        sub_144fc9930(&local_28, 0);
        v1 = (struct s_1422e9f80_32 *)sub_144d9c140(8, v2);
        sub_144fd9d80(local_28);
    }
    v3 = a1->f0x4_32;
    v4 = (struct s_1422e9f80_32 *)a1->f0x8_64;
    if (v3 != 0) {
        v5 = (uint64_t)v3 * 224 + (uint64_t)v4;
        v6 = v1;
        v7 = 0;
        do {
            if (v6 == NULL) goto continue_b14;
            *(uint128_u *)v6 = 0;
            v8 = (void *)v1 + v7 * 224;
            *(v256_u *)(v8 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 16) = v256(0, 0, 0, 0);
            v6->f0xd0_32 = 0;
            if (v4 != v6) {
                v9 = v4->f0xd0_32;
                v6->f0xd0_32 = v9;
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    v11 = (int64_t)v9 << 2;
                    v12 = 0;
                    do {
                        *(uint32_u *)((void *)v6 + v12 + 16) = *(uint32_u *)((void *)v4 + v12 + 16);
                        v12 = v12 + 4;
                    } while (v11 != v12);
                    v10 = v6->f0xd0_32;
                }
                v6->f0x0_64 = (uint64_t)v6 + 16;
                v6->f0x8_64 = v10;
            }
            v6->f0xd8_64 = v4->f0xd8_64;
        continue_b14:
            v4 = (void *)v4 + 224;
            v6 = (void *)v6 + 224;
            v7 = v7 + 1;
        } while ((uint64_t)v4 != v5);
        v4 = (struct s_1422e9f80_32 *)a1->f0x8_64;
    }
    if ((uint64_t)a1 + 16 != (uint64_t)v4) {
        sub_144fc9930(&local_28, 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(local_28);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
