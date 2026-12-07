#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d5cdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79360.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde460.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0a9f0.h"
#include "americas/src/sub_story/game/script/script_1425967d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_1452d3d60.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/peds/peds_1458c5870.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52c30.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52c90.h"

void sub_141d5cdf0(void)
{
    uint32_t v1, v18;
    uint16_t v2, v8;
    uint64_t v3, v10, v12, v13, v15, v17, v19, v21;
    void *v4, *v5, *v6, *v7, *v20;
    struct s_1452d3d60_0 *v9;
    int32_t v11;
    int64_t v14;
    struct s_1406b9940_0 *v16;
    uint64_t local_268;
    uint8_t local_251[537];

    v1 = *(uint32_u *)&g_14abb9adc;
    if (v1 == 0) {
        sub_140004b40(&g_14abb6930);
        v2 = *(uint16_u *)&g_14abb9ac0;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_14abb9ab8 + (uint64_t)v2 * 3128;
            v4 = (void *)(v3 - 3112);
            v5 = (void *)(v3 - 3128);
            v6 = (void *)sub_1458c5870(*(uint32_u *)(v3 - 3104));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, v5)   != 0) {
                *(uint32_u *)&g_14abb6928 = 0;
                *(uint32_u *)&g_14abb6924 = 3;
            }
            v7 = (void *)(v3 - 16);
            *(uint64_u *)&g_14abb9ab0 = *(uint64_u *)v7;
            *(uint128_u *)v5 = 0;
            sub_141b79360(v4);
            *(uint64_u *)v7 = 0;
            *(uint8_t *)(v3 - 8) = 0;
            *(uint16_u *)&g_14abb9ac0 = *(uint16_u *)&g_14abb9ac0 - 1;
        }
        v8 = *(uint16_u *)&g_14abb9ad0;
        if (v8 == 0) {
            sub_144d9dab0(&g_14abb6930); return;
        }
        v9 = *(ptr_u *)&g_14abb9ac8;
        v10 = v8;
        do {
            if ((uint8_t)sub_1452d3d60(v9) != 0) {
                sub_144d9dab0(&g_14abb6930); return;
            }
            v9 = (void *)v9 + 3096;
            v10 = v10 - 1;
        } while (v10 != 0);
        *(uint16_u *)&g_14abb9ad0 = 0;
        sub_144d9dab0(&g_14abb6930); return;
    }
    v11 = v1 - 1;
    if (v11 < 0) {
        return;
    }
    v12 = (uint64_t)local_251 & 0xfffffffffffffff0;
    v13 = (uint64_t)(uint32_t)v11 * 560;
    v14 = (uint64_t)(uint32_t)v11 + 1;
    for (;;) {
        v15 = *(uint64_u *)&g_14abb9ae0 + v13;
        v16 = *(ptr_u *)v15;
        local_268 = (uint64_t)v16;
        v17 = *(uint64_u *)(v15 + 544);
        if (v17 != 0) {
            ((fn_t)v17)(v12, (v15 + 23) & 0xfffffffffffffff0);
            v16 = (struct s_1406b9940_0 *)local_268;
        }
        *(uint64_u *)&local_251[513] = *(uint64_u *)(v15 + 536);
        *(uint64_u *)&local_251[521] = v17;
        *(uint64_u *)&local_251[529] = *(uint64_u *)(v15 + 552);
        if ((uint8_t)sub_1455347e0(v16) != 0) {
            ((fn_t)*(uint64_u *)&local_251[513])(v12, v16);
            v18 = *(uint32_u *)&g_14abb9aec;
            if (v18 != *(uint32_u *)&g_14abb9ae8) {
                v19 = v18;
            } else {
                sub_145d52c30((v18 < 2 ? 1 : v18 >> 1) + v18);
                v19 = *(uint32_u *)&g_14abb9aec;
            }
            v20 = *(ptr_u *)&g_14abb9af0;
            *(uint32_u *)&g_14abb9aec = v19 + 1;
            *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v16;
            sub_145d52c90(*(uint64_u *)&g_14abb9ae0 + v13);
        } else if ((uint8_t)sub_1425967d0(v16) != 0) {
            sub_1406b9940(v16);
            sub_144fefc30(v16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 8);
            sub_145d52c90(*(uint64_u *)&g_14abb9ae0 + v13);
        }
        v21 = *(uint64_u *)&local_251[529];
        if (v21 != 0) {
            ((fn_t)v21)(v12);
        }
        if (v14 > 1) {
            v13 = v13 - 560;
            v14 = v14 - 1;
        } else {
            break;
        }
    }
    return;
}
