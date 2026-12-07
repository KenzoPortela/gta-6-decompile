#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ae6210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_141d609e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_143ae6210(struct s_143ae6210_0 *a1)
{
    uint32_t v1, v3, v4, v6, v10, v11;
    struct s_143ae6210_32 *v2;
    void *v5, *v12;
    uint64_t v7, v9;
    struct s_143ae6210_33 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    if ((a1->f0x97_8 & 4) == 0) {
        return;
    }
    local_68 = 0;
    v1 = a1->f0xbc_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    local_58 = *(uint128_t *)(v5 + v3 * v2->f0x8_32 + 112);
                    sub_144dc3790(&local_58, &local_68);
                }
            }
        }
    }
    v6 = a1->f0x98_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    *(uint64_u *)&local_48[16] = a1->f0xb0_64;
    v12 = (void *)a1 + 160;
    *(uint128_t *)local_48 = *(uint128_u *)v12;
    sub_141d609e0(a1, &local_68, local_48, v9);
    a1->f0x98_32 = 0x1ffff;
    *(uint64_u *)&local_48[24] = 0;
    sub_1450e1440(&local_48[32], 0);
    *(uint128_u *)v12 = *(uint128_u *)&local_48[24];
    a1->f0xb0_64 = *(uint64_u *)&local_48[40];
    a1->f0xbc_32 = 0x1ffff;
    a1->f0x97_8 = a1->f0x97_8 & 0xfb;
    return;
}
