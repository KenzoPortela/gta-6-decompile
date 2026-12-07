#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a070.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_140a9a070(void *a1, struct s_140a9a070_1 *a2)
{
    float v1, v3, v4, v11, v12, v15;
    uint64_t v2;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v13, v14;
    uint128_t local_68;

    v1 = *(float_u *)&g_14abbef4c / a2->f0x8_f32;
    v2 = (uint64_t)a2->f0x0_32 << 6;
    v3 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    v4 = f32_min_x86(v3 + a2->f0x4_f32, 1.0f);
    a2->f0x4_f32 = v4;
    sub_144f2b0e0(&local_68);
    v5 = a1 + v2;
    v6 = *(uint32_u *)(v5 + 28);
    v7 = v_shuffle32x4(*(uint128_t *)(v5 + 32), *(uint128_u *)v5, 3, 0, 7, 4);
    v8 = v_fsub32x4(local_68, v_shuffle32x4(v_shuffle32x4(v7, v7, 2, 0, 6, 7), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    __unknown("unlifted vcvtps2ph",   insert128(v13, as_u32(f32_fma(v4, -10.0f, as_f32((uint32_t)v13))), 0, 32),   &v14);
    *(uint16_u *)(v5 + 60) = v14;
    v15 = a2->f0x4_f32;
    return 0.0f > v3 ? (uint32_t)(1.0f >= v15) : (uint32_t)(v15 >= 1.0f);
}
