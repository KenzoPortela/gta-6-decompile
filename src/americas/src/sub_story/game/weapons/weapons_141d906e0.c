#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d906e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"

void sub_141d906e0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v9, v10, v11, v13;
    uint128_t v8, v12, v14;
    struct s_141d906e0_34 *v15;

    if (a2 == 0) {
        if (*(uint32_u *)&g_14ab46194 != (uint32_t)a1 || *(uint32_u *)&g_14ab46190 != (uint32_t)a1) {
            sub_141d908d0();
            sub_145b7d8f0(3);
            *(uint8_t *)&g_14855a244 = 1;
            a1 = (uint32_t)a1;
        }
    }
    v1 = (uint32_t)a1;
    v2 = v1 * 56;
    v3 = *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab45eb8 + v2 + 40) + 16) * 0.017453292f;
    v4 = *(float_u *)&g_14ab49e7c;
    if (v4 > 0.0f) {
        v5 = f32_fma(*(float_u *)&g_14ab49e80, 0.017453292f, -v3);
        v6 = f32_min_x86(1.0f, v4);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
        v8 = fmodf(v7 + v5, 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = f32_fma(v6, as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32))), v3);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        a1 = v1;
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    } else {
        v14 = (uint128_t)as_u32(v3);
    }
    sub_1406e7880(v14, sub_1406e7820(a1));
    sub_1406e7810(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab45eb8 + v2 + 40) + 20));
    v15 = *(ptr_u *)(*(uint64_u *)&g_14ab45eb8 + v2 + 40);
    *(uint32_u *)&g_14ab46200 = v15->f0x4_32;
    *(uint64_u *)&g_14ab46204 = v15->f0x18_64;
    *(uint64_u *)&g_14ab46214 = v15->f0x20_64;
    *(uint32_u *)&g_149aacaf0 = *(uint32_u *)&g_14ab49f2c;
    *(float_u *)&g_14ab46354 = (float)(int32_t)(int8_t)v15->f0x30_8;
    return;
}

void sub_141d908d0(void)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 16)(v1); return;
}
