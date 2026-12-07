#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6190.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"

uint128_t sub_141ff6190(struct class_1463c6360 *a1, uint128_t a2)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v11;
    uint128_t v4, v10;
    uint32_t local_70;
    uint32_t local_6c;

    local_6c = 0;
    local_70 = 0;
    sub_1413de5a0(a1->f0x290_64, a1->f0x85c_8, &local_6c, &local_70);
    v1 = a1->f0x750_f32;
    v2 = as_f32((uint32_t)a2) - v1;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32)));
    if (v6 > 0.0f) {
        v7 = as_f32(local_6c);
        if (v7 > v6) {
            v8 = v1 + v7;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v10 = fmodf(v9 + v8, 6.2831855f);
            v11 = as_f32((uint32_t)v10) - v9;
            a2 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
            return a2;
        }
    }
    if (!(0.0f > v6)) {
        return a2;
    }
    v7 = as_f32(local_70);
    if (v6 > v7) {
        v8 = v1 + v7;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        a2 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    }
    return a2;
}
