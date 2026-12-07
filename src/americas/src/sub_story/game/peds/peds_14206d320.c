#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d320.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171180.h"

void sub_14206d320(void)
{
    struct s_14206d320_32 *v1;
    uint128_t v2, v4, v5;
    float v3;
    uint32_t v6;
    uint64_t v7, v8, v9, v10;

    v1 = (struct s_14206d320_32 *)((void * (*)(FD_ANYARGS))sub_145171180)(  &v2);
    v3 = (float)(int64_t)(uint64_t)v1->f0x58_32;
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v5 = (v4 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint32_u *)&g_14ab56380 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 == 0.0f), 0, 32), u128(0xff800000ff800000, 0xff800000ff800000), insert128(v5, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v5), f32_fma(as_f32((uint32_t)v5), f32_fma(as_f32((uint32_t)v5), f32_fma(as_f32((uint32_t)v5), 0.05965155f, -0.46572563f), 1.4811665f), -2.5207496f), 2.8882704f), as_f32((uint32_t)v5) + -1.0f, as_f32((uint32_t)v_sitof32x4(v_add32x4(v_lshr32x4(v4, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), 0, 32))));
    v6 = *(uint32_u *)(sub_145171180() + 88);
    v7 = *(uint32_u *)(sub_145171180() + 96);
    *(uint64_u *)&g_14ab56258 = sub_144f97130((uint64_t)v6 << 3);
    if (v6 != 0) {
        v8 = (v7 << 2) + (v7 << 3);
        v9 = 0;
        do {
            v10 = sub_144f97130(v8);
            *(uint64_u *)(*(uint64_u *)&g_14ab56258 + (v9 << 3)) = v10;
            v9 = v9 + 1;
        } while (v6 != v9);
    }
    return;
}
