#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e09fa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_143e09fa0(struct s_143e09fa0_0 *a1)
{
    struct s_143e09fa0_0 *rsi;
    uint32_t v1, v6, v7, v12, v15, v16, v19, v20;
    void *v2, *v5, *v9, *v10, *v11, *v14, *v17, *v21;
    uint64_t v3, v4, v8, v13, v18;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = a1->f0x138_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    local_78 = v1;
    sub_140004b40(&g_1498c18a0);
    if (a1->f0x138_32 == 0) {
        sub_144d9dab0(&g_1498c18a0);
        return local_78 != 0;
    }
    v2 = (void *)(a1->f0x134_32 + a1->f0xf0_64 + 12);
    v3 = 0;
    do {
        sub_143deabd0(local_70, v2 - 8);
        v4 = *(uint32_u *)&local_70[12];
        v5 = *(ptr_u *)local_70;
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint128_u *)(v5 + v4 * 24 + 8) = 0;
        }
        v6 = *(uint32_u *)(v2 - 12);
        if (v6 == 1) {
            v7 = *(uint32_u *)v2;
            local_74 = *(uint32_u *)(v2 - 4);
            local_7c = v7;
            rsi = a1;
        } else if (v6 == 0) {
            v8 = *(uint32_u *)(v2 - 4);
            local_7c = *(uint32_u *)v2;
            rsi = (struct s_143e09fa0_0 *)((v8 << 7) + (v8 << 3) + a1->f0x30_64);
        }
        v9 = v5 + v4 * 24;
        v10 = v9 + 8;
        v11 = v9 + 12;
        v12 = *(uint32_u *)v11;
        if (v12 != *(uint32_u *)v10) {
            v13 = v12;
            v14 = *(ptr_u *)(v9 + 16);
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5));
            v16 = *(uint32_u *)v11;
            if (v16 != 0) {
                memcpy(v14, *(uint64_u *)(v9 + 16), ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5));
            }
            v17 = v9 + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(ptr_u *)v17 = v14;
            *(uint32_u *)v10 = v15;
            v13 = *(uint32_u *)v11;
        }
        v19 = local_7c;
        v20 = local_74;
        v3 = v3 + 1;
        *(uint32_u *)v11 = v13 + 1;
        v21 = v14 + (uint64_t)(uint32_t)v13 * 48;
        *(uint32_u *)v21 = v6;
        *(uint32_u *)(v21 + 8) = v19;
        *(uint32_u *)(v21 + 12) = v20;
        *(ptr_u *)(v21 + 16) = rsi;
        v2 = v2 + 16;
    } while (v3 < a1->f0x138_32);
    sub_144d9dab0(&g_1498c18a0);
    return local_78 != 0;
}
