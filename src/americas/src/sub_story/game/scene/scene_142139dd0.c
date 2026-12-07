#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_142139dd0(struct s_142139dd0_0 *a1)
{
    uint32_t v1;
    struct s_142139dd0_32 *v2;
    float v3, v4;

    a1->f0xc6c_64 = 0;
    v1 = a1->f0xabc_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_142139dd0_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x3c_f32;
    if (v2->f0x1dc_32 - 7 <= 1) {
        v3 = f32_max_x86(v3, 275.0f);
    }
    v4 = f32_fma(a1->f0xc14_f32, 0.09090909f, -0.09090909f);
    if (a1->f0xc20_64 != 0) {
        v3 = f32_max_x86(v3, as_f32((uint32_t)v_select32x4(insert128(0x3dba2e8c, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x43c8000043c80000, 0x43c8000043c80000), insert128(0x43e10000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 450.0f, 400.0f)), 0, 32))));
    }
    a1->f0xc70_f32 = v3 + 20.0f;
    a1->f0xc6c_32 = v_select32x4(insert128(0x3dba2e8c, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x43fa000043fa0000, 0x43fa000043fa0000), insert128(0x44610000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 900.0f, 500.0f)), 0, 32));
    return;
}
