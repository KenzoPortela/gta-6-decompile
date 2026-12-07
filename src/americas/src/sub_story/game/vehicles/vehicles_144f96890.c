#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96890.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/system/system_144f96a10.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_144f96890(struct s_144f96890_0 *a1, uint8_t a2, void *a3, uint64_t a4)
{
    struct s_144f96890_32 *v1;
    void *v2, *v12, *v14, *v16, *v19;
    uint64_t v3, v5, v6, v7, v9, v10, v11, v15, v17, v18;
    uint16_t v4, v8;
    bool v13;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_144f96890_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0xc88_64;
    v3 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)a2 << 4);
    v4 = *(uint16_u *)(v3 - 8);
    v5 = (uint64_t)v2 + (uint64_t)*(uint16_u *)v2 * 24 + (uint64_t)*(uint16_u *)(v3 - 6) * 24;
    v6 = *(uint16_u *)(v5 + 12);
    v7 = sub_144f96a10(*(uint8_t *)(v5 + 8));
    v8 = *(uint16_u *)(v5 + 10);
    v9 = (uint16_t)(v8 + (uint32_t)(v8 == 0)) * (uint32_t)v7;
    v10 = v9 < a4 ? v9 : a4;
    v11 = (uint64_t)v4 << 3;
    v12 = (void *)(*(uint64_u *)(a1->f0x8_64 + v11) + v6);
    v13 = v10 != 4;
    if (v13) {
        memcpy(v12, a3, v10);
    } else {
        *(uint32_u *)v12 = *(uint32_u *)a3;
    }
    v14 = (void *)a1->f0x30_64;
    if (v14 == NULL) {
        return;
    }
    v15 = (uint32_t)v4 << 4;
    v16 = v14 + v15;
    if (*(uint64_u *)(v16 + 8) != 0) {
        v17 = (uint64_t)v4 << 1;
        v18 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 24) + v17);
        local_58 = *(uint128_u *)v16;
        sub_144fb0200(&local_58, v18);
        sub_1400f9f00(&local_48, *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 24) + v17));
        *(uint128_u *)(a1->f0x30_64 + v15) = local_48;
        v19 = *(ptr_u *)(a1->f0x30_64 + v15);
        a3 = *(ptr_u *)(a1->f0x8_64 + v11);
        v10 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 24) + v17);
    } else {
        v19 = (void *)(v6 + *(uint64_u *)v16);
        if (v10 == 16) {
            *(uint128_u *)v19 = *(uint128_u *)a3;
            return;
        }
        if (!v13) {
            *(uint32_u *)v19 = *(uint32_u *)a3;
            return;
        }
    }
    memcpy(v19, a3, v10); return;
}
