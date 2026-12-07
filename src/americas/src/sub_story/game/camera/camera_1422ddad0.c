#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422ddad0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/network/network_141b64080.h"

void sub_1422ddad0(struct s_1422ddad0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_141b63720_0 *v1;
    uint16_t v2, v8;
    uint32_t v3, v4;
    uint64_t v5, v6, v7, v9, v10;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_70[8];

    v1 = *(ptr_u *)&g_147bc7ea0;
    sub_141b63720(v1, &local_90, a2);
    v2 = a1->f0x20_16;
    v3 = a3 != -99 ? a3 : 0;
    if (v2 == 0) {
        return;
    }
    v4 = a5;
    v5 = local_90;
    v6 = 28;
    v7 = 0;
    v8 = v2;
    do {
        v9 = a1->f0x18_64 + v6;
        if (*(uint64_u *)(v9 - 12) == v5) {
            *(uint32_u *)v9 = v3;
            *(uint128_t *)(v9 - 28) = *(uint128_t *)a4;
            v10 = a1->f0x18_64 + v6;
            *(uint32_u *)(v10 - 4) = v4;
            local_88 = *(uint128_t *)(v10 - 28);
            sub_141b64080(v1, local_70, *(uint64_u *)(v10 - 12), *(uint32_u *)v10, &local_88, v4 ^ 0x80000000, 1, 0);
            v8 = a1->f0x20_16;
        }
        v7 = v7 + 1;
        v6 = v6 + 32;
    } while (v7 < v8);
    return;
}
