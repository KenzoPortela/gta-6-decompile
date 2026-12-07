#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca4de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb030.h"

void sub_140ca4de0(struct s_144eb41a0_0 *a1)
{
    uint32_t v1, v2, v6, v7;
    struct s_140ca4de0_32 *v3;
    float v4, v5;
    uint32_t local_24;
    uint8_t local_20[4];
    uint8_t local_1c[12];

    sub_14546b690(&g_14ab760c8, a1);
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14517b680(a1) == 0) {
        v1 = *(uint32_u *)&g_149251b24;
        if (v1 == *(uint32_u *)&g_149251b20) {
            v2 = *(uint32_u *)&g_149251b28;
            *(uint32_u *)&g_149251b28 = v2 + (uint64_t)-(v2 + 1 >= v1 ? v1 : 0) + 1;
            *(uint32_u *)&g_149251b24 = v1 - 1;
        }
        sub_144fe3370(a1, local_20, &local_24, 1);
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = f32_fma(as_f32(local_24), 0.022222223f, -0.11111111f);
        v5 = as_f32((uint32_t)v_select32x4(insert128(0x3cb60b61, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x4416000044160000, 0x4416000044160000), insert128(0x43c80000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 400.0f, 600.0f)), 0, 32)));
        v6 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_1c = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v7 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_1c[4] = v7;
        *(float_u *)&local_1c[8] = v5 * v5;
        ((void (*)(FD_ANYARGS))sub_1456fb030)(local_1c, (uint8_t)v7);
    }
    return;
}
