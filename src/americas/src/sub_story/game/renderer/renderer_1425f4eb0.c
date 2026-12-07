#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/control/control_140bdc790.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/audio/audio_141b9ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_145562760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1425f4eb0(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    v2 = (*(int32_u *)(g_149191584 + v1) > 0) | *(uint8_t *)(g_149191580 + v1);
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint8_t *)a1 = (*(uint8_t *)a1 & 0xfe) | v2;
    }
    return v2;
}

void sub_1425f4ef0(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v10, v16;
    struct s_1425f4ef0_38 *v5, *v6, *v7;
    struct s_1425f4ef0_39 *v8;
    struct s_1425f4ef0_35 *v9, *v15;
    struct s_1425f4ef0_41 *v11, *v12, *v13;
    struct s_1425f4ef0_42 *v14;
    uint8_t local_629;
    uint8_t local_628[6];
    uint8_t local_620[56];
    uint8_t local_5e8[96];
    uint8_t local_588[1392];

    local_629 = 0;
    sub_1425f4eb0(&local_629);
    if ((local_629 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 183);
    *(v256_u *)local_5e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_5e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_5e8[64] = v256(0, 0, 0, 0);
    memset(local_588, 0, 1392);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v2);
    v3 = (void *)(uint64_t)((int64_t)*(int32_u *)&g_14a210d14 * 73296 + 5521323136);
    sub_140bdc790(*(uint64_u *)&g_149aae570, 3, v3);
    sub_145562760(*(uint64_u *)&g_149aae570, 3, v3, 0, 0);
    v4 = *(uint64_u *)&g_147b975f8;
    sub_1411bfff0(local_620, sub_14011f9c0(), v4, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&local_620[48];
    v6 = *(ptr_u *)local_620;
    v7 = v5 == NULL ? v6 : v5;
    v8 = (struct s_1425f4ef0_39 *)v7->f0x8_64;
    if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = *(ptr_u *)v2;
        *(uint16_u *)&local_628[4] = v7->f0x1c_16;
        *(uint32_u *)local_628 = v7->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v8, local_628, 259);
        v5 = *(ptr_u *)&local_620[48];
        v6 = *(ptr_u *)local_620;
    }
    v10 = sub_1428fd4e0();
    sub_141b9ed90(local_588, local_5e8, *(uint64_u *)&local_620[24], *(uint64_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)v6) + 8), 30, v10);
    sub_1428e4ba0(local_620);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&local_620[48];
    v12 = *(ptr_u *)local_620;
    v13 = v11 == NULL ? v12 : v11;
    v14 = (struct s_1425f4ef0_42 *)v13->f0x8_64;
    if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v15 = *(ptr_u *)v2;
        *(uint16_u *)&local_628[4] = v13->f0x1c_16;
        *(uint32_u *)local_628 = v13->f0x18_32;
        v15->f0x121a4_8 = 1;
        sub_144dbce00(v15, 0, v14, local_628, 259);
        v11 = *(ptr_u *)&local_620[48];
        v12 = *(ptr_u *)local_620;
    }
    v16 = sub_1428fd4f0();
    sub_141b9ed90(local_588, local_5e8, *(uint64_u *)&local_620[24], *(uint64_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)v12) + 8), 25, v16);
    return;
}
