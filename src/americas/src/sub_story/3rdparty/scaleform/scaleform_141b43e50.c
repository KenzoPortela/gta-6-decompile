#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43e50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"

void sub_141b43e50(uint128_t a1, float a2, uint8_t a3, uint8_t a4)
{
    float v1, v3;
    uint128_t v2, v5;
    uint32_t v4;

    if ((uint8_t)sub_140ea7270(a1) == 0) {
        return;
    }
    sub_1400fd6e0(&g_149a62808);
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a1), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = *(uint32_u *)&g_14a95835c;
    v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    *(uint32_u *)&g_149a62790 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a1)), a1, v5), v5);
    *(float_u *)&g_149a62794 = a2;
    *(uint8_t *)&g_149a627a1 = 1;
    *(uint8_t *)&g_149a627a0 = a3;
    *(uint32_u *)&g_149a6279c = v4;
    *(uint8_t *)&g_149a627a2 = a4;
    sub_140522430(&g_149a62808); return;
}
