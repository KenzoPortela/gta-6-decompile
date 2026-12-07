#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422a2c90.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69500.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f840.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffef90.h"
#include "americas/src/sub_story/game/camera/camera_143e5cf70.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_1422a2c90(void *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v16;
    struct s_1422a2c90_32 *v2;
    uint128_t v3, v6;
    uint16_t v4, v7;
    struct s_1422a2c90_33 *v5;
    uint64_t v9, v11, v14;
    bool v12;
    uint8_t v15, v17;
    uint128_t local_88;
    uint8_t local_78[93];

    v1 = *(ptr_u *)a1;
    if ((uint8_t)sub_141f69500() == 0) {
        local_88 = *(uint128_t *)&g_147455b40;
        sub_143e5d800(&local_88, a2);
        v2 = (struct s_1422a2c90_32 *)sub_144ded1e0(&g_14a024230);
        v3 = v_shuffle32x4(*(uint128_t *)&g_147455b40, 0x3dcccccd, 0, 1, 2, 4);
        v4 = *(uint16_u *)((void *)v2 + ((uint64_t)v2->f0x154_8 << 1) + 268);
        *(uint128_t *)local_78 = v_fadd32x4(v3, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        *(uint128_t *)&local_78[16] = v_fadd32x4(v3, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint64_u *)&local_78[80] = 0x100000000;
        *(uint128_t *)&local_78[64] = 0;
        *(uint16_u *)&local_78[88] = v4;
        *(uint16_u *)&local_78[90] = 1;
        *(uint8_t *)&local_78[92] = 1;
        sub_141088fe0(v2, local_78);
    }
    sub_141f6f840();
    v5 = (struct s_1422a2c90_33 *)sub_144eea0b0(&g_14aad3da0);
    v6 = v_shuffle32x4(*(uint128_t *)&g_147455b40, 0x3dcccccd, 0, 1, 2, 4);
    v7 = *(uint16_u *)((void *)v5 + ((uint64_t)v5->f0x154_8 << 1) + 268);
    *(uint128_t *)local_78 = v_fadd32x4(v6, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)&local_78[16] = v_fadd32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint64_u *)&local_78[80] = 0x100000000;
    *(uint128_t *)&local_78[64] = 0;
    *(uint16_u *)&local_78[88] = v7;
    *(uint16_u *)&local_78[90] = 1;
    *(uint8_t *)&local_78[92] = 1;
    sub_141088fe0(v5, local_78);
    v8 = v1 + 3588;
    *(uint8_t *)v8 = 1;
    v9 = sub_141ffef90();
    v10 = v1 + 3589;
    *(uint8_t *)v10 = v9;
    v11 = sub_1403699e0();
    v12 = *(uint32_u *)&g_14ab56f20 == 0;
    v13 = v1 + 3590;
    *(uint8_t *)v13 = ((uint8_t)v11 ^ 1) | v12;
    v14 = ((int8_t (*)(FD_ANYARGS))sub_144f862e0)(v12);
    v15 = (*(uint32_u *)&g_14ab56f20 != 0) | ((uint8_t)((uint8_t)v14 - 7) < 251);
    *(uint8_t *)(v1 + 3591) = v15;
    *(uint8_t *)(v1 + 3592) = 1;
    v16 = v1 + 3593;
    v17 = *(uint8_t *)v16;
    if (*(uint8_t *)v8 != 1 || *(uint8_t *)v10 != 1 || *(uint8_t *)v13 != 1) {
        *(uint8_t *)v16 = 0;
        if (v17 == 0) {
            return 1;
        }
    } else {
        *(uint8_t *)v16 = v15;
        if (((~v17 | v15) & 1) != 0) {
            return 1;
        }
    }
    if (*(uint64_u *)&g_14aad3fb0 == 0) {
        return 1;
    }
    *(uint8_t *)v16 = 1;
    return 1;
}
