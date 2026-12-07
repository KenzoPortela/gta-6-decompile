#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"

void sub_1455c8bb0(struct s_1455c8bb0_0 *a1, void *a2, int32_t a3, uint16_t a4)
{
    uint64_t rax;
    uint32_t v1, v2, v8, v12, v19, v20, v21, v22, v23, v24;
    uint64_t v3, v9, v14, v15, v16, v18;
    uint16_t v4, v5, v13;
    int8_t v6, v7, v10, v11, v17;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    *(uint32_u *)&local_48[4] = 0;
    v1 = atomic_add32((uint64_t)&a1->f0x3870_32, (uint32_t)a3);
    if ((uint16_t)v1 + (uint32_t)a3 > a1->f0x3824_32) {
        v2 = atomic_sub32((uint64_t)&a1->f0x3870_32, (uint32_t)a3);
    } else {
        v3 = ((uint32_t)((uint64_t)a4 * 3) << 4) + a1->f0x3868_64;
        if (__builtin_expect(!!(a3 < 1), 0)) {
            v4 = v1;
            v5 = v1;
            v6 = 0;
            v7 = 0;
            v8 = 7;
        } else {
            *(uint32_u *)local_48 = v1;
            v9 = 0;
            v8 = 7;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(uint16_u *)(a2 + (v9 << 1));
                v14 = a1->f0x3828_64 + (uint64_t)(uint16_t)(v1 + v9) * 20;
                *(uint16_u *)v14 = v13;
                *(uint16_u *)(v14 + 2) = a4;
                *(uint16_u *)(v14 + 14) = 0xfff0;
                *(uint32_u *)(v14 + 4) = 0;
                *(uint16_u *)(v14 + 8) = 0;
                *(uint16_u *)(v14 + 10) = 0;
                *(uint8_t *)(v14 + 16) = 0;
                *(uint16_u *)(v14 + 12) = 0;
                v15 = a1->f0x428_64 + (uint64_t)v13 * 2000;
                v16 = (uint64_t)local_48 + ((uint64_t)*(uint8_t *)(v15 + 25) << 1) + 4;
                *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
                v17 = *(uint8_t *)(v15 + 27);
                v18 = v3 + ((uint64_t)v17 << 1) + 18;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                v19 = *(uint32_u *)(v15 + 12) != 0 ? 1 : (uint32_t)v10;
                v20 = *(uint8_t *)(v15 + 1991) != 0 ? 1 : (uint32_t)v11;
                v21 = v12 + *(uint8_t *)(v15 + 1992);
                v8 = v8 < v17 ? v8 : (uint32_t)v17;
                v9 = v9 + 1;
                v10 = v19;
                v11 = v20;
                v12 = v21;
            } while ((uint32_t)a3 != v9);
            v5 = v1 + (uint32_t)v9;
            v6 = (uint8_t)v20 & 1;
            v7 = (uint8_t)v19 & 1;
            if (v21 != 0) {
                v22 = atomic_add32((uint64_t)&a1->f0x394c_32, v21);
            }
            v4 = *(uint32_u *)local_48;
        }
        *(uint16_u *)(v3 + 4) = v4;
        *(uint16_u *)(v3 + 6) = v5;
        *(uint8_t *)(v3 + 14) = v6;
        *(uint8_t *)(v3 + 15) = v7;
        v23 = *(uint16_u *)&local_48[4];
        v24 = atomic_add32((uint64_t)&a1->f0x3988_32, v23);
        *(uint32_u *)(v3 + 32) = v8;
    }
    return;
}
