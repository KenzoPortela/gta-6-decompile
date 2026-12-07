#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144056660.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144056660(uint64_t a1, struct s_144056660_1 *a2)
{
    uint32_t v1, v3, v5;
    void *v2, *v4, *v7, *v9, *v11;
    uint16_t v6;
    uint64_t v8, v10;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((a1 % *(uint32_u *)&g_14a92e868) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14a92e850;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    if ((~*(uint32_u *)(v4 + 8) & 0x3fffff) == 0) {
        return;
    }
    v6 = a2->f0x8_16;
    v7 = (void *)a2->f0x0_64;
    if (v6 != a2->f0xa_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v10 = (uint64_t)v6 << 3;
        v9 = (void *)sub_144d9c140(8, v10 + 128);
        memcpy(v9, v7, v10);
        if (v9 != NULL) {
            *(uint64_u *)(v9 + v10) = 0;
        }
        v11 = v9 + v10;
        *(v256_u *)(v11 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(v11 + 104) = 0;
        *(uint64_u *)(v11 + 120) = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a2->f0xa_16 = v6 + 16;
        a2->f0x0_64 = (uint64_t)v9;
        v8 = a2->f0x8_16;
    }
    a2->f0x8_16 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = a1;
    return;
}
