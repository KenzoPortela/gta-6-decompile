#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14200bf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200bf60(struct s_14200bf60_0 *a1)
{
    uint64_t v1;
    struct s_14200bf60_36 *v2;
    struct s_14200bf60_37 *v3;
    uint32_t v4, v5, v8, v9;
    uint8_t v6, v7;
    int32_t v10, v11;
    struct s_14200bf60_35 *v12;
    void *v13;
    struct s_14200bf60_38 *v14;
    struct s_14200bf60_39 *v15;
    uint16_t v16, v19, v22;
    struct s_14200bf60_40 *v17;
    struct s_14200bf60_41 *v18;
    struct s_14200bf60_42 *v20;
    struct s_14200bf60_43 *v21;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_30[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1453fa0a0(*(uint64_u *)v1);
    sub_144fc6a50(a1, 0, 0, 1);
    sub_144fc69b0(a1, 0, 1, 0);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, 0, 0, 0, 255);
    v2 = *(ptr_u *)&g_14849ad00;
    v3 = (struct s_14200bf60_37 *)v2->f0x8_64;
    v4 = v3->f0x38_16;
    v5 = v3->f0x3a_16;
    v6 = v2->f0x12_8 >> 1;
    *(uint64_u *)local_30 = 0;
    v7 = v6 & 0xf;
    v8 = lshr32(v4, v7);
    v9 = lshr32(v5, v7);
    v10 = v8 + (v8 == 0);
    v11 = v9 + (v9 == 0);
    *(float_u *)&local_30[8] = (float)v10;
    *(float_u *)&local_30[12] = (float)v11;
    *(uint64_u *)&local_30[16] = 0x3f80000000000000;
    if ((((uint128_t)*(uint64_u *)&local_30[16] ^ (uint128_t)a1->f0x12348_64) | (*(uint128_u *)local_30 ^ *(uint128_u *)&a1->f0x12338_64)) != 0) {
        a1->f0x12348_64 = *(uint64_u *)&local_30[16];
        a1->f0x12338_64 = *(uint64_u *)local_30;
        a1->f0x12340_64 = *(uint64_u *)&local_30[8];
        a1->f0x12520_64 = ((uint32_t)((((uint128_t)a1->f0x12348_64 ^ (uint128_t)a1->f0x123c8_64) | (*(uint128_u *)&a1->f0x12338_64 ^ *(uint128_u *)((void *)a1 + 0x123b8))) != 0) << 27) | (a1->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(local_30, (uint32_t)v10, (uint32_t)v11);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(ptr_u *)v1;
        v13 = (void *)v12 + 0x12350;
        if (*(uint128_u *)local_30 != *(uint128_u *)v13) {
            *(uint128_u *)v13 = *(uint128_u *)local_30;
            v12->f0x12520_64 = ((uint32_t)(*(uint128_u *)v13 != *(uint128_u *)((void *)v12 + 0x123d0)) << 28) | (v12->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v14 = *(ptr_u *)&g_14849ad08;
    local_34 = v14->f0x16_16;
    local_38 = v14->f0x12_32;
    v15 = (struct s_14200bf60_39 *)v14->f0x8_64;
    if (v15 != NULL && (uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v16 = local_34;
        *(uint32_u *)local_30 = local_38;
        *(uint16_u *)&local_30[4] = v16;
        sub_144dbce00(a1, 1, v15, local_30, 261);
    }
    v17 = *(ptr_u *)&g_14849b688;
    local_34 = v17->f0x16_16;
    local_38 = v17->f0x12_32;
    v18 = (struct s_14200bf60_41 *)v17->f0x8_64;
    if (v18 != NULL && (uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v19 = local_34;
        *(uint32_u *)local_30 = local_38;
        *(uint16_u *)&local_30[4] = v19;
        sub_144dbce00(a1, 1, v18, local_30, 261);
    }
    v20 = *(ptr_u *)&g_14849b678;
    local_34 = v20->f0x16_16;
    local_38 = v20->f0x12_32;
    v21 = (struct s_14200bf60_43 *)v20->f0x8_64;
    if (v21 != NULL) {
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            v22 = local_34;
            *(uint32_u *)local_30 = local_38;
            *(uint16_u *)&local_30[4] = v22;
            sub_144dbce00(a1, 1, v21, local_30, 261);
        }
    }
    return;
}
