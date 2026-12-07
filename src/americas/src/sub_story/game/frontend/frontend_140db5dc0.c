#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5dc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_140db5dc0(struct s_144e36e50_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v4, v5, v6;
    v256_t v3, v7, v8;
    uint8_t local_48[32];

    sub_14538eaf0(local_48);
    v1 = (uint64_t)((((uint128_t)*(uint64_u *)&local_48[8] << 64) | *(uint64_u *)local_48) >> 32);
    v2 = (uint64_t)((((uint128_t)*(uint64_u *)&local_48[24] << 64) | *(uint64_u *)&local_48[16]) >> 32);
    v3 = zext256_32(as_u32(as_f32((uint32_t)a2) * *(float_u *)&local_48[28]));
    v4 = (uint128_t)as_u32(as_f32((uint32_t)a2) * *(float_u *)&local_48[12]);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(a2, insert128(0x41d00000, as_u32(f32_fma(-as_f32((uint32_t)a2), 26.0f, 26.0f)), 0, 32), 0, 4, 2, 3);
    v7 = zext256_128(v_shuffle32x4(v6, v6, 0, 0, 4, 5));
    v8 = v_shuffle64x4(v7, v7, 0, 1, 0, 1);
    *(v256_u *)local_48 = v_shuffle32x8(v_fmul32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle64x2(*(uint128_t *)local_48, v1, 0, 2), v1, 0, 2, 5, 7)), *(v256_u *)local_48, 0, 1, 2, 3, 12, 13, 14, 15), concat256_128(v_shuffle32x4(v2, v2, 0, 0, 1, 3), v5), 0, 1, 2, 3, 4, 13, 14, 7), v8), v_fadd32x8(v_shuffle32x8(zext256_128(v5), v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v8), 0, 1, 2, 11, 4, 5, 6, 15);
    sub_140594980(a1);
    return;
}
