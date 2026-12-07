#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d84e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1444d8230.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1444d84e0(void *a1, struct s_1444d84e0_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint64_t a10)
{
    uint32_t v1, v2, v3, v11;
    uint128_t v4;
    uint64_t v5, v6;
    struct s_1444d84e0_32 *v7;
    struct s_1444d84e0_33 *v8;
    struct s_1444d84e0_34 *v9;
    void *v10;
    uint8_t v12, v13;
    uint16_t v14;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a9 != 0 ? (uint32_t)8 : 2;
    local_18 = *(uint128_u *)a3;
    v4 = *(uint128_u *)a2;
    local_28 = *(uint128_u *)a1;
    local_38 = v4;
    sub_1444d8230(&local_28, &local_38, &local_18, 44, v1, v2, 0x40800000, 0x41a00000, 0, a4, v3);
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_1444d84e0_32 *)sub_140d35050(local_48);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1444d84e0_33 *)sub_144fe39f0(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1444d84e0_34 *)sub_1408a3b20(v8->f0x78_64, 477);
    if (v9 == NULL) {
        return;
    }
    v10 = (void *)a10;
    v11 = a7;
    v12 = v9->f0x290_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
        v9->f0x290_8 = v12 | 1;
        *(uint128_t *)((void *)v9 + 640) = *(uint128_t *)v10;
    } else {
        v9->f0x290_8 = v12 & 0xfe;
    }
    v13 = a8;
    if (v9->f0x2f0_32 != v11) {
        v9->f0x2f0_32 = v11;
    }
    v14 = v9->f0x320_16;
    if ((uint8_t)(((uint8_t)v14 & 2) == 0) != v13) {
        v9->f0x320_16 = ((uint32_t)v14 & 0xfffffffd) + ((uint64_t)(v13 ^ 1) << 1);
    }
    return;
}
