#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"

void sub_140c57130(void)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    float v3, v7, v9, v10, v11, v15;
    int32_t v6;
    uint64_t v8;
    uint128_t v12, v13, v14, v16;

    v1 = *(uint8_t *)&g_14876f940;
    v2 = *(uint32_u *)&g_14876f800;
    v3 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    v4 = f32_to_i64_trunc(v3 * *(float_u *)&g_14876f8ec);
    v5 = f32_to_i64_trunc(v3 * *(float_u *)&g_14876f8d0);
    *(uint32_u *)&g_14876f800 = v5;
    *(uint32_u *)&g_14876f804 = v4;
    if (v1 == 1 && v2 != v5) {
        v6 = *(uint32_u *)&g_14876f93c;
        *(uint32_u *)&g_14876f93c = v6 > 0 ? v6 - 1 : -1;
    }
    v7 = *(float_u *)&g_14abbef4c;
    v8 = sub_14506f5d0();
    v9 = *(float_u *)&g_14876f944;
    if ((uint8_t)v8 != 0) {
        v10 = f32_fma(v7, *(float_u *)&g_146b4e100, v9);
    } else {
        v10 = f32_fma(-v7, *(float_u *)&g_146b4e108, v9);
    }
    *(uint32_u *)&g_14876f944 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10));
    v11 = *(float_u *)&g_14abbef4c;
    v12 = (uint128_t)as_u32(v11 * *(float_u *)&g_14876f92c);
    v13 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)&g_14876f930), 0, 32);
    if ((uint8_t)sub_14506f540() != 0) {
        v15 = as_f32((uint32_t)v14);
    } else {
        v15 = as_f32((uint32_t)v12);
    }
    *(float_u *)&g_14876f934 = v15 + *(float_u *)&g_14876f934;
    if ((uint8_t)sub_140c572b0() == 0) {
        v14 = v12;
    }
    v16 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_14876f934, insert128(v14, as_u32(as_f32((uint32_t)v14) + *(float_u *)&g_14876f938), 0, 32), 0, 4, 2, 3);
    *(uint64_u *)&g_14876f934 = v_select32x4(v_fcmp_olt32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
    return;
}

int8_t sub_140c572b0(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14506f5d0() ^ 1;
    return v1;
}
