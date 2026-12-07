#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023c620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1450f7740.h"
#include "americas/src/sub_story/game/audio/audio_1450f8030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14023c620(void *a1, struct s_1450f8030_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v25;
    uint32_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_14023c620_34 *v3;
    v256_t v12, v13, v26;
    uint128_t v27, v28;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    sub_1450f8030(local_78, a2, a3, a4);
    v1 = *(uint64_u *)&local_78[24];
    local_a0 = (uint64_t)a1;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
            return;
        }
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_c4 = 0;
        if (v3->f0x1448_64 != 0) {
            local_c4 = *(uint32_u *)local_a0;
        }
        local_a4 = (uint8_t)sub_1450f7740(local_78, 0);
        *(uint32_u *)local_98 = (uint32_t)sub_1450f7740(local_78, 1);
        *(uint32_u *)local_a8 = (uint32_t)sub_1450f7740(local_78, 2);
        *(uint32_u *)local_ac = (uint32_t)sub_1450f7740(local_78, 3);
        *(uint32_u *)local_b0 = (uint32_t)sub_1450f7740(local_78, 4);
        *(uint32_u *)local_b4 = (uint32_t)sub_1450f7740(local_78, 5);
        *(uint32_u *)local_b8 = (uint32_t)sub_1450f7740(local_78, 6);
        *(uint32_u *)local_bc = (uint32_t)sub_1450f7740(local_78, 7);
        v4 = sub_1450f7740(local_78, 8);
        local_c0 = (uint32_t)sub_1450f7740(local_78, 9);
        v5 = sub_1450f7740(local_78, 10);
        v6 = sub_1450f7740(local_78, 11);
        v7 = sub_1450f7740(local_78, 12);
        v8 = sub_1450f7740(local_78, 13);
        v9 = sub_1450f7740(local_78, 14);
        v10 = sub_1450f7740(local_78, 15);
        v11 = sub_1450f7740(local_78, 16);
        v12 = and256(v_ashr32x8(v_shl32x8(v_zext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)local_c0, (uint8_t)v5, 16, 8), (uint8_t)v6, 32, 8), (uint8_t)v7, 48, 8), (uint8_t)v8, 64, 8), (uint8_t)v9, 80, 8), (uint8_t)v10, 96, 8), (uint8_t)v11, 112, 8)), 31), 31), *(v256_u *)&g_14615cfc0);
        v13 = and256(v_ashr32x8(v_shl32x8(v_zext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)local_98, *(uint8_t *)local_a8, 16, 8), *(uint8_t *)local_ac, 32, 8), *(uint8_t *)local_b0, 48, 8), *(uint8_t *)local_b4, 64, 8), *(uint8_t *)local_b8, 80, 8), *(uint8_t *)local_bc, 96, 8), (uint8_t)v4, 112, 8)), 31), 31), *(v256_u *)&g_14615cfa0);
        *(v256_u *)local_98 = or256(v13, v12);
        v14 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 17) << 17;
        v15 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 18) << 18;
        v16 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 19) << 19) | v15 | v14;
        v17 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 20) << 20;
        v18 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 21) << 21) | v17;
        v19 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 22) << 22;
        v20 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 23) << 23) | v19 | v18 | v16;
        v21 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 24) << 24;
        v22 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 25) << 25) | v21;
        v23 = (uint32_t)(uint8_t)sub_1450f7740(local_78, 26) << 26;
        v24 = ((uint32_t)(uint8_t)sub_1450f7740(local_78, 27) << 27) | v23 | v22;
        v25 = sub_1450f7740(local_78, 28);
        v26 = *(v256_u *)local_98;
        v27 = trunc128_256(v26) | extract128_256(v26, 128);
        v28 = v27 | v_shuffle32x4(v27, v27, 2, 3, 2, 3);
        v2 = (uint32_t)(v28 | v_shuffle32x4(v28, v28, 1, 1, 1, 1)) | ((((uint32_t)(uint8_t)v25 << 28) + local_a4) | local_c4 | v24 | v20);
    }
    *(uint32_u *)local_a0 = v2;
    return;
}
