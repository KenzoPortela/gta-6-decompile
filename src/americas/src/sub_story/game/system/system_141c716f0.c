#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c716f0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c716f0(struct s_141c716f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v9;
    uint64_t v4, v5, v6, v7, v8;
    v256_t v10, v11, v16, v17, v18;
    uint128_t v12, v13, v14, v15;

    v1 = a1->f0x164_32;
    if (v1 == 0) {
        a1->f0x174_32 = 0;
    } else {
        v2 = (void *)a1->f0x168_64;
        v3 = (void *)a1->f0x38_64;
        v4 = (uint64_t)v1 << 6;
        v5 = 0;
        do {
            v6 = v5 + 64;
            *(uint8_t *)(v3 + ((uint64_t)*(uint8_t *)(v2 + v5 + 60) << 3) + 7) = 255;
            v5 = v6;
        } while (v4 != v5);
        a1->f0x174_32 = 0;
        if (a1->f0x170_32 < v1) {
            v7 = a1->f0x178_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x178_64 = 0;
            a1->f0x170_32 = 0;
            v8 = sub_144d9c140(16, v4);
            a1->f0x178_64 = v8;
            if (v8 == 0) {
                __trap("bp");
            }
            a1->f0x170_32 = v1;
        }
        v9 = (void *)a1->f0x178_64;
        if (v1 == 1) {
            v10 = *(v256_u *)v2;
            v11 = *(v256_u *)(v2 + 32);
            v12 = trunc128_256(v11);
            v13 = extract128_256(v11, 128);
            v14 = trunc128_256(v10);
            v15 = extract128_256(v10, 128);
        } else {
            if (v1 != 2) {
                memcpy(v9, v2, v4);
                a1->f0x174_32 = v1;
                a1->f0x164_32 = 0;
                return;
            }
            v16 = *(v256_u *)(v2 + 64);
            v17 = *(v256_u *)v2;
            v18 = *(v256_u *)(v2 + 32);
            *(v256_u *)(v9 + 96) = *(v256_u *)(v2 + 96);
            *(v256_u *)(v9 + 64) = v16;
            v12 = trunc128_256(v18);
            v13 = extract128_256(v18, 128);
            v14 = trunc128_256(v17);
            v15 = extract128_256(v17, 128);
        }
        *(v256_u *)(v9 + 32) = concat256_128(v13, v12);
        *(v256_u *)v9 = concat256_128(v15, v14);
        a1->f0x174_32 = v1;
    }
    a1->f0x164_32 = 0;
    return;
}
