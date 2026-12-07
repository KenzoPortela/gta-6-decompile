#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e53090.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

void sub_145e53090(void *a1, uint128_t a2, uint32_t a3)
{
    float v1, v3;
    uint128_t v2, v4, v6, v8;
    struct class_146414ec0 *v5;
    uint64_t v7;
    uint32_t local_288;
    uint8_t local_280;
    uint8_t local_278;
    uint8_t local_270;
    uint8_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[288];
    uint8_t local_128[208];

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_128))->ctor(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_248))->ctor(((struct s_140003340_34 *)(local_128)), a3);
    v5 = (struct class_146414ec0 *)sub_14130ca10();
    if (v5 == NULL) {
        v6 = *(uint128_u *)a1;
        local_288 = 0;
        local_268 = 0;
        local_270 = 0;
        local_278 = 0;
        local_280 = 0;
        v7 = (uint64_t)local_258;
        v5 = NULL;
        v8 = 0;
    } else {
        ((struct class_146414ec0 *)(v5))->ctor(((struct s_1412617e0_1 *)(local_248)));
        v6 = *(uint128_u *)a1;
        local_288 = 0;
        local_268 = 0;
        local_270 = 0;
        local_278 = 0;
        local_280 = 0;
        v7 = (uint64_t)local_258;
        v8 = 0;
    }
    *(uint128_t *)v7 = v6;
    sub_141a5f680(((struct s_141322e40_0 *)(v7)), ((struct s_1400016d0_33 *)(v5)), 2, v8, local_288, __noarg, local_278, local_270, local_268);
    return;
}
